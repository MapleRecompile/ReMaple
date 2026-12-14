#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ae3100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3100u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae3100 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3103u, 5u, 0xff91f556e9ull, 0x0ull);
    c->eip = 0xae3103u; recomp_jump(c, 0x40265eu); return;  /* 00ae3103 JMP 0x40265e */
}
void fn_00ae3108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3108u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae3108 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae310bu, 5u, 0xff91f54ee9ull, 0x0ull);
    c->eip = 0xae310bu; recomp_jump(c, 0x40265eu); return;  /* 00ae310b JMP 0x40265e */
}
void fn_00ae3110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3110u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae3110 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae3113u, 5u, 0xff91f4fae8ull, 0x0ull);
    {   /* 00ae3113 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae3118u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae3118u);
    s3_instruction(c, 0x00ae3118u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae3118 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae3119u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae3119 RET */
}
void fn_00ae311a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae311au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae311a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae311du, 5u, 0xff91f53ce9ull, 0x0ull);
    c->eip = 0xae311du; recomp_jump(c, 0x40265eu); return;  /* 00ae311d JMP 0x40265e */
}
void fn_00ae3122(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3122u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae3122 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3125u, 5u, 0xff91f534e9ull, 0x0ull);
    c->eip = 0xae3125u; recomp_jump(c, 0x40265eu); return;  /* 00ae3125 JMP 0x40265e */
}
void fn_00ae312a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae312au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae312a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae312du, 5u, 0xff91f52ce9ull, 0x0ull);
    c->eip = 0xae312du; recomp_jump(c, 0x40265eu); return;  /* 00ae312d JMP 0x40265e */
}
void fn_00ae3132(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3132u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae3132 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae3135u, 5u, 0xff91f4d8e8ull, 0x0ull);
    {   /* 00ae3135 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae313au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae313au);
    s3_instruction(c, 0x00ae313au, 1u, 0x59ull, 0x0ull);
    {   /* 00ae313a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae313bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae313b RET */
}
void fn_00ae3148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3148u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae3148 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae314bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae314b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae314eu, 5u, 0xffa0a8f8e9ull, 0x0ull);
    c->eip = 0xae314eu; recomp_jump(c, 0x4eda4bu); return;  /* 00ae314e JMP 0x4eda4b */
}
void fn_00ae3153(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3153u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae3153 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3156u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ae3156 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ae315cu, 5u, 0xff945399e9ull, 0x0ull);
    c->eip = 0xae315cu; recomp_jump(c, 0x4284fau); return;  /* 00ae315c JMP 0x4284fa */
}
void fn_00ae3161(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3161u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae3161 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae3164u, 5u, 0xff91f4f5e9ull, 0x0ull);
    c->eip = 0xae3164u; recomp_jump(c, 0x40265eu); return;  /* 00ae3164 JMP 0x40265e */
}
void fn_00ae3169(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3169u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae3169 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae316cu, 5u, 0xff91f4ede9ull, 0x0ull);
    c->eip = 0xae316cu; recomp_jump(c, 0x40265eu); return;  /* 00ae316c JMP 0x40265e */
}
void fn_00ae3171(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3171u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae3171 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae3174u, 5u, 0xff91f4e5e9ull, 0x0ull);
    c->eip = 0xae3174u; recomp_jump(c, 0x40265eu); return;  /* 00ae3174 JMP 0x40265e */
}
void fn_00ae3179(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3179u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae3179 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae317cu, 5u, 0xff91f4dde9ull, 0x0ull);
    c->eip = 0xae317cu; recomp_jump(c, 0x40265eu); return;  /* 00ae317c JMP 0x40265e */
}
void fn_00ae318c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae318cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae318c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae318fu, 5u, 0xffa0a8b7e9ull, 0x0ull);
    c->eip = 0xae318fu; recomp_jump(c, 0x4eda4bu); return;  /* 00ae318f JMP 0x4eda4b */
}
void fn_00ae31a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae31a0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae31a0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae31a3u, 5u, 0xff942995e9ull, 0x0ull);
    c->eip = 0xae31a3u; recomp_jump(c, 0x425b3du); return;  /* 00ae31a3 JMP 0x425b3d */
}
void fn_00ae31a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae31a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae31a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae31abu, 5u, 0xff91f4aee9ull, 0x0ull);
    c->eip = 0xae31abu; recomp_jump(c, 0x40265eu); return;  /* 00ae31ab JMP 0x40265e */
}
void fn_00ae31b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae31b0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae31b0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae31b3u, 5u, 0xff91f45ae8ull, 0x0ull);
    {   /* 00ae31b3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae31b8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae31b8u);
    s3_instruction(c, 0x00ae31b8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae31b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae31b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae31b9 RET */
}
void fn_00ae31c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae31c4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae31c4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae31c7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae31c7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae31cau, 5u, 0xffa0a87ce9ull, 0x0ull);
    c->eip = 0xae31cau; recomp_jump(c, 0x4eda4bu); return;  /* 00ae31ca JMP 0x4eda4b */
}
void fn_00ae31cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae31cfu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae31cf MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae31d2u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ae31d2 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ae31d8u, 5u, 0xff94531de9ull, 0x0ull);
    c->eip = 0xae31d8u; recomp_jump(c, 0x4284fau); return;  /* 00ae31d8 JMP 0x4284fa */
}
void fn_00ae31dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae31ddu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae31dd MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae31e0u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ae31e0 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ae31e6u, 5u, 0xff94530fe9ull, 0x0ull);
    c->eip = 0xae31e6u; recomp_jump(c, 0x4284fau); return;  /* 00ae31e6 JMP 0x4284fa */
}
void fn_00ae31eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae31ebu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae31eb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae31eeu, 5u, 0xff91f46be9ull, 0x0ull);
    c->eip = 0xae31eeu; recomp_jump(c, 0x40265eu); return;  /* 00ae31ee JMP 0x40265e */
}
void fn_00ae31f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae31f3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae31f3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae31f6u, 5u, 0xff91f463e9ull, 0x0ull);
    c->eip = 0xae31f6u; recomp_jump(c, 0x40265eu); return;  /* 00ae31f6 JMP 0x40265e */
}
void fn_00ae31fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae31fbu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae31fb LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae31feu, 5u, 0xff91f45be9ull, 0x0ull);
    c->eip = 0xae31feu; recomp_jump(c, 0x40265eu); return;  /* 00ae31fe JMP 0x40265e */
}
void fn_00ae3203(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3203u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae3203 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae3206u, 5u, 0xff91f453e9ull, 0x0ull);
    c->eip = 0xae3206u; recomp_jump(c, 0x40265eu); return;  /* 00ae3206 JMP 0x40265e */
}
void fn_00ae3218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3218u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae3218 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae321bu, 5u, 0xffa0a82be9ull, 0x0ull);
    c->eip = 0xae321bu; recomp_jump(c, 0x4eda4bu); return;  /* 00ae321b JMP 0x4eda4b */
}
void fn_00ae3220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3220u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae3220 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3223u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ae3223 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ae3226u, 5u, 0xff9452cfe9ull, 0x0ull);
    c->eip = 0xae3226u; recomp_jump(c, 0x4284fau); return;  /* 00ae3226 JMP 0x4284fa */
}
void fn_00ae3238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3238u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae3238 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae323bu, 5u, 0xff9428fde9ull, 0x0ull);
    c->eip = 0xae323bu; recomp_jump(c, 0x425b3du); return;  /* 00ae323b JMP 0x425b3d */
}
void fn_00ae3240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3240u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae3240 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3243u, 5u, 0xff91f416e9ull, 0x0ull);
    c->eip = 0xae3243u; recomp_jump(c, 0x40265eu); return;  /* 00ae3243 JMP 0x40265e */
}
void fn_00ae3248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3248u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae3248 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae324bu, 5u, 0xff91f3c2e8ull, 0x0ull);
    {   /* 00ae324b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae3250u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae3250u);
    s3_instruction(c, 0x00ae3250u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae3250 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae3251u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae3251 RET */
}
void fn_00ae3252(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3252u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae3252 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3255u, 5u, 0xff91f404e9ull, 0x0ull);
    c->eip = 0xae3255u; recomp_jump(c, 0x40265eu); return;  /* 00ae3255 JMP 0x40265e */
}
void fn_00ae325a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae325au, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae325a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae325du, 5u, 0xff91f3b0e8ull, 0x0ull);
    {   /* 00ae325d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae3262u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae3262u);
    s3_instruction(c, 0x00ae3262u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae3262 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae3263u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae3263 RET */
}
void fn_00ae3270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3270u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae3270 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae3273u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae3273 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae3276u, 5u, 0xffa0a7d0e9ull, 0x0ull);
    c->eip = 0xae3276u; recomp_jump(c, 0x4eda4bu); return;  /* 00ae3276 JMP 0x4eda4b */
}
void fn_00ae327b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae327bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae327b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae327eu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ae327e ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ae3281u, 5u, 0xffc743fbe9ull, 0x0ull);
    c->eip = 0xae3281u; recomp_jump(c, 0x757681u); return;  /* 00ae3281 JMP 0x757681 */
}
void fn_00ae3286(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3286u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae3286 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae3289u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ae3289 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ae328fu, 5u, 0xff91f39ae9ull, 0x0ull);
    c->eip = 0xae328fu; recomp_jump(c, 0x40262eu); return;  /* 00ae328f JMP 0x40262e */
}
void fn_00ae3294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3294u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae3294 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3297u, 5u, 0xff91f3c2e9ull, 0x0ull);
    c->eip = 0xae3297u; recomp_jump(c, 0x40265eu); return;  /* 00ae3297 JMP 0x40265e */
}
void fn_00ae329c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae329cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae329c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae329fu, 5u, 0xff91f3bae9ull, 0x0ull);
    c->eip = 0xae329fu; recomp_jump(c, 0x40265eu); return;  /* 00ae329f JMP 0x40265e */
}
void fn_00ae32a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae32a4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae32a4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae32a7u, 5u, 0xff920677e9ull, 0x0ull);
    c->eip = 0xae32a7u; recomp_jump(c, 0x403923u); return;  /* 00ae32a7 JMP 0x403923 */
}
void fn_00ae32ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae32acu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae32ac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae32afu, 5u, 0xff92066fe9ull, 0x0ull);
    c->eip = 0xae32afu; recomp_jump(c, 0x403923u); return;  /* 00ae32af JMP 0x403923 */
}
void fn_00ae32b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae32b4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae32b4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae32b7u, 5u, 0xff9200d8e9ull, 0x0ull);
    c->eip = 0xae32b7u; recomp_jump(c, 0x403394u); return;  /* 00ae32b7 JMP 0x403394 */
}
void fn_00ae32bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae32bcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae32bc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae32bfu, 5u, 0xff92065fe9ull, 0x0ull);
    c->eip = 0xae32bfu; recomp_jump(c, 0x403923u); return;  /* 00ae32bf JMP 0x403923 */
}
void fn_00ae32d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae32d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae32d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae32d3u, 5u, 0xffa0a773e9ull, 0x0ull);
    c->eip = 0xae32d3u; recomp_jump(c, 0x4eda4bu); return;  /* 00ae32d3 JMP 0x4eda4b */
}
void fn_00ae32d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae32d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae32d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae32dbu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ae32db ADD ECX,0x74 */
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
    s3_instruction(c, 0x00ae32deu, 5u, 0xffc7439ee9ull, 0x0ull);
    c->eip = 0xae32deu; recomp_jump(c, 0x757681u); return;  /* 00ae32de JMP 0x757681 */
}
void fn_00ae32f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae32f0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae32f0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae32f3u, 5u, 0xff91f366e9ull, 0x0ull);
    c->eip = 0xae32f3u; recomp_jump(c, 0x40265eu); return;  /* 00ae32f3 JMP 0x40265e */
}
void fn_00ae32f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae32f8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae32f8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae32fbu, 5u, 0xff920623e9ull, 0x0ull);
    c->eip = 0xae32fbu; recomp_jump(c, 0x403923u); return;  /* 00ae32fb JMP 0x403923 */
}
void fn_00ae3300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3300u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae3300 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae3303u, 5u, 0xff92061be9ull, 0x0ull);
    c->eip = 0xae3303u; recomp_jump(c, 0x403923u); return;  /* 00ae3303 JMP 0x403923 */
}
void fn_00ae3308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3308u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae3308 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae330bu, 5u, 0xff920084e9ull, 0x0ull);
    c->eip = 0xae330bu; recomp_jump(c, 0x403394u); return;  /* 00ae330b JMP 0x403394 */
}
void fn_00ae3310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3310u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae3310 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae3313u, 5u, 0xff92060be9ull, 0x0ull);
    c->eip = 0xae3313u; recomp_jump(c, 0x403923u); return;  /* 00ae3313 JMP 0x403923 */
}
void fn_00ae3318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3318u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae3318 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae331bu, 5u, 0xff931249e9ull, 0x0ull);
    c->eip = 0xae331bu; recomp_jump(c, 0x414569u); return;  /* 00ae331b JMP 0x414569 */
}
void fn_00ae3320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3320u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae3320 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae3323u, 5u, 0xff9205fbe9ull, 0x0ull);
    c->eip = 0xae3323u; recomp_jump(c, 0x403923u); return;  /* 00ae3323 JMP 0x403923 */
}
void fn_00ae3328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3328u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae3328 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae332bu, 5u, 0xff920064e9ull, 0x0ull);
    c->eip = 0xae332bu; recomp_jump(c, 0x403394u); return;  /* 00ae332b JMP 0x403394 */
}
void fn_00ae3330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3330u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae3330 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae3333u, 5u, 0xff9205ebe9ull, 0x0ull);
    c->eip = 0xae3333u; recomp_jump(c, 0x403923u); return;  /* 00ae3333 JMP 0x403923 */
}
void fn_00ae3338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3338u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae3338 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae333bu, 5u, 0xff9205e3e9ull, 0x0ull);
    c->eip = 0xae333bu; recomp_jump(c, 0x403923u); return;  /* 00ae333b JMP 0x403923 */
}
void fn_00ae3340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3340u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae3340 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae3343u, 5u, 0xff92004ce9ull, 0x0ull);
    c->eip = 0xae3343u; recomp_jump(c, 0x403394u); return;  /* 00ae3343 JMP 0x403394 */
}
void fn_00ae3348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3348u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae3348 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae334bu, 5u, 0xff9205d3e9ull, 0x0ull);
    c->eip = 0xae334bu; recomp_jump(c, 0x403923u); return;  /* 00ae334b JMP 0x403923 */
}
void fn_00ae3350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3350u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae3350 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae3353u, 5u, 0xff9205cbe9ull, 0x0ull);
    c->eip = 0xae3353u; recomp_jump(c, 0x403923u); return;  /* 00ae3353 JMP 0x403923 */
}
void fn_00ae3358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3358u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae3358 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae335bu, 5u, 0xff9427dde9ull, 0x0ull);
    c->eip = 0xae335bu; recomp_jump(c, 0x425b3du); return;  /* 00ae335b JMP 0x425b3d */
}
void fn_00ae3360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3360u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae3360 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae3363u, 5u, 0xff91f2f6e9ull, 0x0ull);
    c->eip = 0xae3363u; recomp_jump(c, 0x40265eu); return;  /* 00ae3363 JMP 0x40265e */
}
void fn_00ae3368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3368u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae3368 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae336bu, 5u, 0xff91f2eee9ull, 0x0ull);
    c->eip = 0xae336bu; recomp_jump(c, 0x40265eu); return;  /* 00ae336b JMP 0x40265e */
}
void fn_00ae3370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3370u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00ae3370 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae3373u, 5u, 0xff91f29ae8ull, 0x0ull);
    {   /* 00ae3373 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae3378u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae3378u);
    s3_instruction(c, 0x00ae3378u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae3378 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae3379u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae3379 RET */
}
void fn_00ae3384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3384u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae3384 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3387u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae3387 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae338au, 5u, 0xff941094e9ull, 0x0ull);
    c->eip = 0xae338au; recomp_jump(c, 0x424423u); return;  /* 00ae338a JMP 0x424423 */
}
void fn_00ae338f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae338fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae338f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3392u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ae3392 ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00ae3398u, 5u, 0xff94515de9ull, 0x0ull);
    c->eip = 0xae3398u; recomp_jump(c, 0x4284fau); return;  /* 00ae3398 JMP 0x4284fa */
}
void fn_00ae339d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae339du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae339d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae33a0u, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00ae33a0 ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00ae33a6u, 5u, 0xff94514fe9ull, 0x0ull);
    c->eip = 0xae33a6u; recomp_jump(c, 0x4284fau); return;  /* 00ae33a6 JMP 0x4284fa */
}
void fn_00ae33ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae33abu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae33ab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae33aeu, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00ae33ae ADD ECX,0xc8 */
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
    s3_instruction(c, 0x00ae33b4u, 5u, 0xff944e75e9ull, 0x0ull);
    c->eip = 0xae33b4u; recomp_jump(c, 0x42822eu); return;  /* 00ae33b4 JMP 0x42822e */
}
void fn_00ae33b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae33b9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae33b9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae33bcu, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00ae33bc ADD ECX,0xdc */
        uint32_t a_ = c->r[1], b_ = 0xdcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae33c2u, 5u, 0xff9311a2e9ull, 0x0ull);
    c->eip = 0xae33c2u; recomp_jump(c, 0x414569u); return;  /* 00ae33c2 JMP 0x414569 */
}
void fn_00ae33c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae33c7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae33c7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae33cau, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00ae33ca ADD ECX,0xe0 */
        uint32_t a_ = c->r[1], b_ = 0xe0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae33d0u, 5u, 0xff931194e9ull, 0x0ull);
    c->eip = 0xae33d0u; recomp_jump(c, 0x414569u); return;  /* 00ae33d0 JMP 0x414569 */
}
void fn_00ae33d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae33d5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae33d5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae33d8u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00ae33d8 ADD ECX,0xe4 */
        uint32_t a_ = c->r[1], b_ = 0xe4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae33deu, 5u, 0xff931186e9ull, 0x0ull);
    c->eip = 0xae33deu; recomp_jump(c, 0x414569u); return;  /* 00ae33de JMP 0x414569 */
}
void fn_00ae33e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae33e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae33e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae33e6u, 6u, 0xf0c181ull, 0x0ull);
    {   /* 00ae33e6 ADD ECX,0xf0 */
        uint32_t a_ = c->r[1], b_ = 0xf0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae33ecu, 5u, 0xffe037b2e9ull, 0x0ull);
    c->eip = 0xae33ecu; recomp_jump(c, 0x8e6ba3u); return;  /* 00ae33ec JMP 0x8e6ba3 */
}
void fn_00ae33f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae33f1u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae33f1 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae33f4u, 5u, 0xff91f265e9ull, 0x0ull);
    c->eip = 0xae33f4u; recomp_jump(c, 0x40265eu); return;  /* 00ae33f4 JMP 0x40265e */
}
void fn_00ae3404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3404u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae3404 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3407u, 5u, 0xff941017e9ull, 0x0ull);
    c->eip = 0xae3407u; recomp_jump(c, 0x424423u); return;  /* 00ae3407 JMP 0x424423 */
}
void fn_00ae340c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae340cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae340c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae340fu, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00ae340f ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00ae3415u, 5u, 0xff9450e0e9ull, 0x0ull);
    c->eip = 0xae3415u; recomp_jump(c, 0x4284fau); return;  /* 00ae3415 JMP 0x4284fa */
}
void fn_00ae341a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae341au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae341a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae341du, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ae341d ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00ae3423u, 5u, 0xff9450d2e9ull, 0x0ull);
    c->eip = 0xae3423u; recomp_jump(c, 0x4284fau); return;  /* 00ae3423 JMP 0x4284fa */
}
void fn_00ae3428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3428u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae3428 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae342bu, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00ae342b ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00ae3431u, 5u, 0xff944df8e9ull, 0x0ull);
    c->eip = 0xae3431u; recomp_jump(c, 0x42822eu); return;  /* 00ae3431 JMP 0x42822e */
}
void fn_00ae3436(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3436u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae3436 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3439u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00ae3439 ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00ae343fu, 5u, 0xff931125e9ull, 0x0ull);
    c->eip = 0xae343fu; recomp_jump(c, 0x414569u); return;  /* 00ae343f JMP 0x414569 */
}
void fn_00ae3444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3444u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae3444 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3447u, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00ae3447 ADD ECX,0xd8 */
        uint32_t a_ = c->r[1], b_ = 0xd8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae344du, 5u, 0xff931117e9ull, 0x0ull);
    c->eip = 0xae344du; recomp_jump(c, 0x414569u); return;  /* 00ae344d JMP 0x414569 */
}
void fn_00ae3452(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3452u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae3452 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3455u, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00ae3455 ADD ECX,0xdc */
        uint32_t a_ = c->r[1], b_ = 0xdcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae345bu, 5u, 0xff931109e9ull, 0x0ull);
    c->eip = 0xae345bu; recomp_jump(c, 0x414569u); return;  /* 00ae345b JMP 0x414569 */
}
void fn_00ae346c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae346cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae346c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae346fu, 5u, 0xff9426c9e9ull, 0x0ull);
    c->eip = 0xae346fu; recomp_jump(c, 0x425b3du); return;  /* 00ae346f JMP 0x425b3d */
}
void fn_00ae3474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3474u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae3474 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae3477u, 5u, 0xff91f1e2e9ull, 0x0ull);
    c->eip = 0xae3477u; recomp_jump(c, 0x40265eu); return;  /* 00ae3477 JMP 0x40265e */
}
void fn_00ae347c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae347cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae347c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae347fu, 5u, 0xff91f18ee8ull, 0x0ull);
    {   /* 00ae347f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae3484u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae3484u);
    s3_instruction(c, 0x00ae3484u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae3484 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae3485u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae3485 RET */
}
void fn_00ae3486(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3486u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae3486 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae3489u, 5u, 0xff91f1d0e9ull, 0x0ull);
    c->eip = 0xae3489u; recomp_jump(c, 0x40265eu); return;  /* 00ae3489 JMP 0x40265e */
}
void fn_00ae348e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae348eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae348e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae3491u, 5u, 0xff91f17ce8ull, 0x0ull);
    {   /* 00ae3491 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae3496u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae3496u);
    s3_instruction(c, 0x00ae3496u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae3496 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae3497u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae3497 RET */
}
void fn_00ae3498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3498u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae3498 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae349bu, 5u, 0xff920483e9ull, 0x0ull);
    c->eip = 0xae349bu; recomp_jump(c, 0x403923u); return;  /* 00ae349b JMP 0x403923 */
}
void fn_00ae34a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae34a0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae34a0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae34a3u, 5u, 0xff92047be9ull, 0x0ull);
    c->eip = 0xae34a3u; recomp_jump(c, 0x403923u); return;  /* 00ae34a3 JMP 0x403923 */
}
void fn_00ae34a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae34a8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae34a8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae34abu, 5u, 0xff91fee4e9ull, 0x0ull);
    c->eip = 0xae34abu; recomp_jump(c, 0x403394u); return;  /* 00ae34ab JMP 0x403394 */
}
void fn_00ae34b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae34b0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae34b0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae34b3u, 5u, 0xff92046be9ull, 0x0ull);
    c->eip = 0xae34b3u; recomp_jump(c, 0x403923u); return;  /* 00ae34b3 JMP 0x403923 */
}
void fn_00ae34b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae34b8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae34b8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae34bbu, 5u, 0xff920463e9ull, 0x0ull);
    c->eip = 0xae34bbu; recomp_jump(c, 0x403923u); return;  /* 00ae34bb JMP 0x403923 */
}
void fn_00ae34c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae34c0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae34c0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae34c3u, 5u, 0xff92045be9ull, 0x0ull);
    c->eip = 0xae34c3u; recomp_jump(c, 0x403923u); return;  /* 00ae34c3 JMP 0x403923 */
}
void fn_00ae34c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae34c8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae34c8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae34cbu, 5u, 0xff91fec4e9ull, 0x0ull);
    c->eip = 0xae34cbu; recomp_jump(c, 0x403394u); return;  /* 00ae34cb JMP 0x403394 */
}
void fn_00ae34d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae34d0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae34d0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae34d3u, 5u, 0xff92044be9ull, 0x0ull);
    c->eip = 0xae34d3u; recomp_jump(c, 0x403923u); return;  /* 00ae34d3 JMP 0x403923 */
}
void fn_00ae34d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae34d8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae34d8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae34dbu, 5u, 0xff920443e9ull, 0x0ull);
    c->eip = 0xae34dbu; recomp_jump(c, 0x403923u); return;  /* 00ae34db JMP 0x403923 */
}
void fn_00ae34e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae34e0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae34e0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae34e3u, 5u, 0xff92043be9ull, 0x0ull);
    c->eip = 0xae34e3u; recomp_jump(c, 0x403923u); return;  /* 00ae34e3 JMP 0x403923 */
}
void fn_00ae34e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae34e8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae34e8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae34ebu, 5u, 0xff91fea4e9ull, 0x0ull);
    c->eip = 0xae34ebu; recomp_jump(c, 0x403394u); return;  /* 00ae34eb JMP 0x403394 */
}
void fn_00ae34f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae34f0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae34f0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae34f3u, 5u, 0xff92042be9ull, 0x0ull);
    c->eip = 0xae34f3u; recomp_jump(c, 0x403923u); return;  /* 00ae34f3 JMP 0x403923 */
}
void fn_00ae34f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae34f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae34f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae34fbu, 5u, 0xff931069e9ull, 0x0ull);
    c->eip = 0xae34fbu; recomp_jump(c, 0x414569u); return;  /* 00ae34fb JMP 0x414569 */
}
void fn_00ae3500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3500u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae3500 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae3503u, 5u, 0xff92041be9ull, 0x0ull);
    c->eip = 0xae3503u; recomp_jump(c, 0x403923u); return;  /* 00ae3503 JMP 0x403923 */
}
void fn_00ae3514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3514u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae3514 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae3517u, 5u, 0xff93104de9ull, 0x0ull);
    c->eip = 0xae3517u; recomp_jump(c, 0x414569u); return;  /* 00ae3517 JMP 0x414569 */
}
void fn_00ae351c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae351cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae351c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae351fu, 5u, 0xff9203ffe9ull, 0x0ull);
    c->eip = 0xae351fu; recomp_jump(c, 0x403923u); return;  /* 00ae351f JMP 0x403923 */
}
void fn_00ae3530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3530u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae3530 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3533u, 5u, 0xff931031e9ull, 0x0ull);
    c->eip = 0xae3533u; recomp_jump(c, 0x414569u); return;  /* 00ae3533 JMP 0x414569 */
}
void fn_00ae3538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3538u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae3538 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae353bu, 5u, 0xff922d9fe9ull, 0x0ull);
    c->eip = 0xae353bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae353b JMP 0x4062df */
}
void fn_00ae3540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3540u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae3540 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae3543u, 5u, 0xff922d97e9ull, 0x0ull);
    c->eip = 0xae3543u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3543 JMP 0x4062df */
}
void fn_00ae3548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3548u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae3548 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae354bu, 5u, 0xff922d8fe9ull, 0x0ull);
    c->eip = 0xae354bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae354b JMP 0x4062df */
}
void fn_00ae3550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3550u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae3550 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae3553u, 5u, 0xff944f40e9ull, 0x0ull);
    c->eip = 0xae3553u; recomp_jump(c, 0x428498u); return;  /* 00ae3553 JMP 0x428498 */
}
void fn_00ae3558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3558u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae3558 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae355bu, 5u, 0xff944f38e9ull, 0x0ull);
    c->eip = 0xae355bu; recomp_jump(c, 0x428498u); return;  /* 00ae355b JMP 0x428498 */
}
void fn_00ae3560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3560u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ae3560 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ae3563u, 5u, 0xff9203bbe9ull, 0x0ull);
    c->eip = 0xae3563u; recomp_jump(c, 0x403923u); return;  /* 00ae3563 JMP 0x403923 */
}
void fn_00ae3568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3568u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae3568 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae356bu, 5u, 0xff9203b3e9ull, 0x0ull);
    c->eip = 0xae356bu; recomp_jump(c, 0x403923u); return;  /* 00ae356b JMP 0x403923 */
}
void fn_00ae3570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3570u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ae3570 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ae3573u, 5u, 0xff9203abe9ull, 0x0ull);
    c->eip = 0xae3573u; recomp_jump(c, 0x403923u); return;  /* 00ae3573 JMP 0x403923 */
}
void fn_00ae3578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3578u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ae3578 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae357bu, 5u, 0xff91fe14e9ull, 0x0ull);
    c->eip = 0xae357bu; recomp_jump(c, 0x403394u); return;  /* 00ae357b JMP 0x403394 */
}
void fn_00ae3580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3580u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ae3580 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae3583u, 5u, 0xff91fe0ce9ull, 0x0ull);
    c->eip = 0xae3583u; recomp_jump(c, 0x403394u); return;  /* 00ae3583 JMP 0x403394 */
}
void fn_00ae3588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3588u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ae3588 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ae358bu, 5u, 0xff920393e9ull, 0x0ull);
    c->eip = 0xae358bu; recomp_jump(c, 0x403923u); return;  /* 00ae358b JMP 0x403923 */
}
void fn_00ae3590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3590u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ae3590 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae3593u, 5u, 0xff91fdfce9ull, 0x0ull);
    c->eip = 0xae3593u; recomp_jump(c, 0x403394u); return;  /* 00ae3593 JMP 0x403394 */
}
void fn_00ae3598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3598u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae3598 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae359bu, 5u, 0xff922d3fe9ull, 0x0ull);
    c->eip = 0xae359bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae359b JMP 0x4062df */
}
void fn_00ae35a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae35a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae35a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae35a3u, 5u, 0xff922d37e9ull, 0x0ull);
    c->eip = 0xae35a3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae35a3 JMP 0x4062df */
}
void fn_00ae35a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae35a8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ae35a8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ae35abu, 5u, 0xff920373e9ull, 0x0ull);
    c->eip = 0xae35abu; recomp_jump(c, 0x403923u); return;  /* 00ae35ab JMP 0x403923 */
}
void fn_00ae35b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae35b0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ae35b0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ae35b3u, 5u, 0xff92036be9ull, 0x0ull);
    c->eip = 0xae35b3u; recomp_jump(c, 0x403923u); return;  /* 00ae35b3 JMP 0x403923 */
}
void fn_00ae35b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae35b8u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ae35b8 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae35bbu, 5u, 0xff91fdd4e9ull, 0x0ull);
    c->eip = 0xae35bbu; recomp_jump(c, 0x403394u); return;  /* 00ae35bb JMP 0x403394 */
}
void fn_00ae35c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae35c0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ae35c0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ae35c3u, 5u, 0xff92035be9ull, 0x0ull);
    c->eip = 0xae35c3u; recomp_jump(c, 0x403923u); return;  /* 00ae35c3 JMP 0x403923 */
}
void fn_00ae35c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae35c8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae35c8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae35cbu, 5u, 0xff920353e9ull, 0x0ull);
    c->eip = 0xae35cbu; recomp_jump(c, 0x403923u); return;  /* 00ae35cb JMP 0x403923 */
}
void fn_00ae35d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae35d0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ae35d0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae35d3u, 5u, 0xff91fdbce9ull, 0x0ull);
    c->eip = 0xae35d3u; recomp_jump(c, 0x403394u); return;  /* 00ae35d3 JMP 0x403394 */
}
void fn_00ae35d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae35d8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ae35d8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ae35dbu, 5u, 0xff920343e9ull, 0x0ull);
    c->eip = 0xae35dbu; recomp_jump(c, 0x403923u); return;  /* 00ae35db JMP 0x403923 */
}
void fn_00ae35e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae35e0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ae35e0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ae35e3u, 5u, 0xff92033be9ull, 0x0ull);
    c->eip = 0xae35e3u; recomp_jump(c, 0x403923u); return;  /* 00ae35e3 JMP 0x403923 */
}
void fn_00ae35e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae35e8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae35e8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae35ebu, 5u, 0xff930f79e9ull, 0x0ull);
    c->eip = 0xae35ebu; recomp_jump(c, 0x414569u); return;  /* 00ae35eb JMP 0x414569 */
}
void fn_00ae35f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae35f0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ae35f0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ae35f3u, 5u, 0xff92032be9ull, 0x0ull);
    c->eip = 0xae35f3u; recomp_jump(c, 0x403923u); return;  /* 00ae35f3 JMP 0x403923 */
}
void fn_00ae3604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3604u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae3604 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3607u, 5u, 0xff922cd3e9ull, 0x0ull);
    c->eip = 0xae3607u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3607 JMP 0x4062df */
}
void fn_00ae360c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae360cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae360c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae360fu, 5u, 0xff9410f0e9ull, 0x0ull);
    c->eip = 0xae360fu; recomp_jump(c, 0x424704u); return;  /* 00ae360f JMP 0x424704 */
}
void fn_00ae3620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3620u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae3620 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3623u, 5u, 0xff930f9ee9ull, 0x0ull);
    c->eip = 0xae3623u; recomp_jump(c, 0x4145c6u); return;  /* 00ae3623 JMP 0x4145c6 */
}
void fn_00ae3628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3628u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae3628 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae362bu, 5u, 0xff930f96e9ull, 0x0ull);
    c->eip = 0xae362bu; recomp_jump(c, 0x4145c6u); return;  /* 00ae362b JMP 0x4145c6 */
}
void fn_00ae3630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3630u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae3630 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae3633u, 5u, 0xff930f05e9ull, 0x0ull);
    c->eip = 0xae3633u; recomp_jump(c, 0x41453du); return;  /* 00ae3633 JMP 0x41453d */
}
void fn_00ae3644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3644u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae3644 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae3647u, 5u, 0xffeba47fe8ull, 0x0ull);
    {   /* 00ae3647 CALL 0x99dacb */
        c->r[4] -= 4; wr32(c->r[4], 0xae364cu);
        recomp_call(c, 0x99dacbu);
    }
    s3_verify_return(c, 0x00ae364cu);
    s3_instruction(c, 0x00ae364cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae364c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae364du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae364d RET */
}
void fn_00ae3658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3658u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae3658 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae365bu, 5u, 0xff91fb2be9ull, 0x0ull);
    c->eip = 0xae365bu; recomp_jump(c, 0x40318bu); return;  /* 00ae365b JMP 0x40318b */
}
void fn_00ae366c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae366cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae366c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae366fu, 5u, 0xff922c6be9ull, 0x0ull);
    c->eip = 0xae366fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae366f JMP 0x4062df */
}
void fn_00ae3674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3674u, 6u, 0xfffffd548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd54u);  /* 00ae3674 LEA ECX,dword ptr [EBP + -0x2ac] */
    s3_instruction(c, 0x00ae367au, 5u, 0xff9202a4e9ull, 0x0ull);
    c->eip = 0xae367au; recomp_jump(c, 0x403923u); return;  /* 00ae367a JMP 0x403923 */
}
void fn_00ae367f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae367fu, 6u, 0xfffffd748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd74u);  /* 00ae367f LEA ECX,dword ptr [EBP + -0x28c] */
    s3_instruction(c, 0x00ae3685u, 5u, 0xff920299e9ull, 0x0ull);
    c->eip = 0xae3685u; recomp_jump(c, 0x403923u); return;  /* 00ae3685 JMP 0x403923 */
}
void fn_00ae368a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae368au, 3u, 0x8c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff8cu));  /* 00ae368a MOV ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae368du, 5u, 0xff91fd02e9ull, 0x0ull);
    c->eip = 0xae368du; recomp_jump(c, 0x403394u); return;  /* 00ae368d JMP 0x403394 */
}
void fn_00ae3692(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3692u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00ae3692 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00ae3698u, 5u, 0xff920286e9ull, 0x0ull);
    c->eip = 0xae3698u; recomp_jump(c, 0x403923u); return;  /* 00ae3698 JMP 0x403923 */
}
void fn_00ae369d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae369du, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ae369d LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ae36a3u, 5u, 0xff91ef86e9ull, 0x0ull);
    c->eip = 0xae36a3u; recomp_jump(c, 0x40262eu); return;  /* 00ae36a3 JMP 0x40262e */
}
void fn_00ae36a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae36a8u, 6u, 0xfffffd1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd1cu);  /* 00ae36a8 LEA ECX,dword ptr [EBP + -0x2e4] */
    s3_instruction(c, 0x00ae36aeu, 5u, 0xff920270e9ull, 0x0ull);
    c->eip = 0xae36aeu; recomp_jump(c, 0x403923u); return;  /* 00ae36ae JMP 0x403923 */
}
void fn_00ae36b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae36b3u, 6u, 0xfffffd648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd64u);  /* 00ae36b3 LEA ECX,dword ptr [EBP + -0x29c] */
    s3_instruction(c, 0x00ae36b9u, 5u, 0xff920265e9ull, 0x0ull);
    c->eip = 0xae36b9u; recomp_jump(c, 0x403923u); return;  /* 00ae36b9 JMP 0x403923 */
}
void fn_00ae36be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae36beu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ae36be MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae36c1u, 5u, 0xff91fccee9ull, 0x0ull);
    c->eip = 0xae36c1u; recomp_jump(c, 0x403394u); return;  /* 00ae36c1 JMP 0x403394 */
}
void fn_00ae36c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae36c6u, 6u, 0xfffffd0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd0cu);  /* 00ae36c6 LEA ECX,dword ptr [EBP + -0x2f4] */
    s3_instruction(c, 0x00ae36ccu, 5u, 0xff920252e9ull, 0x0ull);
    c->eip = 0xae36ccu; recomp_jump(c, 0x403923u); return;  /* 00ae36cc JMP 0x403923 */
}
void fn_00ae36d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae36d1u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ae36d1 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ae36d4u, 5u, 0xff91ef55e9ull, 0x0ull);
    c->eip = 0xae36d4u; recomp_jump(c, 0x40262eu); return;  /* 00ae36d4 JMP 0x40262e */
}
void fn_00ae36d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae36d9u, 6u, 0xfffffd548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd54u);  /* 00ae36d9 LEA ECX,dword ptr [EBP + -0x2ac] */
    s3_instruction(c, 0x00ae36dfu, 5u, 0xff92023fe9ull, 0x0ull);
    c->eip = 0xae36dfu; recomp_jump(c, 0x403923u); return;  /* 00ae36df JMP 0x403923 */
}
void fn_00ae36e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae36e4u, 6u, 0xfffffd748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd74u);  /* 00ae36e4 LEA ECX,dword ptr [EBP + -0x28c] */
    s3_instruction(c, 0x00ae36eau, 5u, 0xff920234e9ull, 0x0ull);
    c->eip = 0xae36eau; recomp_jump(c, 0x403923u); return;  /* 00ae36ea JMP 0x403923 */
}
void fn_00ae36ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae36efu, 3u, 0x8c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff8cu));  /* 00ae36ef MOV ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae36f2u, 5u, 0xff91fc9de9ull, 0x0ull);
    c->eip = 0xae36f2u; recomp_jump(c, 0x403394u); return;  /* 00ae36f2 JMP 0x403394 */
}
void fn_00ae36f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae36f7u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00ae36f7 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00ae36fdu, 5u, 0xff920221e9ull, 0x0ull);
    c->eip = 0xae36fdu; recomp_jump(c, 0x403923u); return;  /* 00ae36fd JMP 0x403923 */
}
void fn_00ae3702(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3702u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ae3702 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ae3708u, 5u, 0xff91ef21e9ull, 0x0ull);
    c->eip = 0xae3708u; recomp_jump(c, 0x40262eu); return;  /* 00ae3708 JMP 0x40262e */
}
void fn_00ae370d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae370du, 6u, 0xfffffa448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa44u);  /* 00ae370d LEA ECX,dword ptr [EBP + -0x5bc] */
    s3_instruction(c, 0x00ae3713u, 5u, 0xff92020be9ull, 0x0ull);
    c->eip = 0xae3713u; recomp_jump(c, 0x403923u); return;  /* 00ae3713 JMP 0x403923 */
}
void fn_00ae3718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3718u, 6u, 0xfffffb348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb34u);  /* 00ae3718 LEA ECX,dword ptr [EBP + -0x4cc] */
    s3_instruction(c, 0x00ae371eu, 5u, 0xff920200e9ull, 0x0ull);
    c->eip = 0xae371eu; recomp_jump(c, 0x403923u); return;  /* 00ae371e JMP 0x403923 */
}
void fn_00ae3723(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3723u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ae3723 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae3726u, 5u, 0xff91fc69e9ull, 0x0ull);
    c->eip = 0xae3726u; recomp_jump(c, 0x403394u); return;  /* 00ae3726 JMP 0x403394 */
}
void fn_00ae372b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae372bu, 6u, 0xfffff9548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff954u);  /* 00ae372b LEA ECX,dword ptr [EBP + -0x6ac] */
    s3_instruction(c, 0x00ae3731u, 5u, 0xff9201ede9ull, 0x0ull);
    c->eip = 0xae3731u; recomp_jump(c, 0x403923u); return;  /* 00ae3731 JMP 0x403923 */
}
void fn_00ae3736(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3736u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ae3736 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ae373cu, 5u, 0xff91eeede9ull, 0x0ull);
    c->eip = 0xae373cu; recomp_jump(c, 0x40262eu); return;  /* 00ae373c JMP 0x40262e */
}
void fn_00ae3741(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3741u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae3741 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae3744u, 5u, 0xff922b96e9ull, 0x0ull);
    c->eip = 0xae3744u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3744 JMP 0x4062df */
}
void fn_00ae3749(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3749u, 6u, 0xfffffdcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdccu);  /* 00ae3749 LEA ECX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x00ae374fu, 5u, 0xff922b8be9ull, 0x0ull);
    c->eip = 0xae374fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae374f JMP 0x4062df */
}
void fn_00ae3754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3754u, 6u, 0xfffffdc48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc4u);  /* 00ae3754 LEA ECX,dword ptr [EBP + -0x23c] */
    s3_instruction(c, 0x00ae375au, 5u, 0xff922b80e9ull, 0x0ull);
    c->eip = 0xae375au; recomp_jump(c, 0x4062dfu); return;  /* 00ae375a JMP 0x4062df */
}
void fn_00ae375f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae375fu, 6u, 0xfffffdbc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdbcu);  /* 00ae375f LEA ECX,dword ptr [EBP + -0x244] */
    s3_instruction(c, 0x00ae3765u, 5u, 0xff922b75e9ull, 0x0ull);
    c->eip = 0xae3765u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3765 JMP 0x4062df */
}
void fn_00ae376a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae376au, 6u, 0xfffffdb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb4u);  /* 00ae376a LEA ECX,dword ptr [EBP + -0x24c] */
    s3_instruction(c, 0x00ae3770u, 5u, 0xff922b6ae9ull, 0x0ull);
    c->eip = 0xae3770u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3770 JMP 0x4062df */
}
void fn_00ae3775(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3775u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00ae3775 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00ae377bu, 5u, 0xff922b5fe9ull, 0x0ull);
    c->eip = 0xae377bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae377b JMP 0x4062df */
}
void fn_00ae3780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3780u, 6u, 0xfffffd888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd88u);  /* 00ae3780 LEA ECX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x00ae3786u, 5u, 0xff922b54e9ull, 0x0ull);
    c->eip = 0xae3786u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3786 JMP 0x4062df */
}
void fn_00ae378b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae378bu, 6u, 0xfffffda08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda0u);  /* 00ae378b LEA ECX,dword ptr [EBP + -0x260] */
    s3_instruction(c, 0x00ae3791u, 5u, 0xff922b49e9ull, 0x0ull);
    c->eip = 0xae3791u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3791 JMP 0x4062df */
}
void fn_00ae3796(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3796u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00ae3796 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00ae379cu, 5u, 0xff922b3ee9ull, 0x0ull);
    c->eip = 0xae379cu; recomp_jump(c, 0x4062dfu); return;  /* 00ae379c JMP 0x4062df */
}
void fn_00ae37a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae37a1u, 6u, 0xfffffe088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe08u);  /* 00ae37a1 LEA ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x00ae37a7u, 5u, 0xff922b33e9ull, 0x0ull);
    c->eip = 0xae37a7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae37a7 JMP 0x4062df */
}
void fn_00ae37ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae37acu, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00ae37ac LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00ae37b2u, 5u, 0xff930db2e9ull, 0x0ull);
    c->eip = 0xae37b2u; recomp_jump(c, 0x414569u); return;  /* 00ae37b2 JMP 0x414569 */
}
void fn_00ae37b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae37b7u, 6u, 0xfffff9a48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9a4u);  /* 00ae37b7 LEA ECX,dword ptr [EBP + -0x65c] */
    s3_instruction(c, 0x00ae37bdu, 5u, 0xff920161e9ull, 0x0ull);
    c->eip = 0xae37bdu; recomp_jump(c, 0x403923u); return;  /* 00ae37bd JMP 0x403923 */
}
void fn_00ae37c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae37c2u, 6u, 0xfffffa248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa24u);  /* 00ae37c2 LEA ECX,dword ptr [EBP + -0x5dc] */
    s3_instruction(c, 0x00ae37c8u, 5u, 0xff920156e9ull, 0x0ull);
    c->eip = 0xae37c8u; recomp_jump(c, 0x403923u); return;  /* 00ae37c8 JMP 0x403923 */
}
void fn_00ae37cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae37cdu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ae37cd MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae37d0u, 5u, 0xff91fbbfe9ull, 0x0ull);
    c->eip = 0xae37d0u; recomp_jump(c, 0x403394u); return;  /* 00ae37d0 JMP 0x403394 */
}
void fn_00ae37d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae37d5u, 6u, 0xfffff9348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff934u);  /* 00ae37d5 LEA ECX,dword ptr [EBP + -0x6cc] */
    s3_instruction(c, 0x00ae37dbu, 5u, 0xff920143e9ull, 0x0ull);
    c->eip = 0xae37dbu; recomp_jump(c, 0x403923u); return;  /* 00ae37db JMP 0x403923 */
}
void fn_00ae37e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae37e0u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ae37e0 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ae37e6u, 5u, 0xff930d7ee9ull, 0x0ull);
    c->eip = 0xae37e6u; recomp_jump(c, 0x414569u); return;  /* 00ae37e6 JMP 0x414569 */
}
void fn_00ae37eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae37ebu, 6u, 0xfffffdb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb0u);  /* 00ae37eb LEA ECX,dword ptr [EBP + -0x250] */
    s3_instruction(c, 0x00ae37f1u, 5u, 0xff922ae9e9ull, 0x0ull);
    c->eip = 0xae37f1u; recomp_jump(c, 0x4062dfu); return;  /* 00ae37f1 JMP 0x4062df */
}
void fn_00ae37f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae37f6u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00ae37f6 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00ae37fcu, 5u, 0xff922adee9ull, 0x0ull);
    c->eip = 0xae37fcu; recomp_jump(c, 0x4062dfu); return;  /* 00ae37fc JMP 0x4062df */
}
void fn_00ae3801(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3801u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae3801 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae3804u, 5u, 0xff922ad6e9ull, 0x0ull);
    c->eip = 0xae3804u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3804 JMP 0x4062df */
}
void fn_00ae3809(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3809u, 6u, 0xfffffa348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa34u);  /* 00ae3809 LEA ECX,dword ptr [EBP + -0x5cc] */
    s3_instruction(c, 0x00ae380fu, 5u, 0xff92010fe9ull, 0x0ull);
    c->eip = 0xae380fu; recomp_jump(c, 0x403923u); return;  /* 00ae380f JMP 0x403923 */
}
void fn_00ae3814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3814u, 6u, 0xfffffbd48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbd4u);  /* 00ae3814 LEA ECX,dword ptr [EBP + -0x42c] */
    s3_instruction(c, 0x00ae381au, 5u, 0xff920104e9ull, 0x0ull);
    c->eip = 0xae381au; recomp_jump(c, 0x403923u); return;  /* 00ae381a JMP 0x403923 */
}
void fn_00ae381f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae381fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae381f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae3822u, 5u, 0xff91fb6de9ull, 0x0ull);
    c->eip = 0xae3822u; recomp_jump(c, 0x403394u); return;  /* 00ae3822 JMP 0x403394 */
}
void fn_00ae3827(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3827u, 6u, 0xfffff8c48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8c4u);  /* 00ae3827 LEA ECX,dword ptr [EBP + -0x73c] */
    s3_instruction(c, 0x00ae382du, 5u, 0xff9200f1e9ull, 0x0ull);
    c->eip = 0xae382du; recomp_jump(c, 0x403923u); return;  /* 00ae382d JMP 0x403923 */
}
void fn_00ae3832(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3832u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00ae3832 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ae3838u, 5u, 0xff930d2ce9ull, 0x0ull);
    c->eip = 0xae3838u; recomp_jump(c, 0x414569u); return;  /* 00ae3838 JMP 0x414569 */
}
void fn_00ae383d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae383du, 6u, 0xfffffe008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe00u);  /* 00ae383d LEA ECX,dword ptr [EBP + -0x200] */
    s3_instruction(c, 0x00ae3843u, 5u, 0xff922a97e9ull, 0x0ull);
    c->eip = 0xae3843u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3843 JMP 0x4062df */
}
void fn_00ae3848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3848u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00ae3848 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00ae384eu, 5u, 0xff922a8ce9ull, 0x0ull);
    c->eip = 0xae384eu; recomp_jump(c, 0x4062dfu); return;  /* 00ae384e JMP 0x4062df */
}
void fn_00ae3853(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3853u, 6u, 0xfffff9848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff984u);  /* 00ae3853 LEA ECX,dword ptr [EBP + -0x67c] */
    s3_instruction(c, 0x00ae3859u, 5u, 0xff9200c5e9ull, 0x0ull);
    c->eip = 0xae3859u; recomp_jump(c, 0x403923u); return;  /* 00ae3859 JMP 0x403923 */
}
void fn_00ae385e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae385eu, 6u, 0xfffffbb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbb4u);  /* 00ae385e LEA ECX,dword ptr [EBP + -0x44c] */
    s3_instruction(c, 0x00ae3864u, 5u, 0xff9200bae9ull, 0x0ull);
    c->eip = 0xae3864u; recomp_jump(c, 0x403923u); return;  /* 00ae3864 JMP 0x403923 */
}
void fn_00ae3869(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3869u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ae3869 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae386cu, 5u, 0xff91fb23e9ull, 0x0ull);
    c->eip = 0xae386cu; recomp_jump(c, 0x403394u); return;  /* 00ae386c JMP 0x403394 */
}
void fn_00ae3871(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3871u, 6u, 0xfffff9148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff914u);  /* 00ae3871 LEA ECX,dword ptr [EBP + -0x6ec] */
    s3_instruction(c, 0x00ae3877u, 5u, 0xff9200a7e9ull, 0x0ull);
    c->eip = 0xae3877u; recomp_jump(c, 0x403923u); return;  /* 00ae3877 JMP 0x403923 */
}
void fn_00ae387c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae387cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ae387c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae387fu, 5u, 0xff930ce5e9ull, 0x0ull);
    c->eip = 0xae387fu; recomp_jump(c, 0x414569u); return;  /* 00ae387f JMP 0x414569 */
}
void fn_00ae3884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3884u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae3884 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae3887u, 5u, 0xff930cdde9ull, 0x0ull);
    c->eip = 0xae3887u; recomp_jump(c, 0x414569u); return;  /* 00ae3887 JMP 0x414569 */
}
void fn_00ae388c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae388cu, 6u, 0xfffffd988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd98u);  /* 00ae388c LEA ECX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x00ae3892u, 5u, 0xff91edc7e9ull, 0x0ull);
    c->eip = 0xae3892u; recomp_jump(c, 0x40265eu); return;  /* 00ae3892 JMP 0x40265e */
}
void fn_00ae3897(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3897u, 6u, 0xfffffa148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa14u);  /* 00ae3897 LEA ECX,dword ptr [EBP + -0x5ec] */
    s3_instruction(c, 0x00ae389du, 5u, 0xff920081e9ull, 0x0ull);
    c->eip = 0xae389du; recomp_jump(c, 0x403923u); return;  /* 00ae389d JMP 0x403923 */
}
void fn_00ae38a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae38a2u, 6u, 0xfffffb948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb94u);  /* 00ae38a2 LEA ECX,dword ptr [EBP + -0x46c] */
    s3_instruction(c, 0x00ae38a8u, 5u, 0xff920076e9ull, 0x0ull);
    c->eip = 0xae38a8u; recomp_jump(c, 0x403923u); return;  /* 00ae38a8 JMP 0x403923 */
}
void fn_00ae38ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae38adu, 6u, 0xfffffb748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb74u);  /* 00ae38ad LEA ECX,dword ptr [EBP + -0x48c] */
    s3_instruction(c, 0x00ae38b3u, 5u, 0xff92006be9ull, 0x0ull);
    c->eip = 0xae38b3u; recomp_jump(c, 0x403923u); return;  /* 00ae38b3 JMP 0x403923 */
}
void fn_00ae38b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae38b8u, 6u, 0xfffff9648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff964u);  /* 00ae38b8 LEA ECX,dword ptr [EBP + -0x69c] */
    s3_instruction(c, 0x00ae38beu, 5u, 0xff920060e9ull, 0x0ull);
    c->eip = 0xae38beu; recomp_jump(c, 0x403923u); return;  /* 00ae38be JMP 0x403923 */
}
void fn_00ae38c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae38c3u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00ae38c3 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00ae38c9u, 5u, 0xff922a11e9ull, 0x0ull);
    c->eip = 0xae38c9u; recomp_jump(c, 0x4062dfu); return;  /* 00ae38c9 JMP 0x4062df */
}
void fn_00ae38ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae38ceu, 6u, 0xfffffc448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc44u);  /* 00ae38ce LEA ECX,dword ptr [EBP + -0x3bc] */
    s3_instruction(c, 0x00ae38d4u, 5u, 0xff944d4ae9ull, 0x0ull);
    c->eip = 0xae38d4u; recomp_jump(c, 0x428623u); return;  /* 00ae38d4 JMP 0x428623 */
}
void fn_00ae38d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae38d9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae38d9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae38dcu, 5u, 0xff9229fee9ull, 0x0ull);
    c->eip = 0xae38dcu; recomp_jump(c, 0x4062dfu); return;  /* 00ae38dc JMP 0x4062df */
}
void fn_00ae38e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae38e1u, 6u, 0xfffff9f48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9f4u);  /* 00ae38e1 LEA ECX,dword ptr [EBP + -0x60c] */
    s3_instruction(c, 0x00ae38e7u, 5u, 0xff920037e9ull, 0x0ull);
    c->eip = 0xae38e7u; recomp_jump(c, 0x403923u); return;  /* 00ae38e7 JMP 0x403923 */
}
void fn_00ae38ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae38ecu, 6u, 0xfffffb548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb54u);  /* 00ae38ec LEA ECX,dword ptr [EBP + -0x4ac] */
    s3_instruction(c, 0x00ae38f2u, 5u, 0xff92002ce9ull, 0x0ull);
    c->eip = 0xae38f2u; recomp_jump(c, 0x403923u); return;  /* 00ae38f2 JMP 0x403923 */
}
void fn_00ae38f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae38f7u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ae38f7 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae38fau, 5u, 0xff91fa95e9ull, 0x0ull);
    c->eip = 0xae38fau; recomp_jump(c, 0x403394u); return;  /* 00ae38fa JMP 0x403394 */
}
void fn_00ae38ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae38ffu, 6u, 0xfffff8d48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8d4u);  /* 00ae38ff LEA ECX,dword ptr [EBP + -0x72c] */
    s3_instruction(c, 0x00ae3905u, 5u, 0xff920019e9ull, 0x0ull);
    c->eip = 0xae3905u; recomp_jump(c, 0x403923u); return;  /* 00ae3905 JMP 0x403923 */
}
void fn_00ae390a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae390au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ae390a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ae390du, 5u, 0xff930c57e9ull, 0x0ull);
    c->eip = 0xae390du; recomp_jump(c, 0x414569u); return;  /* 00ae390d JMP 0x414569 */
}
void fn_00ae3912(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3912u, 6u, 0xfffff9748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff974u);  /* 00ae3912 LEA ECX,dword ptr [EBP + -0x68c] */
    s3_instruction(c, 0x00ae3918u, 5u, 0xff920006e9ull, 0x0ull);
    c->eip = 0xae3918u; recomp_jump(c, 0x403923u); return;  /* 00ae3918 JMP 0x403923 */
}
void fn_00ae391d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae391du, 6u, 0xfffffc048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc04u);  /* 00ae391d LEA ECX,dword ptr [EBP + -0x3fc] */
    s3_instruction(c, 0x00ae3923u, 5u, 0xff91fffbe9ull, 0x0ull);
    c->eip = 0xae3923u; recomp_jump(c, 0x403923u); return;  /* 00ae3923 JMP 0x403923 */
}
void fn_00ae3928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3928u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ae3928 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae392bu, 5u, 0xff91fa64e9ull, 0x0ull);
    c->eip = 0xae392bu; recomp_jump(c, 0x403394u); return;  /* 00ae392b JMP 0x403394 */
}
void fn_00ae3930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3930u, 6u, 0xfffff8f48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8f4u);  /* 00ae3930 LEA ECX,dword ptr [EBP + -0x70c] */
    s3_instruction(c, 0x00ae3936u, 5u, 0xff91ffe8e9ull, 0x0ull);
    c->eip = 0xae3936u; recomp_jump(c, 0x403923u); return;  /* 00ae3936 JMP 0x403923 */
}
void fn_00ae393b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae393bu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae393b LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae393eu, 5u, 0xff930c26e9ull, 0x0ull);
    c->eip = 0xae393eu; recomp_jump(c, 0x414569u); return;  /* 00ae393e JMP 0x414569 */
}
void fn_00ae3943(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3943u, 6u, 0xfffffe908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe90u);  /* 00ae3943 LEA ECX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x00ae3949u, 5u, 0xff922991e9ull, 0x0ull);
    c->eip = 0xae3949u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3949 JMP 0x4062df */
}
void fn_00ae394e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae394eu, 6u, 0xfffffc648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc64u);  /* 00ae394e LEA ECX,dword ptr [EBP + -0x39c] */
    s3_instruction(c, 0x00ae3954u, 5u, 0xff944ccae9ull, 0x0ull);
    c->eip = 0xae3954u; recomp_jump(c, 0x428623u); return;  /* 00ae3954 JMP 0x428623 */
}
void fn_00ae3959(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3959u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ae3959 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ae395fu, 5u, 0xff92297be9ull, 0x0ull);
    c->eip = 0xae395fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae395f JMP 0x4062df */
}
void fn_00ae3964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3964u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae3964 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae3967u, 5u, 0xff930bfde9ull, 0x0ull);
    c->eip = 0xae3967u; recomp_jump(c, 0x414569u); return;  /* 00ae3967 JMP 0x414569 */
}
void fn_00ae396c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae396cu, 6u, 0xfffffd908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd90u);  /* 00ae396c LEA ECX,dword ptr [EBP + -0x270] */
    s3_instruction(c, 0x00ae3972u, 5u, 0xff91ece7e9ull, 0x0ull);
    c->eip = 0xae3972u; recomp_jump(c, 0x40265eu); return;  /* 00ae3972 JMP 0x40265e */
}
void fn_00ae3977(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3977u, 6u, 0xfffff9d48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9d4u);  /* 00ae3977 LEA ECX,dword ptr [EBP + -0x62c] */
    s3_instruction(c, 0x00ae397du, 5u, 0xff91ffa1e9ull, 0x0ull);
    c->eip = 0xae397du; recomp_jump(c, 0x403923u); return;  /* 00ae397d JMP 0x403923 */
}
void fn_00ae3982(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3982u, 6u, 0xfffffb148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb14u);  /* 00ae3982 LEA ECX,dword ptr [EBP + -0x4ec] */
    s3_instruction(c, 0x00ae3988u, 5u, 0xff91ff96e9ull, 0x0ull);
    c->eip = 0xae3988u; recomp_jump(c, 0x403923u); return;  /* 00ae3988 JMP 0x403923 */
}
void fn_00ae398d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae398du, 6u, 0xfffffaf48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffaf4u);  /* 00ae398d LEA ECX,dword ptr [EBP + -0x50c] */
    s3_instruction(c, 0x00ae3993u, 5u, 0xff91ff8be9ull, 0x0ull);
    c->eip = 0xae3993u; recomp_jump(c, 0x403923u); return;  /* 00ae3993 JMP 0x403923 */
}
void fn_00ae3998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3998u, 6u, 0xfffff9948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff994u);  /* 00ae3998 LEA ECX,dword ptr [EBP + -0x66c] */
    s3_instruction(c, 0x00ae399eu, 5u, 0xff91ff80e9ull, 0x0ull);
    c->eip = 0xae399eu; recomp_jump(c, 0x403923u); return;  /* 00ae399e JMP 0x403923 */
}
void fn_00ae39a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae39a3u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00ae39a3 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00ae39a9u, 5u, 0xff922931e9ull, 0x0ull);
    c->eip = 0xae39a9u; recomp_jump(c, 0x4062dfu); return;  /* 00ae39a9 JMP 0x4062df */
}
void fn_00ae39ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae39aeu, 6u, 0xfffffc548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc54u);  /* 00ae39ae LEA ECX,dword ptr [EBP + -0x3ac] */
    s3_instruction(c, 0x00ae39b4u, 5u, 0xff944c6ae9ull, 0x0ull);
    c->eip = 0xae39b4u; recomp_jump(c, 0x428623u); return;  /* 00ae39b4 JMP 0x428623 */
}
void fn_00ae39b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae39b9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae39b9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae39bcu, 5u, 0xff930ba8e9ull, 0x0ull);
    c->eip = 0xae39bcu; recomp_jump(c, 0x414569u); return;  /* 00ae39bc JMP 0x414569 */
}
void fn_00ae39c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae39c1u, 6u, 0xfffffdf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf0u);  /* 00ae39c1 LEA ECX,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x00ae39c7u, 5u, 0xff91ec92e9ull, 0x0ull);
    c->eip = 0xae39c7u; recomp_jump(c, 0x40265eu); return;  /* 00ae39c7 JMP 0x40265e */
}
void fn_00ae39cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae39ccu, 6u, 0xfffff9b48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9b4u);  /* 00ae39cc LEA ECX,dword ptr [EBP + -0x64c] */
    s3_instruction(c, 0x00ae39d2u, 5u, 0xff91ff4ce9ull, 0x0ull);
    c->eip = 0xae39d2u; recomp_jump(c, 0x403923u); return;  /* 00ae39d2 JMP 0x403923 */
}
void fn_00ae39d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae39d7u, 6u, 0xfffffad48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffad4u);  /* 00ae39d7 LEA ECX,dword ptr [EBP + -0x52c] */
    s3_instruction(c, 0x00ae39ddu, 5u, 0xff91ff41e9ull, 0x0ull);
    c->eip = 0xae39ddu; recomp_jump(c, 0x403923u); return;  /* 00ae39dd JMP 0x403923 */
}
void fn_00ae39e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae39e2u, 6u, 0xfffffab48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffab4u);  /* 00ae39e2 LEA ECX,dword ptr [EBP + -0x54c] */
    s3_instruction(c, 0x00ae39e8u, 5u, 0xff91ff36e9ull, 0x0ull);
    c->eip = 0xae39e8u; recomp_jump(c, 0x403923u); return;  /* 00ae39e8 JMP 0x403923 */
}
void fn_00ae39ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae39edu, 6u, 0xfffffa048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa04u);  /* 00ae39ed LEA ECX,dword ptr [EBP + -0x5fc] */
    s3_instruction(c, 0x00ae39f3u, 5u, 0xff91ff2be9ull, 0x0ull);
    c->eip = 0xae39f3u; recomp_jump(c, 0x403923u); return;  /* 00ae39f3 JMP 0x403923 */
}
void fn_00ae39f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae39f8u, 6u, 0xfffffe808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 00ae39f8 LEA ECX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00ae39feu, 5u, 0xff9228dce9ull, 0x0ull);
    c->eip = 0xae39feu; recomp_jump(c, 0x4062dfu); return;  /* 00ae39fe JMP 0x4062df */
}
void fn_00ae3a03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3a03u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ae3a03 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ae3a09u, 5u, 0xff9228d1e9ull, 0x0ull);
    c->eip = 0xae3a09u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3a09 JMP 0x4062df */
}
void fn_00ae3a0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3a0eu, 6u, 0xfffffd048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd04u);  /* 00ae3a0e LEA ECX,dword ptr [EBP + -0x2fc] */
    s3_instruction(c, 0x00ae3a14u, 5u, 0xff944c0ae9ull, 0x0ull);
    c->eip = 0xae3a14u; recomp_jump(c, 0x428623u); return;  /* 00ae3a14 JMP 0x428623 */
}
void fn_00ae3a19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3a19u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00ae3a19 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00ae3a1fu, 5u, 0xff9228bbe9ull, 0x0ull);
    c->eip = 0xae3a1fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3a1f JMP 0x4062df */
}
void fn_00ae3a24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3a24u, 6u, 0xfffffc348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc34u);  /* 00ae3a24 LEA ECX,dword ptr [EBP + -0x3cc] */
    s3_instruction(c, 0x00ae3a2au, 5u, 0xff944bf4e9ull, 0x0ull);
    c->eip = 0xae3a2au; recomp_jump(c, 0x428623u); return;  /* 00ae3a2a JMP 0x428623 */
}
void fn_00ae3a2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3a2fu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ae3a2f LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ae3a35u, 5u, 0xff9228a5e9ull, 0x0ull);
    c->eip = 0xae3a35u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3a35 JMP 0x4062df */
}
void fn_00ae3a3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3a3au, 6u, 0xfffffc148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc14u);  /* 00ae3a3a LEA ECX,dword ptr [EBP + -0x3ec] */
    s3_instruction(c, 0x00ae3a40u, 5u, 0xff944bdee9ull, 0x0ull);
    c->eip = 0xae3a40u; recomp_jump(c, 0x428623u); return;  /* 00ae3a40 JMP 0x428623 */
}
void fn_00ae3a45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3a45u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00ae3a45 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00ae3a4bu, 5u, 0xff92288fe9ull, 0x0ull);
    c->eip = 0xae3a4bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3a4b JMP 0x4062df */
}
void fn_00ae3a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3a50u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae3a50 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae3a53u, 5u, 0xff930b11e9ull, 0x0ull);
    c->eip = 0xae3a53u; recomp_jump(c, 0x414569u); return;  /* 00ae3a53 JMP 0x414569 */
}
void fn_00ae3a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3a58u, 6u, 0xfffffda48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda4u);  /* 00ae3a58 LEA ECX,dword ptr [EBP + -0x25c] */
    s3_instruction(c, 0x00ae3a5eu, 5u, 0xff91ebfbe9ull, 0x0ull);
    c->eip = 0xae3a5eu; recomp_jump(c, 0x40265eu); return;  /* 00ae3a5e JMP 0x40265e */
}
void fn_00ae3a63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3a63u, 6u, 0xfffff9e48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9e4u);  /* 00ae3a63 LEA ECX,dword ptr [EBP + -0x61c] */
    s3_instruction(c, 0x00ae3a69u, 5u, 0xff91feb5e9ull, 0x0ull);
    c->eip = 0xae3a69u; recomp_jump(c, 0x403923u); return;  /* 00ae3a69 JMP 0x403923 */
}
void fn_00ae3a6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3a6eu, 6u, 0xfffffa948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa94u);  /* 00ae3a6e LEA ECX,dword ptr [EBP + -0x56c] */
    s3_instruction(c, 0x00ae3a74u, 5u, 0xff91feaae9ull, 0x0ull);
    c->eip = 0xae3a74u; recomp_jump(c, 0x403923u); return;  /* 00ae3a74 JMP 0x403923 */
}
void fn_00ae3a79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3a79u, 6u, 0xfffffa748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa74u);  /* 00ae3a79 LEA ECX,dword ptr [EBP + -0x58c] */
    s3_instruction(c, 0x00ae3a7fu, 5u, 0xff91fe9fe9ull, 0x0ull);
    c->eip = 0xae3a7fu; recomp_jump(c, 0x403923u); return;  /* 00ae3a7f JMP 0x403923 */
}
void fn_00ae3a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3a84u, 6u, 0xfffff9c48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9c4u);  /* 00ae3a84 LEA ECX,dword ptr [EBP + -0x63c] */
    s3_instruction(c, 0x00ae3a8au, 5u, 0xff91fe94e9ull, 0x0ull);
    c->eip = 0xae3a8au; recomp_jump(c, 0x403923u); return;  /* 00ae3a8a JMP 0x403923 */
}
void fn_00ae3a8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3a8fu, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00ae3a8f LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00ae3a95u, 5u, 0xff922845e9ull, 0x0ull);
    c->eip = 0xae3a95u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3a95 JMP 0x4062df */
}
void fn_00ae3a9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3a9au, 6u, 0xfffffde88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde8u);  /* 00ae3a9a LEA ECX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x00ae3aa0u, 5u, 0xff92283ae9ull, 0x0ull);
    c->eip = 0xae3aa0u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3aa0 JMP 0x4062df */
}
void fn_00ae3aa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3aa5u, 6u, 0xfffffc4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc4cu);  /* 00ae3aa5 LEA ECX,dword ptr [EBP + -0x3b4] */
    s3_instruction(c, 0x00ae3aabu, 5u, 0xff944b73e9ull, 0x0ull);
    c->eip = 0xae3aabu; recomp_jump(c, 0x428623u); return;  /* 00ae3aab JMP 0x428623 */
}
void fn_00ae3ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3ab0u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ae3ab0 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ae3ab6u, 5u, 0xff922824e9ull, 0x0ull);
    c->eip = 0xae3ab6u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3ab6 JMP 0x4062df */
}
void fn_00ae3abb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3abbu, 6u, 0xfffffe708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 00ae3abb LEA ECX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x00ae3ac1u, 5u, 0xff922819e9ull, 0x0ull);
    c->eip = 0xae3ac1u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3ac1 JMP 0x4062df */
}
void fn_00ae3ac6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3ac6u, 6u, 0xfffffc248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc24u);  /* 00ae3ac6 LEA ECX,dword ptr [EBP + -0x3dc] */
    s3_instruction(c, 0x00ae3accu, 5u, 0xff944b52e9ull, 0x0ull);
    c->eip = 0xae3accu; recomp_jump(c, 0x428623u); return;  /* 00ae3acc JMP 0x428623 */
}
void fn_00ae3ad1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3ad1u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00ae3ad1 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00ae3ad7u, 5u, 0xff922803e9ull, 0x0ull);
    c->eip = 0xae3ad7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3ad7 JMP 0x4062df */
}
void fn_00ae3adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3adcu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae3adc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae3adfu, 5u, 0xff930a85e9ull, 0x0ull);
    c->eip = 0xae3adfu; recomp_jump(c, 0x414569u); return;  /* 00ae3adf JMP 0x414569 */
}
void fn_00ae3ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3ae4u, 6u, 0xfffffd8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd8cu);  /* 00ae3ae4 LEA ECX,dword ptr [EBP + -0x274] */
    s3_instruction(c, 0x00ae3aeau, 5u, 0xff91eb6fe9ull, 0x0ull);
    c->eip = 0xae3aeau; recomp_jump(c, 0x40265eu); return;  /* 00ae3aea JMP 0x40265e */
}
void fn_00ae3aef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3aefu, 6u, 0xfffffbf48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbf4u);  /* 00ae3aef LEA ECX,dword ptr [EBP + -0x40c] */
    s3_instruction(c, 0x00ae3af5u, 5u, 0xff91fe29e9ull, 0x0ull);
    c->eip = 0xae3af5u; recomp_jump(c, 0x403923u); return;  /* 00ae3af5 JMP 0x403923 */
}
void fn_00ae3afa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3afau, 6u, 0xfffffa548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa54u);  /* 00ae3afa LEA ECX,dword ptr [EBP + -0x5ac] */
    s3_instruction(c, 0x00ae3b00u, 5u, 0xff91fe1ee9ull, 0x0ull);
    c->eip = 0xae3b00u; recomp_jump(c, 0x403923u); return;  /* 00ae3b00 JMP 0x403923 */
}
void fn_00ae3b05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3b05u, 6u, 0xfffffbe48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbe4u);  /* 00ae3b05 LEA ECX,dword ptr [EBP + -0x41c] */
    s3_instruction(c, 0x00ae3b0bu, 5u, 0xff91fe13e9ull, 0x0ull);
    c->eip = 0xae3b0bu; recomp_jump(c, 0x403923u); return;  /* 00ae3b0b JMP 0x403923 */
}
void fn_00ae3b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3b10u, 6u, 0xfffffbc48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbc4u);  /* 00ae3b10 LEA ECX,dword ptr [EBP + -0x43c] */
    s3_instruction(c, 0x00ae3b16u, 5u, 0xff91fe08e9ull, 0x0ull);
    c->eip = 0xae3b16u; recomp_jump(c, 0x403923u); return;  /* 00ae3b16 JMP 0x403923 */
}
void fn_00ae3b1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3b1bu, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00ae3b1b LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00ae3b21u, 5u, 0xff9227b9e9ull, 0x0ull);
    c->eip = 0xae3b21u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3b21 JMP 0x4062df */
}
void fn_00ae3b26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3b26u, 6u, 0xfffffcec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcecu);  /* 00ae3b26 LEA ECX,dword ptr [EBP + -0x314] */
    s3_instruction(c, 0x00ae3b2cu, 5u, 0xff944af2e9ull, 0x0ull);
    c->eip = 0xae3b2cu; recomp_jump(c, 0x428623u); return;  /* 00ae3b2c JMP 0x428623 */
}
void fn_00ae3b31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3b31u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae3b31 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae3b34u, 5u, 0xff930a30e9ull, 0x0ull);
    c->eip = 0xae3b34u; recomp_jump(c, 0x414569u); return;  /* 00ae3b34 JMP 0x414569 */
}
void fn_00ae3b39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3b39u, 6u, 0xfffffde08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde0u);  /* 00ae3b39 LEA ECX,dword ptr [EBP + -0x220] */
    s3_instruction(c, 0x00ae3b3fu, 5u, 0xff91eb1ae9ull, 0x0ull);
    c->eip = 0xae3b3fu; recomp_jump(c, 0x40265eu); return;  /* 00ae3b3f JMP 0x40265e */
}
void fn_00ae3b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3b44u, 6u, 0xfffffb848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb84u);  /* 00ae3b44 LEA ECX,dword ptr [EBP + -0x47c] */
    s3_instruction(c, 0x00ae3b4au, 5u, 0xff91fdd4e9ull, 0x0ull);
    c->eip = 0xae3b4au; recomp_jump(c, 0x403923u); return;  /* 00ae3b4a JMP 0x403923 */
}
void fn_00ae3b4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3b4fu, 6u, 0xfffffba48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffba4u);  /* 00ae3b4f LEA ECX,dword ptr [EBP + -0x45c] */
    s3_instruction(c, 0x00ae3b55u, 5u, 0xff91fdc9e9ull, 0x0ull);
    c->eip = 0xae3b55u; recomp_jump(c, 0x403923u); return;  /* 00ae3b55 JMP 0x403923 */
}
void fn_00ae3b5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3b5au, 6u, 0xfffffb648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb64u);  /* 00ae3b5a LEA ECX,dword ptr [EBP + -0x49c] */
    s3_instruction(c, 0x00ae3b60u, 5u, 0xff91fdbee9ull, 0x0ull);
    c->eip = 0xae3b60u; recomp_jump(c, 0x403923u); return;  /* 00ae3b60 JMP 0x403923 */
}
void fn_00ae3b65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3b65u, 6u, 0xfffffb448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb44u);  /* 00ae3b65 LEA ECX,dword ptr [EBP + -0x4bc] */
    s3_instruction(c, 0x00ae3b6bu, 5u, 0xff91fdb3e9ull, 0x0ull);
    c->eip = 0xae3b6bu; recomp_jump(c, 0x403923u); return;  /* 00ae3b6b JMP 0x403923 */
}
void fn_00ae3b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3b70u, 6u, 0xfffffe608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe60u);  /* 00ae3b70 LEA ECX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x00ae3b76u, 5u, 0xff922764e9ull, 0x0ull);
    c->eip = 0xae3b76u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3b76 JMP 0x4062df */
}
void fn_00ae3b7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3b7bu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00ae3b7b LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ae3b81u, 5u, 0xff91ead8e9ull, 0x0ull);
    c->eip = 0xae3b81u; recomp_jump(c, 0x40265eu); return;  /* 00ae3b81 JMP 0x40265e */
}
void fn_00ae3b86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3b86u, 6u, 0xfffffd9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd9cu);  /* 00ae3b86 LEA ECX,dword ptr [EBP + -0x264] */
    s3_instruction(c, 0x00ae3b8cu, 5u, 0xff91eacde9ull, 0x0ull);
    c->eip = 0xae3b8cu; recomp_jump(c, 0x40265eu); return;  /* 00ae3b8c JMP 0x40265e */
}
void fn_00ae3b91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3b91u, 6u, 0xfffffb048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb04u);  /* 00ae3b91 LEA ECX,dword ptr [EBP + -0x4fc] */
    s3_instruction(c, 0x00ae3b97u, 5u, 0xff91fd87e9ull, 0x0ull);
    c->eip = 0xae3b97u; recomp_jump(c, 0x403923u); return;  /* 00ae3b97 JMP 0x403923 */
}
void fn_00ae3b9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3b9cu, 6u, 0xfffffb248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb24u);  /* 00ae3b9c LEA ECX,dword ptr [EBP + -0x4dc] */
    s3_instruction(c, 0x00ae3ba2u, 5u, 0xff91fd7ce9ull, 0x0ull);
    c->eip = 0xae3ba2u; recomp_jump(c, 0x403923u); return;  /* 00ae3ba2 JMP 0x403923 */
}
void fn_00ae3ba7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3ba7u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ae3ba7 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae3baau, 5u, 0xff91f7e5e9ull, 0x0ull);
    c->eip = 0xae3baau; recomp_jump(c, 0x403394u); return;  /* 00ae3baa JMP 0x403394 */
}
void fn_00ae3baf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3bafu, 6u, 0xfffff9448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff944u);  /* 00ae3baf LEA ECX,dword ptr [EBP + -0x6bc] */
    s3_instruction(c, 0x00ae3bb5u, 5u, 0xff91fd69e9ull, 0x0ull);
    c->eip = 0xae3bb5u; recomp_jump(c, 0x403923u); return;  /* 00ae3bb5 JMP 0x403923 */
}
void fn_00ae3bba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3bbau, 6u, 0xfffffe408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe40u);  /* 00ae3bba LEA ECX,dword ptr [EBP + -0x1c0] */
    s3_instruction(c, 0x00ae3bc0u, 5u, 0xff92271ae9ull, 0x0ull);
    c->eip = 0xae3bc0u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3bc0 JMP 0x4062df */
}
void fn_00ae3bc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3bc5u, 6u, 0xfffffdd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 00ae3bc5 LEA ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00ae3bcbu, 5u, 0xff92270fe9ull, 0x0ull);
    c->eip = 0xae3bcbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3bcb JMP 0x4062df */
}
void fn_00ae3bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3bd0u, 6u, 0xfffffe508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe50u);  /* 00ae3bd0 LEA ECX,dword ptr [EBP + -0x1b0] */
    s3_instruction(c, 0x00ae3bd6u, 5u, 0xff922704e9ull, 0x0ull);
    c->eip = 0xae3bd6u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3bd6 JMP 0x4062df */
}
void fn_00ae3bdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3bdbu, 6u, 0xfffffd848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd84u);  /* 00ae3bdb LEA ECX,dword ptr [EBP + -0x27c] */
    s3_instruction(c, 0x00ae3be1u, 5u, 0xff9226f9e9ull, 0x0ull);
    c->eip = 0xae3be1u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3be1 JMP 0x4062df */
}
void fn_00ae3be6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3be6u, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00ae3be6 LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00ae3becu, 5u, 0xff9226eee9ull, 0x0ull);
    c->eip = 0xae3becu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3bec JMP 0x4062df */
}
void fn_00ae3bf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3bf1u, 6u, 0xfffffdd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd0u);  /* 00ae3bf1 LEA ECX,dword ptr [EBP + -0x230] */
    s3_instruction(c, 0x00ae3bf7u, 5u, 0xff9226e3e9ull, 0x0ull);
    c->eip = 0xae3bf7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3bf7 JMP 0x4062df */
}
void fn_00ae3bfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3bfcu, 6u, 0xfffffd948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd94u);  /* 00ae3bfc LEA ECX,dword ptr [EBP + -0x26c] */
    s3_instruction(c, 0x00ae3c02u, 5u, 0xff9226d8e9ull, 0x0ull);
    c->eip = 0xae3c02u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3c02 JMP 0x4062df */
}
void fn_00ae3c07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3c07u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00ae3c07 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00ae3c0du, 5u, 0xff9226cde9ull, 0x0ull);
    c->eip = 0xae3c0du; recomp_jump(c, 0x4062dfu); return;  /* 00ae3c0d JMP 0x4062df */
}
void fn_00ae3c12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3c12u, 6u, 0xfffffc7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc7cu);  /* 00ae3c12 LEA ECX,dword ptr [EBP + -0x384] */
    s3_instruction(c, 0x00ae3c18u, 5u, 0xff944a06e9ull, 0x0ull);
    c->eip = 0xae3c18u; recomp_jump(c, 0x428623u); return;  /* 00ae3c18 JMP 0x428623 */
}
void fn_00ae3c1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3c1du, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ae3c1d LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ae3c23u, 5u, 0xff9226b7e9ull, 0x0ull);
    c->eip = 0xae3c23u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3c23 JMP 0x4062df */
}
void fn_00ae3c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3c28u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00ae3c28 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00ae3c2eu, 5u, 0xff9226ace9ull, 0x0ull);
    c->eip = 0xae3c2eu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3c2e JMP 0x4062df */
}
void fn_00ae3c33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3c33u, 6u, 0xfffffcdc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcdcu);  /* 00ae3c33 LEA ECX,dword ptr [EBP + -0x324] */
    s3_instruction(c, 0x00ae3c39u, 5u, 0xff9449e5e9ull, 0x0ull);
    c->eip = 0xae3c39u; recomp_jump(c, 0x428623u); return;  /* 00ae3c39 JMP 0x428623 */
}
void fn_00ae3c3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3c3eu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00ae3c3e LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00ae3c44u, 5u, 0xff922696e9ull, 0x0ull);
    c->eip = 0xae3c44u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3c44 JMP 0x4062df */
}
void fn_00ae3c49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3c49u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00ae3c49 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00ae3c4fu, 5u, 0xff92268be9ull, 0x0ull);
    c->eip = 0xae3c4fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3c4f JMP 0x4062df */
}
void fn_00ae3c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3c54u, 6u, 0xfffffc2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc2cu);  /* 00ae3c54 LEA ECX,dword ptr [EBP + -0x3d4] */
    s3_instruction(c, 0x00ae3c5au, 5u, 0xff9449c4e9ull, 0x0ull);
    c->eip = 0xae3c5au; recomp_jump(c, 0x428623u); return;  /* 00ae3c5a JMP 0x428623 */
}
void fn_00ae3c5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3c5fu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae3c5f LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae3c62u, 5u, 0xff922678e9ull, 0x0ull);
    c->eip = 0xae3c62u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3c62 JMP 0x4062df */
}
void fn_00ae3c67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3c67u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00ae3c67 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00ae3c6du, 5u, 0xff92266de9ull, 0x0ull);
    c->eip = 0xae3c6du; recomp_jump(c, 0x4062dfu); return;  /* 00ae3c6d JMP 0x4062df */
}
void fn_00ae3c72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3c72u, 6u, 0xfffffccc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcccu);  /* 00ae3c72 LEA ECX,dword ptr [EBP + -0x334] */
    s3_instruction(c, 0x00ae3c78u, 5u, 0xff9449a6e9ull, 0x0ull);
    c->eip = 0xae3c78u; recomp_jump(c, 0x428623u); return;  /* 00ae3c78 JMP 0x428623 */
}
void fn_00ae3c7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3c7du, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ae3c7d LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ae3c83u, 5u, 0xff922657e9ull, 0x0ull);
    c->eip = 0xae3c83u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3c83 JMP 0x4062df */
}
void fn_00ae3c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3c88u, 6u, 0xfffffdc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc8u);  /* 00ae3c88 LEA ECX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x00ae3c8eu, 5u, 0xff92264ce9ull, 0x0ull);
    c->eip = 0xae3c8eu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3c8e JMP 0x4062df */
}
void fn_00ae3c93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3c93u, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 00ae3c93 LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00ae3c99u, 5u, 0xff922641e9ull, 0x0ull);
    c->eip = 0xae3c99u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3c99 JMP 0x4062df */
}
void fn_00ae3c9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3c9eu, 6u, 0xfffffe308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe30u);  /* 00ae3c9e LEA ECX,dword ptr [EBP + -0x1d0] */
    s3_instruction(c, 0x00ae3ca4u, 5u, 0xff922636e9ull, 0x0ull);
    c->eip = 0xae3ca4u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3ca4 JMP 0x4062df */
}
void fn_00ae3ca9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3ca9u, 6u, 0xfffffdac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdacu);  /* 00ae3ca9 LEA ECX,dword ptr [EBP + -0x254] */
    s3_instruction(c, 0x00ae3cafu, 5u, 0xff92262be9ull, 0x0ull);
    c->eip = 0xae3cafu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3caf JMP 0x4062df */
}
void fn_00ae3cb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3cb4u, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00ae3cb4 LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00ae3cbau, 5u, 0xff922620e9ull, 0x0ull);
    c->eip = 0xae3cbau; recomp_jump(c, 0x4062dfu); return;  /* 00ae3cba JMP 0x4062df */
}
void fn_00ae3cbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3cbfu, 6u, 0xfffffdc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc0u);  /* 00ae3cbf LEA ECX,dword ptr [EBP + -0x240] */
    s3_instruction(c, 0x00ae3cc5u, 5u, 0xff922615e9ull, 0x0ull);
    c->eip = 0xae3cc5u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3cc5 JMP 0x4062df */
}
void fn_00ae3cca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3ccau, 6u, 0xfffffc6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc6cu);  /* 00ae3cca LEA ECX,dword ptr [EBP + -0x394] */
    s3_instruction(c, 0x00ae3cd0u, 5u, 0xff94494ee9ull, 0x0ull);
    c->eip = 0xae3cd0u; recomp_jump(c, 0x428623u); return;  /* 00ae3cd0 JMP 0x428623 */
}
void fn_00ae3cd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3cd5u, 6u, 0xfffffe208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe20u);  /* 00ae3cd5 LEA ECX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x00ae3cdbu, 5u, 0xff9225ffe9ull, 0x0ull);
    c->eip = 0xae3cdbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3cdb JMP 0x4062df */
}
void fn_00ae3ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3ce0u, 6u, 0xfffffda88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda8u);  /* 00ae3ce0 LEA ECX,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x00ae3ce6u, 5u, 0xff9225f4e9ull, 0x0ull);
    c->eip = 0xae3ce6u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3ce6 JMP 0x4062df */
}
void fn_00ae3ceb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3cebu, 6u, 0xfffffcbc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcbcu);  /* 00ae3ceb LEA ECX,dword ptr [EBP + -0x344] */
    s3_instruction(c, 0x00ae3cf1u, 5u, 0xff94492de9ull, 0x0ull);
    c->eip = 0xae3cf1u; recomp_jump(c, 0x428623u); return;  /* 00ae3cf1 JMP 0x428623 */
}
void fn_00ae3cf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3cf6u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ae3cf6 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ae3cfcu, 5u, 0xff9225dee9ull, 0x0ull);
    c->eip = 0xae3cfcu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3cfc JMP 0x4062df */
}
void fn_00ae3d01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3d01u, 6u, 0xfffffc3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc3cu);  /* 00ae3d01 LEA ECX,dword ptr [EBP + -0x3c4] */
    s3_instruction(c, 0x00ae3d07u, 5u, 0xff944917e9ull, 0x0ull);
    c->eip = 0xae3d07u; recomp_jump(c, 0x428623u); return;  /* 00ae3d07 JMP 0x428623 */
}
void fn_00ae3d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3d0cu, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00ae3d0c LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00ae3d12u, 5u, 0xff9225c8e9ull, 0x0ull);
    c->eip = 0xae3d12u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3d12 JMP 0x4062df */
}
void fn_00ae3d17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3d17u, 6u, 0xfffffcac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcacu);  /* 00ae3d17 LEA ECX,dword ptr [EBP + -0x354] */
    s3_instruction(c, 0x00ae3d1du, 5u, 0xff944901e9ull, 0x0ull);
    c->eip = 0xae3d1du; recomp_jump(c, 0x428623u); return;  /* 00ae3d1d JMP 0x428623 */
}
void fn_00ae3d22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3d22u, 6u, 0xfffffdb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb8u);  /* 00ae3d22 LEA ECX,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x00ae3d28u, 5u, 0xff9225b2e9ull, 0x0ull);
    c->eip = 0xae3d28u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3d28 JMP 0x4062df */
}
void fn_00ae3d2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3d2du, 6u, 0xfffffc5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc5cu);  /* 00ae3d2d LEA ECX,dword ptr [EBP + -0x3a4] */
    s3_instruction(c, 0x00ae3d33u, 5u, 0xff9448ebe9ull, 0x0ull);
    c->eip = 0xae3d33u; recomp_jump(c, 0x428623u); return;  /* 00ae3d33 JMP 0x428623 */
}
void fn_00ae3d38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3d38u, 6u, 0xfffffe108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe10u);  /* 00ae3d38 LEA ECX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x00ae3d3eu, 5u, 0xff92259ce9ull, 0x0ull);
    c->eip = 0xae3d3eu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3d3e JMP 0x4062df */
}
void fn_00ae3d43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3d43u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00ae3d43 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00ae3d49u, 5u, 0xff922591e9ull, 0x0ull);
    c->eip = 0xae3d49u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3d49 JMP 0x4062df */
}
void fn_00ae3d4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3d4eu, 6u, 0xfffffc9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc9cu);  /* 00ae3d4e LEA ECX,dword ptr [EBP + -0x364] */
    s3_instruction(c, 0x00ae3d54u, 5u, 0xff9448cae9ull, 0x0ull);
    c->eip = 0xae3d54u; recomp_jump(c, 0x428623u); return;  /* 00ae3d54 JMP 0x428623 */
}
void fn_00ae3d59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3d59u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00ae3d59 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00ae3d5fu, 5u, 0xff92257be9ull, 0x0ull);
    c->eip = 0xae3d5fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3d5f JMP 0x4062df */
}
void fn_00ae3d64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3d64u, 6u, 0xfffffc1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc1cu);  /* 00ae3d64 LEA ECX,dword ptr [EBP + -0x3e4] */
    s3_instruction(c, 0x00ae3d6au, 5u, 0xff9448b4e9ull, 0x0ull);
    c->eip = 0xae3d6au; recomp_jump(c, 0x428623u); return;  /* 00ae3d6a JMP 0x428623 */
}
void fn_00ae3d6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3d6fu, 6u, 0xfffffeb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb4u);  /* 00ae3d6f LEA ECX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00ae3d75u, 5u, 0xff922565e9ull, 0x0ull);
    c->eip = 0xae3d75u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3d75 JMP 0x4062df */
}
void fn_00ae3d7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3d7au, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00ae3d7a LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00ae3d80u, 5u, 0xff92255ae9ull, 0x0ull);
    c->eip = 0xae3d80u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3d80 JMP 0x4062df */
}
void fn_00ae3d85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3d85u, 6u, 0xfffffc8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc8cu);  /* 00ae3d85 LEA ECX,dword ptr [EBP + -0x374] */
    s3_instruction(c, 0x00ae3d8bu, 5u, 0xff944893e9ull, 0x0ull);
    c->eip = 0xae3d8bu; recomp_jump(c, 0x428623u); return;  /* 00ae3d8b JMP 0x428623 */
}
void fn_00ae3d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3d90u, 6u, 0xfffffea48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 00ae3d90 LEA ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00ae3d96u, 5u, 0xff922544e9ull, 0x0ull);
    c->eip = 0xae3d96u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3d96 JMP 0x4062df */
}
void fn_00ae3d9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3d9bu, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00ae3d9b LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00ae3da1u, 5u, 0xff922539e9ull, 0x0ull);
    c->eip = 0xae3da1u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3da1 JMP 0x4062df */
}
void fn_00ae3da6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3da6u, 6u, 0xfffffcfc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcfcu);  /* 00ae3da6 LEA ECX,dword ptr [EBP + -0x304] */
    s3_instruction(c, 0x00ae3dacu, 5u, 0xff944872e9ull, 0x0ull);
    c->eip = 0xae3dacu; recomp_jump(c, 0x428623u); return;  /* 00ae3dac JMP 0x428623 */
}
void fn_00ae3db1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3db1u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ae3db1 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ae3db7u, 5u, 0xff922523e9ull, 0x0ull);
    c->eip = 0xae3db7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3db7 JMP 0x4062df */
}
void fn_00ae3dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3dbcu, 6u, 0xfffffcf48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcf4u);  /* 00ae3dbc LEA ECX,dword ptr [EBP + -0x30c] */
    s3_instruction(c, 0x00ae3dc2u, 5u, 0xff94485ce9ull, 0x0ull);
    c->eip = 0xae3dc2u; recomp_jump(c, 0x428623u); return;  /* 00ae3dc2 JMP 0x428623 */
}
void fn_00ae3dc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3dc7u, 6u, 0xfffffe948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 00ae3dc7 LEA ECX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x00ae3dcdu, 5u, 0xff92250de9ull, 0x0ull);
    c->eip = 0xae3dcdu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3dcd JMP 0x4062df */
}
void fn_00ae3dd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3dd2u, 6u, 0xfffffce48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffce4u);  /* 00ae3dd2 LEA ECX,dword ptr [EBP + -0x31c] */
    s3_instruction(c, 0x00ae3dd8u, 5u, 0xff944846e9ull, 0x0ull);
    c->eip = 0xae3dd8u; recomp_jump(c, 0x428623u); return;  /* 00ae3dd8 JMP 0x428623 */
}
void fn_00ae3ddd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3dddu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ae3ddd LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ae3de3u, 5u, 0xff9224f7e9ull, 0x0ull);
    c->eip = 0xae3de3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3de3 JMP 0x4062df */
}
void fn_00ae3de8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3de8u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00ae3de8 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00ae3deeu, 5u, 0xff9224ece9ull, 0x0ull);
    c->eip = 0xae3deeu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3dee JMP 0x4062df */
}
void fn_00ae3df3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3df3u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00ae3df3 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00ae3df9u, 5u, 0xff9224e1e9ull, 0x0ull);
    c->eip = 0xae3df9u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3df9 JMP 0x4062df */
}
void fn_00ae3dfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3dfeu, 6u, 0xfffffcd48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcd4u);  /* 00ae3dfe LEA ECX,dword ptr [EBP + -0x32c] */
    s3_instruction(c, 0x00ae3e04u, 5u, 0xff94481ae9ull, 0x0ull);
    c->eip = 0xae3e04u; recomp_jump(c, 0x428623u); return;  /* 00ae3e04 JMP 0x428623 */
}
void fn_00ae3e09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3e09u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ae3e09 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ae3e0fu, 5u, 0xff9224cbe9ull, 0x0ull);
    c->eip = 0xae3e0fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3e0f JMP 0x4062df */
}
void fn_00ae3e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3e14u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00ae3e14 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00ae3e1au, 5u, 0xff9224c0e9ull, 0x0ull);
    c->eip = 0xae3e1au; recomp_jump(c, 0x4062dfu); return;  /* 00ae3e1a JMP 0x4062df */
}
void fn_00ae3e1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3e1fu, 6u, 0xfffffcc48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcc4u);  /* 00ae3e1f LEA ECX,dword ptr [EBP + -0x33c] */
    s3_instruction(c, 0x00ae3e25u, 5u, 0xff9447f9e9ull, 0x0ull);
    c->eip = 0xae3e25u; recomp_jump(c, 0x428623u); return;  /* 00ae3e25 JMP 0x428623 */
}
void fn_00ae3e2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3e2au, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ae3e2a LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ae3e30u, 5u, 0xff9224aae9ull, 0x0ull);
    c->eip = 0xae3e30u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3e30 JMP 0x4062df */
}
void fn_00ae3e35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3e35u, 6u, 0xfffffe848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe84u);  /* 00ae3e35 LEA ECX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x00ae3e3bu, 5u, 0xff92249fe9ull, 0x0ull);
    c->eip = 0xae3e3bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3e3b JMP 0x4062df */
}
void fn_00ae3e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3e40u, 6u, 0xfffffcb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcb4u);  /* 00ae3e40 LEA ECX,dword ptr [EBP + -0x34c] */
    s3_instruction(c, 0x00ae3e46u, 5u, 0xff9447d8e9ull, 0x0ull);
    c->eip = 0xae3e46u; recomp_jump(c, 0x428623u); return;  /* 00ae3e46 JMP 0x428623 */
}
void fn_00ae3e4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3e4bu, 6u, 0xfffffae48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffae4u);  /* 00ae3e4b LEA ECX,dword ptr [EBP + -0x51c] */
    s3_instruction(c, 0x00ae3e51u, 5u, 0xff91facde9ull, 0x0ull);
    c->eip = 0xae3e51u; recomp_jump(c, 0x403923u); return;  /* 00ae3e51 JMP 0x403923 */
}
void fn_00ae3e56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3e56u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ae3e56 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae3e59u, 5u, 0xff91f536e9ull, 0x0ull);
    c->eip = 0xae3e59u; recomp_jump(c, 0x403394u); return;  /* 00ae3e59 JMP 0x403394 */
}
void fn_00ae3e5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3e5eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae3e5e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae3e61u, 5u, 0xff922479e9ull, 0x0ull);
    c->eip = 0xae3e61u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3e61 JMP 0x4062df */
}
void fn_00ae3e66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3e66u, 6u, 0xfffffca48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffca4u);  /* 00ae3e66 LEA ECX,dword ptr [EBP + -0x35c] */
    s3_instruction(c, 0x00ae3e6cu, 5u, 0xff9447b2e9ull, 0x0ull);
    c->eip = 0xae3e6cu; recomp_jump(c, 0x428623u); return;  /* 00ae3e6c JMP 0x428623 */
}
void fn_00ae3e71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3e71u, 6u, 0xfffffaa48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffaa4u);  /* 00ae3e71 LEA ECX,dword ptr [EBP + -0x55c] */
    s3_instruction(c, 0x00ae3e77u, 5u, 0xff91faa7e9ull, 0x0ull);
    c->eip = 0xae3e77u; recomp_jump(c, 0x403923u); return;  /* 00ae3e77 JMP 0x403923 */
}
void fn_00ae3e7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3e7cu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ae3e7c MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae3e7fu, 5u, 0xff91f510e9ull, 0x0ull);
    c->eip = 0xae3e7fu; recomp_jump(c, 0x403394u); return;  /* 00ae3e7f JMP 0x403394 */
}
void fn_00ae3e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3e84u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae3e84 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae3e87u, 5u, 0xff922453e9ull, 0x0ull);
    c->eip = 0xae3e87u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3e87 JMP 0x4062df */
}
void fn_00ae3e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3e8cu, 6u, 0xfffffc848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc84u);  /* 00ae3e8c LEA ECX,dword ptr [EBP + -0x37c] */
    s3_instruction(c, 0x00ae3e92u, 5u, 0xff94478ce9ull, 0x0ull);
    c->eip = 0xae3e92u; recomp_jump(c, 0x428623u); return;  /* 00ae3e92 JMP 0x428623 */
}
void fn_00ae3e97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3e97u, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00ae3e97 LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00ae3e9du, 5u, 0xff92243de9ull, 0x0ull);
    c->eip = 0xae3e9du; recomp_jump(c, 0x4062dfu); return;  /* 00ae3e9d JMP 0x4062df */
}
void fn_00ae3ea2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3ea2u, 6u, 0xfffffe748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe74u);  /* 00ae3ea2 LEA ECX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x00ae3ea8u, 5u, 0xff922432e9ull, 0x0ull);
    c->eip = 0xae3ea8u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3ea8 JMP 0x4062df */
}
void fn_00ae3ead(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3eadu, 6u, 0xfffffa848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa84u);  /* 00ae3ead LEA ECX,dword ptr [EBP + -0x57c] */
    s3_instruction(c, 0x00ae3eb3u, 5u, 0xff91fa6be9ull, 0x0ull);
    c->eip = 0xae3eb3u; recomp_jump(c, 0x403923u); return;  /* 00ae3eb3 JMP 0x403923 */
}
void fn_00ae3eb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3eb8u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ae3eb8 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae3ebbu, 5u, 0xff91f4d4e9ull, 0x0ull);
    c->eip = 0xae3ebbu; recomp_jump(c, 0x403394u); return;  /* 00ae3ebb JMP 0x403394 */
}
void fn_00ae3ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3ec0u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00ae3ec0 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00ae3ec6u, 5u, 0xff922414e9ull, 0x0ull);
    c->eip = 0xae3ec6u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3ec6 JMP 0x4062df */
}
void fn_00ae3ecb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3ecbu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae3ecb LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae3eceu, 5u, 0xff92240ce9ull, 0x0ull);
    c->eip = 0xae3eceu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3ece JMP 0x4062df */
}
void fn_00ae3ed3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3ed3u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ae3ed3 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ae3ed9u, 5u, 0xff91e780e9ull, 0x0ull);
    c->eip = 0xae3ed9u; recomp_jump(c, 0x40265eu); return;  /* 00ae3ed9 JMP 0x40265e */
}
void fn_00ae3ede(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3edeu, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00ae3ede LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00ae3ee4u, 5u, 0xff91e775e9ull, 0x0ull);
    c->eip = 0xae3ee4u; recomp_jump(c, 0x40265eu); return;  /* 00ae3ee4 JMP 0x40265e */
}
void fn_00ae3ee9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3ee9u, 6u, 0xfffffd0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd0cu);  /* 00ae3ee9 LEA ECX,dword ptr [EBP + -0x2f4] */
    s3_instruction(c, 0x00ae3eefu, 5u, 0xff91fa2fe9ull, 0x0ull);
    c->eip = 0xae3eefu; recomp_jump(c, 0x403923u); return;  /* 00ae3eef JMP 0x403923 */
}
void fn_00ae3ef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3ef4u, 6u, 0xfffffa648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa64u);  /* 00ae3ef4 LEA ECX,dword ptr [EBP + -0x59c] */
    s3_instruction(c, 0x00ae3efau, 5u, 0xff91fa24e9ull, 0x0ull);
    c->eip = 0xae3efau; recomp_jump(c, 0x403923u); return;  /* 00ae3efa JMP 0x403923 */
}
void fn_00ae3eff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3effu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ae3eff MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae3f02u, 5u, 0xff91f48de9ull, 0x0ull);
    c->eip = 0xae3f02u; recomp_jump(c, 0x403394u); return;  /* 00ae3f02 JMP 0x403394 */
}
void fn_00ae3f07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3f07u, 6u, 0xfffff9248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff924u);  /* 00ae3f07 LEA ECX,dword ptr [EBP + -0x6dc] */
    s3_instruction(c, 0x00ae3f0du, 5u, 0xff91fa11e9ull, 0x0ull);
    c->eip = 0xae3f0du; recomp_jump(c, 0x403923u); return;  /* 00ae3f0d JMP 0x403923 */
}
void fn_00ae3f12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3f12u, 6u, 0xfffffc748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc74u);  /* 00ae3f12 LEA ECX,dword ptr [EBP + -0x38c] */
    s3_instruction(c, 0x00ae3f18u, 5u, 0xff944706e9ull, 0x0ull);
    c->eip = 0xae3f18u; recomp_jump(c, 0x428623u); return;  /* 00ae3f18 JMP 0x428623 */
}
void fn_00ae3f1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3f1du, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ae3f1d LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ae3f23u, 5u, 0xff9223b7e9ull, 0x0ull);
    c->eip = 0xae3f23u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3f23 JMP 0x4062df */
}
void fn_00ae3f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3f28u, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00ae3f28 LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00ae3f2eu, 5u, 0xff9223ace9ull, 0x0ull);
    c->eip = 0xae3f2eu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3f2e JMP 0x4062df */
}
void fn_00ae3f33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3f33u, 6u, 0xfffffe548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe54u);  /* 00ae3f33 LEA ECX,dword ptr [EBP + -0x1ac] */
    s3_instruction(c, 0x00ae3f39u, 5u, 0xff9223a1e9ull, 0x0ull);
    c->eip = 0xae3f39u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3f39 JMP 0x4062df */
}
void fn_00ae3f3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3f3eu, 6u, 0xfffffe4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 00ae3f3e LEA ECX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x00ae3f44u, 5u, 0xff922396e9ull, 0x0ull);
    c->eip = 0xae3f44u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3f44 JMP 0x4062df */
}
void fn_00ae3f49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3f49u, 6u, 0xfffffe448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe44u);  /* 00ae3f49 LEA ECX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x00ae3f4fu, 5u, 0xff92238be9ull, 0x0ull);
    c->eip = 0xae3f4fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3f4f JMP 0x4062df */
}
void fn_00ae3f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3f54u, 6u, 0xfffffe348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe34u);  /* 00ae3f54 LEA ECX,dword ptr [EBP + -0x1cc] */
    s3_instruction(c, 0x00ae3f5au, 5u, 0xff922380e9ull, 0x0ull);
    c->eip = 0xae3f5au; recomp_jump(c, 0x4062dfu); return;  /* 00ae3f5a JMP 0x4062df */
}
void fn_00ae3f5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3f5fu, 6u, 0xfffffe3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 00ae3f5f LEA ECX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x00ae3f65u, 5u, 0xff922375e9ull, 0x0ull);
    c->eip = 0xae3f65u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3f65 JMP 0x4062df */
}
void fn_00ae3f6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3f6au, 6u, 0xfffffe2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 00ae3f6a LEA ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00ae3f70u, 5u, 0xff92236ae9ull, 0x0ull);
    c->eip = 0xae3f70u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3f70 JMP 0x4062df */
}
void fn_00ae3f75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3f75u, 6u, 0xfffffe248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe24u);  /* 00ae3f75 LEA ECX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x00ae3f7bu, 5u, 0xff92235fe9ull, 0x0ull);
    c->eip = 0xae3f7bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3f7b JMP 0x4062df */
}
void fn_00ae3f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3f80u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ae3f80 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae3f83u, 5u, 0xff91f40ce9ull, 0x0ull);
    c->eip = 0xae3f83u; recomp_jump(c, 0x403394u); return;  /* 00ae3f83 JMP 0x403394 */
}
void fn_00ae3f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3f88u, 6u, 0xfffff9048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff904u);  /* 00ae3f88 LEA ECX,dword ptr [EBP + -0x6fc] */
    s3_instruction(c, 0x00ae3f8eu, 5u, 0xff91f990e9ull, 0x0ull);
    c->eip = 0xae3f8eu; recomp_jump(c, 0x403923u); return;  /* 00ae3f8e JMP 0x403923 */
}
void fn_00ae3f93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3f93u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ae3f93 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ae3f99u, 5u, 0xff91e690e9ull, 0x0ull);
    c->eip = 0xae3f99u; recomp_jump(c, 0x40262eu); return;  /* 00ae3f99 JMP 0x40262e */
}
void fn_00ae3f9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3f9eu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ae3f9e MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae3fa1u, 5u, 0xff91f3eee9ull, 0x0ull);
    c->eip = 0xae3fa1u; recomp_jump(c, 0x403394u); return;  /* 00ae3fa1 JMP 0x403394 */
}
void fn_00ae3fa6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3fa6u, 6u, 0xfffff8e48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8e4u);  /* 00ae3fa6 LEA ECX,dword ptr [EBP + -0x71c] */
    s3_instruction(c, 0x00ae3facu, 5u, 0xff91f972e9ull, 0x0ull);
    c->eip = 0xae3facu; recomp_jump(c, 0x403923u); return;  /* 00ae3fac JMP 0x403923 */
}
void fn_00ae3fb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3fb1u, 6u, 0xfffffe148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe14u);  /* 00ae3fb1 LEA ECX,dword ptr [EBP + -0x1ec] */
    s3_instruction(c, 0x00ae3fb7u, 5u, 0xff922323e9ull, 0x0ull);
    c->eip = 0xae3fb7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3fb7 JMP 0x4062df */
}
void fn_00ae3fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3fbcu, 6u, 0xfffffd248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd24u);  /* 00ae3fbc LEA ECX,dword ptr [EBP + -0x2dc] */
    s3_instruction(c, 0x00ae3fc2u, 5u, 0xff94465ce9ull, 0x0ull);
    c->eip = 0xae3fc2u; recomp_jump(c, 0x428623u); return;  /* 00ae3fc2 JMP 0x428623 */
}
void fn_00ae3fc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3fc7u, 6u, 0xfffffdfc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdfcu);  /* 00ae3fc7 LEA ECX,dword ptr [EBP + -0x204] */
    s3_instruction(c, 0x00ae3fcdu, 5u, 0xff91f3c2e9ull, 0x0ull);
    c->eip = 0xae3fcdu; recomp_jump(c, 0x403394u); return;  /* 00ae3fcd JMP 0x403394 */
}
void fn_00ae3fd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3fd2u, 6u, 0xfffffe048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe04u);  /* 00ae3fd2 LEA ECX,dword ptr [EBP + -0x1fc] */
    s3_instruction(c, 0x00ae3fd8u, 5u, 0xff922302e9ull, 0x0ull);
    c->eip = 0xae3fd8u; recomp_jump(c, 0x4062dfu); return;  /* 00ae3fd8 JMP 0x4062df */
}
void fn_00ae3fdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3fddu, 6u, 0xfffffdec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdecu);  /* 00ae3fdd LEA ECX,dword ptr [EBP + -0x214] */
    s3_instruction(c, 0x00ae3fe3u, 5u, 0xff91f3ace9ull, 0x0ull);
    c->eip = 0xae3fe3u; recomp_jump(c, 0x403394u); return;  /* 00ae3fe3 JMP 0x403394 */
}
void fn_00ae3fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3fe8u, 6u, 0xfffffdf48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf4u);  /* 00ae3fe8 LEA ECX,dword ptr [EBP + -0x20c] */
    s3_instruction(c, 0x00ae3feeu, 5u, 0xff9222ece9ull, 0x0ull);
    c->eip = 0xae3feeu; recomp_jump(c, 0x4062dfu); return;  /* 00ae3fee JMP 0x4062df */
}
void fn_00ae3ff3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3ff3u, 6u, 0xfffffddc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 00ae3ff3 LEA ECX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x00ae3ff9u, 5u, 0xff91f396e9ull, 0x0ull);
    c->eip = 0xae3ff9u; recomp_jump(c, 0x403394u); return;  /* 00ae3ff9 JMP 0x403394 */
}
void fn_00ae3ffe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae3ffeu, 6u, 0xfffffde48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde4u);  /* 00ae3ffe LEA ECX,dword ptr [EBP + -0x21c] */
    s3_instruction(c, 0x00ae4004u, 5u, 0xff9222d6e9ull, 0x0ull);
    c->eip = 0xae4004u; recomp_jump(c, 0x4062dfu); return;  /* 00ae4004 JMP 0x4062df */
}
void fn_00ae4009(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4009u, 6u, 0xfffffdd48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd4u);  /* 00ae4009 LEA ECX,dword ptr [EBP + -0x22c] */
    s3_instruction(c, 0x00ae400fu, 5u, 0xff9222cbe9ull, 0x0ull);
    c->eip = 0xae400fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae400f JMP 0x4062df */
}
void fn_00ae4014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4014u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00ae4014 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00ae401au, 5u, 0xff9222c0e9ull, 0x0ull);
    c->eip = 0xae401au; recomp_jump(c, 0x4062dfu); return;  /* 00ae401a JMP 0x4062df */
}
void fn_00ae401f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae401fu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae401f LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae4022u, 5u, 0xff9222b8e9ull, 0x0ull);
    c->eip = 0xae4022u; recomp_jump(c, 0x4062dfu); return;  /* 00ae4022 JMP 0x4062df */
}
void fn_00ae4027(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4027u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ae4027 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae402au, 5u, 0xff91f365e9ull, 0x0ull);
    c->eip = 0xae402au; recomp_jump(c, 0x403394u); return;  /* 00ae402a JMP 0x403394 */
}
void fn_00ae402f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae402fu, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ae402f LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ae4035u, 5u, 0xff9222a5e9ull, 0x0ull);
    c->eip = 0xae4035u; recomp_jump(c, 0x4062dfu); return;  /* 00ae4035 JMP 0x4062df */
}
void fn_00ae403a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae403au, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae403a LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae403du, 5u, 0xff92229de9ull, 0x0ull);
    c->eip = 0xae403du; recomp_jump(c, 0x4062dfu); return;  /* 00ae403d JMP 0x4062df */
}
void fn_00ae4042(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4042u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00ae4042 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00ae4048u, 5u, 0xff91f8d6e9ull, 0x0ull);
    c->eip = 0xae4048u; recomp_jump(c, 0x403923u); return;  /* 00ae4048 JMP 0x403923 */
}
void fn_00ae404d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae404du, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ae404d MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae4050u, 5u, 0xff91f33fe9ull, 0x0ull);
    c->eip = 0xae4050u; recomp_jump(c, 0x403394u); return;  /* 00ae4050 JMP 0x403394 */
}
void fn_00ae4055(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4055u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae4055 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae4058u, 5u, 0xff91e601e9ull, 0x0ull);
    c->eip = 0xae4058u; recomp_jump(c, 0x40265eu); return;  /* 00ae4058 JMP 0x40265e */
}
void fn_00ae405d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae405du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae405d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae4060u, 5u, 0xff91e5f9e9ull, 0x0ull);
    c->eip = 0xae4060u; recomp_jump(c, 0x40265eu); return;  /* 00ae4060 JMP 0x40265e */
}
void fn_00ae4065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4065u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ae4065 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae4068u, 5u, 0xff922272e9ull, 0x0ull);
    c->eip = 0xae4068u; recomp_jump(c, 0x4062dfu); return;  /* 00ae4068 JMP 0x4062df */
}
void fn_00ae406d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae406du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae406d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4070u, 5u, 0xff92226ae9ull, 0x0ull);
    c->eip = 0xae4070u; recomp_jump(c, 0x4062dfu); return;  /* 00ae4070 JMP 0x4062df */
}
void fn_00ae4075(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4075u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00ae4075 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00ae407bu, 5u, 0xff91f8a3e9ull, 0x0ull);
    c->eip = 0xae407bu; recomp_jump(c, 0x403923u); return;  /* 00ae407b JMP 0x403923 */
}
void fn_00ae4080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4080u, 3u, 0x904d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff90u));  /* 00ae4080 MOV ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae4083u, 5u, 0xff91f30ce9ull, 0x0ull);
    c->eip = 0xae4083u; recomp_jump(c, 0x403394u); return;  /* 00ae4083 JMP 0x403394 */
}
void fn_00ae4088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4088u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae4088 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae408bu, 5u, 0xff91e5cee9ull, 0x0ull);
    c->eip = 0xae408bu; recomp_jump(c, 0x40265eu); return;  /* 00ae408b JMP 0x40265e */
}
void fn_00ae4090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4090u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ae4090 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ae4096u, 5u, 0xff91e5c3e9ull, 0x0ull);
    c->eip = 0xae4096u; recomp_jump(c, 0x40265eu); return;  /* 00ae4096 JMP 0x40265e */
}
void fn_00ae409b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae409bu, 3u, 0x904d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff90u));  /* 00ae409b MOV ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae409eu, 5u, 0xff92223ce9ull, 0x0ull);
    c->eip = 0xae409eu; recomp_jump(c, 0x4062dfu); return;  /* 00ae409e JMP 0x4062df */
}
void fn_00ae40b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae40b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae40b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae40b3u, 5u, 0xff94456be9ull, 0x0ull);
    c->eip = 0xae40b3u; recomp_jump(c, 0x428623u); return;  /* 00ae40b3 JMP 0x428623 */
}
void fn_00ae40b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae40b8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae40b8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae40bbu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae40bb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae40beu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae40be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae40c0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae40ce; }  /* 00ae40c0 JE 0xae40ce */
    s3_instruction(c, 0x00ae40c6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae40c6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae40c9u, 5u, 0xff922211e9ull, 0x0ull);
    c->eip = 0xae40c9u; recomp_jump(c, 0x4062dfu); return;  /* 00ae40c9 JMP 0x4062df */
L_00ae40ce: ;
    s3_instruction(c, 0x00ae40ceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae40ce RET */
}
void fn_00ae40dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae40dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae40dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae40dfu, 5u, 0xff9221fbe9ull, 0x0ull);
    c->eip = 0xae40dfu; recomp_jump(c, 0x4062dfu); return;  /* 00ae40df JMP 0x4062df */
}
void fn_00ae40e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae40e4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae40e4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae40e7u, 5u, 0xff9221f3e9ull, 0x0ull);
    c->eip = 0xae40e7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae40e7 JMP 0x4062df */
}
void fn_00ae40ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae40ecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae40ec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae40efu, 5u, 0xff9221ebe9ull, 0x0ull);
    c->eip = 0xae40efu; recomp_jump(c, 0x4062dfu); return;  /* 00ae40ef JMP 0x4062df */
}
void fn_00ae4100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4100u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae4100 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae4103u, 5u, 0xff9221d7e9ull, 0x0ull);
    c->eip = 0xae4103u; recomp_jump(c, 0x4062dfu); return;  /* 00ae4103 JMP 0x4062df */
}
void fn_00ae4114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4114u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae4114 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4117u, 5u, 0xff9221c3e9ull, 0x0ull);
    c->eip = 0xae4117u; recomp_jump(c, 0x4062dfu); return;  /* 00ae4117 JMP 0x4062df */
}
void fn_00ae411c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae411cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae411c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae411fu, 5u, 0xff9221bbe9ull, 0x0ull);
    c->eip = 0xae411fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae411f JMP 0x4062df */
}
void fn_00ae4124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4124u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae4124 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4127u, 5u, 0xff9221b3e9ull, 0x0ull);
    c->eip = 0xae4127u; recomp_jump(c, 0x4062dfu); return;  /* 00ae4127 JMP 0x4062df */
}
void fn_00ae4138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4138u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae4138 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae413bu, 5u, 0xff92219fe9ull, 0x0ull);
    c->eip = 0xae413bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae413b JMP 0x4062df */
}
void fn_00ae4140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4140u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae4140 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae4143u, 5u, 0xff922197e9ull, 0x0ull);
    c->eip = 0xae4143u; recomp_jump(c, 0x4062dfu); return;  /* 00ae4143 JMP 0x4062df */
}
void fn_00ae4154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4154u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae4154 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae4157u, 5u, 0xff922183e9ull, 0x0ull);
    c->eip = 0xae4157u; recomp_jump(c, 0x4062dfu); return;  /* 00ae4157 JMP 0x4062df */
}
void fn_00ae415c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae415cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae415c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae415fu, 5u, 0xff92217be9ull, 0x0ull);
    c->eip = 0xae415fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae415f JMP 0x4062df */
}
void fn_00ae4164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4164u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae4164 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae4167u, 5u, 0xff91f7b7e9ull, 0x0ull);
    c->eip = 0xae4167u; recomp_jump(c, 0x403923u); return;  /* 00ae4167 JMP 0x403923 */
}
void fn_00ae416c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae416cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae416c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae416fu, 5u, 0xff91f220e9ull, 0x0ull);
    c->eip = 0xae416fu; recomp_jump(c, 0x403394u); return;  /* 00ae416f JMP 0x403394 */
}
void fn_00ae4174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4174u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae4174 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae4177u, 5u, 0xff91f7a7e9ull, 0x0ull);
    c->eip = 0xae4177u; recomp_jump(c, 0x403923u); return;  /* 00ae4177 JMP 0x403923 */
}
void fn_00ae417c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae417cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae417c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae417fu, 5u, 0xff91f210e9ull, 0x0ull);
    c->eip = 0xae417fu; recomp_jump(c, 0x403394u); return;  /* 00ae417f JMP 0x403394 */
}
void fn_00ae4190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4190u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae4190 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae4193u, 5u, 0xff922147e9ull, 0x0ull);
    c->eip = 0xae4193u; recomp_jump(c, 0x4062dfu); return;  /* 00ae4193 JMP 0x4062df */
}
void fn_00ae41a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae41a4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae41a4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae41a7u, 5u, 0xff9303bde9ull, 0x0ull);
    c->eip = 0xae41a7u; recomp_jump(c, 0x414569u); return;  /* 00ae41a7 JMP 0x414569 */
}
void fn_00ae41ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae41acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae41ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae41afu, 5u, 0xff9303b5e9ull, 0x0ull);
    c->eip = 0xae41afu; recomp_jump(c, 0x414569u); return;  /* 00ae41af JMP 0x414569 */
}
void fn_00ae41b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae41b4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae41b4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae41b7u, 5u, 0xff91e4a2e9ull, 0x0ull);
    c->eip = 0xae41b7u; recomp_jump(c, 0x40265eu); return;  /* 00ae41b7 JMP 0x40265e */
}
void fn_00ae41bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae41bcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae41bc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae41bfu, 5u, 0xff91f75fe9ull, 0x0ull);
    c->eip = 0xae41bfu; recomp_jump(c, 0x403923u); return;  /* 00ae41bf JMP 0x403923 */
}
void fn_00ae41c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae41c4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae41c4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae41c7u, 5u, 0xff91f757e9ull, 0x0ull);
    c->eip = 0xae41c7u; recomp_jump(c, 0x403923u); return;  /* 00ae41c7 JMP 0x403923 */
}
void fn_00ae41cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae41ccu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae41cc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae41cfu, 5u, 0xff91f74fe9ull, 0x0ull);
    c->eip = 0xae41cfu; recomp_jump(c, 0x403923u); return;  /* 00ae41cf JMP 0x403923 */
}
void fn_00ae41d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae41d4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae41d4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae41d7u, 5u, 0xff91f747e9ull, 0x0ull);
    c->eip = 0xae41d7u; recomp_jump(c, 0x403923u); return;  /* 00ae41d7 JMP 0x403923 */
}
void fn_00ae41dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae41dcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae41dc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae41dfu, 5u, 0xff91f73fe9ull, 0x0ull);
    c->eip = 0xae41dfu; recomp_jump(c, 0x403923u); return;  /* 00ae41df JMP 0x403923 */
}
void fn_00ae41e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae41e4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae41e4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae41e7u, 5u, 0xff91f1a8e9ull, 0x0ull);
    c->eip = 0xae41e7u; recomp_jump(c, 0x403394u); return;  /* 00ae41e7 JMP 0x403394 */
}
void fn_00ae41ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae41ecu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae41ec LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae41efu, 5u, 0xff91f72fe9ull, 0x0ull);
    c->eip = 0xae41efu; recomp_jump(c, 0x403923u); return;  /* 00ae41ef JMP 0x403923 */
}
void fn_00ae41f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae41f4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae41f4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae41f7u, 5u, 0xff91f727e9ull, 0x0ull);
    c->eip = 0xae41f7u; recomp_jump(c, 0x403923u); return;  /* 00ae41f7 JMP 0x403923 */
}
void fn_00ae4208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4208u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae4208 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae420bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae420b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae420eu, 5u, 0xffa09838e9ull, 0x0ull);
    c->eip = 0xae420eu; recomp_jump(c, 0x4eda4bu); return;  /* 00ae420e JMP 0x4eda4b */
}
void fn_00ae4213(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4213u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae4213 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae4216u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00ae4216 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00ae421cu, 5u, 0xff98f5d8e9ull, 0x0ull);
    c->eip = 0xae421cu; recomp_jump(c, 0x4737f9u); return;  /* 00ae421c JMP 0x4737f9 */
}
void fn_00ae4221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4221u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae4221 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae4224u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00ae4224 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00ae422au, 5u, 0xff930397e9ull, 0x0ull);
    c->eip = 0xae422au; recomp_jump(c, 0x4145c6u); return;  /* 00ae422a JMP 0x4145c6 */
}
void fn_00ae422f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae422fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae422f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae4232u, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00ae4232 ADD ECX,0xc8 */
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
    s3_instruction(c, 0x00ae4238u, 5u, 0xff9220a2e9ull, 0x0ull);
    c->eip = 0xae4238u; recomp_jump(c, 0x4062dfu); return;  /* 00ae4238 JMP 0x4062df */
}
void fn_00ae423d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae423du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae423d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae4240u, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00ae4240 ADD ECX,0xe8 */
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
    s3_instruction(c, 0x00ae4246u, 5u, 0xff922094e9ull, 0x0ull);
    c->eip = 0xae4246u; recomp_jump(c, 0x4062dfu); return;  /* 00ae4246 JMP 0x4062df */
}
void fn_00ae424b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae424bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae424b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae424eu, 6u, 0xfcc181ull, 0x0ull);
    {   /* 00ae424e ADD ECX,0xfc */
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
    s3_instruction(c, 0x00ae4254u, 5u, 0xffec903de9ull, 0x0ull);
    c->eip = 0xae4254u; recomp_jump(c, 0x9ad296u); return;  /* 00ae4254 JMP 0x9ad296 */
}
void fn_00ae4259(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4259u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae4259 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae425cu, 6u, 0x100c181ull, 0x0ull);
    {   /* 00ae425c ADD ECX,0x100 */
        uint32_t a_ = c->r[1], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae4262u, 5u, 0xff972fade9ull, 0x0ull);
    c->eip = 0xae4262u; recomp_jump(c, 0x457214u); return;  /* 00ae4262 JMP 0x457214 */
}
void fn_00ae4267(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4267u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae4267 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae426au, 6u, 0x110c181ull, 0x0ull);
    {   /* 00ae426a ADD ECX,0x110 */
        uint32_t a_ = c->r[1], b_ = 0x110u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae4270u, 5u, 0xff9302f4e9ull, 0x0ull);
    c->eip = 0xae4270u; recomp_jump(c, 0x414569u); return;  /* 00ae4270 JMP 0x414569 */
}
void fn_00ae4275(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4275u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae4275 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae4278u, 6u, 0x114c181ull, 0x0ull);
    {   /* 00ae4278 ADD ECX,0x114 */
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
    s3_instruction(c, 0x00ae427eu, 5u, 0xff9302e6e9ull, 0x0ull);
    c->eip = 0xae427eu; recomp_jump(c, 0x414569u); return;  /* 00ae427e JMP 0x414569 */
}
void fn_00ae4283(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4283u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae4283 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae4286u, 6u, 0x118c181ull, 0x0ull);
    {   /* 00ae4286 ADD ECX,0x118 */
        uint32_t a_ = c->r[1], b_ = 0x118u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae428cu, 5u, 0xff930335e9ull, 0x0ull);
    c->eip = 0xae428cu; recomp_jump(c, 0x4145c6u); return;  /* 00ae428c JMP 0x4145c6 */
}
void fn_00ae4291(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4291u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae4291 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae4294u, 6u, 0x11cc181ull, 0x0ull);
    {   /* 00ae4294 ADD ECX,0x11c */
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
    s3_instruction(c, 0x00ae429au, 5u, 0xff930327e9ull, 0x0ull);
    c->eip = 0xae429au; recomp_jump(c, 0x4145c6u); return;  /* 00ae429a JMP 0x4145c6 */
}
void fn_00ae429f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae429fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae429f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae42a2u, 6u, 0x120c181ull, 0x0ull);
    {   /* 00ae42a2 ADD ECX,0x120 */
        uint32_t a_ = c->r[1], b_ = 0x120u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae42a8u, 5u, 0xff930319e9ull, 0x0ull);
    c->eip = 0xae42a8u; recomp_jump(c, 0x4145c6u); return;  /* 00ae42a8 JMP 0x4145c6 */
}
void fn_00ae42ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae42adu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae42ad MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae42b0u, 6u, 0x124c181ull, 0x0ull);
    {   /* 00ae42b0 ADD ECX,0x124 */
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
    s3_instruction(c, 0x00ae42b6u, 5u, 0xffec8f84e9ull, 0x0ull);
    c->eip = 0xae42b6u; recomp_jump(c, 0x9ad23fu); return;  /* 00ae42b6 JMP 0x9ad23f */
}
void fn_00ae42bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae42bbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae42bb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae42beu, 6u, 0x12cc181ull, 0x0ull);
    {   /* 00ae42be ADD ECX,0x12c */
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
    s3_instruction(c, 0x00ae42c4u, 5u, 0xff944313e9ull, 0x0ull);
    c->eip = 0xae42c4u; recomp_jump(c, 0x4285dcu); return;  /* 00ae42c4 JMP 0x4285dc */
}
void fn_00ae42c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae42c9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae42c9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae42ccu, 6u, 0x134c181ull, 0x0ull);
    {   /* 00ae42cc ADD ECX,0x134 */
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
    s3_instruction(c, 0x00ae42d2u, 5u, 0xff94434ce9ull, 0x0ull);
    c->eip = 0xae42d2u; recomp_jump(c, 0x428623u); return;  /* 00ae42d2 JMP 0x428623 */
}
void fn_00ae42d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae42d7u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae42d7 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae42dau, 6u, 0x13cc181ull, 0x0ull);
    {   /* 00ae42da ADD ECX,0x13c */
        uint32_t a_ = c->r[1], b_ = 0x13cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae42e0u, 5u, 0xffec8fb6e9ull, 0x0ull);
    c->eip = 0xae42e0u; recomp_jump(c, 0x9ad29bu); return;  /* 00ae42e0 JMP 0x9ad29b */
}
void fn_00ae42e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae42e5u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae42e5 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae42e8u, 6u, 0x144c181ull, 0x0ull);
    {   /* 00ae42e8 ADD ECX,0x144 */
        uint32_t a_ = c->r[1], b_ = 0x144u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae42eeu, 5u, 0xff9302d3e9ull, 0x0ull);
    c->eip = 0xae42eeu; recomp_jump(c, 0x4145c6u); return;  /* 00ae42ee JMP 0x4145c6 */
}
void fn_00ae42f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae42f3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae42f3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae42f6u, 6u, 0x148c181ull, 0x0ull);
    {   /* 00ae42f6 ADD ECX,0x148 */
        uint32_t a_ = c->r[1], b_ = 0x148u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae42fcu, 5u, 0xff9302c5e9ull, 0x0ull);
    c->eip = 0xae42fcu; recomp_jump(c, 0x4145c6u); return;  /* 00ae42fc JMP 0x4145c6 */
}
void fn_00ae4301(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4301u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae4301 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae4304u, 6u, 0x14cc181ull, 0x0ull);
    {   /* 00ae4304 ADD ECX,0x14c */
        uint32_t a_ = c->r[1], b_ = 0x14cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae430au, 5u, 0xffe02894e9ull, 0x0ull);
    c->eip = 0xae430au; recomp_jump(c, 0x8e6ba3u); return;  /* 00ae430a JMP 0x8e6ba3 */
}
void fn_00ae430f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae430fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae430f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae4312u, 6u, 0x660c181ull, 0x0ull);
    {   /* 00ae4312 ADD ECX,0x660 */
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
    s3_instruction(c, 0x00ae4318u, 5u, 0xff9441dde9ull, 0x0ull);
    c->eip = 0xae4318u; recomp_jump(c, 0x4284fau); return;  /* 00ae4318 JMP 0x4284fa */
}
void fn_00ae431d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae431du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae431d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae4320u, 6u, 0x668c181ull, 0x0ull);
    {   /* 00ae4320 ADD ECX,0x668 */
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
    s3_instruction(c, 0x00ae4326u, 5u, 0xff98f626e9ull, 0x0ull);
    c->eip = 0xae4326u; recomp_jump(c, 0x473951u); return;  /* 00ae4326 JMP 0x473951 */
}
void fn_00ae432b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae432bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae432b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae432eu, 6u, 0x670c181ull, 0x0ull);
    {   /* 00ae432e ADD ECX,0x670 */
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
    s3_instruction(c, 0x00ae4334u, 5u, 0xffc11a60e9ull, 0x0ull);
    c->eip = 0xae4334u; recomp_jump(c, 0x6f5d99u); return;  /* 00ae4334 JMP 0x6f5d99 */
}
void fn_00ae4339(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4339u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae4339 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae433cu, 6u, 0x678c181ull, 0x0ull);
    {   /* 00ae433c ADD ECX,0x678 */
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
    s3_instruction(c, 0x00ae4342u, 5u, 0xff94424be9ull, 0x0ull);
    c->eip = 0xae4342u; recomp_jump(c, 0x428592u); return;  /* 00ae4342 JMP 0x428592 */
}
void fn_00ae4347(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4347u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae4347 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae434au, 6u, 0x680c181ull, 0x0ull);
    {   /* 00ae434a ADD ECX,0x680 */
        uint32_t a_ = c->r[1], b_ = 0x680u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae4350u, 5u, 0xff98f65be9ull, 0x0ull);
    c->eip = 0xae4350u; recomp_jump(c, 0x4739b0u); return;  /* 00ae4350 JMP 0x4739b0 */
}
void fn_00ae4355(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4355u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ae4355 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae435au, 2u, 0x76aull, 0x0ull);
    {   /* 00ae435a PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae435cu, 2u, 0x86aull, 0x0ull);
    {   /* 00ae435c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae435eu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae435e MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae4361u, 5u, 0x68805ull, 0x0ull);
    {   /* 00ae4361 ADD EAX,0x688 */
        uint32_t a_ = c->r[0], b_ = 0x688u;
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
    s3_instruction(c, 0x00ae4366u, 1u, 0x50ull, 0x0ull);
    {   /* 00ae4366 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4367u, 5u, 0xfff7cd2ce8ull, 0x0ull);
    {   /* 00ae4367 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae436cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae436cu);
    s3_instruction(c, 0x00ae436cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae436c RET */
}
void fn_00ae436d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae436du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae436d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae4370u, 6u, 0x6c0c181ull, 0x0ull);
    {   /* 00ae4370 ADD ECX,0x6c0 */
        uint32_t a_ = c->r[1], b_ = 0x6c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae4376u, 5u, 0xffc73306e9ull, 0x0ull);
    c->eip = 0xae4376u; recomp_jump(c, 0x757681u); return;  /* 00ae4376 JMP 0x757681 */
}
void fn_00ae437b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae437bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae437b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae437eu, 6u, 0x6c4c181ull, 0x0ull);
    {   /* 00ae437e ADD ECX,0x6c4 */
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
    s3_instruction(c, 0x00ae4384u, 5u, 0xffabba7ae9ull, 0x0ull);
    c->eip = 0xae4384u; recomp_jump(c, 0x59fe03u); return;  /* 00ae4384 JMP 0x59fe03 */
}
void fn_00ae4389(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4389u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae4389 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae438cu, 6u, 0x6c8c181ull, 0x0ull);
    {   /* 00ae438c ADD ECX,0x6c8 */
        uint32_t a_ = c->r[1], b_ = 0x6c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae4392u, 5u, 0xff97f0ede9ull, 0x0ull);
    c->eip = 0xae4392u; recomp_jump(c, 0x463484u); return;  /* 00ae4392 JMP 0x463484 */
}
void fn_00ae4397(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4397u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae4397 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae439au, 6u, 0x6ccc181ull, 0x0ull);
    {   /* 00ae439a ADD ECX,0x6cc */
        uint32_t a_ = c->r[1], b_ = 0x6ccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae43a0u, 5u, 0xff9440f3e9ull, 0x0ull);
    c->eip = 0xae43a0u; recomp_jump(c, 0x428498u); return;  /* 00ae43a0 JMP 0x428498 */
}
void fn_00ae43a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae43a5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae43a5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae43a8u, 5u, 0xff91e2b1e9ull, 0x0ull);
    c->eip = 0xae43a8u; recomp_jump(c, 0x40265eu); return;  /* 00ae43a8 JMP 0x40265e */
}
void fn_00ae43ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae43adu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae43ad LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae43b0u, 5u, 0xff91f56ee9ull, 0x0ull);
    c->eip = 0xae43b0u; recomp_jump(c, 0x403923u); return;  /* 00ae43b0 JMP 0x403923 */
}
void fn_00ae43b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae43b5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae43b5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae43b8u, 5u, 0xff91efd7e9ull, 0x0ull);
    c->eip = 0xae43b8u; recomp_jump(c, 0x403394u); return;  /* 00ae43b8 JMP 0x403394 */
}
void fn_00ae43bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae43bdu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae43bd LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae43c0u, 5u, 0xff91efcfe9ull, 0x0ull);
    c->eip = 0xae43c0u; recomp_jump(c, 0x403394u); return;  /* 00ae43c0 JMP 0x403394 */
}
void fn_00ae43c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae43c5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae43c5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae43c8u, 5u, 0xff91f556e9ull, 0x0ull);
    c->eip = 0xae43c8u; recomp_jump(c, 0x403923u); return;  /* 00ae43c8 JMP 0x403923 */
}
void fn_00ae43cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae43cdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae43cd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae43d0u, 5u, 0xff91efbfe9ull, 0x0ull);
    c->eip = 0xae43d0u; recomp_jump(c, 0x403394u); return;  /* 00ae43d0 JMP 0x403394 */
}
void fn_00ae43d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae43d5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae43d5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae43d8u, 5u, 0xff91f546e9ull, 0x0ull);
    c->eip = 0xae43d8u; recomp_jump(c, 0x403923u); return;  /* 00ae43d8 JMP 0x403923 */
}
void fn_00ae43dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae43ddu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae43dd MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae43e0u, 5u, 0xff91efafe9ull, 0x0ull);
    c->eip = 0xae43e0u; recomp_jump(c, 0x403394u); return;  /* 00ae43e0 JMP 0x403394 */
}
void fn_00ae43e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae43e5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae43e5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae43e8u, 5u, 0xff91efa7e9ull, 0x0ull);
    c->eip = 0xae43e8u; recomp_jump(c, 0x403394u); return;  /* 00ae43e8 JMP 0x403394 */
}
void fn_00ae43ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae43edu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae43ed LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae43f0u, 5u, 0xff91f52ee9ull, 0x0ull);
    c->eip = 0xae43f0u; recomp_jump(c, 0x403923u); return;  /* 00ae43f0 JMP 0x403923 */
}
void fn_00ae43f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae43f5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae43f5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae43f8u, 5u, 0xff91ef97e9ull, 0x0ull);
    c->eip = 0xae43f8u; recomp_jump(c, 0x403394u); return;  /* 00ae43f8 JMP 0x403394 */
}
void fn_00ae43fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae43fdu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae43fd LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae4400u, 5u, 0xff91f51ee9ull, 0x0ull);
    c->eip = 0xae4400u; recomp_jump(c, 0x403923u); return;  /* 00ae4400 JMP 0x403923 */
}
void fn_00ae4405(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4405u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae4405 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4408u, 5u, 0xff91ef87e9ull, 0x0ull);
    c->eip = 0xae4408u; recomp_jump(c, 0x403394u); return;  /* 00ae4408 JMP 0x403394 */
}
void fn_00ae440d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae440du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae440d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4410u, 5u, 0xff91ef7fe9ull, 0x0ull);
    c->eip = 0xae4410u; recomp_jump(c, 0x403394u); return;  /* 00ae4410 JMP 0x403394 */
}
void fn_00ae4415(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4415u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae4415 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae4418u, 5u, 0xff91f506e9ull, 0x0ull);
    c->eip = 0xae4418u; recomp_jump(c, 0x403923u); return;  /* 00ae4418 JMP 0x403923 */
}
void fn_00ae441d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae441du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae441d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4420u, 5u, 0xff91ef6fe9ull, 0x0ull);
    c->eip = 0xae4420u; recomp_jump(c, 0x403394u); return;  /* 00ae4420 JMP 0x403394 */
}
void fn_00ae4425(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4425u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae4425 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae4428u, 5u, 0xff91f4f6e9ull, 0x0ull);
    c->eip = 0xae4428u; recomp_jump(c, 0x403923u); return;  /* 00ae4428 JMP 0x403923 */
}
void fn_00ae442d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae442du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae442d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4430u, 5u, 0xff91ef5fe9ull, 0x0ull);
    c->eip = 0xae4430u; recomp_jump(c, 0x403394u); return;  /* 00ae4430 JMP 0x403394 */
}
void fn_00ae4435(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4435u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae4435 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4438u, 5u, 0xff91ef57e9ull, 0x0ull);
    c->eip = 0xae4438u; recomp_jump(c, 0x403394u); return;  /* 00ae4438 JMP 0x403394 */
}
void fn_00ae443d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae443du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae443d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae4440u, 5u, 0xff91f4dee9ull, 0x0ull);
    c->eip = 0xae4440u; recomp_jump(c, 0x403923u); return;  /* 00ae4440 JMP 0x403923 */
}
void fn_00ae4445(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4445u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae4445 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4448u, 5u, 0xff91ef47e9ull, 0x0ull);
    c->eip = 0xae4448u; recomp_jump(c, 0x403394u); return;  /* 00ae4448 JMP 0x403394 */
}
void fn_00ae444d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae444du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae444d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae4450u, 5u, 0xff91f4cee9ull, 0x0ull);
    c->eip = 0xae4450u; recomp_jump(c, 0x403923u); return;  /* 00ae4450 JMP 0x403923 */
}
void fn_00ae4455(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4455u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae4455 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4458u, 5u, 0xff91ef37e9ull, 0x0ull);
    c->eip = 0xae4458u; recomp_jump(c, 0x403394u); return;  /* 00ae4458 JMP 0x403394 */
}
void fn_00ae445d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae445du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae445d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4460u, 5u, 0xff91ef2fe9ull, 0x0ull);
    c->eip = 0xae4460u; recomp_jump(c, 0x403394u); return;  /* 00ae4460 JMP 0x403394 */
}
void fn_00ae4465(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4465u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae4465 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae4468u, 5u, 0xff91f4b6e9ull, 0x0ull);
    c->eip = 0xae4468u; recomp_jump(c, 0x403923u); return;  /* 00ae4468 JMP 0x403923 */
}
void fn_00ae446d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae446du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae446d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4470u, 5u, 0xff91ef1fe9ull, 0x0ull);
    c->eip = 0xae4470u; recomp_jump(c, 0x403394u); return;  /* 00ae4470 JMP 0x403394 */
}
void fn_00ae4475(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4475u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae4475 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae4478u, 5u, 0xff91f4a6e9ull, 0x0ull);
    c->eip = 0xae4478u; recomp_jump(c, 0x403923u); return;  /* 00ae4478 JMP 0x403923 */
}
void fn_00ae447d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae447du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae447d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4480u, 5u, 0xff91ef0fe9ull, 0x0ull);
    c->eip = 0xae4480u; recomp_jump(c, 0x403394u); return;  /* 00ae4480 JMP 0x403394 */
}
void fn_00ae4485(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4485u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae4485 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4488u, 5u, 0xff91ef07e9ull, 0x0ull);
    c->eip = 0xae4488u; recomp_jump(c, 0x403394u); return;  /* 00ae4488 JMP 0x403394 */
}
void fn_00ae448d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae448du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae448d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae4490u, 5u, 0xff91f48ee9ull, 0x0ull);
    c->eip = 0xae4490u; recomp_jump(c, 0x403923u); return;  /* 00ae4490 JMP 0x403923 */
}
void fn_00ae4495(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4495u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae4495 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4498u, 5u, 0xff91eef7e9ull, 0x0ull);
    c->eip = 0xae4498u; recomp_jump(c, 0x403394u); return;  /* 00ae4498 JMP 0x403394 */
}
void fn_00ae44a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae44a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae44a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae44abu, 5u, 0xffa0959be9ull, 0x0ull);
    c->eip = 0xae44abu; recomp_jump(c, 0x4eda4bu); return;  /* 00ae44ab JMP 0x4eda4b */
}
void fn_00ae44b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae44b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae44b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae44b3u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00ae44b3 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00ae44b9u, 5u, 0xff98f33be9ull, 0x0ull);
    c->eip = 0xae44b9u; recomp_jump(c, 0x4737f9u); return;  /* 00ae44b9 JMP 0x4737f9 */
}
void fn_00ae44be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae44beu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae44be MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae44c1u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00ae44c1 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00ae44c7u, 5u, 0xff9300fae9ull, 0x0ull);
    c->eip = 0xae44c7u; recomp_jump(c, 0x4145c6u); return;  /* 00ae44c7 JMP 0x4145c6 */
}
void fn_00ae44cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae44ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae44cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae44cfu, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00ae44cf ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00ae44d5u, 5u, 0xff921e05e9ull, 0x0ull);
    c->eip = 0xae44d5u; recomp_jump(c, 0x4062dfu); return;  /* 00ae44d5 JMP 0x4062df */
}
void fn_00ae44da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae44dau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae44da MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae44ddu, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00ae44dd ADD ECX,0xe0 */
        uint32_t a_ = c->r[1], b_ = 0xe0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae44e3u, 5u, 0xff921df7e9ull, 0x0ull);
    c->eip = 0xae44e3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae44e3 JMP 0x4062df */
}
void fn_00ae44e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae44e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae44e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae44ebu, 6u, 0xf4c181ull, 0x0ull);
    {   /* 00ae44eb ADD ECX,0xf4 */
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
    s3_instruction(c, 0x00ae44f1u, 5u, 0xffec8da0e9ull, 0x0ull);
    c->eip = 0xae44f1u; recomp_jump(c, 0x9ad296u); return;  /* 00ae44f1 JMP 0x9ad296 */
}
void fn_00ae44f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae44f6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae44f6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae44f9u, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00ae44f9 ADD ECX,0xf8 */
        uint32_t a_ = c->r[1], b_ = 0xf8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae44ffu, 5u, 0xff972d10e9ull, 0x0ull);
    c->eip = 0xae44ffu; recomp_jump(c, 0x457214u); return;  /* 00ae44ff JMP 0x457214 */
}
void fn_00ae4504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4504u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae4504 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4507u, 6u, 0x108c181ull, 0x0ull);
    {   /* 00ae4507 ADD ECX,0x108 */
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
    s3_instruction(c, 0x00ae450du, 5u, 0xff930057e9ull, 0x0ull);
    c->eip = 0xae450du; recomp_jump(c, 0x414569u); return;  /* 00ae450d JMP 0x414569 */
}
void fn_00ae4512(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4512u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae4512 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4515u, 6u, 0x10cc181ull, 0x0ull);
    {   /* 00ae4515 ADD ECX,0x10c */
        uint32_t a_ = c->r[1], b_ = 0x10cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae451bu, 5u, 0xff930049e9ull, 0x0ull);
    c->eip = 0xae451bu; recomp_jump(c, 0x414569u); return;  /* 00ae451b JMP 0x414569 */
}
void fn_00ae4520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4520u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae4520 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4523u, 6u, 0x110c181ull, 0x0ull);
    {   /* 00ae4523 ADD ECX,0x110 */
        uint32_t a_ = c->r[1], b_ = 0x110u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae4529u, 5u, 0xff930098e9ull, 0x0ull);
    c->eip = 0xae4529u; recomp_jump(c, 0x4145c6u); return;  /* 00ae4529 JMP 0x4145c6 */
}
void fn_00ae452e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae452eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae452e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4531u, 6u, 0x114c181ull, 0x0ull);
    {   /* 00ae4531 ADD ECX,0x114 */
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
    s3_instruction(c, 0x00ae4537u, 5u, 0xff93008ae9ull, 0x0ull);
    c->eip = 0xae4537u; recomp_jump(c, 0x4145c6u); return;  /* 00ae4537 JMP 0x4145c6 */
}
void fn_00ae453c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae453cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae453c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae453fu, 6u, 0x118c181ull, 0x0ull);
    {   /* 00ae453f ADD ECX,0x118 */
        uint32_t a_ = c->r[1], b_ = 0x118u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae4545u, 5u, 0xff93007ce9ull, 0x0ull);
    c->eip = 0xae4545u; recomp_jump(c, 0x4145c6u); return;  /* 00ae4545 JMP 0x4145c6 */
}
void fn_00ae454a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae454au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae454a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae454du, 6u, 0x11cc181ull, 0x0ull);
    {   /* 00ae454d ADD ECX,0x11c */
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
    s3_instruction(c, 0x00ae4553u, 5u, 0xffec8ce7e9ull, 0x0ull);
    c->eip = 0xae4553u; recomp_jump(c, 0x9ad23fu); return;  /* 00ae4553 JMP 0x9ad23f */
}
void fn_00ae4558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4558u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae4558 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae455bu, 6u, 0x124c181ull, 0x0ull);
    {   /* 00ae455b ADD ECX,0x124 */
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
    s3_instruction(c, 0x00ae4561u, 5u, 0xff944076e9ull, 0x0ull);
    c->eip = 0xae4561u; recomp_jump(c, 0x4285dcu); return;  /* 00ae4561 JMP 0x4285dc */
}
void fn_00ae4566(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4566u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae4566 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4569u, 6u, 0x12cc181ull, 0x0ull);
    {   /* 00ae4569 ADD ECX,0x12c */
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
    s3_instruction(c, 0x00ae456fu, 5u, 0xff9440afe9ull, 0x0ull);
    c->eip = 0xae456fu; recomp_jump(c, 0x428623u); return;  /* 00ae456f JMP 0x428623 */
}
void fn_00ae4574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4574u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae4574 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4577u, 6u, 0x134c181ull, 0x0ull);
    {   /* 00ae4577 ADD ECX,0x134 */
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
    s3_instruction(c, 0x00ae457du, 5u, 0xffec8d19e9ull, 0x0ull);
    c->eip = 0xae457du; recomp_jump(c, 0x9ad29bu); return;  /* 00ae457d JMP 0x9ad29b */
}
void fn_00ae4582(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4582u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae4582 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4585u, 6u, 0x13cc181ull, 0x0ull);
    {   /* 00ae4585 ADD ECX,0x13c */
        uint32_t a_ = c->r[1], b_ = 0x13cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae458bu, 5u, 0xff930036e9ull, 0x0ull);
    c->eip = 0xae458bu; recomp_jump(c, 0x4145c6u); return;  /* 00ae458b JMP 0x4145c6 */
}
void fn_00ae4590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4590u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae4590 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4593u, 6u, 0x140c181ull, 0x0ull);
    {   /* 00ae4593 ADD ECX,0x140 */
        uint32_t a_ = c->r[1], b_ = 0x140u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae4599u, 5u, 0xff930028e9ull, 0x0ull);
    c->eip = 0xae4599u; recomp_jump(c, 0x4145c6u); return;  /* 00ae4599 JMP 0x4145c6 */
}
void fn_00ae459e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae459eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae459e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae45a1u, 6u, 0x144c181ull, 0x0ull);
    {   /* 00ae45a1 ADD ECX,0x144 */
        uint32_t a_ = c->r[1], b_ = 0x144u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae45a7u, 5u, 0xffe025f7e9ull, 0x0ull);
    c->eip = 0xae45a7u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ae45a7 JMP 0x8e6ba3 */
}
void fn_00ae45ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae45acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae45ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae45afu, 6u, 0x658c181ull, 0x0ull);
    {   /* 00ae45af ADD ECX,0x658 */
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
    s3_instruction(c, 0x00ae45b5u, 5u, 0xff943f40e9ull, 0x0ull);
    c->eip = 0xae45b5u; recomp_jump(c, 0x4284fau); return;  /* 00ae45b5 JMP 0x4284fa */
}
void fn_00ae45ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae45bau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae45ba MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae45bdu, 6u, 0x660c181ull, 0x0ull);
    {   /* 00ae45bd ADD ECX,0x660 */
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
    s3_instruction(c, 0x00ae45c3u, 5u, 0xff98f389e9ull, 0x0ull);
    c->eip = 0xae45c3u; recomp_jump(c, 0x473951u); return;  /* 00ae45c3 JMP 0x473951 */
}
void fn_00ae45c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae45c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae45c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae45cbu, 6u, 0x668c181ull, 0x0ull);
    {   /* 00ae45cb ADD ECX,0x668 */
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
    s3_instruction(c, 0x00ae45d1u, 5u, 0xffc117c3e9ull, 0x0ull);
    c->eip = 0xae45d1u; recomp_jump(c, 0x6f5d99u); return;  /* 00ae45d1 JMP 0x6f5d99 */
}
void fn_00ae45d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae45d6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae45d6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae45d9u, 6u, 0x670c181ull, 0x0ull);
    {   /* 00ae45d9 ADD ECX,0x670 */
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
    s3_instruction(c, 0x00ae45dfu, 5u, 0xff943faee9ull, 0x0ull);
    c->eip = 0xae45dfu; recomp_jump(c, 0x428592u); return;  /* 00ae45df JMP 0x428592 */
}
void fn_00ae45e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae45e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae45e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae45e7u, 6u, 0x678c181ull, 0x0ull);
    {   /* 00ae45e7 ADD ECX,0x678 */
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
    s3_instruction(c, 0x00ae45edu, 5u, 0xff98f3bee9ull, 0x0ull);
    c->eip = 0xae45edu; recomp_jump(c, 0x4739b0u); return;  /* 00ae45ed JMP 0x4739b0 */
}
void fn_00ae45f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae45f2u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ae45f2 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae45f7u, 2u, 0x76aull, 0x0ull);
    {   /* 00ae45f7 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae45f9u, 2u, 0x86aull, 0x0ull);
    {   /* 00ae45f9 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae45fbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae45fb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae45feu, 5u, 0x68005ull, 0x0ull);
    {   /* 00ae45fe ADD EAX,0x680 */
        uint32_t a_ = c->r[0], b_ = 0x680u;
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
    s3_instruction(c, 0x00ae4603u, 1u, 0x50ull, 0x0ull);
    {   /* 00ae4603 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4604u, 5u, 0xfff7ca8fe8ull, 0x0ull);
    {   /* 00ae4604 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4609u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae4609u);
    s3_instruction(c, 0x00ae4609u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4609 RET */
}
void fn_00ae460a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae460au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae460a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae460du, 6u, 0x6b8c181ull, 0x0ull);
    {   /* 00ae460d ADD ECX,0x6b8 */
        uint32_t a_ = c->r[1], b_ = 0x6b8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae4613u, 5u, 0xffc73069e9ull, 0x0ull);
    c->eip = 0xae4613u; recomp_jump(c, 0x757681u); return;  /* 00ae4613 JMP 0x757681 */
}
void fn_00ae4618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4618u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae4618 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae461bu, 6u, 0x6bcc181ull, 0x0ull);
    {   /* 00ae461b ADD ECX,0x6bc */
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
    s3_instruction(c, 0x00ae4621u, 5u, 0xffabb7dde9ull, 0x0ull);
    c->eip = 0xae4621u; recomp_jump(c, 0x59fe03u); return;  /* 00ae4621 JMP 0x59fe03 */
}
void fn_00ae4626(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4626u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae4626 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4629u, 6u, 0x6c0c181ull, 0x0ull);
    {   /* 00ae4629 ADD ECX,0x6c0 */
        uint32_t a_ = c->r[1], b_ = 0x6c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae462fu, 5u, 0xff97ee50e9ull, 0x0ull);
    c->eip = 0xae462fu; recomp_jump(c, 0x463484u); return;  /* 00ae462f JMP 0x463484 */
}
void fn_00ae4634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4634u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae4634 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4637u, 6u, 0x6c4c181ull, 0x0ull);
    {   /* 00ae4637 ADD ECX,0x6c4 */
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
    s3_instruction(c, 0x00ae463du, 5u, 0xff943e56e9ull, 0x0ull);
    c->eip = 0xae463du; recomp_jump(c, 0x428498u); return;  /* 00ae463d JMP 0x428498 */
}
void fn_00ae464c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae464cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae464c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae464fu, 5u, 0xff92ff15e9ull, 0x0ull);
    c->eip = 0xae464fu; recomp_jump(c, 0x414569u); return;  /* 00ae464f JMP 0x414569 */
}
void fn_00ae4654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4654u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00ae4654 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00ae465au, 5u, 0xff91f2c4e9ull, 0x0ull);
    c->eip = 0xae465au; recomp_jump(c, 0x403923u); return;  /* 00ae465a JMP 0x403923 */
}
void fn_00ae465f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae465fu, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00ae465f LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00ae4665u, 5u, 0xff91f2b9e9ull, 0x0ull);
    c->eip = 0xae4665u; recomp_jump(c, 0x403923u); return;  /* 00ae4665 JMP 0x403923 */
}
void fn_00ae466a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae466au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae466a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae466du, 5u, 0xff91ed22e9ull, 0x0ull);
    c->eip = 0xae466du; recomp_jump(c, 0x403394u); return;  /* 00ae466d JMP 0x403394 */
}
void fn_00ae4672(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4672u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae4672 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae4675u, 5u, 0xff91f2a9e9ull, 0x0ull);
    c->eip = 0xae4675u; recomp_jump(c, 0x403923u); return;  /* 00ae4675 JMP 0x403923 */
}
void fn_00ae467a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae467au, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae467a LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae467du, 5u, 0xff91f2a1e9ull, 0x0ull);
    c->eip = 0xae467du; recomp_jump(c, 0x403923u); return;  /* 00ae467d JMP 0x403923 */
}
void fn_00ae4682(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4682u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae4682 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4685u, 5u, 0xff91ed0ae9ull, 0x0ull);
    c->eip = 0xae4685u; recomp_jump(c, 0x403394u); return;  /* 00ae4685 JMP 0x403394 */
}
void fn_00ae468a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae468au, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00ae468a LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00ae4690u, 5u, 0xff91f28ee9ull, 0x0ull);
    c->eip = 0xae4690u; recomp_jump(c, 0x403923u); return;  /* 00ae4690 JMP 0x403923 */
}
void fn_00ae4695(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4695u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae4695 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae4698u, 5u, 0xff92fecce9ull, 0x0ull);
    c->eip = 0xae4698u; recomp_jump(c, 0x414569u); return;  /* 00ae4698 JMP 0x414569 */
}
void fn_00ae469d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae469du, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00ae469d LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00ae46a3u, 5u, 0xff91f27be9ull, 0x0ull);
    c->eip = 0xae46a3u; recomp_jump(c, 0x403923u); return;  /* 00ae46a3 JMP 0x403923 */
}
void fn_00ae46a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae46a8u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00ae46a8 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00ae46aeu, 5u, 0xff91f270e9ull, 0x0ull);
    c->eip = 0xae46aeu; recomp_jump(c, 0x403923u); return;  /* 00ae46ae JMP 0x403923 */
}
void fn_00ae46b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae46b3u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ae46b3 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ae46b9u, 5u, 0xff91f265e9ull, 0x0ull);
    c->eip = 0xae46b9u; recomp_jump(c, 0x403923u); return;  /* 00ae46b9 JMP 0x403923 */
}
void fn_00ae46be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae46beu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae46be LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae46c1u, 5u, 0xff91df98e9ull, 0x0ull);
    c->eip = 0xae46c1u; recomp_jump(c, 0x40265eu); return;  /* 00ae46c1 JMP 0x40265e */
}
void fn_00ae46c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae46c6u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ae46c6 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ae46ccu, 5u, 0xff91f252e9ull, 0x0ull);
    c->eip = 0xae46ccu; recomp_jump(c, 0x403923u); return;  /* 00ae46cc JMP 0x403923 */
}
void fn_00ae46d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae46d1u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ae46d1 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ae46d7u, 5u, 0xff91f247e9ull, 0x0ull);
    c->eip = 0xae46d7u; recomp_jump(c, 0x403923u); return;  /* 00ae46d7 JMP 0x403923 */
}
void fn_00ae46dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae46dcu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ae46dc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ae46dfu, 5u, 0xff91df7ae9ull, 0x0ull);
    c->eip = 0xae46dfu; recomp_jump(c, 0x40265eu); return;  /* 00ae46df JMP 0x40265e */
}
void fn_00ae46e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae46e4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae46e4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae46e7u, 5u, 0xff91df72e9ull, 0x0ull);
    c->eip = 0xae46e7u; recomp_jump(c, 0x40265eu); return;  /* 00ae46e7 JMP 0x40265e */
}
void fn_00ae46ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae46ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae46ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae46efu, 5u, 0xff91eca0e9ull, 0x0ull);
    c->eip = 0xae46efu; recomp_jump(c, 0x403394u); return;  /* 00ae46ef JMP 0x403394 */
}
void fn_00ae46f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae46f4u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ae46f4 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ae46fau, 5u, 0xff91f224e9ull, 0x0ull);
    c->eip = 0xae46fau; recomp_jump(c, 0x403923u); return;  /* 00ae46fa JMP 0x403923 */
}
void fn_00ae46ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae46ffu, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00ae46ff LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00ae4705u, 5u, 0xff91f219e9ull, 0x0ull);
    c->eip = 0xae4705u; recomp_jump(c, 0x403923u); return;  /* 00ae4705 JMP 0x403923 */
}
void fn_00ae470a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae470au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae470a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae470du, 5u, 0xff91ec82e9ull, 0x0ull);
    c->eip = 0xae470du; recomp_jump(c, 0x403394u); return;  /* 00ae470d JMP 0x403394 */
}
void fn_00ae4712(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4712u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ae4712 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ae4718u, 5u, 0xff91f206e9ull, 0x0ull);
    c->eip = 0xae4718u; recomp_jump(c, 0x403923u); return;  /* 00ae4718 JMP 0x403923 */
}
void fn_00ae471d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae471du, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00ae471d LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00ae4723u, 5u, 0xff91f1fbe9ull, 0x0ull);
    c->eip = 0xae4723u; recomp_jump(c, 0x403923u); return;  /* 00ae4723 JMP 0x403923 */
}
void fn_00ae4728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4728u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ae4728 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ae472eu, 5u, 0xff91f1f0e9ull, 0x0ull);
    c->eip = 0xae472eu; recomp_jump(c, 0x403923u); return;  /* 00ae472e JMP 0x403923 */
}
void fn_00ae4733(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4733u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae4733 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4736u, 5u, 0xff91ec59e9ull, 0x0ull);
    c->eip = 0xae4736u; recomp_jump(c, 0x403394u); return;  /* 00ae4736 JMP 0x403394 */
}
void fn_00ae473b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae473bu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae473b LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae473eu, 5u, 0xff91f1e0e9ull, 0x0ull);
    c->eip = 0xae473eu; recomp_jump(c, 0x403923u); return;  /* 00ae473e JMP 0x403923 */
}
void fn_00ae4743(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4743u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae4743 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4746u, 5u, 0xff921b94e9ull, 0x0ull);
    c->eip = 0xae4746u; recomp_jump(c, 0x4062dfu); return;  /* 00ae4746 JMP 0x4062df */
}
void fn_00ae474b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae474bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae474b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae474eu, 5u, 0xff91f1d0e9ull, 0x0ull);
    c->eip = 0xae474eu; recomp_jump(c, 0x403923u); return;  /* 00ae474e JMP 0x403923 */
}
void fn_00ae4753(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4753u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ae4753 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae4756u, 5u, 0xff91ec39e9ull, 0x0ull);
    c->eip = 0xae4756u; recomp_jump(c, 0x403394u); return;  /* 00ae4756 JMP 0x403394 */
}
void fn_00ae475b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae475bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae475b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae475eu, 5u, 0xff943d35e9ull, 0x0ull);
    c->eip = 0xae475eu; recomp_jump(c, 0x428498u); return;  /* 00ae475e JMP 0x428498 */
}
void fn_00ae4763(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4763u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae4763 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae4766u, 5u, 0xff91f1b8e9ull, 0x0ull);
    c->eip = 0xae4766u; recomp_jump(c, 0x403923u); return;  /* 00ae4766 JMP 0x403923 */
}
void fn_00ae476b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae476bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae476b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae476eu, 5u, 0xff91f1b0e9ull, 0x0ull);
    c->eip = 0xae476eu; recomp_jump(c, 0x403923u); return;  /* 00ae476e JMP 0x403923 */
}
void fn_00ae4773(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4773u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae4773 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae4776u, 5u, 0xff91f1a8e9ull, 0x0ull);
    c->eip = 0xae4776u; recomp_jump(c, 0x403923u); return;  /* 00ae4776 JMP 0x403923 */
}
void fn_00ae477b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae477bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae477b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae477eu, 5u, 0xff943d15e9ull, 0x0ull);
    c->eip = 0xae477eu; recomp_jump(c, 0x428498u); return;  /* 00ae477e JMP 0x428498 */
}
void fn_00ae4783(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4783u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ae4783 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae4786u, 5u, 0xff91ec09e9ull, 0x0ull);
    c->eip = 0xae4786u; recomp_jump(c, 0x403394u); return;  /* 00ae4786 JMP 0x403394 */
}
void fn_00ae478b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae478bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae478b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae478eu, 5u, 0xff921b4ce9ull, 0x0ull);
    c->eip = 0xae478eu; recomp_jump(c, 0x4062dfu); return;  /* 00ae478e JMP 0x4062df */
}
void fn_00ae4793(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4793u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae4793 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae4796u, 5u, 0xff91f188e9ull, 0x0ull);
    c->eip = 0xae4796u; recomp_jump(c, 0x403923u); return;  /* 00ae4796 JMP 0x403923 */
}
void fn_00ae479b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae479bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae479b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae479eu, 5u, 0xff91ebf1e9ull, 0x0ull);
    c->eip = 0xae479eu; recomp_jump(c, 0x403394u); return;  /* 00ae479e JMP 0x403394 */
}
void fn_00ae47a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae47a3u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae47a3 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae47a6u, 5u, 0xff91f178e9ull, 0x0ull);
    c->eip = 0xae47a6u; recomp_jump(c, 0x403923u); return;  /* 00ae47a6 JMP 0x403923 */
}
void fn_00ae47ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae47abu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae47ab LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae47aeu, 5u, 0xff91f170e9ull, 0x0ull);
    c->eip = 0xae47aeu; recomp_jump(c, 0x403923u); return;  /* 00ae47ae JMP 0x403923 */
}
void fn_00ae47b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae47b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae47b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae47b6u, 5u, 0xff91ebd9e9ull, 0x0ull);
    c->eip = 0xae47b6u; recomp_jump(c, 0x403394u); return;  /* 00ae47b6 JMP 0x403394 */
}
void fn_00ae47bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae47bbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae47bb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae47beu, 5u, 0xff921b1ce9ull, 0x0ull);
    c->eip = 0xae47beu; recomp_jump(c, 0x4062dfu); return;  /* 00ae47be JMP 0x4062df */
}
void fn_00ae47c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae47c3u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae47c3 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae47c6u, 5u, 0xff91f158e9ull, 0x0ull);
    c->eip = 0xae47c6u; recomp_jump(c, 0x403923u); return;  /* 00ae47c6 JMP 0x403923 */
}
void fn_00ae47cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae47cbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae47cb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae47ceu, 5u, 0xff91ebc1e9ull, 0x0ull);
    c->eip = 0xae47ceu; recomp_jump(c, 0x403394u); return;  /* 00ae47ce JMP 0x403394 */
}
void fn_00ae47d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae47d3u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae47d3 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae47d6u, 5u, 0xff91f148e9ull, 0x0ull);
    c->eip = 0xae47d6u; recomp_jump(c, 0x403923u); return;  /* 00ae47d6 JMP 0x403923 */
}
void fn_00ae47db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae47dbu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae47db LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae47deu, 5u, 0xff91f140e9ull, 0x0ull);
    c->eip = 0xae47deu; recomp_jump(c, 0x403923u); return;  /* 00ae47de JMP 0x403923 */
}
void fn_00ae47e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae47e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae47e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae47e6u, 5u, 0xff91eba9e9ull, 0x0ull);
    c->eip = 0xae47e6u; recomp_jump(c, 0x403394u); return;  /* 00ae47e6 JMP 0x403394 */
}
void fn_00ae47f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae47f8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae47f8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae47fbu, 5u, 0xff92fd69e9ull, 0x0ull);
    c->eip = 0xae47fbu; recomp_jump(c, 0x414569u); return;  /* 00ae47fb JMP 0x414569 */
}
void fn_00ae4800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4800u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ae4800 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ae4803u, 5u, 0xff91de56e9ull, 0x0ull);
    c->eip = 0xae4803u; recomp_jump(c, 0x40265eu); return;  /* 00ae4803 JMP 0x40265e */
}
void fn_00ae4808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4808u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae4808 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae480bu, 5u, 0xff91f113e9ull, 0x0ull);
    c->eip = 0xae480bu; recomp_jump(c, 0x403923u); return;  /* 00ae480b JMP 0x403923 */
}
void fn_00ae4810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4810u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae4810 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae4813u, 5u, 0xff91f10be9ull, 0x0ull);
    c->eip = 0xae4813u; recomp_jump(c, 0x403923u); return;  /* 00ae4813 JMP 0x403923 */
}
void fn_00ae4818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4818u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ae4818 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ae481eu, 5u, 0xff91f100e9ull, 0x0ull);
    c->eip = 0xae481eu; recomp_jump(c, 0x403923u); return;  /* 00ae481e JMP 0x403923 */
}
void fn_00ae4823(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4823u, 6u, 0xfffffd7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd7cu);  /* 00ae4823 LEA ECX,dword ptr [EBP + -0x284] */
    s3_instruction(c, 0x00ae4829u, 5u, 0xff91f0f5e9ull, 0x0ull);
    c->eip = 0xae4829u; recomp_jump(c, 0x403923u); return;  /* 00ae4829 JMP 0x403923 */
}
void fn_00ae482e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae482eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae482e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4831u, 5u, 0xff91eb5ee9ull, 0x0ull);
    c->eip = 0xae4831u; recomp_jump(c, 0x403394u); return;  /* 00ae4831 JMP 0x403394 */
}
void fn_00ae4836(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4836u, 6u, 0xfffffd3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd3cu);  /* 00ae4836 LEA ECX,dword ptr [EBP + -0x2c4] */
    s3_instruction(c, 0x00ae483cu, 5u, 0xff91f0e2e9ull, 0x0ull);
    c->eip = 0xae483cu; recomp_jump(c, 0x403923u); return;  /* 00ae483c JMP 0x403923 */
}
void fn_00ae4841(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4841u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae4841 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4844u, 5u, 0xff92fd20e9ull, 0x0ull);
    c->eip = 0xae4844u; recomp_jump(c, 0x414569u); return;  /* 00ae4844 JMP 0x414569 */
}
void fn_00ae4849(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4849u, 6u, 0xfffffdfc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdfcu);  /* 00ae4849 LEA ECX,dword ptr [EBP + -0x204] */
    s3_instruction(c, 0x00ae484fu, 5u, 0xff91f0cfe9ull, 0x0ull);
    c->eip = 0xae484fu; recomp_jump(c, 0x403923u); return;  /* 00ae484f JMP 0x403923 */
}
void fn_00ae4854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4854u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae4854 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae4857u, 5u, 0xff91de02e9ull, 0x0ull);
    c->eip = 0xae4857u; recomp_jump(c, 0x40265eu); return;  /* 00ae4857 JMP 0x40265e */
}
void fn_00ae485c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae485cu, 6u, 0xfffffd6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd6cu);  /* 00ae485c LEA ECX,dword ptr [EBP + -0x294] */
    s3_instruction(c, 0x00ae4862u, 5u, 0xff91f0bce9ull, 0x0ull);
    c->eip = 0xae4862u; recomp_jump(c, 0x403923u); return;  /* 00ae4862 JMP 0x403923 */
}
void fn_00ae4867(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4867u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ae4867 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ae486du, 5u, 0xff91f0b1e9ull, 0x0ull);
    c->eip = 0xae486du; recomp_jump(c, 0x403923u); return;  /* 00ae486d JMP 0x403923 */
}
void fn_00ae4872(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4872u, 6u, 0xfffffddc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 00ae4872 LEA ECX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x00ae4878u, 5u, 0xff91f0a6e9ull, 0x0ull);
    c->eip = 0xae4878u; recomp_jump(c, 0x403923u); return;  /* 00ae4878 JMP 0x403923 */
}
void fn_00ae487d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae487du, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00ae487d LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00ae4883u, 5u, 0xff91f09be9ull, 0x0ull);
    c->eip = 0xae4883u; recomp_jump(c, 0x403923u); return;  /* 00ae4883 JMP 0x403923 */
}
void fn_00ae4888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4888u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae4888 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae488bu, 5u, 0xff91eb04e9ull, 0x0ull);
    c->eip = 0xae488bu; recomp_jump(c, 0x403394u); return;  /* 00ae488b JMP 0x403394 */
}
void fn_00ae4890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4890u, 6u, 0xfffffd1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd1cu);  /* 00ae4890 LEA ECX,dword ptr [EBP + -0x2e4] */
    s3_instruction(c, 0x00ae4896u, 5u, 0xff91f088e9ull, 0x0ull);
    c->eip = 0xae4896u; recomp_jump(c, 0x403923u); return;  /* 00ae4896 JMP 0x403923 */
}
void fn_00ae489b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae489bu, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00ae489b LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00ae48a1u, 5u, 0xff91f07de9ull, 0x0ull);
    c->eip = 0xae48a1u; recomp_jump(c, 0x403923u); return;  /* 00ae48a1 JMP 0x403923 */
}
void fn_00ae48a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae48a6u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00ae48a6 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00ae48acu, 5u, 0xff91f072e9ull, 0x0ull);
    c->eip = 0xae48acu; recomp_jump(c, 0x403923u); return;  /* 00ae48ac JMP 0x403923 */
}
void fn_00ae48b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae48b1u, 6u, 0xfffffd4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd4cu);  /* 00ae48b1 LEA ECX,dword ptr [EBP + -0x2b4] */
    s3_instruction(c, 0x00ae48b7u, 5u, 0xff91f067e9ull, 0x0ull);
    c->eip = 0xae48b7u; recomp_jump(c, 0x403923u); return;  /* 00ae48b7 JMP 0x403923 */
}
void fn_00ae48bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae48bcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae48bc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae48bfu, 5u, 0xff91ead0e9ull, 0x0ull);
    c->eip = 0xae48bfu; recomp_jump(c, 0x403394u); return;  /* 00ae48bf JMP 0x403394 */
}
void fn_00ae48c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae48c4u, 6u, 0xfffffcdc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcdcu);  /* 00ae48c4 LEA ECX,dword ptr [EBP + -0x324] */
    s3_instruction(c, 0x00ae48cau, 5u, 0xff91f054e9ull, 0x0ull);
    c->eip = 0xae48cau; recomp_jump(c, 0x403923u); return;  /* 00ae48ca JMP 0x403923 */
}
void fn_00ae48cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae48cfu, 6u, 0xfffffdbc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdbcu);  /* 00ae48cf LEA ECX,dword ptr [EBP + -0x244] */
    s3_instruction(c, 0x00ae48d5u, 5u, 0xff91f049e9ull, 0x0ull);
    c->eip = 0xae48d5u; recomp_jump(c, 0x403923u); return;  /* 00ae48d5 JMP 0x403923 */
}
void fn_00ae48da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae48dau, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ae48da LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ae48e0u, 5u, 0xff91f03ee9ull, 0x0ull);
    c->eip = 0xae48e0u; recomp_jump(c, 0x403923u); return;  /* 00ae48e0 JMP 0x403923 */
}
void fn_00ae48e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae48e5u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00ae48e5 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00ae48ebu, 5u, 0xff91f033e9ull, 0x0ull);
    c->eip = 0xae48ebu; recomp_jump(c, 0x403923u); return;  /* 00ae48eb JMP 0x403923 */
}
void fn_00ae48f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae48f0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae48f0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae48f3u, 5u, 0xff91ea9ce9ull, 0x0ull);
    c->eip = 0xae48f3u; recomp_jump(c, 0x403394u); return;  /* 00ae48f3 JMP 0x403394 */
}
void fn_00ae48f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae48f8u, 6u, 0xfffffcfc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcfcu);  /* 00ae48f8 LEA ECX,dword ptr [EBP + -0x304] */
    s3_instruction(c, 0x00ae48feu, 5u, 0xff91f020e9ull, 0x0ull);
    c->eip = 0xae48feu; recomp_jump(c, 0x403923u); return;  /* 00ae48fe JMP 0x403923 */
}
void fn_00ae4903(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4903u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00ae4903 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00ae4909u, 5u, 0xff91f015e9ull, 0x0ull);
    c->eip = 0xae4909u; recomp_jump(c, 0x403923u); return;  /* 00ae4909 JMP 0x403923 */
}
void fn_00ae490e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae490eu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae490e LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae4911u, 5u, 0xff91dd48e9ull, 0x0ull);
    c->eip = 0xae4911u; recomp_jump(c, 0x40265eu); return;  /* 00ae4911 JMP 0x40265e */
}
void fn_00ae4916(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4916u, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00ae4916 LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00ae491cu, 5u, 0xff91f002e9ull, 0x0ull);
    c->eip = 0xae491cu; recomp_jump(c, 0x403923u); return;  /* 00ae491c JMP 0x403923 */
}
void fn_00ae4921(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4921u, 6u, 0xfffffd9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd9cu);  /* 00ae4921 LEA ECX,dword ptr [EBP + -0x264] */
    s3_instruction(c, 0x00ae4927u, 5u, 0xff91eff7e9ull, 0x0ull);
    c->eip = 0xae4927u; recomp_jump(c, 0x403923u); return;  /* 00ae4927 JMP 0x403923 */
}
void fn_00ae492c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae492cu, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00ae492c LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00ae4932u, 5u, 0xff91efece9ull, 0x0ull);
    c->eip = 0xae4932u; recomp_jump(c, 0x403923u); return;  /* 00ae4932 JMP 0x403923 */
}
void fn_00ae4937(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4937u, 6u, 0xfffffd5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd5cu);  /* 00ae4937 LEA ECX,dword ptr [EBP + -0x2a4] */
    s3_instruction(c, 0x00ae493du, 5u, 0xff91efe1e9ull, 0x0ull);
    c->eip = 0xae493du; recomp_jump(c, 0x403923u); return;  /* 00ae493d JMP 0x403923 */
}
void fn_00ae4942(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4942u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae4942 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4945u, 5u, 0xff91ea4ae9ull, 0x0ull);
    c->eip = 0xae4945u; recomp_jump(c, 0x403394u); return;  /* 00ae4945 JMP 0x403394 */
}
void fn_00ae494a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae494au, 6u, 0xfffffcbc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcbcu);  /* 00ae494a LEA ECX,dword ptr [EBP + -0x344] */
    s3_instruction(c, 0x00ae4950u, 5u, 0xff91efcee9ull, 0x0ull);
    c->eip = 0xae4950u; recomp_jump(c, 0x403923u); return;  /* 00ae4950 JMP 0x403923 */
}
void fn_00ae4955(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4955u, 6u, 0xfffffdcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdccu);  /* 00ae4955 LEA ECX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x00ae495bu, 5u, 0xff91efc3e9ull, 0x0ull);
    c->eip = 0xae495bu; recomp_jump(c, 0x403923u); return;  /* 00ae495b JMP 0x403923 */
}
void fn_00ae4960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4960u, 6u, 0xfffffdac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdacu);  /* 00ae4960 LEA ECX,dword ptr [EBP + -0x254] */
    s3_instruction(c, 0x00ae4966u, 5u, 0xff91efb8e9ull, 0x0ull);
    c->eip = 0xae4966u; recomp_jump(c, 0x403923u); return;  /* 00ae4966 JMP 0x403923 */
}
void fn_00ae496b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae496bu, 6u, 0xfffffe3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 00ae496b LEA ECX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x00ae4971u, 5u, 0xff91efade9ull, 0x0ull);
    c->eip = 0xae4971u; recomp_jump(c, 0x403923u); return;  /* 00ae4971 JMP 0x403923 */
}
void fn_00ae4976(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4976u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae4976 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4979u, 5u, 0xff91ea16e9ull, 0x0ull);
    c->eip = 0xae4979u; recomp_jump(c, 0x403394u); return;  /* 00ae4979 JMP 0x403394 */
}
void fn_00ae497e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae497eu, 6u, 0xfffffd2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd2cu);  /* 00ae497e LEA ECX,dword ptr [EBP + -0x2d4] */
    s3_instruction(c, 0x00ae4984u, 5u, 0xff91ef9ae9ull, 0x0ull);
    c->eip = 0xae4984u; recomp_jump(c, 0x403923u); return;  /* 00ae4984 JMP 0x403923 */
}
void fn_00ae4989(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4989u, 6u, 0xfffffe1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe1cu);  /* 00ae4989 LEA ECX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x00ae498fu, 5u, 0xff91ef8fe9ull, 0x0ull);
    c->eip = 0xae498fu; recomp_jump(c, 0x403923u); return;  /* 00ae498f JMP 0x403923 */
}
void fn_00ae4994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4994u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ae4994 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ae499au, 5u, 0xff91ef84e9ull, 0x0ull);
    c->eip = 0xae499au; recomp_jump(c, 0x403923u); return;  /* 00ae499a JMP 0x403923 */
}
void fn_00ae499f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae499fu, 6u, 0xfffffd8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd8cu);  /* 00ae499f LEA ECX,dword ptr [EBP + -0x274] */
    s3_instruction(c, 0x00ae49a5u, 5u, 0xff91ef79e9ull, 0x0ull);
    c->eip = 0xae49a5u; recomp_jump(c, 0x403923u); return;  /* 00ae49a5 JMP 0x403923 */
}
void fn_00ae49aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae49aau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae49aa MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae49adu, 5u, 0xff91e9e2e9ull, 0x0ull);
    c->eip = 0xae49adu; recomp_jump(c, 0x403394u); return;  /* 00ae49ad JMP 0x403394 */
}
void fn_00ae49b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae49b2u, 6u, 0xfffffd0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd0cu);  /* 00ae49b2 LEA ECX,dword ptr [EBP + -0x2f4] */
    s3_instruction(c, 0x00ae49b8u, 5u, 0xff91ef66e9ull, 0x0ull);
    c->eip = 0xae49b8u; recomp_jump(c, 0x403923u); return;  /* 00ae49b8 JMP 0x403923 */
}
void fn_00ae49bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae49bdu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ae49bd LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ae49c3u, 5u, 0xff91ef5be9ull, 0x0ull);
    c->eip = 0xae49c3u; recomp_jump(c, 0x403923u); return;  /* 00ae49c3 JMP 0x403923 */
}
void fn_00ae49c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae49c8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae49c8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae49cbu, 5u, 0xff91dc8ee9ull, 0x0ull);
    c->eip = 0xae49cbu; recomp_jump(c, 0x40265eu); return;  /* 00ae49cb JMP 0x40265e */
}
void fn_00ae49d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae49d0u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00ae49d0 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00ae49d6u, 5u, 0xff91ef48e9ull, 0x0ull);
    c->eip = 0xae49d6u; recomp_jump(c, 0x403923u); return;  /* 00ae49d6 JMP 0x403923 */
}
void fn_00ae49db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae49dbu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ae49db LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ae49e1u, 5u, 0xff91ef3de9ull, 0x0ull);
    c->eip = 0xae49e1u; recomp_jump(c, 0x403923u); return;  /* 00ae49e1 JMP 0x403923 */
}
void fn_00ae49e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae49e6u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00ae49e6 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00ae49ecu, 5u, 0xff91ef32e9ull, 0x0ull);
    c->eip = 0xae49ecu; recomp_jump(c, 0x403923u); return;  /* 00ae49ec JMP 0x403923 */
}
void fn_00ae49f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae49f1u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00ae49f1 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00ae49f7u, 5u, 0xff91ef27e9ull, 0x0ull);
    c->eip = 0xae49f7u; recomp_jump(c, 0x403923u); return;  /* 00ae49f7 JMP 0x403923 */
}
void fn_00ae49fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae49fcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae49fc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae49ffu, 5u, 0xff91e990e9ull, 0x0ull);
    c->eip = 0xae49ffu; recomp_jump(c, 0x403394u); return;  /* 00ae49ff JMP 0x403394 */
}
void fn_00ae4a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4a04u, 6u, 0xfffffcec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcecu);  /* 00ae4a04 LEA ECX,dword ptr [EBP + -0x314] */
    s3_instruction(c, 0x00ae4a0au, 5u, 0xff91ef14e9ull, 0x0ull);
    c->eip = 0xae4a0au; recomp_jump(c, 0x403923u); return;  /* 00ae4a0a JMP 0x403923 */
}
void fn_00ae4a0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4a0fu, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00ae4a0f LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00ae4a15u, 5u, 0xff91ef09e9ull, 0x0ull);
    c->eip = 0xae4a15u; recomp_jump(c, 0x403923u); return;  /* 00ae4a15 JMP 0x403923 */
}
void fn_00ae4a1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4a1au, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00ae4a1a LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00ae4a20u, 5u, 0xff91eefee9ull, 0x0ull);
    c->eip = 0xae4a20u; recomp_jump(c, 0x403923u); return;  /* 00ae4a20 JMP 0x403923 */
}
void fn_00ae4a25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4a25u, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00ae4a25 LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00ae4a2bu, 5u, 0xff91eef3e9ull, 0x0ull);
    c->eip = 0xae4a2bu; recomp_jump(c, 0x403923u); return;  /* 00ae4a2b JMP 0x403923 */
}
void fn_00ae4a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4a30u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae4a30 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4a33u, 5u, 0xff91e95ce9ull, 0x0ull);
    c->eip = 0xae4a33u; recomp_jump(c, 0x403394u); return;  /* 00ae4a33 JMP 0x403394 */
}
void fn_00ae4a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4a38u, 6u, 0xfffffccc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcccu);  /* 00ae4a38 LEA ECX,dword ptr [EBP + -0x334] */
    s3_instruction(c, 0x00ae4a3eu, 5u, 0xff91eee0e9ull, 0x0ull);
    c->eip = 0xae4a3eu; recomp_jump(c, 0x403923u); return;  /* 00ae4a3e JMP 0x403923 */
}
void fn_00ae4a43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4a43u, 6u, 0xfffffe4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 00ae4a43 LEA ECX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x00ae4a49u, 5u, 0xff91eed5e9ull, 0x0ull);
    c->eip = 0xae4a49u; recomp_jump(c, 0x403923u); return;  /* 00ae4a49 JMP 0x403923 */
}
void fn_00ae4a4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4a4eu, 6u, 0xfffffe0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe0cu);  /* 00ae4a4e LEA ECX,dword ptr [EBP + -0x1f4] */
    s3_instruction(c, 0x00ae4a54u, 5u, 0xff91eecae9ull, 0x0ull);
    c->eip = 0xae4a54u; recomp_jump(c, 0x403923u); return;  /* 00ae4a54 JMP 0x403923 */
}
void fn_00ae4a59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4a59u, 6u, 0xfffffe2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 00ae4a59 LEA ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00ae4a5fu, 5u, 0xff91eebfe9ull, 0x0ull);
    c->eip = 0xae4a5fu; recomp_jump(c, 0x403923u); return;  /* 00ae4a5f JMP 0x403923 */
}
void fn_00ae4a64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4a64u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae4a64 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4a67u, 5u, 0xff91e928e9ull, 0x0ull);
    c->eip = 0xae4a67u; recomp_jump(c, 0x403394u); return;  /* 00ae4a67 JMP 0x403394 */
}
void fn_00ae4a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4a6cu, 6u, 0xfffffcac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcacu);  /* 00ae4a6c LEA ECX,dword ptr [EBP + -0x354] */
    s3_instruction(c, 0x00ae4a72u, 5u, 0xff91eeace9ull, 0x0ull);
    c->eip = 0xae4a72u; recomp_jump(c, 0x403923u); return;  /* 00ae4a72 JMP 0x403923 */
}
void fn_00ae4a77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4a77u, 6u, 0xfffffdec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdecu);  /* 00ae4a77 LEA ECX,dword ptr [EBP + -0x214] */
    s3_instruction(c, 0x00ae4a7du, 5u, 0xff91eea1e9ull, 0x0ull);
    c->eip = 0xae4a7du; recomp_jump(c, 0x403923u); return;  /* 00ae4a7d JMP 0x403923 */
}
void fn_00ae4a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4a8cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae4a8c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4a8fu, 5u, 0xff91db7ee8ull, 0x0ull);
    {   /* 00ae4a8f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4a94u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4a94u);
    s3_instruction(c, 0x00ae4a94u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4a94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4a95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4a95 RET */
}
void fn_00ae4aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4aa0u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ae4aa0 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ae4aa6u, 5u, 0xff91ee78e9ull, 0x0ull);
    c->eip = 0xae4aa6u; recomp_jump(c, 0x403923u); return;  /* 00ae4aa6 JMP 0x403923 */
}
void fn_00ae4aab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4aabu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae4aab LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae4aaeu, 5u, 0xff91ee70e9ull, 0x0ull);
    c->eip = 0xae4aaeu; recomp_jump(c, 0x403923u); return;  /* 00ae4aae JMP 0x403923 */
}
void fn_00ae4ab3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4ab3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae4ab3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae4ab6u, 5u, 0xff92fb0be9ull, 0x0ull);
    c->eip = 0xae4ab6u; recomp_jump(c, 0x4145c6u); return;  /* 00ae4ab6 JMP 0x4145c6 */
}
void fn_00ae4abb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4abbu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae4abb LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae4abeu, 5u, 0xff91ee60e9ull, 0x0ull);
    c->eip = 0xae4abeu; recomp_jump(c, 0x403923u); return;  /* 00ae4abe JMP 0x403923 */
}
void fn_00ae4ac3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4ac3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae4ac3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae4ac6u, 5u, 0xff92fafbe9ull, 0x0ull);
    c->eip = 0xae4ac6u; recomp_jump(c, 0x4145c6u); return;  /* 00ae4ac6 JMP 0x4145c6 */
}
void fn_00ae4acb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4acbu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae4acb LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae4aceu, 5u, 0xff91ee50e9ull, 0x0ull);
    c->eip = 0xae4aceu; recomp_jump(c, 0x403923u); return;  /* 00ae4ace JMP 0x403923 */
}
void fn_00ae4ad3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4ad3u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ae4ad3 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae4ad6u, 5u, 0xff921804e9ull, 0x0ull);
    c->eip = 0xae4ad6u; recomp_jump(c, 0x4062dfu); return;  /* 00ae4ad6 JMP 0x4062df */
}
void fn_00ae4adb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4adbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae4adb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4adeu, 5u, 0xff9217fce9ull, 0x0ull);
    c->eip = 0xae4adeu; recomp_jump(c, 0x4062dfu); return;  /* 00ae4ade JMP 0x4062df */
}
void fn_00ae4ae3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4ae3u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00ae4ae3 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00ae4ae9u, 5u, 0xff91ee35e9ull, 0x0ull);
    c->eip = 0xae4ae9u; recomp_jump(c, 0x403923u); return;  /* 00ae4ae9 JMP 0x403923 */
}
void fn_00ae4aee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4aeeu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00ae4aee LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00ae4af4u, 5u, 0xff91ee2ae9ull, 0x0ull);
    c->eip = 0xae4af4u; recomp_jump(c, 0x403923u); return;  /* 00ae4af4 JMP 0x403923 */
}
void fn_00ae4af9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4af9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae4af9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4afcu, 5u, 0xff91e893e9ull, 0x0ull);
    c->eip = 0xae4afcu; recomp_jump(c, 0x403394u); return;  /* 00ae4afc JMP 0x403394 */
}
void fn_00ae4b01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4b01u, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 00ae4b01 LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00ae4b07u, 5u, 0xff91ee17e9ull, 0x0ull);
    c->eip = 0xae4b07u; recomp_jump(c, 0x403923u); return;  /* 00ae4b07 JMP 0x403923 */
}
void fn_00ae4b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4b0cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ae4b0c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae4b0fu, 5u, 0xff92fa55e9ull, 0x0ull);
    c->eip = 0xae4b0fu; recomp_jump(c, 0x414569u); return;  /* 00ae4b0f JMP 0x414569 */
}
void fn_00ae4b14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4b14u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae4b14 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae4b17u, 5u, 0xff92faaae9ull, 0x0ull);
    c->eip = 0xae4b17u; recomp_jump(c, 0x4145c6u); return;  /* 00ae4b17 JMP 0x4145c6 */
}
void fn_00ae4b1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4b1cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae4b1c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4b1fu, 5u, 0xff92faa2e9ull, 0x0ull);
    c->eip = 0xae4b1fu; recomp_jump(c, 0x4145c6u); return;  /* 00ae4b1f JMP 0x4145c6 */
}
void fn_00ae4b24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4b24u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae4b24 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4b27u, 5u, 0xff92fa9ae9ull, 0x0ull);
    c->eip = 0xae4b27u; recomp_jump(c, 0x4145c6u); return;  /* 00ae4b27 JMP 0x4145c6 */
}
void fn_00ae4b2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4b2cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ae4b2c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae4b2fu, 5u, 0xff92fa09e9ull, 0x0ull);
    c->eip = 0xae4b2fu; recomp_jump(c, 0x41453du); return;  /* 00ae4b2f JMP 0x41453d */
}
void fn_00ae4b34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4b34u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae4b34 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae4b37u, 5u, 0xff92fa8ae9ull, 0x0ull);
    c->eip = 0xae4b37u; recomp_jump(c, 0x4145c6u); return;  /* 00ae4b37 JMP 0x4145c6 */
}
void fn_00ae4b3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4b3cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae4b3c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae4b3fu, 5u, 0xff92fa82e9ull, 0x0ull);
    c->eip = 0xae4b3fu; recomp_jump(c, 0x4145c6u); return;  /* 00ae4b3f JMP 0x4145c6 */
}
void fn_00ae4b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4b44u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae4b44 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4b47u, 5u, 0xff92fa7ae9ull, 0x0ull);
    c->eip = 0xae4b47u; recomp_jump(c, 0x4145c6u); return;  /* 00ae4b47 JMP 0x4145c6 */
}
void fn_00ae4b4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4b4cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ae4b4c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae4b4fu, 5u, 0xff92f9e9e9ull, 0x0ull);
    c->eip = 0xae4b4fu; recomp_jump(c, 0x41453du); return;  /* 00ae4b4f JMP 0x41453d */
}
void fn_00ae4b54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4b54u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ae4b54 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ae4b5au, 5u, 0xff943ab3e9ull, 0x0ull);
    c->eip = 0xae4b5au; recomp_jump(c, 0x428612u); return;  /* 00ae4b5a JMP 0x428612 */
}
void fn_00ae4b5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4b5fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae4b5f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae4b62u, 5u, 0xff91edbce9ull, 0x0ull);
    c->eip = 0xae4b62u; recomp_jump(c, 0x403923u); return;  /* 00ae4b62 JMP 0x403923 */
}
void fn_00ae4b67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4b67u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ae4b67 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ae4b6du, 5u, 0xff91edb1e9ull, 0x0ull);
    c->eip = 0xae4b6du; recomp_jump(c, 0x403923u); return;  /* 00ae4b6d JMP 0x403923 */
}
void fn_00ae4b72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4b72u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ae4b72 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ae4b78u, 5u, 0xff91eda6e9ull, 0x0ull);
    c->eip = 0xae4b78u; recomp_jump(c, 0x403923u); return;  /* 00ae4b78 JMP 0x403923 */
}
void fn_00ae4b7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4b7du, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae4b7d LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae4b80u, 5u, 0xff91ed9ee9ull, 0x0ull);
    c->eip = 0xae4b80u; recomp_jump(c, 0x403923u); return;  /* 00ae4b80 JMP 0x403923 */
}
void fn_00ae4b85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4b85u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae4b85 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae4b88u, 5u, 0xff91ed96e9ull, 0x0ull);
    c->eip = 0xae4b88u; recomp_jump(c, 0x403923u); return;  /* 00ae4b88 JMP 0x403923 */
}
void fn_00ae4b8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4b8du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae4b8d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae4b90u, 5u, 0xff91ed8ee9ull, 0x0ull);
    c->eip = 0xae4b90u; recomp_jump(c, 0x403923u); return;  /* 00ae4b90 JMP 0x403923 */
}
void fn_00ae4b95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4b95u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ae4b95 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ae4b9bu, 5u, 0xff91ed83e9ull, 0x0ull);
    c->eip = 0xae4b9bu; recomp_jump(c, 0x403923u); return;  /* 00ae4b9b JMP 0x403923 */
}
void fn_00ae4ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4ba0u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ae4ba0 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ae4ba6u, 5u, 0xff91ed78e9ull, 0x0ull);
    c->eip = 0xae4ba6u; recomp_jump(c, 0x403923u); return;  /* 00ae4ba6 JMP 0x403923 */
}
void fn_00ae4bab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4babu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae4bab LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae4baeu, 5u, 0xff91ed70e9ull, 0x0ull);
    c->eip = 0xae4baeu; recomp_jump(c, 0x403923u); return;  /* 00ae4bae JMP 0x403923 */
}
void fn_00ae4bb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4bb3u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae4bb3 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae4bb6u, 5u, 0xff91ed68e9ull, 0x0ull);
    c->eip = 0xae4bb6u; recomp_jump(c, 0x403923u); return;  /* 00ae4bb6 JMP 0x403923 */
}
void fn_00ae4bbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4bbbu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae4bbb LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae4bbeu, 5u, 0xff91ed60e9ull, 0x0ull);
    c->eip = 0xae4bbeu; recomp_jump(c, 0x403923u); return;  /* 00ae4bbe JMP 0x403923 */
}
void fn_00ae4bc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4bc3u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae4bc3 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae4bc6u, 5u, 0xff91ed58e9ull, 0x0ull);
    c->eip = 0xae4bc6u; recomp_jump(c, 0x403923u); return;  /* 00ae4bc6 JMP 0x403923 */
}
void fn_00ae4bcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4bcbu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae4bcb LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae4bceu, 5u, 0xff91ed50e9ull, 0x0ull);
    c->eip = 0xae4bceu; recomp_jump(c, 0x403923u); return;  /* 00ae4bce JMP 0x403923 */
}
void fn_00ae4bd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4bd3u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae4bd3 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae4bd6u, 5u, 0xff92f9ebe9ull, 0x0ull);
    c->eip = 0xae4bd6u; recomp_jump(c, 0x4145c6u); return;  /* 00ae4bd6 JMP 0x4145c6 */
}
void fn_00ae4bdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4bdbu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae4bdb LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae4bdeu, 5u, 0xff91ed40e9ull, 0x0ull);
    c->eip = 0xae4bdeu; recomp_jump(c, 0x403923u); return;  /* 00ae4bde JMP 0x403923 */
}
void fn_00ae4be3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4be3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae4be3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4be6u, 5u, 0xff92f9dbe9ull, 0x0ull);
    c->eip = 0xae4be6u; recomp_jump(c, 0x4145c6u); return;  /* 00ae4be6 JMP 0x4145c6 */
}
void fn_00ae4beb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4bebu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae4beb LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae4beeu, 5u, 0xff91ed30e9ull, 0x0ull);
    c->eip = 0xae4beeu; recomp_jump(c, 0x403923u); return;  /* 00ae4bee JMP 0x403923 */
}
void fn_00ae4bf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4bf3u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00ae4bf3 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00ae4bf9u, 5u, 0xff91ed25e9ull, 0x0ull);
    c->eip = 0xae4bf9u; recomp_jump(c, 0x403923u); return;  /* 00ae4bf9 JMP 0x403923 */
}
void fn_00ae4bfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4bfeu, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00ae4bfe LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00ae4c04u, 5u, 0xff91ed1ae9ull, 0x0ull);
    c->eip = 0xae4c04u; recomp_jump(c, 0x403923u); return;  /* 00ae4c04 JMP 0x403923 */
}
void fn_00ae4c09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4c09u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae4c09 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4c0cu, 5u, 0xff91e783e9ull, 0x0ull);
    c->eip = 0xae4c0cu; recomp_jump(c, 0x403394u); return;  /* 00ae4c0c JMP 0x403394 */
}
void fn_00ae4c11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4c11u, 6u, 0xfffffeb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb4u);  /* 00ae4c11 LEA ECX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00ae4c17u, 5u, 0xff91ed07e9ull, 0x0ull);
    c->eip = 0xae4c17u; recomp_jump(c, 0x403923u); return;  /* 00ae4c17 JMP 0x403923 */
}
void fn_00ae4c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4c1cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae4c1c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae4c1fu, 5u, 0xff92f945e9ull, 0x0ull);
    c->eip = 0xae4c1fu; recomp_jump(c, 0x414569u); return;  /* 00ae4c1f JMP 0x414569 */
}
void fn_00ae4c24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4c24u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae4c24 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae4c27u, 5u, 0xff92f93de9ull, 0x0ull);
    c->eip = 0xae4c27u; recomp_jump(c, 0x414569u); return;  /* 00ae4c27 JMP 0x414569 */
}
void fn_00ae4c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4c2cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae4c2c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae4c2fu, 5u, 0xff943864e9ull, 0x0ull);
    c->eip = 0xae4c2fu; recomp_jump(c, 0x428498u); return;  /* 00ae4c2f JMP 0x428498 */
}
void fn_00ae4c34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4c34u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae4c34 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4c37u, 5u, 0xff91da22e9ull, 0x0ull);
    c->eip = 0xae4c37u; recomp_jump(c, 0x40265eu); return;  /* 00ae4c37 JMP 0x40265e */
}
void fn_00ae4c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4c3cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae4c3c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae4c3fu, 5u, 0xff91ecdfe9ull, 0x0ull);
    c->eip = 0xae4c3fu; recomp_jump(c, 0x403923u); return;  /* 00ae4c3f JMP 0x403923 */
}
void fn_00ae4c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4c44u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae4c44 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae4c47u, 5u, 0xff91ecd7e9ull, 0x0ull);
    c->eip = 0xae4c47u; recomp_jump(c, 0x403923u); return;  /* 00ae4c47 JMP 0x403923 */
}
void fn_00ae4c4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4c4cu, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00ae4c4c LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00ae4c52u, 5u, 0xff91eccce9ull, 0x0ull);
    c->eip = 0xae4c52u; recomp_jump(c, 0x403923u); return;  /* 00ae4c52 JMP 0x403923 */
}
void fn_00ae4c57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4c57u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00ae4c57 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00ae4c5du, 5u, 0xff91ecc1e9ull, 0x0ull);
    c->eip = 0xae4c5du; recomp_jump(c, 0x403923u); return;  /* 00ae4c5d JMP 0x403923 */
}
void fn_00ae4c62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4c62u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae4c62 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4c65u, 5u, 0xff91e72ae9ull, 0x0ull);
    c->eip = 0xae4c65u; recomp_jump(c, 0x403394u); return;  /* 00ae4c65 JMP 0x403394 */
}
void fn_00ae4c6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4c6au, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00ae4c6a LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00ae4c70u, 5u, 0xff91ecaee9ull, 0x0ull);
    c->eip = 0xae4c70u; recomp_jump(c, 0x403923u); return;  /* 00ae4c70 JMP 0x403923 */
}
void fn_00ae4c75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4c75u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae4c75 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae4c78u, 5u, 0xff91d9b1e9ull, 0x0ull);
    c->eip = 0xae4c78u; recomp_jump(c, 0x40262eu); return;  /* 00ae4c78 JMP 0x40262e */
}
void fn_00ae4c7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4c7du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae4c7d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae4c80u, 5u, 0xff92165ae9ull, 0x0ull);
    c->eip = 0xae4c80u; recomp_jump(c, 0x4062dfu); return;  /* 00ae4c80 JMP 0x4062df */
}
void fn_00ae4c85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4c85u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae4c85 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae4c88u, 5u, 0xff91ec96e9ull, 0x0ull);
    c->eip = 0xae4c88u; recomp_jump(c, 0x403923u); return;  /* 00ae4c88 JMP 0x403923 */
}
void fn_00ae4c8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4c8du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae4c8d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae4c90u, 5u, 0xff91ec8ee9ull, 0x0ull);
    c->eip = 0xae4c90u; recomp_jump(c, 0x403923u); return;  /* 00ae4c90 JMP 0x403923 */
}
void fn_00ae4c95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4c95u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae4c95 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4c98u, 5u, 0xff91e6f7e9ull, 0x0ull);
    c->eip = 0xae4c98u; recomp_jump(c, 0x403394u); return;  /* 00ae4c98 JMP 0x403394 */
}
void fn_00ae4c9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4c9du, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ae4c9d LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ae4ca3u, 5u, 0xff91ec7be9ull, 0x0ull);
    c->eip = 0xae4ca3u; recomp_jump(c, 0x403923u); return;  /* 00ae4ca3 JMP 0x403923 */
}
void fn_00ae4ca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4ca8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae4ca8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae4cabu, 5u, 0xff91ec73e9ull, 0x0ull);
    c->eip = 0xae4cabu; recomp_jump(c, 0x403923u); return;  /* 00ae4cab JMP 0x403923 */
}
void fn_00ae4cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4cb0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae4cb0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4cb3u, 5u, 0xff91e6dce9ull, 0x0ull);
    c->eip = 0xae4cb3u; recomp_jump(c, 0x403394u); return;  /* 00ae4cb3 JMP 0x403394 */
}
void fn_00ae4cb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4cb8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae4cb8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae4cbbu, 5u, 0xff91ec63e9ull, 0x0ull);
    c->eip = 0xae4cbbu; recomp_jump(c, 0x403923u); return;  /* 00ae4cbb JMP 0x403923 */
}
void fn_00ae4cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4cc0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae4cc0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae4cc3u, 5u, 0xff91ec5be9ull, 0x0ull);
    c->eip = 0xae4cc3u; recomp_jump(c, 0x403923u); return;  /* 00ae4cc3 JMP 0x403923 */
}
void fn_00ae4cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4cc8u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae4cc8 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae4ccbu, 5u, 0xff91ec53e9ull, 0x0ull);
    c->eip = 0xae4ccbu; recomp_jump(c, 0x403923u); return;  /* 00ae4ccb JMP 0x403923 */
}
void fn_00ae4cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4cd0u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ae4cd0 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ae4cd6u, 5u, 0xff91ec48e9ull, 0x0ull);
    c->eip = 0xae4cd6u; recomp_jump(c, 0x403923u); return;  /* 00ae4cd6 JMP 0x403923 */
}
void fn_00ae4cdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4cdbu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ae4cdb LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ae4ce1u, 5u, 0xff91ec3de9ull, 0x0ull);
    c->eip = 0xae4ce1u; recomp_jump(c, 0x403923u); return;  /* 00ae4ce1 JMP 0x403923 */
}
void fn_00ae4ce6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4ce6u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae4ce6 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae4ce9u, 5u, 0xff91ec35e9ull, 0x0ull);
    c->eip = 0xae4ce9u; recomp_jump(c, 0x403923u); return;  /* 00ae4ce9 JMP 0x403923 */
}
void fn_00ae4cee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4ceeu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae4cee LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae4cf1u, 5u, 0xff91ec2de9ull, 0x0ull);
    c->eip = 0xae4cf1u; recomp_jump(c, 0x403923u); return;  /* 00ae4cf1 JMP 0x403923 */
}
void fn_00ae4cf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4cf6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae4cf6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4cf9u, 5u, 0xff92f8c8e9ull, 0x0ull);
    c->eip = 0xae4cf9u; recomp_jump(c, 0x4145c6u); return;  /* 00ae4cf9 JMP 0x4145c6 */
}
void fn_00ae4cfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4cfeu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae4cfe LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae4d01u, 5u, 0xff92f8c0e9ull, 0x0ull);
    c->eip = 0xae4d01u; recomp_jump(c, 0x4145c6u); return;  /* 00ae4d01 JMP 0x4145c6 */
}
void fn_00ae4d06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4d06u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae4d06 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae4d09u, 5u, 0xff92f8b8e9ull, 0x0ull);
    c->eip = 0xae4d09u; recomp_jump(c, 0x4145c6u); return;  /* 00ae4d09 JMP 0x4145c6 */
}
void fn_00ae4d0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4d0eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae4d0e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4d11u, 5u, 0xff92f827e9ull, 0x0ull);
    c->eip = 0xae4d11u; recomp_jump(c, 0x41453du); return;  /* 00ae4d11 JMP 0x41453d */
}
void fn_00ae4d16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4d16u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae4d16 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4d19u, 5u, 0xff92f8a8e9ull, 0x0ull);
    c->eip = 0xae4d19u; recomp_jump(c, 0x4145c6u); return;  /* 00ae4d19 JMP 0x4145c6 */
}
void fn_00ae4d1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4d1eu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae4d1e LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae4d21u, 5u, 0xff92f8a0e9ull, 0x0ull);
    c->eip = 0xae4d21u; recomp_jump(c, 0x4145c6u); return;  /* 00ae4d21 JMP 0x4145c6 */
}
void fn_00ae4d26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4d26u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae4d26 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae4d29u, 5u, 0xff92f898e9ull, 0x0ull);
    c->eip = 0xae4d29u; recomp_jump(c, 0x4145c6u); return;  /* 00ae4d29 JMP 0x4145c6 */
}
void fn_00ae4d2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4d2eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae4d2e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4d31u, 5u, 0xff92f807e9ull, 0x0ull);
    c->eip = 0xae4d31u; recomp_jump(c, 0x41453du); return;  /* 00ae4d31 JMP 0x41453d */
}
void fn_00ae4d36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4d36u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae4d36 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae4d39u, 5u, 0xff91ebe5e9ull, 0x0ull);
    c->eip = 0xae4d39u; recomp_jump(c, 0x403923u); return;  /* 00ae4d39 JMP 0x403923 */
}
void fn_00ae4d3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4d3eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae4d3e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae4d41u, 5u, 0xff91ebdde9ull, 0x0ull);
    c->eip = 0xae4d41u; recomp_jump(c, 0x403923u); return;  /* 00ae4d41 JMP 0x403923 */
}
void fn_00ae4d46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4d46u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae4d46 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae4d49u, 5u, 0xff91ebd5e9ull, 0x0ull);
    c->eip = 0xae4d49u; recomp_jump(c, 0x403923u); return;  /* 00ae4d49 JMP 0x403923 */
}
void fn_00ae4d4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4d4eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae4d4e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae4d51u, 5u, 0xff91ebcde9ull, 0x0ull);
    c->eip = 0xae4d51u; recomp_jump(c, 0x403923u); return;  /* 00ae4d51 JMP 0x403923 */
}
void fn_00ae4d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4d60u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae4d60 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae4d63u, 5u, 0xff940dd5e9ull, 0x0ull);
    c->eip = 0xae4d63u; recomp_jump(c, 0x425b3du); return;  /* 00ae4d63 JMP 0x425b3d */
}
void fn_00ae4d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4d68u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae4d68 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4d6bu, 5u, 0xff91d8eee9ull, 0x0ull);
    c->eip = 0xae4d6bu; recomp_jump(c, 0x40265eu); return;  /* 00ae4d6b JMP 0x40265e */
}
void fn_00ae4d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4d70u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae4d70 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4d73u, 5u, 0xff91d8e6e9ull, 0x0ull);
    c->eip = 0xae4d73u; recomp_jump(c, 0x40265eu); return;  /* 00ae4d73 JMP 0x40265e */
}
void fn_00ae4d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4d78u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae4d78 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4d7bu, 5u, 0xff91d892e8ull, 0x0ull);
    {   /* 00ae4d7b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4d80u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4d80u);
    s3_instruction(c, 0x00ae4d80u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4d80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4d81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4d81 RET */
}
void fn_00ae4d82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4d82u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae4d82 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4d85u, 5u, 0xff91d8d4e9ull, 0x0ull);
    c->eip = 0xae4d85u; recomp_jump(c, 0x40265eu); return;  /* 00ae4d85 JMP 0x40265e */
}
void fn_00ae4d8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4d8au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae4d8a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4d8du, 5u, 0xff91d8cce9ull, 0x0ull);
    c->eip = 0xae4d8du; recomp_jump(c, 0x40265eu); return;  /* 00ae4d8d JMP 0x40265e */
}
void fn_00ae4d92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4d92u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae4d92 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4d95u, 5u, 0xff91d878e8ull, 0x0ull);
    {   /* 00ae4d95 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4d9au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4d9au);
    s3_instruction(c, 0x00ae4d9au, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4d9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4d9bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4d9b RET */
}
void fn_00ae4d9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4d9cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae4d9c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4d9fu, 5u, 0xff91d8bae9ull, 0x0ull);
    c->eip = 0xae4d9fu; recomp_jump(c, 0x40265eu); return;  /* 00ae4d9f JMP 0x40265e */
}
void fn_00ae4da4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4da4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae4da4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4da7u, 5u, 0xff91d8b2e9ull, 0x0ull);
    c->eip = 0xae4da7u; recomp_jump(c, 0x40265eu); return;  /* 00ae4da7 JMP 0x40265e */
}
void fn_00ae4dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4dacu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae4dac PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4dafu, 5u, 0xff91d85ee8ull, 0x0ull);
    {   /* 00ae4daf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4db4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4db4u);
    s3_instruction(c, 0x00ae4db4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4db4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4db5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4db5 RET */
}
void fn_00ae4db6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4db6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae4db6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4db9u, 5u, 0xff91d8a0e9ull, 0x0ull);
    c->eip = 0xae4db9u; recomp_jump(c, 0x40265eu); return;  /* 00ae4db9 JMP 0x40265e */
}
void fn_00ae4dbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4dbeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae4dbe LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4dc1u, 5u, 0xff91d898e9ull, 0x0ull);
    c->eip = 0xae4dc1u; recomp_jump(c, 0x40265eu); return;  /* 00ae4dc1 JMP 0x40265e */
}
void fn_00ae4dc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4dc6u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae4dc6 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4dc9u, 5u, 0xff91d844e8ull, 0x0ull);
    {   /* 00ae4dc9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4dceu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4dceu);
    s3_instruction(c, 0x00ae4dceu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4dce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4dcfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4dcf RET */
}
void fn_00ae4ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4ddcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae4ddc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae4ddfu, 5u, 0xff940d59e9ull, 0x0ull);
    c->eip = 0xae4ddfu; recomp_jump(c, 0x425b3du); return;  /* 00ae4ddf JMP 0x425b3d */
}
void fn_00ae4de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4de4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae4de4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4de7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae4de7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae4deau, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae4dea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae4decu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae4dfa; }  /* 00ae4dec JE 0xae4dfa */
    s3_instruction(c, 0x00ae4df2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae4df2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae4df5u, 5u, 0xff91d864e9ull, 0x0ull);
    c->eip = 0xae4df5u; recomp_jump(c, 0x40265eu); return;  /* 00ae4df5 JMP 0x40265e */
L_00ae4dfa: ;
    s3_instruction(c, 0x00ae4dfau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4dfa RET */
}
void fn_00ae4dfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4dfbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae4dfb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4dfeu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ae4dfe AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae4e01u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae4e01 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae4e03u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae4e11; }  /* 00ae4e03 JE 0xae4e11 */
    s3_instruction(c, 0x00ae4e09u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae4e09 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4e0cu, 5u, 0xff91d84de9ull, 0x0ull);
    c->eip = 0xae4e0cu; recomp_jump(c, 0x40265eu); return;  /* 00ae4e0c JMP 0x40265e */
L_00ae4e11: ;
    s3_instruction(c, 0x00ae4e11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4e11 RET */
}
void fn_00ae4e12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4e12u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae4e12 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4e15u, 5u, 0xff91d844e9ull, 0x0ull);
    c->eip = 0xae4e15u; recomp_jump(c, 0x40265eu); return;  /* 00ae4e15 JMP 0x40265e */
}
void fn_00ae4e1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4e1au, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ae4e1a PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4e1du, 5u, 0xff91d7f0e8ull, 0x0ull);
    {   /* 00ae4e1d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4e22u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4e22u);
    s3_instruction(c, 0x00ae4e22u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4e22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4e23u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4e23 RET */
}
void fn_00ae4e24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4e24u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae4e24 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4e27u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00ae4e27 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae4e2au, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae4e2a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae4e2cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae4e3a; }  /* 00ae4e2c JE 0xae4e3a */
    s3_instruction(c, 0x00ae4e32u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae4e32 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4e35u, 5u, 0xff91d824e9ull, 0x0ull);
    c->eip = 0xae4e35u; recomp_jump(c, 0x40265eu); return;  /* 00ae4e35 JMP 0x40265e */
L_00ae4e3a: ;
    s3_instruction(c, 0x00ae4e3au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4e3a RET */
}
void fn_00ae4e3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4e3bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae4e3b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4e3eu, 3u, 0x8e083ull, 0x0ull);
    {   /* 00ae4e3e AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae4e41u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae4e41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae4e43u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae4e51; }  /* 00ae4e43 JE 0xae4e51 */
    s3_instruction(c, 0x00ae4e49u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae4e49 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4e4cu, 5u, 0xff91d80de9ull, 0x0ull);
    c->eip = 0xae4e4cu; recomp_jump(c, 0x40265eu); return;  /* 00ae4e4c JMP 0x40265e */
L_00ae4e51: ;
    s3_instruction(c, 0x00ae4e51u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4e51 RET */
}
void fn_00ae4e52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4e52u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae4e52 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae4e55u, 5u, 0xff91d804e9ull, 0x0ull);
    c->eip = 0xae4e55u; recomp_jump(c, 0x40265eu); return;  /* 00ae4e55 JMP 0x40265e */
}
void fn_00ae4e5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4e5au, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ae4e5a PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4e5du, 5u, 0xff91d7b0e8ull, 0x0ull);
    {   /* 00ae4e5d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4e62u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4e62u);
    s3_instruction(c, 0x00ae4e62u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4e62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4e63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4e63 RET */
}
void fn_00ae4e64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4e64u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae4e64 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4e67u, 5u, 0xff91d7f2e9ull, 0x0ull);
    c->eip = 0xae4e67u; recomp_jump(c, 0x40265eu); return;  /* 00ae4e67 JMP 0x40265e */
}
void fn_00ae4e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4e6cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae4e6c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae4e6fu, 5u, 0xff91d7eae9ull, 0x0ull);
    c->eip = 0xae4e6fu; recomp_jump(c, 0x40265eu); return;  /* 00ae4e6f JMP 0x40265e */
}
void fn_00ae4e74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4e74u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae4e74 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4e77u, 5u, 0xff91d796e8ull, 0x0ull);
    {   /* 00ae4e77 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4e7cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4e7cu);
    s3_instruction(c, 0x00ae4e7cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4e7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4e7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4e7d RET */
}
void fn_00ae4e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4e88u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ae4e88 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ae4e8bu, 5u, 0xff98ccc6e9ull, 0x0ull);
    c->eip = 0xae4e8bu; recomp_jump(c, 0x471b56u); return;  /* 00ae4e8b JMP 0x471b56 */
}
void fn_00ae4e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4e90u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae4e90 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4e93u, 5u, 0xff91d77ae8ull, 0x0ull);
    {   /* 00ae4e93 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4e98u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4e98u);
    s3_instruction(c, 0x00ae4e98u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4e98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4e99u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4e99 RET */
}
void fn_00ae4e9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4e9au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae4e9a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae4e9du, 5u, 0xff940c9be9ull, 0x0ull);
    c->eip = 0xae4e9du; recomp_jump(c, 0x425b3du); return;  /* 00ae4e9d JMP 0x425b3d */
}
void fn_00ae4ea2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4ea2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae4ea2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4ea5u, 5u, 0xff91d7b4e9ull, 0x0ull);
    c->eip = 0xae4ea5u; recomp_jump(c, 0x40265eu); return;  /* 00ae4ea5 JMP 0x40265e */
}
void fn_00ae4eaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4eaau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae4eaa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4eadu, 5u, 0xff91d7ace9ull, 0x0ull);
    c->eip = 0xae4eadu; recomp_jump(c, 0x40265eu); return;  /* 00ae4ead JMP 0x40265e */
}
void fn_00ae4eb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4eb2u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae4eb2 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4eb5u, 5u, 0xff91d758e8ull, 0x0ull);
    {   /* 00ae4eb5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4ebau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4ebau);
    s3_instruction(c, 0x00ae4ebau, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4eba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4ebbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4ebb RET */
}
void fn_00ae4ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4ebcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae4ebc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4ebfu, 5u, 0xff91d79ae9ull, 0x0ull);
    c->eip = 0xae4ebfu; recomp_jump(c, 0x40265eu); return;  /* 00ae4ebf JMP 0x40265e */
}
void fn_00ae4ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4ec4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae4ec4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4ec7u, 5u, 0xff91d792e9ull, 0x0ull);
    c->eip = 0xae4ec7u; recomp_jump(c, 0x40265eu); return;  /* 00ae4ec7 JMP 0x40265e */
}
void fn_00ae4ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4eccu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae4ecc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4ecfu, 5u, 0xff91d73ee8ull, 0x0ull);
    {   /* 00ae4ecf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4ed4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4ed4u);
    s3_instruction(c, 0x00ae4ed4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4ed4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4ed5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4ed5 RET */
}
void fn_00ae4ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4ee0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae4ee0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae4ee3u, 5u, 0xff98cc6ee9ull, 0x0ull);
    c->eip = 0xae4ee3u; recomp_jump(c, 0x471b56u); return;  /* 00ae4ee3 JMP 0x471b56 */
}
void fn_00ae4ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4ee8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae4ee8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4eebu, 5u, 0xff91d722e8ull, 0x0ull);
    {   /* 00ae4eeb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4ef0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4ef0u);
    s3_instruction(c, 0x00ae4ef0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4ef0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4ef1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4ef1 RET */
}
void fn_00ae4ef2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4ef2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae4ef2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae4ef5u, 5u, 0xff940c43e9ull, 0x0ull);
    c->eip = 0xae4ef5u; recomp_jump(c, 0x425b3du); return;  /* 00ae4ef5 JMP 0x425b3d */
}
void fn_00ae4efa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4efau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae4efa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4efdu, 5u, 0xff91d75ce9ull, 0x0ull);
    c->eip = 0xae4efdu; recomp_jump(c, 0x40265eu); return;  /* 00ae4efd JMP 0x40265e */
}
void fn_00ae4f02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4f02u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae4f02 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4f05u, 5u, 0xff91d708e8ull, 0x0ull);
    {   /* 00ae4f05 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4f0au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4f0au);
    s3_instruction(c, 0x00ae4f0au, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4f0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4f0bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4f0b RET */
}
void fn_00ae4f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4f0cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae4f0c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4f0fu, 5u, 0xff91d74ae9ull, 0x0ull);
    c->eip = 0xae4f0fu; recomp_jump(c, 0x40265eu); return;  /* 00ae4f0f JMP 0x40265e */
}
void fn_00ae4f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4f14u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae4f14 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4f17u, 5u, 0xff91d6f6e8ull, 0x0ull);
    {   /* 00ae4f17 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4f1cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4f1cu);
    s3_instruction(c, 0x00ae4f1cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4f1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4f1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4f1d RET */
}
void fn_00ae4f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4f28u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae4f28 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae4f2bu, 5u, 0xffc0fe86e9ull, 0x0ull);
    c->eip = 0xae4f2bu; recomp_jump(c, 0x6f4db6u); return;  /* 00ae4f2b JMP 0x6f4db6 */
}
void fn_00ae4f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4f30u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ae4f30 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4f33u, 5u, 0xff91d6dae8ull, 0x0ull);
    {   /* 00ae4f33 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4f38u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4f38u);
    s3_instruction(c, 0x00ae4f38u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4f38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4f39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4f39 RET */
}
void fn_00ae4f3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4f3au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae4f3a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae4f3du, 5u, 0xff940bfbe9ull, 0x0ull);
    c->eip = 0xae4f3du; recomp_jump(c, 0x425b3du); return;  /* 00ae4f3d JMP 0x425b3d */
}
void fn_00ae4f42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4f42u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae4f42 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4f45u, 5u, 0xff91d714e9ull, 0x0ull);
    c->eip = 0xae4f45u; recomp_jump(c, 0x40265eu); return;  /* 00ae4f45 JMP 0x40265e */
}
void fn_00ae4f4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4f4au, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ae4f4a PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4f4du, 5u, 0xff91d6c0e8ull, 0x0ull);
    {   /* 00ae4f4d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4f52u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4f52u);
    s3_instruction(c, 0x00ae4f52u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4f52 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4f53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4f53 RET */
}
void fn_00ae4f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4f54u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae4f54 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4f57u, 5u, 0xff91d702e9ull, 0x0ull);
    c->eip = 0xae4f57u; recomp_jump(c, 0x40265eu); return;  /* 00ae4f57 JMP 0x40265e */
}
void fn_00ae4f5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4f5cu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ae4f5c PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4f5fu, 5u, 0xff91d6aee8ull, 0x0ull);
    {   /* 00ae4f5f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4f64u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4f64u);
    s3_instruction(c, 0x00ae4f64u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4f64 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4f65u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4f65 RET */
}
void fn_00ae4f66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4f66u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae4f66 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae4f69u, 5u, 0xff940bcfe9ull, 0x0ull);
    c->eip = 0xae4f69u; recomp_jump(c, 0x425b3du); return;  /* 00ae4f69 JMP 0x425b3d */
}
void fn_00ae4f6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4f6eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae4f6e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4f71u, 5u, 0xff91d6e8e9ull, 0x0ull);
    c->eip = 0xae4f71u; recomp_jump(c, 0x40265eu); return;  /* 00ae4f71 JMP 0x40265e */
}
void fn_00ae4f76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4f76u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae4f76 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae4f79u, 5u, 0xff91d6e0e9ull, 0x0ull);
    c->eip = 0xae4f79u; recomp_jump(c, 0x40265eu); return;  /* 00ae4f79 JMP 0x40265e */
}
void fn_00ae4f7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4f7eu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ae4f7e PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4f81u, 5u, 0xff91d68ce8ull, 0x0ull);
    {   /* 00ae4f81 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4f86u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4f86u);
    s3_instruction(c, 0x00ae4f86u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4f86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4f87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4f87 RET */
}
void fn_00ae4f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4f88u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae4f88 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae4f8bu, 5u, 0xff91d6cee9ull, 0x0ull);
    c->eip = 0xae4f8bu; recomp_jump(c, 0x40265eu); return;  /* 00ae4f8b JMP 0x40265e */
}
void fn_00ae4f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4f90u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae4f90 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae4f93u, 5u, 0xff91d6c6e9ull, 0x0ull);
    c->eip = 0xae4f93u; recomp_jump(c, 0x40265eu); return;  /* 00ae4f93 JMP 0x40265e */
}
void fn_00ae4f98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4f98u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae4f98 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4f9bu, 5u, 0xff91d672e8ull, 0x0ull);
    {   /* 00ae4f9b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4fa0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4fa0u);
    s3_instruction(c, 0x00ae4fa0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4fa0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4fa1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4fa1 RET */
}
void fn_00ae4fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4facu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ae4fac LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae4fafu, 5u, 0xff9d13fae9ull, 0x0ull);
    c->eip = 0xae4fafu; recomp_jump(c, 0x4b63aeu); return;  /* 00ae4faf JMP 0x4b63ae */
}
void fn_00ae4fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4fb4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae4fb4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4fb7u, 5u, 0xff91d656e8ull, 0x0ull);
    {   /* 00ae4fb7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4fbcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4fbcu);
    s3_instruction(c, 0x00ae4fbcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4fbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4fbdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4fbd RET */
}
void fn_00ae4fbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4fbeu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae4fbe LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae4fc1u, 5u, 0xff940b77e9ull, 0x0ull);
    c->eip = 0xae4fc1u; recomp_jump(c, 0x425b3du); return;  /* 00ae4fc1 JMP 0x425b3d */
}
void fn_00ae4fc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4fc6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae4fc6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4fc9u, 5u, 0xff91d690e9ull, 0x0ull);
    c->eip = 0xae4fc9u; recomp_jump(c, 0x40265eu); return;  /* 00ae4fc9 JMP 0x40265e */
}
void fn_00ae4fce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4fceu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae4fce PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4fd1u, 5u, 0xff91d63ce8ull, 0x0ull);
    {   /* 00ae4fd1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4fd6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4fd6u);
    s3_instruction(c, 0x00ae4fd6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4fd6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4fd7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4fd7 RET */
}
void fn_00ae4fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4fd8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae4fd8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae4fdbu, 5u, 0xff91d67ee9ull, 0x0ull);
    c->eip = 0xae4fdbu; recomp_jump(c, 0x40265eu); return;  /* 00ae4fdb JMP 0x40265e */
}
void fn_00ae4fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4fe0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae4fe0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae4fe3u, 5u, 0xff91d62ae8ull, 0x0ull);
    {   /* 00ae4fe3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae4fe8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae4fe8u);
    s3_instruction(c, 0x00ae4fe8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae4fe8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae4fe9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae4fe9 RET */
}
void fn_00ae4ff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4ff4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae4ff4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae4ff7u, 5u, 0xff91e927e9ull, 0x0ull);
    c->eip = 0xae4ff7u; recomp_jump(c, 0x403923u); return;  /* 00ae4ff7 JMP 0x403923 */
}
void fn_00ae4ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae4ffcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae4ffc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae4fffu, 5u, 0xff91e91fe9ull, 0x0ull);
    c->eip = 0xae4fffu; recomp_jump(c, 0x403923u); return;  /* 00ae4fff JMP 0x403923 */
}
void fn_00ae5004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5004u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae5004 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae5007u, 5u, 0xff91e388e9ull, 0x0ull);
    c->eip = 0xae5007u; recomp_jump(c, 0x403394u); return;  /* 00ae5007 JMP 0x403394 */
}
void fn_00ae500c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae500cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae500c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae500fu, 5u, 0xff91e90fe9ull, 0x0ull);
    c->eip = 0xae500fu; recomp_jump(c, 0x403923u); return;  /* 00ae500f JMP 0x403923 */
}
void fn_00ae5014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5014u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae5014 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae5017u, 5u, 0xff940b21e9ull, 0x0ull);
    c->eip = 0xae5017u; recomp_jump(c, 0x425b3du); return;  /* 00ae5017 JMP 0x425b3d */
}
void fn_00ae501c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae501cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae501c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae501fu, 5u, 0xff91d63ae9ull, 0x0ull);
    c->eip = 0xae501fu; recomp_jump(c, 0x40265eu); return;  /* 00ae501f JMP 0x40265e */
}
void fn_00ae5024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5024u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae5024 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5027u, 5u, 0xff91d632e9ull, 0x0ull);
    c->eip = 0xae5027u; recomp_jump(c, 0x40265eu); return;  /* 00ae5027 JMP 0x40265e */
}
void fn_00ae502c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae502cu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ae502c PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae502fu, 5u, 0xff91d5dee8ull, 0x0ull);
    {   /* 00ae502f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5034u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5034u);
    s3_instruction(c, 0x00ae5034u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5034 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5035u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5035 RET */
}
void fn_00ae5036(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5036u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae5036 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae5039u, 5u, 0xff91d620e9ull, 0x0ull);
    c->eip = 0xae5039u; recomp_jump(c, 0x40265eu); return;  /* 00ae5039 JMP 0x40265e */
}
void fn_00ae503e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae503eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae503e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5041u, 5u, 0xff91d618e9ull, 0x0ull);
    c->eip = 0xae5041u; recomp_jump(c, 0x40265eu); return;  /* 00ae5041 JMP 0x40265e */
}
void fn_00ae5046(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5046u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae5046 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5049u, 5u, 0xff91d5c4e8ull, 0x0ull);
    {   /* 00ae5049 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae504eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae504eu);
    s3_instruction(c, 0x00ae504eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae504e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae504fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae504f RET */
}
void fn_00ae505c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae505cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae505c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae505fu, 5u, 0xff940ad9e9ull, 0x0ull);
    c->eip = 0xae505fu; recomp_jump(c, 0x425b3du); return;  /* 00ae505f JMP 0x425b3d */
}
void fn_00ae5064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5064u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5064 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5067u, 5u, 0xff91d5f2e9ull, 0x0ull);
    c->eip = 0xae5067u; recomp_jump(c, 0x40265eu); return;  /* 00ae5067 JMP 0x40265e */
}
void fn_00ae506c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae506cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae506c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae506fu, 5u, 0xff91d59ee8ull, 0x0ull);
    {   /* 00ae506f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5074u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5074u);
    s3_instruction(c, 0x00ae5074u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5074 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5075u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5075 RET */
}
void fn_00ae5076(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5076u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5076 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5079u, 5u, 0xff91d5e0e9ull, 0x0ull);
    c->eip = 0xae5079u; recomp_jump(c, 0x40265eu); return;  /* 00ae5079 JMP 0x40265e */
}
void fn_00ae507e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae507eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae507e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5081u, 5u, 0xff91d58ce8ull, 0x0ull);
    {   /* 00ae5081 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5086u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5086u);
    s3_instruction(c, 0x00ae5086u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5086 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5087u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5087 RET */
}
void fn_00ae5088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5088u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5088 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae508bu, 5u, 0xff91d5cee9ull, 0x0ull);
    c->eip = 0xae508bu; recomp_jump(c, 0x40265eu); return;  /* 00ae508b JMP 0x40265e */
}
void fn_00ae5090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5090u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae5090 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5093u, 5u, 0xff91d57ae8ull, 0x0ull);
    {   /* 00ae5093 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5098u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5098u);
    s3_instruction(c, 0x00ae5098u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5098 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5099u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5099 RET */
}
void fn_00ae509a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae509au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae509a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae509du, 5u, 0xff91d5bce9ull, 0x0ull);
    c->eip = 0xae509du; recomp_jump(c, 0x40265eu); return;  /* 00ae509d JMP 0x40265e */
}
void fn_00ae50a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae50a2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae50a2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae50a5u, 5u, 0xff91d568e8ull, 0x0ull);
    {   /* 00ae50a5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae50aau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae50aau);
    s3_instruction(c, 0x00ae50aau, 1u, 0x59ull, 0x0ull);
    {   /* 00ae50aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae50abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae50ab RET */
}
void fn_00ae50ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae50acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae50ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae50afu, 5u, 0xff91d5aae9ull, 0x0ull);
    c->eip = 0xae50afu; recomp_jump(c, 0x40265eu); return;  /* 00ae50af JMP 0x40265e */
}
void fn_00ae50b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae50b4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae50b4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae50b7u, 5u, 0xff91d556e8ull, 0x0ull);
    {   /* 00ae50b7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae50bcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae50bcu);
    s3_instruction(c, 0x00ae50bcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae50bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae50bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae50bd RET */
}
void fn_00ae50be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae50beu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae50be LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae50c1u, 5u, 0xff91d598e9ull, 0x0ull);
    c->eip = 0xae50c1u; recomp_jump(c, 0x40265eu); return;  /* 00ae50c1 JMP 0x40265e */
}
void fn_00ae50c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae50c6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae50c6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae50c9u, 5u, 0xff91d544e8ull, 0x0ull);
    {   /* 00ae50c9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae50ceu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae50ceu);
    s3_instruction(c, 0x00ae50ceu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae50ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae50cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae50cf RET */
}
void fn_00ae50d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae50d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae50d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae50d3u, 5u, 0xff91d586e9ull, 0x0ull);
    c->eip = 0xae50d3u; recomp_jump(c, 0x40265eu); return;  /* 00ae50d3 JMP 0x40265e */
}
void fn_00ae50d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae50d8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae50d8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae50dbu, 5u, 0xff91d532e8ull, 0x0ull);
    {   /* 00ae50db CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae50e0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae50e0u);
    s3_instruction(c, 0x00ae50e0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae50e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae50e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae50e1 RET */
}
void fn_00ae50e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae50e2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae50e2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae50e5u, 5u, 0xff91e839e9ull, 0x0ull);
    c->eip = 0xae50e5u; recomp_jump(c, 0x403923u); return;  /* 00ae50e5 JMP 0x403923 */
}
void fn_00ae50ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae50eau, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae50ea LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae50edu, 5u, 0xff91e831e9ull, 0x0ull);
    c->eip = 0xae50edu; recomp_jump(c, 0x403923u); return;  /* 00ae50ed JMP 0x403923 */
}
void fn_00ae50f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae50f2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae50f2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae50f5u, 5u, 0xff91e29ae9ull, 0x0ull);
    c->eip = 0xae50f5u; recomp_jump(c, 0x403394u); return;  /* 00ae50f5 JMP 0x403394 */
}
void fn_00ae50fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae50fau, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae50fa LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae50fdu, 5u, 0xff91e821e9ull, 0x0ull);
    c->eip = 0xae50fdu; recomp_jump(c, 0x403923u); return;  /* 00ae50fd JMP 0x403923 */
}
void fn_00ae5102(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5102u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae5102 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae5105u, 5u, 0xff91e819e9ull, 0x0ull);
    c->eip = 0xae5105u; recomp_jump(c, 0x403923u); return;  /* 00ae5105 JMP 0x403923 */
}
void fn_00ae510a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae510au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae510a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae510du, 5u, 0xff91e811e9ull, 0x0ull);
    c->eip = 0xae510du; recomp_jump(c, 0x403923u); return;  /* 00ae510d JMP 0x403923 */
}
void fn_00ae5112(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5112u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae5112 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5115u, 5u, 0xff92f4ace9ull, 0x0ull);
    c->eip = 0xae5115u; recomp_jump(c, 0x4145c6u); return;  /* 00ae5115 JMP 0x4145c6 */
}
void fn_00ae511a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae511au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae511a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae511du, 5u, 0xff91e801e9ull, 0x0ull);
    c->eip = 0xae511du; recomp_jump(c, 0x403923u); return;  /* 00ae511d JMP 0x403923 */
}
void fn_00ae5122(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5122u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5122 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5125u, 5u, 0xff92f49ce9ull, 0x0ull);
    c->eip = 0xae5125u; recomp_jump(c, 0x4145c6u); return;  /* 00ae5125 JMP 0x4145c6 */
}
void fn_00ae512a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae512au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae512a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae512du, 5u, 0xff91e7f1e9ull, 0x0ull);
    c->eip = 0xae512du; recomp_jump(c, 0x403923u); return;  /* 00ae512d JMP 0x403923 */
}
void fn_00ae5132(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5132u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae5132 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae5135u, 5u, 0xff91e7e9e9ull, 0x0ull);
    c->eip = 0xae5135u; recomp_jump(c, 0x403923u); return;  /* 00ae5135 JMP 0x403923 */
}
void fn_00ae513a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae513au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae513a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae513du, 5u, 0xff91e7e1e9ull, 0x0ull);
    c->eip = 0xae513du; recomp_jump(c, 0x403923u); return;  /* 00ae513d JMP 0x403923 */
}
void fn_00ae514c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae514cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae514c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae514fu, 5u, 0xff9409e9e9ull, 0x0ull);
    c->eip = 0xae514fu; recomp_jump(c, 0x425b3du); return;  /* 00ae514f JMP 0x425b3d */
}
void fn_00ae5154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5154u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5154 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5157u, 5u, 0xff91d502e9ull, 0x0ull);
    c->eip = 0xae5157u; recomp_jump(c, 0x40265eu); return;  /* 00ae5157 JMP 0x40265e */
}
void fn_00ae515c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae515cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae515c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae515fu, 5u, 0xff91d4aee8ull, 0x0ull);
    {   /* 00ae515f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5164u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5164u);
    s3_instruction(c, 0x00ae5164u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5164 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5165u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5165 RET */
}
void fn_00ae5166(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5166u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5166 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5169u, 5u, 0xff91d4f0e9ull, 0x0ull);
    c->eip = 0xae5169u; recomp_jump(c, 0x40265eu); return;  /* 00ae5169 JMP 0x40265e */
}
void fn_00ae516e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae516eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae516e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5171u, 5u, 0xff91d49ce8ull, 0x0ull);
    {   /* 00ae5171 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5176u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5176u);
    s3_instruction(c, 0x00ae5176u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5176 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5177u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5177 RET */
}
void fn_00ae5178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5178u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5178 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae517bu, 5u, 0xff91d4dee9ull, 0x0ull);
    c->eip = 0xae517bu; recomp_jump(c, 0x40265eu); return;  /* 00ae517b JMP 0x40265e */
}
void fn_00ae5180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5180u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae5180 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5183u, 5u, 0xff91d48ae8ull, 0x0ull);
    {   /* 00ae5183 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5188u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5188u);
    s3_instruction(c, 0x00ae5188u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5188 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5189u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5189 RET */
}
void fn_00ae518a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae518au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae518a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae518du, 5u, 0xff91d4cce9ull, 0x0ull);
    c->eip = 0xae518du; recomp_jump(c, 0x40265eu); return;  /* 00ae518d JMP 0x40265e */
}
void fn_00ae5192(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5192u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae5192 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5195u, 5u, 0xff91d478e8ull, 0x0ull);
    {   /* 00ae5195 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae519au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae519au);
    s3_instruction(c, 0x00ae519au, 1u, 0x59ull, 0x0ull);
    {   /* 00ae519a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae519bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae519b RET */
}
void fn_00ae519c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae519cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae519c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae519fu, 5u, 0xff91d4bae9ull, 0x0ull);
    c->eip = 0xae519fu; recomp_jump(c, 0x40265eu); return;  /* 00ae519f JMP 0x40265e */
}
void fn_00ae51a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae51a4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae51a4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae51a7u, 5u, 0xff91d466e8ull, 0x0ull);
    {   /* 00ae51a7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae51acu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae51acu);
    s3_instruction(c, 0x00ae51acu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae51ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae51adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae51ad RET */
}
void fn_00ae51ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae51aeu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae51ae LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae51b1u, 5u, 0xff91e76de9ull, 0x0ull);
    c->eip = 0xae51b1u; recomp_jump(c, 0x403923u); return;  /* 00ae51b1 JMP 0x403923 */
}
void fn_00ae51b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae51b6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae51b6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae51b9u, 5u, 0xff91e765e9ull, 0x0ull);
    c->eip = 0xae51b9u; recomp_jump(c, 0x403923u); return;  /* 00ae51b9 JMP 0x403923 */
}
void fn_00ae51be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae51beu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae51be MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae51c1u, 5u, 0xff91e1cee9ull, 0x0ull);
    c->eip = 0xae51c1u; recomp_jump(c, 0x403394u); return;  /* 00ae51c1 JMP 0x403394 */
}
void fn_00ae51c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae51c6u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae51c6 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae51c9u, 5u, 0xff91e755e9ull, 0x0ull);
    c->eip = 0xae51c9u; recomp_jump(c, 0x403923u); return;  /* 00ae51c9 JMP 0x403923 */
}
void fn_00ae51ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae51ceu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae51ce LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae51d1u, 5u, 0xff91d488e9ull, 0x0ull);
    c->eip = 0xae51d1u; recomp_jump(c, 0x40265eu); return;  /* 00ae51d1 JMP 0x40265e */
}
void fn_00ae51d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae51d6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae51d6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae51d9u, 5u, 0xff91e745e9ull, 0x0ull);
    c->eip = 0xae51d9u; recomp_jump(c, 0x403923u); return;  /* 00ae51d9 JMP 0x403923 */
}
void fn_00ae51de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae51deu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae51de MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae51e1u, 5u, 0xff91e1aee9ull, 0x0ull);
    c->eip = 0xae51e1u; recomp_jump(c, 0x403394u); return;  /* 00ae51e1 JMP 0x403394 */
}
void fn_00ae51f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae51f0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae51f0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae51f3u, 5u, 0xff940945e9ull, 0x0ull);
    c->eip = 0xae51f3u; recomp_jump(c, 0x425b3du); return;  /* 00ae51f3 JMP 0x425b3d */
}
void fn_00ae51f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae51f8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae51f8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae51fbu, 5u, 0xff91d45ee9ull, 0x0ull);
    c->eip = 0xae51fbu; recomp_jump(c, 0x40265eu); return;  /* 00ae51fb JMP 0x40265e */
}
void fn_00ae5200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5200u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae5200 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5203u, 5u, 0xff91d456e9ull, 0x0ull);
    c->eip = 0xae5203u; recomp_jump(c, 0x40265eu); return;  /* 00ae5203 JMP 0x40265e */
}
void fn_00ae5208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5208u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae5208 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae520bu, 5u, 0xff91d402e8ull, 0x0ull);
    {   /* 00ae520b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5210u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5210u);
    s3_instruction(c, 0x00ae5210u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5210 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5211u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5211 RET */
}
void fn_00ae5212(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5212u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5212 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5215u, 5u, 0xff91d444e9ull, 0x0ull);
    c->eip = 0xae5215u; recomp_jump(c, 0x40265eu); return;  /* 00ae5215 JMP 0x40265e */
}
void fn_00ae521a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae521au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae521a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae521du, 5u, 0xff91d43ce9ull, 0x0ull);
    c->eip = 0xae521du; recomp_jump(c, 0x40265eu); return;  /* 00ae521d JMP 0x40265e */
}
void fn_00ae5222(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5222u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae5222 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5225u, 5u, 0xff91d3e8e8ull, 0x0ull);
    {   /* 00ae5225 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae522au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae522au);
    s3_instruction(c, 0x00ae522au, 1u, 0x59ull, 0x0ull);
    {   /* 00ae522a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae522bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae522b RET */
}
void fn_00ae522c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae522cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae522c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae522fu, 5u, 0xff91d42ae9ull, 0x0ull);
    c->eip = 0xae522fu; recomp_jump(c, 0x40265eu); return;  /* 00ae522f JMP 0x40265e */
}
void fn_00ae5234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5234u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae5234 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5237u, 5u, 0xff91d422e9ull, 0x0ull);
    c->eip = 0xae5237u; recomp_jump(c, 0x40265eu); return;  /* 00ae5237 JMP 0x40265e */
}
void fn_00ae523c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae523cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae523c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae523fu, 5u, 0xff91d3cee8ull, 0x0ull);
    {   /* 00ae523f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5244u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5244u);
    s3_instruction(c, 0x00ae5244u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5244 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5245u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5245 RET */
}
void fn_00ae5246(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5246u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5246 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5249u, 5u, 0xff91d410e9ull, 0x0ull);
    c->eip = 0xae5249u; recomp_jump(c, 0x40265eu); return;  /* 00ae5249 JMP 0x40265e */
}
void fn_00ae524e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae524eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae524e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5251u, 5u, 0xff91d408e9ull, 0x0ull);
    c->eip = 0xae5251u; recomp_jump(c, 0x40265eu); return;  /* 00ae5251 JMP 0x40265e */
}
void fn_00ae5256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5256u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae5256 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5259u, 5u, 0xff91d3b4e8ull, 0x0ull);
    {   /* 00ae5259 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae525eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae525eu);
    s3_instruction(c, 0x00ae525eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae525e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae525fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae525f RET */
}
void fn_00ae526c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae526cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae526c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae526fu, 5u, 0xff9408c9e9ull, 0x0ull);
    c->eip = 0xae526fu; recomp_jump(c, 0x425b3du); return;  /* 00ae526f JMP 0x425b3d */
}
void fn_00ae5274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5274u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae5274 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae5277u, 5u, 0xff91d3e2e9ull, 0x0ull);
    c->eip = 0xae5277u; recomp_jump(c, 0x40265eu); return;  /* 00ae5277 JMP 0x40265e */
}
void fn_00ae527c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae527cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae527c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae527fu, 5u, 0xff91d3dae9ull, 0x0ull);
    c->eip = 0xae527fu; recomp_jump(c, 0x40265eu); return;  /* 00ae527f JMP 0x40265e */
}
void fn_00ae5284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5284u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae5284 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5287u, 5u, 0xff91d386e8ull, 0x0ull);
    {   /* 00ae5287 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae528cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae528cu);
    s3_instruction(c, 0x00ae528cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae528c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae528du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae528d RET */
}
void fn_00ae528e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae528eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae528e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5291u, 5u, 0xff91d3c8e9ull, 0x0ull);
    c->eip = 0xae5291u; recomp_jump(c, 0x40265eu); return;  /* 00ae5291 JMP 0x40265e */
}
void fn_00ae5296(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5296u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae5296 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5299u, 5u, 0xff91d3c0e9ull, 0x0ull);
    c->eip = 0xae5299u; recomp_jump(c, 0x40265eu); return;  /* 00ae5299 JMP 0x40265e */
}
void fn_00ae529e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae529eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae529e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae52a1u, 5u, 0xff91d36ce8ull, 0x0ull);
    {   /* 00ae52a1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae52a6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae52a6u);
    s3_instruction(c, 0x00ae52a6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae52a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae52a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae52a7 RET */
}
void fn_00ae52a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae52a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae52a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae52abu, 5u, 0xff91d3aee9ull, 0x0ull);
    c->eip = 0xae52abu; recomp_jump(c, 0x40265eu); return;  /* 00ae52ab JMP 0x40265e */
}
void fn_00ae52b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae52b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae52b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae52b3u, 5u, 0xff91d3a6e9ull, 0x0ull);
    c->eip = 0xae52b3u; recomp_jump(c, 0x40265eu); return;  /* 00ae52b3 JMP 0x40265e */
}
void fn_00ae52b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae52b8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae52b8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae52bbu, 5u, 0xff91d352e8ull, 0x0ull);
    {   /* 00ae52bb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae52c0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae52c0u);
    s3_instruction(c, 0x00ae52c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae52c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae52c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae52c1 RET */
}
void fn_00ae52cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae52ccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae52cc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae52cfu, 5u, 0xffec7f6be9ull, 0x0ull);
    c->eip = 0xae52cfu; recomp_jump(c, 0x9ad23fu); return;  /* 00ae52cf JMP 0x9ad23f */
}
void fn_00ae52d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae52d4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae52d4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae52d7u, 5u, 0xff92f2eae9ull, 0x0ull);
    c->eip = 0xae52d7u; recomp_jump(c, 0x4145c6u); return;  /* 00ae52d7 JMP 0x4145c6 */
}
void fn_00ae52dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae52dcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae52dc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae52dfu, 5u, 0xff92f2e2e9ull, 0x0ull);
    c->eip = 0xae52dfu; recomp_jump(c, 0x4145c6u); return;  /* 00ae52df JMP 0x4145c6 */
}
void fn_00ae52e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae52e4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae52e4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae52e7u, 5u, 0xff92f251e9ull, 0x0ull);
    c->eip = 0xae52e7u; recomp_jump(c, 0x41453du); return;  /* 00ae52e7 JMP 0x41453d */
}
void fn_00ae52ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae52ecu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae52ec LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae52efu, 5u, 0xff91e62fe9ull, 0x0ull);
    c->eip = 0xae52efu; recomp_jump(c, 0x403923u); return;  /* 00ae52ef JMP 0x403923 */
}
void fn_00ae52f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae52f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae52f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae52f7u, 5u, 0xff92f26de9ull, 0x0ull);
    c->eip = 0xae52f7u; recomp_jump(c, 0x414569u); return;  /* 00ae52f7 JMP 0x414569 */
}
void fn_00ae52fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae52fcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae52fc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae52ffu, 5u, 0xff91e61fe9ull, 0x0ull);
    c->eip = 0xae52ffu; recomp_jump(c, 0x403923u); return;  /* 00ae52ff JMP 0x403923 */
}
void fn_00ae5304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5304u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae5304 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae5307u, 5u, 0xff920fd3e9ull, 0x0ull);
    c->eip = 0xae5307u; recomp_jump(c, 0x4062dfu); return;  /* 00ae5307 JMP 0x4062df */
}
void fn_00ae530c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae530cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae530c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae530fu, 5u, 0xff943184e9ull, 0x0ull);
    c->eip = 0xae530fu; recomp_jump(c, 0x428498u); return;  /* 00ae530f JMP 0x428498 */
}
void fn_00ae5314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5314u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ae5314 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ae5317u, 5u, 0xff91e607e9ull, 0x0ull);
    c->eip = 0xae5317u; recomp_jump(c, 0x403923u); return;  /* 00ae5317 JMP 0x403923 */
}
void fn_00ae531c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae531cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ae531c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ae531fu, 5u, 0xff91e5ffe9ull, 0x0ull);
    c->eip = 0xae531fu; recomp_jump(c, 0x403923u); return;  /* 00ae531f JMP 0x403923 */
}
void fn_00ae5324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5324u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae5324 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae5327u, 5u, 0xff91e5f7e9ull, 0x0ull);
    c->eip = 0xae5327u; recomp_jump(c, 0x403923u); return;  /* 00ae5327 JMP 0x403923 */
}
void fn_00ae532c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae532cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae532c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae532fu, 5u, 0xff91e060e9ull, 0x0ull);
    c->eip = 0xae532fu; recomp_jump(c, 0x403394u); return;  /* 00ae532f JMP 0x403394 */
}
void fn_00ae5334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5334u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae5334 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae5337u, 5u, 0xff91e058e9ull, 0x0ull);
    c->eip = 0xae5337u; recomp_jump(c, 0x403394u); return;  /* 00ae5337 JMP 0x403394 */
}
void fn_00ae5348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5348u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5348 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae534bu, 5u, 0xff91e5d3e9ull, 0x0ull);
    c->eip = 0xae534bu; recomp_jump(c, 0x403923u); return;  /* 00ae534b JMP 0x403923 */
}
void fn_00ae5350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5350u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae5350 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae5353u, 5u, 0xff91e5cbe9ull, 0x0ull);
    c->eip = 0xae5353u; recomp_jump(c, 0x403923u); return;  /* 00ae5353 JMP 0x403923 */
}
void fn_00ae5358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5358u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae5358 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae535bu, 5u, 0xff92f266e9ull, 0x0ull);
    c->eip = 0xae535bu; recomp_jump(c, 0x4145c6u); return;  /* 00ae535b JMP 0x4145c6 */
}
void fn_00ae5360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5360u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5360 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae5363u, 5u, 0xff91e5bbe9ull, 0x0ull);
    c->eip = 0xae5363u; recomp_jump(c, 0x403923u); return;  /* 00ae5363 JMP 0x403923 */
}
void fn_00ae5368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5368u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae5368 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae536bu, 5u, 0xff92f256e9ull, 0x0ull);
    c->eip = 0xae536bu; recomp_jump(c, 0x4145c6u); return;  /* 00ae536b JMP 0x4145c6 */
}
void fn_00ae5370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5370u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5370 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae5373u, 5u, 0xff91e5abe9ull, 0x0ull);
    c->eip = 0xae5373u; recomp_jump(c, 0x403923u); return;  /* 00ae5373 JMP 0x403923 */
}
void fn_00ae5378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5378u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae5378 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae537bu, 5u, 0xff91e5a3e9ull, 0x0ull);
    c->eip = 0xae537bu; recomp_jump(c, 0x403923u); return;  /* 00ae537b JMP 0x403923 */
}
void fn_00ae5380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5380u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5380 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae5383u, 5u, 0xff91e59be9ull, 0x0ull);
    c->eip = 0xae5383u; recomp_jump(c, 0x403923u); return;  /* 00ae5383 JMP 0x403923 */
}
void fn_00ae5388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5388u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ae5388 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ae538bu, 5u, 0xffc225b6e9ull, 0x0ull);
    c->eip = 0xae538bu; recomp_jump(c, 0x707946u); return;  /* 00ae538b JMP 0x707946 */
}
void fn_00ae5390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5390u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae5390 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae5393u, 5u, 0xff91e58be9ull, 0x0ull);
    c->eip = 0xae5393u; recomp_jump(c, 0x403923u); return;  /* 00ae5393 JMP 0x403923 */
}
void fn_00ae5398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5398u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae5398 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae539bu, 5u, 0xff91e583e9ull, 0x0ull);
    c->eip = 0xae539bu; recomp_jump(c, 0x403923u); return;  /* 00ae539b JMP 0x403923 */
}
void fn_00ae53a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae53a0u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ae53a0 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ae53a6u, 5u, 0xff91e578e9ull, 0x0ull);
    c->eip = 0xae53a6u; recomp_jump(c, 0x403923u); return;  /* 00ae53a6 JMP 0x403923 */
}
void fn_00ae53ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae53abu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae53ab LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae53aeu, 5u, 0xff91e570e9ull, 0x0ull);
    c->eip = 0xae53aeu; recomp_jump(c, 0x403923u); return;  /* 00ae53ae JMP 0x403923 */
}
void fn_00ae53b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae53b3u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae53b3 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae53b6u, 5u, 0xff91e568e9ull, 0x0ull);
    c->eip = 0xae53b6u; recomp_jump(c, 0x403923u); return;  /* 00ae53b6 JMP 0x403923 */
}
void fn_00ae53bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae53bbu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae53bb LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae53beu, 5u, 0xff91e560e9ull, 0x0ull);
    c->eip = 0xae53beu; recomp_jump(c, 0x403923u); return;  /* 00ae53be JMP 0x403923 */
}
void fn_00ae53c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae53c3u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae53c3 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae53c6u, 5u, 0xff91e558e9ull, 0x0ull);
    c->eip = 0xae53c6u; recomp_jump(c, 0x403923u); return;  /* 00ae53c6 JMP 0x403923 */
}
void fn_00ae53cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae53cbu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae53cb LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae53ceu, 5u, 0xff91e550e9ull, 0x0ull);
    c->eip = 0xae53ceu; recomp_jump(c, 0x403923u); return;  /* 00ae53ce JMP 0x403923 */
}
void fn_00ae53d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae53d3u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae53d3 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae53d6u, 5u, 0xff91e548e9ull, 0x0ull);
    c->eip = 0xae53d6u; recomp_jump(c, 0x403923u); return;  /* 00ae53d6 JMP 0x403923 */
}
void fn_00ae53db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae53dbu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae53db LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae53deu, 5u, 0xff92f186e9ull, 0x0ull);
    c->eip = 0xae53deu; recomp_jump(c, 0x414569u); return;  /* 00ae53de JMP 0x414569 */
}
void fn_00ae53e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae53e3u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ae53e3 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ae53e9u, 5u, 0xff91e535e9ull, 0x0ull);
    c->eip = 0xae53e9u; recomp_jump(c, 0x403923u); return;  /* 00ae53e9 JMP 0x403923 */
}
void fn_00ae53ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae53eeu, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ae53ee LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ae53f4u, 5u, 0xff91e52ae9ull, 0x0ull);
    c->eip = 0xae53f4u; recomp_jump(c, 0x403923u); return;  /* 00ae53f4 JMP 0x403923 */
}
void fn_00ae53f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae53f9u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ae53f9 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ae53ffu, 5u, 0xff91e51fe9ull, 0x0ull);
    c->eip = 0xae53ffu; recomp_jump(c, 0x403923u); return;  /* 00ae53ff JMP 0x403923 */
}
void fn_00ae5404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5404u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ae5404 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ae540au, 5u, 0xff91e514e9ull, 0x0ull);
    c->eip = 0xae540au; recomp_jump(c, 0x403923u); return;  /* 00ae540a JMP 0x403923 */
}
void fn_00ae540f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae540fu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ae540f LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ae5415u, 5u, 0xff91e509e9ull, 0x0ull);
    c->eip = 0xae5415u; recomp_jump(c, 0x403923u); return;  /* 00ae5415 JMP 0x403923 */
}
void fn_00ae5424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5424u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5424 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5427u, 5u, 0xff920eb3e9ull, 0x0ull);
    c->eip = 0xae5427u; recomp_jump(c, 0x4062dfu); return;  /* 00ae5427 JMP 0x4062df */
}
void fn_00ae542c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae542cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae542c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae542fu, 5u, 0xff91e4efe9ull, 0x0ull);
    c->eip = 0xae542fu; recomp_jump(c, 0x403923u); return;  /* 00ae542f JMP 0x403923 */
}
void fn_00ae5434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5434u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae5434 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae5437u, 5u, 0xff91e4e7e9ull, 0x0ull);
    c->eip = 0xae5437u; recomp_jump(c, 0x403923u); return;  /* 00ae5437 JMP 0x403923 */
}
void fn_00ae543c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae543cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae543c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae543fu, 5u, 0xff91df50e9ull, 0x0ull);
    c->eip = 0xae543fu; recomp_jump(c, 0x403394u); return;  /* 00ae543f JMP 0x403394 */
}
void fn_00ae5444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5444u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae5444 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae5447u, 5u, 0xff91e4d7e9ull, 0x0ull);
    c->eip = 0xae5447u; recomp_jump(c, 0x403923u); return;  /* 00ae5447 JMP 0x403923 */
}
void fn_00ae544c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae544cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae544c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae544fu, 5u, 0xff92f115e9ull, 0x0ull);
    c->eip = 0xae544fu; recomp_jump(c, 0x414569u); return;  /* 00ae544f JMP 0x414569 */
}
void fn_00ae5454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5454u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae5454 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae5457u, 5u, 0xff91e4c7e9ull, 0x0ull);
    c->eip = 0xae5457u; recomp_jump(c, 0x403923u); return;  /* 00ae5457 JMP 0x403923 */
}
void fn_00ae545c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae545cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae545c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae545fu, 5u, 0xff91e4bfe9ull, 0x0ull);
    c->eip = 0xae545fu; recomp_jump(c, 0x403923u); return;  /* 00ae545f JMP 0x403923 */
}
void fn_00ae5464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5464u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae5464 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae5467u, 5u, 0xff92f15ae9ull, 0x0ull);
    c->eip = 0xae5467u; recomp_jump(c, 0x4145c6u); return;  /* 00ae5467 JMP 0x4145c6 */
}
void fn_00ae546c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae546cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae546c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae546fu, 5u, 0xff91e4afe9ull, 0x0ull);
    c->eip = 0xae546fu; recomp_jump(c, 0x403923u); return;  /* 00ae546f JMP 0x403923 */
}
void fn_00ae5474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5474u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae5474 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae5477u, 5u, 0xff92f14ae9ull, 0x0ull);
    c->eip = 0xae5477u; recomp_jump(c, 0x4145c6u); return;  /* 00ae5477 JMP 0x4145c6 */
}
void fn_00ae547c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae547cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae547c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae547fu, 5u, 0xff91e49fe9ull, 0x0ull);
    c->eip = 0xae547fu; recomp_jump(c, 0x403923u); return;  /* 00ae547f JMP 0x403923 */
}
void fn_00ae5484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5484u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae5484 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae5487u, 5u, 0xff91e497e9ull, 0x0ull);
    c->eip = 0xae5487u; recomp_jump(c, 0x403923u); return;  /* 00ae5487 JMP 0x403923 */
}
void fn_00ae548c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae548cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae548c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae548fu, 5u, 0xff91e48fe9ull, 0x0ull);
    c->eip = 0xae548fu; recomp_jump(c, 0x403923u); return;  /* 00ae548f JMP 0x403923 */
}
void fn_00ae54a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae54a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae54a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae54a3u, 5u, 0xff920e37e9ull, 0x0ull);
    c->eip = 0xae54a3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae54a3 JMP 0x4062df */
}
void fn_00ae54a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae54a8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae54a8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae54abu, 5u, 0xff920e2fe9ull, 0x0ull);
    c->eip = 0xae54abu; recomp_jump(c, 0x4062dfu); return;  /* 00ae54ab JMP 0x4062df */
}
void fn_00ae54b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae54b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae54b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae54b3u, 5u, 0xff920e27e9ull, 0x0ull);
    c->eip = 0xae54b3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae54b3 JMP 0x4062df */
}
void fn_00ae54b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae54b8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae54b8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae54bbu, 5u, 0xff920e1fe9ull, 0x0ull);
    c->eip = 0xae54bbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae54bb JMP 0x4062df */
}
void fn_00ae54c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae54c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae54c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae54c3u, 5u, 0xff920e17e9ull, 0x0ull);
    c->eip = 0xae54c3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae54c3 JMP 0x4062df */
}
void fn_00ae54c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae54c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae54c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae54cbu, 5u, 0xff920e0fe9ull, 0x0ull);
    c->eip = 0xae54cbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae54cb JMP 0x4062df */
}
void fn_00ae54d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae54d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae54d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae54d3u, 5u, 0xff920e07e9ull, 0x0ull);
    c->eip = 0xae54d3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae54d3 JMP 0x4062df */
}
void fn_00ae54d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae54d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae54d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae54dbu, 5u, 0xff920dffe9ull, 0x0ull);
    c->eip = 0xae54dbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae54db JMP 0x4062df */
}
void fn_00ae54e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae54e0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae54e0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae54e3u, 5u, 0xff920df7e9ull, 0x0ull);
    c->eip = 0xae54e3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae54e3 JMP 0x4062df */
}
void fn_00ae54e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae54e8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae54e8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae54ebu, 5u, 0xff920defe9ull, 0x0ull);
    c->eip = 0xae54ebu; recomp_jump(c, 0x4062dfu); return;  /* 00ae54eb JMP 0x4062df */
}
void fn_00ae54fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae54fcu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae54fc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae54ffu, 5u, 0xff91d10ee8ull, 0x0ull);
    {   /* 00ae54ff CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5504u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5504u);
    s3_instruction(c, 0x00ae5504u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5504 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5505u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5505 RET */
}
void fn_00ae5510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5510u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae5510 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae5513u, 5u, 0xff920dc7e9ull, 0x0ull);
    c->eip = 0xae5513u; recomp_jump(c, 0x4062dfu); return;  /* 00ae5513 JMP 0x4062df */
}
void fn_00ae5518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5518u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae5518 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae551bu, 5u, 0xff942d0ee9ull, 0x0ull);
    c->eip = 0xae551bu; recomp_jump(c, 0x42822eu); return;  /* 00ae551b JMP 0x42822e */
}
void fn_00ae552c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae552cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae552c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae552fu, 5u, 0xff920dabe9ull, 0x0ull);
    c->eip = 0xae552fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae552f JMP 0x4062df */
}
void fn_00ae5534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5534u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae5534 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5537u, 5u, 0xff97df60e9ull, 0x0ull);
    c->eip = 0xae5537u; recomp_jump(c, 0x46349cu); return;  /* 00ae5537 JMP 0x46349c */
}
void fn_00ae553c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae553cu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ae553c MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae553fu, 5u, 0xff920d9be9ull, 0x0ull);
    c->eip = 0xae553fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae553f JMP 0x4062df */
}
void fn_00ae5550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5550u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00ae5550 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ae5553u, 5u, 0xff920d87e9ull, 0x0ull);
    c->eip = 0xae5553u; recomp_jump(c, 0x4062dfu); return;  /* 00ae5553 JMP 0x4062df */
}
void fn_00ae5564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5564u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae5564 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae5567u, 5u, 0xff920d73e9ull, 0x0ull);
    c->eip = 0xae5567u; recomp_jump(c, 0x4062dfu); return;  /* 00ae5567 JMP 0x4062df */
}
void fn_00ae5578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5578u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae5578 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae557bu, 5u, 0xff9430a3e9ull, 0x0ull);
    c->eip = 0xae557bu; recomp_jump(c, 0x428623u); return;  /* 00ae557b JMP 0x428623 */
}
void fn_00ae5580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5580u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ae5580 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5583u, 5u, 0xff91d08ae8ull, 0x0ull);
    {   /* 00ae5583 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5588u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5588u);
    s3_instruction(c, 0x00ae5588u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5588 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5589u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5589 RET */
}
void fn_00ae558a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae558au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae558a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae558du, 5u, 0xff91e6b8e9ull, 0x0ull);
    c->eip = 0xae558du; recomp_jump(c, 0x403c4au); return;  /* 00ae558d JMP 0x403c4a */
}
void fn_00ae5592(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5592u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ae5592 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5595u, 5u, 0xff91d078e8ull, 0x0ull);
    {   /* 00ae5595 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae559au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae559au);
    s3_instruction(c, 0x00ae559au, 1u, 0x59ull, 0x0ull);
    {   /* 00ae559a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae559bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae559b RET */
}
void fn_00ae559c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae559cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae559c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae559fu, 5u, 0xff91e6a6e9ull, 0x0ull);
    c->eip = 0xae559fu; recomp_jump(c, 0x403c4au); return;  /* 00ae559f JMP 0x403c4a */
}
void fn_00ae55b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae55b0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae55b0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae55b3u, 5u, 0xff9e1f94e9ull, 0x0ull);
    c->eip = 0xae55b3u; recomp_jump(c, 0x4c754cu); return;  /* 00ae55b3 JMP 0x4c754c */
}
void fn_00ae55c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae55c4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae55c4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae55c7u, 5u, 0xff91d046e8ull, 0x0ull);
    {   /* 00ae55c7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae55ccu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae55ccu);
    s3_instruction(c, 0x00ae55ccu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae55cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae55cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae55cd RET */
}
void fn_00ae55ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae55ceu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae55ce LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae55d1u, 5u, 0xff9430ade9ull, 0x0ull);
    c->eip = 0xae55d1u; recomp_jump(c, 0x428683u); return;  /* 00ae55d1 JMP 0x428683 */
}
void fn_00ae55d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae55d6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae55d6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae55d9u, 5u, 0xff920d01e9ull, 0x0ull);
    c->eip = 0xae55d9u; recomp_jump(c, 0x4062dfu); return;  /* 00ae55d9 JMP 0x4062df */
}
void fn_00ae55e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae55e8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae55e8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae55ebu, 5u, 0xff91d022e8ull, 0x0ull);
    {   /* 00ae55eb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae55f0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae55f0u);
    s3_instruction(c, 0x00ae55f0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae55f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae55f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae55f1 RET */
}
void fn_00ae55f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae55f2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae55f2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae55f5u, 5u, 0xff943089e9ull, 0x0ull);
    c->eip = 0xae55f5u; recomp_jump(c, 0x428683u); return;  /* 00ae55f5 JMP 0x428683 */
}
void fn_00ae55fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae55fau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae55fa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae55fdu, 5u, 0xff920cdde9ull, 0x0ull);
    c->eip = 0xae55fdu; recomp_jump(c, 0x4062dfu); return;  /* 00ae55fd JMP 0x4062df */
}
void fn_00ae5602(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5602u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5602 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5605u, 5u, 0xff920cd5e9ull, 0x0ull);
    c->eip = 0xae5605u; recomp_jump(c, 0x4062dfu); return;  /* 00ae5605 JMP 0x4062df */
}
void fn_00ae5614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5614u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ae5614 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5617u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae5617 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae561au, 5u, 0xff9394c2e8ull, 0x0ull);
    {   /* 00ae561a CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xae561fu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00ae561fu);
    s3_instruction(c, 0x00ae561fu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae561f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5620u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5620 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5621u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5621 RET */
}
void fn_00ae562c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae562cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae562c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae562fu, 5u, 0xffecb817e8ull, 0x0ull);
    {   /* 00ae562f CALL 0x9b0e4b */
        c->r[4] -= 4; wr32(c->r[4], 0xae5634u);
        recomp_call(c, 0x9b0e4bu);
    }
    s3_verify_return(c, 0x00ae5634u);
    s3_instruction(c, 0x00ae5634u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5634 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5635u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5635 RET */
}
void fn_00ae5640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5640u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5640 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5643u, 5u, 0xff91db43e9ull, 0x0ull);
    c->eip = 0xae5643u; recomp_jump(c, 0x40318bu); return;  /* 00ae5643 JMP 0x40318b */
}
void fn_00ae5654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5654u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5654 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5657u, 5u, 0xff91e5eee9ull, 0x0ull);
    c->eip = 0xae5657u; recomp_jump(c, 0x403c4au); return;  /* 00ae5657 JMP 0x403c4a */
}
void fn_00ae565c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae565cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae565c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae565fu, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ae565f ADD ECX,0x1c */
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
    s3_instruction(c, 0x00ae5662u, 5u, 0xff92eed6e9ull, 0x0ull);
    c->eip = 0xae5662u; recomp_jump(c, 0x41453du); return;  /* 00ae5662 JMP 0x41453d */
}
void fn_00ae5667(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5667u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5667 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae566au, 6u, 0x11cc181ull, 0x0ull);
    {   /* 00ae566a ADD ECX,0x11c */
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
    s3_instruction(c, 0x00ae5670u, 5u, 0xffa28810e9ull, 0x0ull);
    c->eip = 0xae5670u; recomp_jump(c, 0x50de85u); return;  /* 00ae5670 JMP 0x50de85 */
}
void fn_00ae5675(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5675u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5675 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5678u, 6u, 0x1a4c181ull, 0x0ull);
    {   /* 00ae5678 ADD ECX,0x1a4 */
        uint32_t a_ = c->r[1], b_ = 0x1a4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae567eu, 5u, 0xffa1b681e9ull, 0x0ull);
    c->eip = 0xae567eu; recomp_jump(c, 0x500d04u); return;  /* 00ae567e JMP 0x500d04 */
}
void fn_00ae5683(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5683u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5683 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5686u, 6u, 0x1acc181ull, 0x0ull);
    {   /* 00ae5686 ADD ECX,0x1ac */
        uint32_t a_ = c->r[1], b_ = 0x1acu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae568cu, 5u, 0xffba4c6fe9ull, 0x0ull);
    c->eip = 0xae568cu; recomp_jump(c, 0x68a300u); return;  /* 00ae568c JMP 0x68a300 */
}
void fn_00ae569c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae569cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae569c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae569fu, 5u, 0xff91e5a6e9ull, 0x0ull);
    c->eip = 0xae569fu; recomp_jump(c, 0x403c4au); return;  /* 00ae569f JMP 0x403c4a */
}
void fn_00ae56a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae56a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae56a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae56a7u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ae56a7 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00ae56aau, 5u, 0xff92ee8ee9ull, 0x0ull);
    c->eip = 0xae56aau; recomp_jump(c, 0x41453du); return;  /* 00ae56aa JMP 0x41453d */
}
void fn_00ae56af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae56afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae56af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae56b2u, 6u, 0x11cc181ull, 0x0ull);
    {   /* 00ae56b2 ADD ECX,0x11c */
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
    s3_instruction(c, 0x00ae56b8u, 5u, 0xffa287c8e9ull, 0x0ull);
    c->eip = 0xae56b8u; recomp_jump(c, 0x50de85u); return;  /* 00ae56b8 JMP 0x50de85 */
}
void fn_00ae56bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae56bdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae56bd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae56c0u, 6u, 0x1a4c181ull, 0x0ull);
    {   /* 00ae56c0 ADD ECX,0x1a4 */
        uint32_t a_ = c->r[1], b_ = 0x1a4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae56c6u, 5u, 0xffa1b639e9ull, 0x0ull);
    c->eip = 0xae56c6u; recomp_jump(c, 0x500d04u); return;  /* 00ae56c6 JMP 0x500d04 */
}
void fn_00ae56d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae56d8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae56d8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae56dbu, 5u, 0xff91cf32e8ull, 0x0ull);
    {   /* 00ae56db CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae56e0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae56e0u);
    s3_instruction(c, 0x00ae56e0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae56e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae56e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae56e1 RET */
}
void fn_00ae56ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae56ecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae56ec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae56efu, 5u, 0xffa1b610e9ull, 0x0ull);
    c->eip = 0xae56efu; recomp_jump(c, 0x500d04u); return;  /* 00ae56ef JMP 0x500d04 */
}
void fn_00ae5700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5700u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae5700 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5703u, 5u, 0xffa1b5fce9ull, 0x0ull);
    c->eip = 0xae5703u; recomp_jump(c, 0x500d04u); return;  /* 00ae5703 JMP 0x500d04 */
}
void fn_00ae5714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5714u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5714 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5717u, 5u, 0xff91cf42e9ull, 0x0ull);
    c->eip = 0xae5717u; recomp_jump(c, 0x40265eu); return;  /* 00ae5717 JMP 0x40265e */
}
void fn_00ae5728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5728u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae5728 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae572bu, 5u, 0xff91cf2ee9ull, 0x0ull);
    c->eip = 0xae572bu; recomp_jump(c, 0x40265eu); return;  /* 00ae572b JMP 0x40265e */
}
void fn_00ae573c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae573cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae573c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae573fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae573f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae5742u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae5742 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae5744u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae5752; }  /* 00ae5744 JE 0xae5752 */
    s3_instruction(c, 0x00ae574au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ae574a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ae574du, 5u, 0xffa1b59fe9ull, 0x0ull);
    c->eip = 0xae574du; recomp_jump(c, 0x500cf1u); return;  /* 00ae574d JMP 0x500cf1 */
L_00ae5752: ;
    s3_instruction(c, 0x00ae5752u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5752 RET */
}
void fn_00ae5753(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5753u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5753 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5756u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ae5756 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae5759u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae5759 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae575bu, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae576c; }  /* 00ae575b JE 0xae576c */
    s3_instruction(c, 0x00ae5761u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ae5761 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ae5767u, 5u, 0xffa1b585e9ull, 0x0ull);
    c->eip = 0xae5767u; recomp_jump(c, 0x500cf1u); return;  /* 00ae5767 JMP 0x500cf1 */
L_00ae576c: ;
    s3_instruction(c, 0x00ae576cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae576c RET */
}
void fn_00ae5778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5778u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ae5778 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ae577eu, 5u, 0xffa2301be9ull, 0x0ull);
    c->eip = 0xae577eu; recomp_jump(c, 0x50879eu); return;  /* 00ae577e JMP 0x50879e */
}
void fn_00ae5790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5790u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae5790 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5793u, 5u, 0xff91ce7ae8ull, 0x0ull);
    {   /* 00ae5793 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5798u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5798u);
    s3_instruction(c, 0x00ae5798u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5798 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5799u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5799 RET */
}
void fn_00ae57a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae57a4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae57a4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae57a7u, 5u, 0xff93ef58e9ull, 0x0ull);
    c->eip = 0xae57a7u; recomp_jump(c, 0x424704u); return;  /* 00ae57a7 JMP 0x424704 */
}
void fn_00ae57b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae57b8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae57b8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae57bbu, 5u, 0xff91ce52e8ull, 0x0ull);
    {   /* 00ae57bb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae57c0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae57c0u);
    s3_instruction(c, 0x00ae57c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae57c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae57c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae57c1 RET */
}
void fn_00ae57cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae57ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae57cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae57cfu, 5u, 0xffecb9cfe9ull, 0x0ull);
    c->eip = 0xae57cfu; recomp_jump(c, 0x9b11a3u); return;  /* 00ae57cf JMP 0x9b11a3 */
}
void fn_00ae57d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae57d4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae57d4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae57d7u, 5u, 0xffc4de9ee9ull, 0x0ull);
    c->eip = 0xae57d7u; recomp_jump(c, 0x73367au); return;  /* 00ae57d7 JMP 0x73367a */
}
void fn_00ae57dc(X86 *RECOMP_CTX c) {
    goto L_00ae57dc;
L_009bbc4d: ;
    s3_instruction(c, 0x009bbc4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009bbc4d RET */
L_00ae57dc: ;
    s3_instruction(c, 0x00ae57dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae57dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae57dfu, 6u, 0x260c181ull, 0x0ull);
    {   /* 00ae57df ADD ECX,0x260 */
        uint32_t a_ = c->r[1], b_ = 0x260u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae57e5u, 5u, 0xffed6463e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009bbc4d;  /* 00ae57e5 JMP 0x9bbc4d */
}
void fn_00ae57ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae57eau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae57ea MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae57edu, 5u, 0xffc4de88e9ull, 0x0ull);
    c->eip = 0xae57edu; recomp_jump(c, 0x73367au); return;  /* 00ae57ed JMP 0x73367a */
}
void fn_00ae57f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae57f2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae57f2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae57f5u, 6u, 0x290c181ull, 0x0ull);
    {   /* 00ae57f5 ADD ECX,0x290 */
        uint32_t a_ = c->r[1], b_ = 0x290u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae57fbu, 5u, 0xffed644de9ull, 0x0ull);
    c->eip = 0xae57fbu; recomp_jump(c, 0x9bbc4du); return;  /* 00ae57fb JMP 0x9bbc4d */
}
void fn_00ae5800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5800u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae5800 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5803u, 5u, 0xffc4de72e9ull, 0x0ull);
    c->eip = 0xae5803u; recomp_jump(c, 0x73367au); return;  /* 00ae5803 JMP 0x73367a */
}
void fn_00ae5808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5808u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5808 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae580bu, 6u, 0x2bcc181ull, 0x0ull);
    {   /* 00ae580b ADD ECX,0x2bc */
        uint32_t a_ = c->r[1], b_ = 0x2bcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae5811u, 5u, 0xffed6437e9ull, 0x0ull);
    c->eip = 0xae5811u; recomp_jump(c, 0x9bbc4du); return;  /* 00ae5811 JMP 0x9bbc4d */
}
void fn_00ae5816(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5816u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae5816 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5819u, 5u, 0xffc4de5ce9ull, 0x0ull);
    c->eip = 0xae5819u; recomp_jump(c, 0x73367au); return;  /* 00ae5819 JMP 0x73367a */
}
void fn_00ae581e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae581eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae581e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5821u, 6u, 0x2f0c181ull, 0x0ull);
    {   /* 00ae5821 ADD ECX,0x2f0 */
        uint32_t a_ = c->r[1], b_ = 0x2f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae5827u, 5u, 0xffed6421e9ull, 0x0ull);
    c->eip = 0xae5827u; recomp_jump(c, 0x9bbc4du); return;  /* 00ae5827 JMP 0x9bbc4d */
}
void fn_00ae582c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae582cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae582c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae582fu, 5u, 0xffc4de46e9ull, 0x0ull);
    c->eip = 0xae582fu; recomp_jump(c, 0x73367au); return;  /* 00ae582f JMP 0x73367a */
}
void fn_00ae5834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5834u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5834 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5837u, 6u, 0x31cc181ull, 0x0ull);
    {   /* 00ae5837 ADD ECX,0x31c */
        uint32_t a_ = c->r[1], b_ = 0x31cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae583du, 5u, 0xffed640be9ull, 0x0ull);
    c->eip = 0xae583du; recomp_jump(c, 0x9bbc4du); return;  /* 00ae583d JMP 0x9bbc4d */
}
void fn_00ae5842(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5842u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae5842 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5845u, 5u, 0xffc4de30e9ull, 0x0ull);
    c->eip = 0xae5845u; recomp_jump(c, 0x73367au); return;  /* 00ae5845 JMP 0x73367a */
}
void fn_00ae584a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae584au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae584a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae584du, 6u, 0x358c181ull, 0x0ull);
    {   /* 00ae584d ADD ECX,0x358 */
        uint32_t a_ = c->r[1], b_ = 0x358u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae5853u, 5u, 0xffed63f5e9ull, 0x0ull);
    c->eip = 0xae5853u; recomp_jump(c, 0x9bbc4du); return;  /* 00ae5853 JMP 0x9bbc4d */
}
void fn_00ae5858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5858u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae5858 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae585bu, 5u, 0xffc4de1ae9ull, 0x0ull);
    c->eip = 0xae585bu; recomp_jump(c, 0x73367au); return;  /* 00ae585b JMP 0x73367a */
}
void fn_00ae5860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5860u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5860 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5863u, 6u, 0x384c181ull, 0x0ull);
    {   /* 00ae5863 ADD ECX,0x384 */
        uint32_t a_ = c->r[1], b_ = 0x384u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae5869u, 5u, 0xffed63dfe9ull, 0x0ull);
    c->eip = 0xae5869u; recomp_jump(c, 0x9bbc4du); return;  /* 00ae5869 JMP 0x9bbc4d */
}
void fn_00ae586e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae586eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae586e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5871u, 5u, 0xffc4de04e9ull, 0x0ull);
    c->eip = 0xae5871u; recomp_jump(c, 0x73367au); return;  /* 00ae5871 JMP 0x73367a */
}
void fn_00ae5880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5880u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae5880 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5883u, 5u, 0xff91cd8ae8ull, 0x0ull);
    {   /* 00ae5883 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5888u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5888u);
    s3_instruction(c, 0x00ae5888u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5888 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5889u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5889 RET */
}
void fn_00ae5894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5894u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5894 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5897u, 5u, 0xff920a43e9ull, 0x0ull);
    c->eip = 0xae5897u; recomp_jump(c, 0x4062dfu); return;  /* 00ae5897 JMP 0x4062df */
}
void fn_00ae58a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae58a8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae58a8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae58abu, 5u, 0xff91cd62e8ull, 0x0ull);
    {   /* 00ae58ab CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae58b0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae58b0u);
    s3_instruction(c, 0x00ae58b0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae58b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae58b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae58b1 RET */
}
void fn_00ae58bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae58bcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae58bc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae58bfu, 5u, 0xff91cd4ee8ull, 0x0ull);
    {   /* 00ae58bf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae58c4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae58c4u);
    s3_instruction(c, 0x00ae58c4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae58c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae58c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae58c5 RET */
}
void fn_00ae58d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae58d0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae58d0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae58d3u, 5u, 0xffa1b42ce9ull, 0x0ull);
    c->eip = 0xae58d3u; recomp_jump(c, 0x500d04u); return;  /* 00ae58d3 JMP 0x500d04 */
}
void fn_00ae58d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae58d8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae58d8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae58dbu, 5u, 0xffa1b424e9ull, 0x0ull);
    c->eip = 0xae58dbu; recomp_jump(c, 0x500d04u); return;  /* 00ae58db JMP 0x500d04 */
}
void fn_00ae58e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae58e0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae58e0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae58e3u, 5u, 0xffa1b41ce9ull, 0x0ull);
    c->eip = 0xae58e3u; recomp_jump(c, 0x500d04u); return;  /* 00ae58e3 JMP 0x500d04 */
}
void fn_00ae58f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae58f4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae58f4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae58f7u, 5u, 0xff93ee08e9ull, 0x0ull);
    c->eip = 0xae58f7u; recomp_jump(c, 0x424704u); return;  /* 00ae58f7 JMP 0x424704 */
}
void fn_00ae5908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5908u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae5908 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae590bu, 5u, 0xff91cd02e8ull, 0x0ull);
    {   /* 00ae590b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5910u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5910u);
    s3_instruction(c, 0x00ae5910u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5910 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5911u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5911 RET */
}
void fn_00ae591c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae591cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae591c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae591fu, 5u, 0xff92ec19e9ull, 0x0ull);
    c->eip = 0xae591fu; recomp_jump(c, 0x41453du); return;  /* 00ae591f JMP 0x41453d */
}
void fn_00ae5930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5930u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae5930 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae5933u, 5u, 0xff93edcce9ull, 0x0ull);
    c->eip = 0xae5933u; recomp_jump(c, 0x424704u); return;  /* 00ae5933 JMP 0x424704 */
}
void fn_00ae5944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5944u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae5944 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5947u, 5u, 0xff91ccc6e8ull, 0x0ull);
    {   /* 00ae5947 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae594cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae594cu);
    s3_instruction(c, 0x00ae594cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae594c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae594du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae594d RET */
}
void fn_00ae5958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5958u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae5958 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae595bu, 5u, 0xff93eda4e9ull, 0x0ull);
    c->eip = 0xae595bu; recomp_jump(c, 0x424704u); return;  /* 00ae595b JMP 0x424704 */
}
void fn_00ae596c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae596cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae596c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae596fu, 5u, 0xff91cc9ee8ull, 0x0ull);
    {   /* 00ae596f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5974u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5974u);
    s3_instruction(c, 0x00ae5974u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5974 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5975u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5975 RET */
}
void fn_00ae5980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5980u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5980 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5983u, 5u, 0xff92ebb5e9ull, 0x0ull);
    c->eip = 0xae5983u; recomp_jump(c, 0x41453du); return;  /* 00ae5983 JMP 0x41453d */
}
void fn_00ae5988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5988u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae5988 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae598bu, 5u, 0xff91cccee9ull, 0x0ull);
    c->eip = 0xae598bu; recomp_jump(c, 0x40265eu); return;  /* 00ae598b JMP 0x40265e */
}
void fn_00ae5990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5990u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae5990 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae5993u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae5993 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae5996u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae5996 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae5998u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae59a6; }  /* 00ae5998 JE 0xae59a6 */
    s3_instruction(c, 0x00ae599eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae599e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae59a1u, 5u, 0xff92eb97e9ull, 0x0ull);
    c->eip = 0xae59a1u; recomp_jump(c, 0x41453du); return;  /* 00ae59a1 JMP 0x41453d */
L_00ae59a6: ;
    s3_instruction(c, 0x00ae59a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae59a6 RET */
}
void fn_00ae59b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae59b4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae59b4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae59b7u, 5u, 0xff92eb81e9ull, 0x0ull);
    c->eip = 0xae59b7u; recomp_jump(c, 0x41453du); return;  /* 00ae59b7 JMP 0x41453d */
}
void fn_00ae59bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae59bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae59bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae59bfu, 5u, 0xff92eb79e9ull, 0x0ull);
    c->eip = 0xae59bfu; recomp_jump(c, 0x41453du); return;  /* 00ae59bf JMP 0x41453d */
}
void fn_00ae59c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae59c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae59c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae59c7u, 5u, 0xff92eb71e9ull, 0x0ull);
    c->eip = 0xae59c7u; recomp_jump(c, 0x41453du); return;  /* 00ae59c7 JMP 0x41453d */
}
void fn_00ae59cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae59ccu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae59cc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae59cfu, 5u, 0xff91df4fe9ull, 0x0ull);
    c->eip = 0xae59cfu; recomp_jump(c, 0x403923u); return;  /* 00ae59cf JMP 0x403923 */
}
void fn_00ae59d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae59d4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae59d4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae59d7u, 5u, 0xff91df47e9ull, 0x0ull);
    c->eip = 0xae59d7u; recomp_jump(c, 0x403923u); return;  /* 00ae59d7 JMP 0x403923 */
}
void fn_00ae59dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae59dcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae59dc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae59dfu, 5u, 0xff91df3fe9ull, 0x0ull);
    c->eip = 0xae59dfu; recomp_jump(c, 0x403923u); return;  /* 00ae59df JMP 0x403923 */
}
void fn_00ae59e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae59e4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae59e4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae59e7u, 5u, 0xff91df37e9ull, 0x0ull);
    c->eip = 0xae59e7u; recomp_jump(c, 0x403923u); return;  /* 00ae59e7 JMP 0x403923 */
}
void fn_00ae59ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae59ecu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae59ec LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae59efu, 5u, 0xff91df2fe9ull, 0x0ull);
    c->eip = 0xae59efu; recomp_jump(c, 0x403923u); return;  /* 00ae59ef JMP 0x403923 */
}
void fn_00ae59f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae59f4u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae59f4 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae59f7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae59f7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae59fau, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae59fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae59fcu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae5a0a; }  /* 00ae59fc JE 0xae5a0a */
    s3_instruction(c, 0x00ae5a02u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae5a02 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae5a05u, 5u, 0xff92eb33e9ull, 0x0ull);
    c->eip = 0xae5a05u; recomp_jump(c, 0x41453du); return;  /* 00ae5a05 JMP 0x41453d */
L_00ae5a0a: ;
    s3_instruction(c, 0x00ae5a0au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5a0a RET */
}
void fn_00ae5a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5a18u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae5a18 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae5a1bu, 5u, 0xff92eb1de9ull, 0x0ull);
    c->eip = 0xae5a1bu; recomp_jump(c, 0x41453du); return;  /* 00ae5a1b JMP 0x41453d */
}
void fn_00ae5a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5a20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae5a20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae5a23u, 5u, 0xff92eb15e9ull, 0x0ull);
    c->eip = 0xae5a23u; recomp_jump(c, 0x41453du); return;  /* 00ae5a23 JMP 0x41453d */
}
void fn_00ae5a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5a28u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5a28 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5a2bu, 5u, 0xff92eb0de9ull, 0x0ull);
    c->eip = 0xae5a2bu; recomp_jump(c, 0x41453du); return;  /* 00ae5a2b JMP 0x41453d */
}
void fn_00ae5a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5a30u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae5a30 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae5a33u, 5u, 0xff92eb05e9ull, 0x0ull);
    c->eip = 0xae5a33u; recomp_jump(c, 0x41453du); return;  /* 00ae5a33 JMP 0x41453d */
}
void fn_00ae5a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5a38u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae5a38 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5a3bu, 5u, 0xff92eafde9ull, 0x0ull);
    c->eip = 0xae5a3bu; recomp_jump(c, 0x41453du); return;  /* 00ae5a3b JMP 0x41453d */
}
void fn_00ae5a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5a40u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5a40 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae5a43u, 5u, 0xff91dedbe9ull, 0x0ull);
    c->eip = 0xae5a43u; recomp_jump(c, 0x403923u); return;  /* 00ae5a43 JMP 0x403923 */
}
void fn_00ae5a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5a48u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5a48 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae5a4bu, 5u, 0xff91ded3e9ull, 0x0ull);
    c->eip = 0xae5a4bu; recomp_jump(c, 0x403923u); return;  /* 00ae5a4b JMP 0x403923 */
}
void fn_00ae5a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5a50u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5a50 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae5a53u, 5u, 0xff91decbe9ull, 0x0ull);
    c->eip = 0xae5a53u; recomp_jump(c, 0x403923u); return;  /* 00ae5a53 JMP 0x403923 */
}
void fn_00ae5a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5a58u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae5a58 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae5a5bu, 5u, 0xff91dec3e9ull, 0x0ull);
    c->eip = 0xae5a5bu; recomp_jump(c, 0x403923u); return;  /* 00ae5a5b JMP 0x403923 */
}
void fn_00ae5a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5a60u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5a60 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae5a63u, 5u, 0xff91debbe9ull, 0x0ull);
    c->eip = 0xae5a63u; recomp_jump(c, 0x403923u); return;  /* 00ae5a63 JMP 0x403923 */
}
void fn_00ae5a68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5a68u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5a68 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae5a6bu, 5u, 0xff91deb3e9ull, 0x0ull);
    c->eip = 0xae5a6bu; recomp_jump(c, 0x403923u); return;  /* 00ae5a6b JMP 0x403923 */
}
void fn_00ae5a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5a70u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae5a70 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae5a73u, 5u, 0xff91deabe9ull, 0x0ull);
    c->eip = 0xae5a73u; recomp_jump(c, 0x403923u); return;  /* 00ae5a73 JMP 0x403923 */
}
void fn_00ae5a78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5a78u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5a78 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae5a7bu, 5u, 0xff91dea3e9ull, 0x0ull);
    c->eip = 0xae5a7bu; recomp_jump(c, 0x403923u); return;  /* 00ae5a7b JMP 0x403923 */
}
void fn_00ae5a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5a80u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae5a80 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae5a83u, 5u, 0xff91de9be9ull, 0x0ull);
    c->eip = 0xae5a83u; recomp_jump(c, 0x403923u); return;  /* 00ae5a83 JMP 0x403923 */
}
void fn_00ae5a88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5a88u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5a88 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae5a8bu, 5u, 0xff91de93e9ull, 0x0ull);
    c->eip = 0xae5a8bu; recomp_jump(c, 0x403923u); return;  /* 00ae5a8b JMP 0x403923 */
}
void fn_00ae5a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5a90u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae5a90 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae5a93u, 5u, 0xff91de8be9ull, 0x0ull);
    c->eip = 0xae5a93u; recomp_jump(c, 0x403923u); return;  /* 00ae5a93 JMP 0x403923 */
}
void fn_00ae5a98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5a98u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5a98 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae5a9bu, 5u, 0xff91de83e9ull, 0x0ull);
    c->eip = 0xae5a9bu; recomp_jump(c, 0x403923u); return;  /* 00ae5a9b JMP 0x403923 */
}
void fn_00ae5aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5aa0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae5aa0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae5aa3u, 5u, 0xff91de7be9ull, 0x0ull);
    c->eip = 0xae5aa3u; recomp_jump(c, 0x403923u); return;  /* 00ae5aa3 JMP 0x403923 */
}
void fn_00ae5aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5aa8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5aa8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae5aabu, 5u, 0xff91de73e9ull, 0x0ull);
    c->eip = 0xae5aabu; recomp_jump(c, 0x403923u); return;  /* 00ae5aab JMP 0x403923 */
}
void fn_00ae5ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5ab0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae5ab0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae5ab3u, 5u, 0xff91de6be9ull, 0x0ull);
    c->eip = 0xae5ab3u; recomp_jump(c, 0x403923u); return;  /* 00ae5ab3 JMP 0x403923 */
}
void fn_00ae5ab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5ab8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5ab8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae5abbu, 5u, 0xff91de63e9ull, 0x0ull);
    c->eip = 0xae5abbu; recomp_jump(c, 0x403923u); return;  /* 00ae5abb JMP 0x403923 */
}
void fn_00ae5ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5ac0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae5ac0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae5ac3u, 5u, 0xff91de5be9ull, 0x0ull);
    c->eip = 0xae5ac3u; recomp_jump(c, 0x403923u); return;  /* 00ae5ac3 JMP 0x403923 */
}
void fn_00ae5ac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5ac8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5ac8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae5acbu, 5u, 0xff91de53e9ull, 0x0ull);
    c->eip = 0xae5acbu; recomp_jump(c, 0x403923u); return;  /* 00ae5acb JMP 0x403923 */
}
