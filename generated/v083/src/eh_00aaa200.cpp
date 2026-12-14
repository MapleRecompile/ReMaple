#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00aaa200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa200u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaa200 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa203u, 5u, 0xff95c269e9ull, 0x0ull);
    c->eip = 0xaaa203u; recomp_jump(c, 0x406471u); return;  /* 00aaa203 JMP 0x406471 */
}
void fn_00aaa214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa214u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa214 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa217u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa217 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa21au, 3u, 0x4c083ull, 0x0ull);
    {   /* 00aaa21a ADD EAX,0x4 */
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
    s3_instruction(c, 0x00aaa21du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aaa21d NEG ECX */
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
    s3_instruction(c, 0x00aaa21fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aaa21f SBB ECX,ECX */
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
    s3_instruction(c, 0x00aaa221u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aaa221 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaa223u, 5u, 0xffc2f892e9ull, 0x0ull);
    c->eip = 0xaaa223u; recomp_jump(c, 0x6d9abau); return;  /* 00aaa223 JMP 0x6d9aba */
}
void fn_00aaa228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa228u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa228 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa22bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aaa22b ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aaa22eu, 5u, 0xffa66e2be9ull, 0x0ull);
    c->eip = 0xaaa22eu; recomp_jump(c, 0x51105eu); return;  /* 00aaa22e JMP 0x51105e */
}
void fn_00aaa233(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa233u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa233 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa236u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00aaa236 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00aaa239u, 5u, 0xffc2f8c9e9ull, 0x0ull);
    c->eip = 0xaaa239u; recomp_jump(c, 0x6d9b07u); return;  /* 00aaa239 JMP 0x6d9b07 */
}
void fn_00aaa248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa248u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaa248 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa24bu, 5u, 0xff95c08fe9ull, 0x0ull);
    c->eip = 0xaaa24bu; recomp_jump(c, 0x4062dfu); return;  /* 00aaa24b JMP 0x4062df */
}
void fn_00aaa250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa250u, 6u, 0xfffffe208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe20u);  /* 00aaa250 LEA ECX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x00aaa256u, 5u, 0xff97e21be9ull, 0x0ull);
    c->eip = 0xaaa256u; recomp_jump(c, 0x428476u); return;  /* 00aaa256 JMP 0x428476 */
}
void fn_00aaa268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa268u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaa268 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa26bu, 5u, 0xff958f1be9ull, 0x0ull);
    c->eip = 0xaaa26bu; recomp_jump(c, 0x40318bu); return;  /* 00aaa26b JMP 0x40318b */
}
void fn_00aaa27c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa27cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aaa27c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaa27fu, 5u, 0xff95838ee8ull, 0x0ull);
    {   /* 00aaa27f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaa284u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaa284u);
    s3_instruction(c, 0x00aaa284u, 1u, 0x59ull, 0x0ull);
    {   /* 00aaa284 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaa285u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaa285 RET */
}
void fn_00aaa290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa290u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa290 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa293u, 5u, 0xff9599b2e9ull, 0x0ull);
    c->eip = 0xaaa293u; recomp_jump(c, 0x403c4au); return;  /* 00aaa293 JMP 0x403c4a */
}
void fn_00aaa2b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa2b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aaa2b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aaa2b3u, 5u, 0xffc34d39e9ull, 0x0ull);
    c->eip = 0xaaa2b3u; recomp_jump(c, 0x6deff1u); return;  /* 00aaa2b3 JMP 0x6deff1 */
}
void fn_00aaa2b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa2b8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aaa2b8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa2bbu, 5u, 0xff95839ee9ull, 0x0ull);
    c->eip = 0xaaa2bbu; recomp_jump(c, 0x40265eu); return;  /* 00aaa2bb JMP 0x40265e */
}
void fn_00aaa2c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa2c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aaa2c0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaa2c3u, 5u, 0xff958396e9ull, 0x0ull);
    c->eip = 0xaaa2c3u; recomp_jump(c, 0x40265eu); return;  /* 00aaa2c3 JMP 0x40265e */
}
void fn_00aaa2c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa2c8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aaa2c8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aaa2cbu, 5u, 0xff959653e9ull, 0x0ull);
    c->eip = 0xaaa2cbu; recomp_jump(c, 0x403923u); return;  /* 00aaa2cb JMP 0x403923 */
}
void fn_00aaa2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa2d0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aaa2d0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aaa2d3u, 5u, 0xff95964be9ull, 0x0ull);
    c->eip = 0xaaa2d3u; recomp_jump(c, 0x403923u); return;  /* 00aaa2d3 JMP 0x403923 */
}
void fn_00aaa2d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa2d8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaa2d8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaa2dbu, 5u, 0xff9590b4e9ull, 0x0ull);
    c->eip = 0xaaa2dbu; recomp_jump(c, 0x403394u); return;  /* 00aaa2db JMP 0x403394 */
}
void fn_00aaa2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa2e0u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aaa2e0 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aaa2e3u, 5u, 0xff95963be9ull, 0x0ull);
    c->eip = 0xaaa2e3u; recomp_jump(c, 0x403923u); return;  /* 00aaa2e3 JMP 0x403923 */
}
void fn_00aaa2e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa2e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaa2e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa2ebu, 5u, 0xff95833ee9ull, 0x0ull);
    c->eip = 0xaaa2ebu; recomp_jump(c, 0x40262eu); return;  /* 00aaa2eb JMP 0x40262e */
}
void fn_00aaa2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa2f0u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aaa2f0 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aaa2f3u, 5u, 0xff95962be9ull, 0x0ull);
    c->eip = 0xaaa2f3u; recomp_jump(c, 0x403923u); return;  /* 00aaa2f3 JMP 0x403923 */
}
void fn_00aaa2f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa2f8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaa2f8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaa2fbu, 5u, 0xff959623e9ull, 0x0ull);
    c->eip = 0xaaa2fbu; recomp_jump(c, 0x403923u); return;  /* 00aaa2fb JMP 0x403923 */
}
void fn_00aaa300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa300u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aaa300 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aaa303u, 5u, 0xff95908ce9ull, 0x0ull);
    c->eip = 0xaaa303u; recomp_jump(c, 0x403394u); return;  /* 00aaa303 JMP 0x403394 */
}
void fn_00aaa308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa308u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aaa308 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aaa30eu, 5u, 0xff959610e9ull, 0x0ull);
    c->eip = 0xaaa30eu; recomp_jump(c, 0x403923u); return;  /* 00aaa30e JMP 0x403923 */
}
void fn_00aaa313(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa313u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaa313 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa316u, 5u, 0xff958313e9ull, 0x0ull);
    c->eip = 0xaaa316u; recomp_jump(c, 0x40262eu); return;  /* 00aaa316 JMP 0x40262e */
}
void fn_00aaa31b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa31bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aaa31b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aaa31eu, 5u, 0xff95c14ee9ull, 0x0ull);
    c->eip = 0xaaa31eu; recomp_jump(c, 0x406471u); return;  /* 00aaa31e JMP 0x406471 */
}
void fn_00aaa330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa330u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aaa330 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aaa333u, 5u, 0xff9582f6e9ull, 0x0ull);
    c->eip = 0xaaa333u; recomp_jump(c, 0x40262eu); return;  /* 00aaa333 JMP 0x40262e */
}
void fn_00aaa338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa338u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aaa338 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aaa33bu, 5u, 0xff9582eee9ull, 0x0ull);
    c->eip = 0xaaa33bu; recomp_jump(c, 0x40262eu); return;  /* 00aaa33b JMP 0x40262e */
}
void fn_00aaa340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa340u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa340 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa343u, 5u, 0xff95904ce9ull, 0x0ull);
    c->eip = 0xaaa343u; recomp_jump(c, 0x403394u); return;  /* 00aaa343 JMP 0x403394 */
}
void fn_00aaa348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa348u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaa348 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaa34bu, 5u, 0xff9595d3e9ull, 0x0ull);
    c->eip = 0xaaa34bu; recomp_jump(c, 0x403923u); return;  /* 00aaa34b JMP 0x403923 */
}
void fn_00aaa350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa350u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aaa350 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaa353u, 5u, 0xff9582d6e9ull, 0x0ull);
    c->eip = 0xaaa353u; recomp_jump(c, 0x40262eu); return;  /* 00aaa353 JMP 0x40262e */
}
void fn_00aaa358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa358u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aaa358 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aaa35bu, 5u, 0xff9582cee9ull, 0x0ull);
    c->eip = 0xaaa35bu; recomp_jump(c, 0x40262eu); return;  /* 00aaa35b JMP 0x40262e */
}
void fn_00aaa360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa360u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aaa360 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aaa363u, 5u, 0xffc34c89e9ull, 0x0ull);
    c->eip = 0xaaa363u; recomp_jump(c, 0x6deff1u); return;  /* 00aaa363 JMP 0x6deff1 */
}
void fn_00aaa368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa368u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa368 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa36bu, 5u, 0xff959024e9ull, 0x0ull);
    c->eip = 0xaaa36bu; recomp_jump(c, 0x403394u); return;  /* 00aaa36b JMP 0x403394 */
}
void fn_00aaa370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa370u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00aaa370 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00aaa376u, 5u, 0xff9595a8e9ull, 0x0ull);
    c->eip = 0xaaa376u; recomp_jump(c, 0x403923u); return;  /* 00aaa376 JMP 0x403923 */
}
void fn_00aaa37b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa37bu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aaa37b LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aaa37eu, 5u, 0xff9582dbe9ull, 0x0ull);
    c->eip = 0xaaa37eu; recomp_jump(c, 0x40265eu); return;  /* 00aaa37e JMP 0x40265e */
}
void fn_00aaa383(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa383u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aaa383 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aaa386u, 5u, 0xff9582d3e9ull, 0x0ull);
    c->eip = 0xaaa386u; recomp_jump(c, 0x40265eu); return;  /* 00aaa386 JMP 0x40265e */
}
void fn_00aaa38b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa38bu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aaa38b LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aaa38eu, 5u, 0xff959590e9ull, 0x0ull);
    c->eip = 0xaaa38eu; recomp_jump(c, 0x403923u); return;  /* 00aaa38e JMP 0x403923 */
}
void fn_00aaa393(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa393u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aaa393 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aaa396u, 5u, 0xff959588e9ull, 0x0ull);
    c->eip = 0xaaa396u; recomp_jump(c, 0x403923u); return;  /* 00aaa396 JMP 0x403923 */
}
void fn_00aaa39b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa39bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa39b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa39eu, 5u, 0xff958ff1e9ull, 0x0ull);
    c->eip = 0xaaa39eu; recomp_jump(c, 0x403394u); return;  /* 00aaa39e JMP 0x403394 */
}
void fn_00aaa3a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa3a3u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaa3a3 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaa3a6u, 5u, 0xff959578e9ull, 0x0ull);
    c->eip = 0xaaa3a6u; recomp_jump(c, 0x403923u); return;  /* 00aaa3a6 JMP 0x403923 */
}
void fn_00aaa3ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa3abu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaa3ab LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaa3aeu, 5u, 0xff95827be9ull, 0x0ull);
    c->eip = 0xaaa3aeu; recomp_jump(c, 0x40262eu); return;  /* 00aaa3ae JMP 0x40262e */
}
void fn_00aaa3b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa3b3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa3b3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa3b6u, 5u, 0xff958fd9e9ull, 0x0ull);
    c->eip = 0xaaa3b6u; recomp_jump(c, 0x403394u); return;  /* 00aaa3b6 JMP 0x403394 */
}
void fn_00aaa3bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa3bbu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaa3bb LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaa3beu, 5u, 0xff959560e9ull, 0x0ull);
    c->eip = 0xaaa3beu; recomp_jump(c, 0x403923u); return;  /* 00aaa3be JMP 0x403923 */
}
void fn_00aaa3c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa3c3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aaa3c3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aaa3c6u, 5u, 0xff95bf14e9ull, 0x0ull);
    c->eip = 0xaaa3c6u; recomp_jump(c, 0x4062dfu); return;  /* 00aaa3c6 JMP 0x4062df */
}
void fn_00aaa3cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa3cbu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aaa3cb LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aaa3ceu, 5u, 0xff95bf0ce9ull, 0x0ull);
    c->eip = 0xaaa3ceu; recomp_jump(c, 0x4062dfu); return;  /* 00aaa3ce JMP 0x4062df */
}
void fn_00aaa3d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa3d3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa3d3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa3d6u, 5u, 0xff958fb9e9ull, 0x0ull);
    c->eip = 0xaaa3d6u; recomp_jump(c, 0x403394u); return;  /* 00aaa3d6 JMP 0x403394 */
}
void fn_00aaa3db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa3dbu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaa3db LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaa3deu, 5u, 0xff959540e9ull, 0x0ull);
    c->eip = 0xaaa3deu; recomp_jump(c, 0x403923u); return;  /* 00aaa3de JMP 0x403923 */
}
void fn_00aaa3e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa3e3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa3e3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa3e6u, 5u, 0xff958fa9e9ull, 0x0ull);
    c->eip = 0xaaa3e6u; recomp_jump(c, 0x403394u); return;  /* 00aaa3e6 JMP 0x403394 */
}
void fn_00aaa3eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa3ebu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaa3eb LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaa3eeu, 5u, 0xff959530e9ull, 0x0ull);
    c->eip = 0xaaa3eeu; recomp_jump(c, 0x403923u); return;  /* 00aaa3ee JMP 0x403923 */
}
void fn_00aaa3f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa3f3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa3f3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa3f6u, 5u, 0xff958f99e9ull, 0x0ull);
    c->eip = 0xaaa3f6u; recomp_jump(c, 0x403394u); return;  /* 00aaa3f6 JMP 0x403394 */
}
void fn_00aaa3fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa3fbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa3fb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa3feu, 5u, 0xff958f91e9ull, 0x0ull);
    c->eip = 0xaaa3feu; recomp_jump(c, 0x403394u); return;  /* 00aaa3fe JMP 0x403394 */
}
void fn_00aaa403(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa403u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaa403 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaa406u, 5u, 0xff959518e9ull, 0x0ull);
    c->eip = 0xaaa406u; recomp_jump(c, 0x403923u); return;  /* 00aaa406 JMP 0x403923 */
}
void fn_00aaa40b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa40bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa40b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa40eu, 5u, 0xff958f81e9ull, 0x0ull);
    c->eip = 0xaaa40eu; recomp_jump(c, 0x403394u); return;  /* 00aaa40e JMP 0x403394 */
}
void fn_00aaa413(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa413u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaa413 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaa416u, 5u, 0xff959508e9ull, 0x0ull);
    c->eip = 0xaaa416u; recomp_jump(c, 0x403923u); return;  /* 00aaa416 JMP 0x403923 */
}
void fn_00aaa41b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa41bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa41b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa41eu, 5u, 0xff958f71e9ull, 0x0ull);
    c->eip = 0xaaa41eu; recomp_jump(c, 0x403394u); return;  /* 00aaa41e JMP 0x403394 */
}
void fn_00aaa423(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa423u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaa423 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaa426u, 5u, 0xff9594f8e9ull, 0x0ull);
    c->eip = 0xaaa426u; recomp_jump(c, 0x403923u); return;  /* 00aaa426 JMP 0x403923 */
}
void fn_00aaa42b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa42bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa42b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa42eu, 5u, 0xff958f61e9ull, 0x0ull);
    c->eip = 0xaaa42eu; recomp_jump(c, 0x403394u); return;  /* 00aaa42e JMP 0x403394 */
}
void fn_00aaa433(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa433u, 6u, 0xfffffe708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 00aaa433 LEA ECX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x00aaa439u, 5u, 0xff9594e5e9ull, 0x0ull);
    c->eip = 0xaaa439u; recomp_jump(c, 0x403923u); return;  /* 00aaa439 JMP 0x403923 */
}
void fn_00aaa43e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa43eu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aaa43e LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aaa441u, 5u, 0xff9581e8e9ull, 0x0ull);
    c->eip = 0xaaa441u; recomp_jump(c, 0x40262eu); return;  /* 00aaa441 JMP 0x40262e */
}
void fn_00aaa446(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa446u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa446 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa449u, 5u, 0xff958f46e9ull, 0x0ull);
    c->eip = 0xaaa449u; recomp_jump(c, 0x403394u); return;  /* 00aaa449 JMP 0x403394 */
}
void fn_00aaa44e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa44eu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aaa44e LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aaa451u, 5u, 0xff9594cde9ull, 0x0ull);
    c->eip = 0xaaa451u; recomp_jump(c, 0x403923u); return;  /* 00aaa451 JMP 0x403923 */
}
void fn_00aaa456(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa456u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aaa456 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aaa459u, 5u, 0xff95be81e9ull, 0x0ull);
    c->eip = 0xaaa459u; recomp_jump(c, 0x4062dfu); return;  /* 00aaa459 JMP 0x4062df */
}
void fn_00aaa45e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa45eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aaa45e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aaa461u, 5u, 0xff958f2ee9ull, 0x0ull);
    c->eip = 0xaaa461u; recomp_jump(c, 0x403394u); return;  /* 00aaa461 JMP 0x403394 */
}
void fn_00aaa466(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa466u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa466 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa469u, 5u, 0xff958f26e9ull, 0x0ull);
    c->eip = 0xaaa469u; recomp_jump(c, 0x403394u); return;  /* 00aaa469 JMP 0x403394 */
}
void fn_00aaa46e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa46eu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaa46e LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaa471u, 5u, 0xff9594ade9ull, 0x0ull);
    c->eip = 0xaaa471u; recomp_jump(c, 0x403923u); return;  /* 00aaa471 JMP 0x403923 */
}
void fn_00aaa476(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa476u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa476 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa479u, 5u, 0xff958f16e9ull, 0x0ull);
    c->eip = 0xaaa479u; recomp_jump(c, 0x403394u); return;  /* 00aaa479 JMP 0x403394 */
}
void fn_00aaa47e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa47eu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaa47e LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaa481u, 5u, 0xff95949de9ull, 0x0ull);
    c->eip = 0xaaa481u; recomp_jump(c, 0x403923u); return;  /* 00aaa481 JMP 0x403923 */
}
void fn_00aaa486(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa486u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa486 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa489u, 5u, 0xff958f06e9ull, 0x0ull);
    c->eip = 0xaaa489u; recomp_jump(c, 0x403394u); return;  /* 00aaa489 JMP 0x403394 */
}
void fn_00aaa48e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa48eu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaa48e LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaa491u, 5u, 0xff95948de9ull, 0x0ull);
    c->eip = 0xaaa491u; recomp_jump(c, 0x403923u); return;  /* 00aaa491 JMP 0x403923 */
}
void fn_00aaa496(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa496u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa496 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa499u, 5u, 0xff958ef6e9ull, 0x0ull);
    c->eip = 0xaaa499u; recomp_jump(c, 0x403394u); return;  /* 00aaa499 JMP 0x403394 */
}
void fn_00aaa49e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa49eu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaa49e LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaa4a1u, 5u, 0xff95947de9ull, 0x0ull);
    c->eip = 0xaaa4a1u; recomp_jump(c, 0x403923u); return;  /* 00aaa4a1 JMP 0x403923 */
}
void fn_00aaa4a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa4a6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaa4a6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa4a9u, 5u, 0xff958ee6e9ull, 0x0ull);
    c->eip = 0xaaa4a9u; recomp_jump(c, 0x403394u); return;  /* 00aaa4a9 JMP 0x403394 */
}
void fn_00aaa4ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa4aeu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaa4ae LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaa4b1u, 5u, 0xff95946de9ull, 0x0ull);
    c->eip = 0xaaa4b1u; recomp_jump(c, 0x403923u); return;  /* 00aaa4b1 JMP 0x403923 */
}
void fn_00aaa4b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa4b6u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00aaa4b6 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00aaa4bcu, 5u, 0xff958160e9ull, 0x0ull);
    c->eip = 0xaaa4bcu; recomp_jump(c, 0x402621u); return;  /* 00aaa4bc JMP 0x402621 */
}
void fn_00aaa4c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa4c1u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00aaa4c1 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00aaa4c7u, 5u, 0xff958185e9ull, 0x0ull);
    c->eip = 0xaaa4c7u; recomp_jump(c, 0x402651u); return;  /* 00aaa4c7 JMP 0x402651 */
}
void fn_00aaa4cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa4ccu, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00aaa4cc LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00aaa4d2u, 5u, 0xff95944ce9ull, 0x0ull);
    c->eip = 0xaaa4d2u; recomp_jump(c, 0x403923u); return;  /* 00aaa4d2 JMP 0x403923 */
}
void fn_00aaa4d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa4d7u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00aaa4d7 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00aaa4ddu, 5u, 0xff95817ce9ull, 0x0ull);
    c->eip = 0xaaa4ddu; recomp_jump(c, 0x40265eu); return;  /* 00aaa4dd JMP 0x40265e */
}
void fn_00aaa4e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa4e2u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aaa4e2 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aaa4e5u, 5u, 0xff958eaae9ull, 0x0ull);
    c->eip = 0xaaa4e5u; recomp_jump(c, 0x403394u); return;  /* 00aaa4e5 JMP 0x403394 */
}
void fn_00aaa4ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa4eau, 6u, 0xfffffe908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe90u);  /* 00aaa4ea LEA ECX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x00aaa4f0u, 5u, 0xff95942ee9ull, 0x0ull);
    c->eip = 0xaaa4f0u; recomp_jump(c, 0x403923u); return;  /* 00aaa4f0 JMP 0x403923 */
}
void fn_00aaa4f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa4f5u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aaa4f5 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aaa4f8u, 5u, 0xff958e97e9ull, 0x0ull);
    c->eip = 0xaaa4f8u; recomp_jump(c, 0x403394u); return;  /* 00aaa4f8 JMP 0x403394 */
}
void fn_00aaa4fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa4fdu, 6u, 0xfffffe808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 00aaa4fd LEA ECX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00aaa503u, 5u, 0xff95941be9ull, 0x0ull);
    c->eip = 0xaaa503u; recomp_jump(c, 0x403923u); return;  /* 00aaa503 JMP 0x403923 */
}
void fn_00aaa508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa508u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00aaa508 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00aaa50eu, 5u, 0xff95810ee9ull, 0x0ull);
    c->eip = 0xaaa50eu; recomp_jump(c, 0x402621u); return;  /* 00aaa50e JMP 0x402621 */
}
void fn_00aaa513(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa513u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aaa513 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaa516u, 5u, 0xff958136e9ull, 0x0ull);
    c->eip = 0xaaa516u; recomp_jump(c, 0x402651u); return;  /* 00aaa516 JMP 0x402651 */
}
void fn_00aaa51b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa51bu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aaa51b LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aaa51eu, 5u, 0xff959400e9ull, 0x0ull);
    c->eip = 0xaaa51eu; recomp_jump(c, 0x403923u); return;  /* 00aaa51e JMP 0x403923 */
}
void fn_00aaa523(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa523u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aaa523 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aaa526u, 5u, 0xff95bdb4e9ull, 0x0ull);
    c->eip = 0xaaa526u; recomp_jump(c, 0x4062dfu); return;  /* 00aaa526 JMP 0x4062df */
}
void fn_00aaa52b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa52bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa52b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa52eu, 5u, 0xff958e61e9ull, 0x0ull);
    c->eip = 0xaaa52eu; recomp_jump(c, 0x403394u); return;  /* 00aaa52e JMP 0x403394 */
}
void fn_00aaa533(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa533u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00aaa533 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00aaa539u, 5u, 0xff9593e5e9ull, 0x0ull);
    c->eip = 0xaaa539u; recomp_jump(c, 0x403923u); return;  /* 00aaa539 JMP 0x403923 */
}
void fn_00aaa53e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa53eu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00aaa53e LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00aaa544u, 5u, 0xff95bd96e9ull, 0x0ull);
    c->eip = 0xaaa544u; recomp_jump(c, 0x4062dfu); return;  /* 00aaa544 JMP 0x4062df */
}
void fn_00aaa549(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa549u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00aaa549 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00aaa54fu, 5u, 0xff95bd8be9ull, 0x0ull);
    c->eip = 0xaaa54fu; recomp_jump(c, 0x4062dfu); return;  /* 00aaa54f JMP 0x4062df */
}
void fn_00aaa554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa554u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa554 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa557u, 5u, 0xff958e38e9ull, 0x0ull);
    c->eip = 0xaaa557u; recomp_jump(c, 0x403394u); return;  /* 00aaa557 JMP 0x403394 */
}
void fn_00aaa55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa55cu, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00aaa55c LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00aaa562u, 5u, 0xff9593bce9ull, 0x0ull);
    c->eip = 0xaaa562u; recomp_jump(c, 0x403923u); return;  /* 00aaa562 JMP 0x403923 */
}
void fn_00aaa567(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa567u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaa567 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaa56au, 5u, 0xff9580bfe9ull, 0x0ull);
    c->eip = 0xaaa56au; recomp_jump(c, 0x40262eu); return;  /* 00aaa56a JMP 0x40262e */
}
void fn_00aaa56f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa56fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa56f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa572u, 5u, 0xff958e1de9ull, 0x0ull);
    c->eip = 0xaaa572u; recomp_jump(c, 0x403394u); return;  /* 00aaa572 JMP 0x403394 */
}
void fn_00aaa577(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa577u, 6u, 0xfffffea08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 00aaa577 LEA ECX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00aaa57du, 5u, 0xff9593a1e9ull, 0x0ull);
    c->eip = 0xaaa57du; recomp_jump(c, 0x403923u); return;  /* 00aaa57d JMP 0x403923 */
}
void fn_00aaa582(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa582u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00aaa582 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00aaa588u, 5u, 0xff95bd52e9ull, 0x0ull);
    c->eip = 0xaaa588u; recomp_jump(c, 0x4062dfu); return;  /* 00aaa588 JMP 0x4062df */
}
void fn_00aaa58d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa58du, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aaa58d LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aaa593u, 5u, 0xff958dfce9ull, 0x0ull);
    c->eip = 0xaaa593u; recomp_jump(c, 0x403394u); return;  /* 00aaa593 JMP 0x403394 */
}
void fn_00aaa598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa598u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa598 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa59bu, 5u, 0xff958df4e9ull, 0x0ull);
    c->eip = 0xaaa59bu; recomp_jump(c, 0x403394u); return;  /* 00aaa59b JMP 0x403394 */
}
void fn_00aaa5a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa5a0u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00aaa5a0 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00aaa5a6u, 5u, 0xff959378e9ull, 0x0ull);
    c->eip = 0xaaa5a6u; recomp_jump(c, 0x403923u); return;  /* 00aaa5a6 JMP 0x403923 */
}
void fn_00aaa5ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa5abu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aaa5ab LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aaa5aeu, 5u, 0xff95807be9ull, 0x0ull);
    c->eip = 0xaaa5aeu; recomp_jump(c, 0x40262eu); return;  /* 00aaa5ae JMP 0x40262e */
}
void fn_00aaa5b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa5b3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa5b3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa5b6u, 5u, 0xff958dd9e9ull, 0x0ull);
    c->eip = 0xaaa5b6u; recomp_jump(c, 0x403394u); return;  /* 00aaa5b6 JMP 0x403394 */
}
void fn_00aaa5bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa5bbu, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00aaa5bb LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00aaa5c1u, 5u, 0xff95935de9ull, 0x0ull);
    c->eip = 0xaaa5c1u; recomp_jump(c, 0x403923u); return;  /* 00aaa5c1 JMP 0x403923 */
}
void fn_00aaa5c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa5c6u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aaa5c6 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aaa5c9u, 5u, 0xff958060e9ull, 0x0ull);
    c->eip = 0xaaa5c9u; recomp_jump(c, 0x40262eu); return;  /* 00aaa5c9 JMP 0x40262e */
}
void fn_00aaa5ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa5ceu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa5ce MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa5d1u, 5u, 0xff958dbee9ull, 0x0ull);
    c->eip = 0xaaa5d1u; recomp_jump(c, 0x403394u); return;  /* 00aaa5d1 JMP 0x403394 */
}
void fn_00aaa5d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa5d6u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaa5d6 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaa5d9u, 5u, 0xff959345e9ull, 0x0ull);
    c->eip = 0xaaa5d9u; recomp_jump(c, 0x403923u); return;  /* 00aaa5d9 JMP 0x403923 */
}
void fn_00aaa5de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa5deu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aaa5de LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa5e1u, 5u, 0xff95bcf9e9ull, 0x0ull);
    c->eip = 0xaaa5e1u; recomp_jump(c, 0x4062dfu); return;  /* 00aaa5e1 JMP 0x4062df */
}
void fn_00aaa5e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa5e6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aaa5e6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aaa5e9u, 5u, 0xff958da6e9ull, 0x0ull);
    c->eip = 0xaaa5e9u; recomp_jump(c, 0x403394u); return;  /* 00aaa5e9 JMP 0x403394 */
}
void fn_00aaa5ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa5eeu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa5ee MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa5f1u, 5u, 0xff958d9ee9ull, 0x0ull);
    c->eip = 0xaaa5f1u; recomp_jump(c, 0x403394u); return;  /* 00aaa5f1 JMP 0x403394 */
}
void fn_00aaa5f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa5f6u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aaa5f6 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aaa5fcu, 5u, 0xff959322e9ull, 0x0ull);
    c->eip = 0xaaa5fcu; recomp_jump(c, 0x403923u); return;  /* 00aaa5fc JMP 0x403923 */
}
void fn_00aaa601(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa601u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa601 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa604u, 5u, 0xff958d8be9ull, 0x0ull);
    c->eip = 0xaaa604u; recomp_jump(c, 0x403394u); return;  /* 00aaa604 JMP 0x403394 */
}
void fn_00aaa609(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa609u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aaa609 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aaa60fu, 5u, 0xff95930fe9ull, 0x0ull);
    c->eip = 0xaaa60fu; recomp_jump(c, 0x403923u); return;  /* 00aaa60f JMP 0x403923 */
}
void fn_00aaa614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa614u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa614 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa617u, 5u, 0xff958d78e9ull, 0x0ull);
    c->eip = 0xaaa617u; recomp_jump(c, 0x403394u); return;  /* 00aaa617 JMP 0x403394 */
}
void fn_00aaa61c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa61cu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aaa61c LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aaa622u, 5u, 0xff9592fce9ull, 0x0ull);
    c->eip = 0xaaa622u; recomp_jump(c, 0x403923u); return;  /* 00aaa622 JMP 0x403923 */
}
void fn_00aaa627(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa627u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa627 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa62au, 5u, 0xff958d65e9ull, 0x0ull);
    c->eip = 0xaaa62au; recomp_jump(c, 0x403394u); return;  /* 00aaa62a JMP 0x403394 */
}
void fn_00aaa62f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa62fu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aaa62f LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aaa635u, 5u, 0xff9592e9e9ull, 0x0ull);
    c->eip = 0xaaa635u; recomp_jump(c, 0x403923u); return;  /* 00aaa635 JMP 0x403923 */
}
void fn_00aaa63a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa63au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa63a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa63du, 5u, 0xff958d52e9ull, 0x0ull);
    c->eip = 0xaaa63du; recomp_jump(c, 0x403394u); return;  /* 00aaa63d JMP 0x403394 */
}
void fn_00aaa642(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa642u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aaa642 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aaa648u, 5u, 0xff9592d6e9ull, 0x0ull);
    c->eip = 0xaaa648u; recomp_jump(c, 0x403923u); return;  /* 00aaa648 JMP 0x403923 */
}
void fn_00aaa64d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa64du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aaa64d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aaa650u, 5u, 0xff957fd9e9ull, 0x0ull);
    c->eip = 0xaaa650u; recomp_jump(c, 0x40262eu); return;  /* 00aaa650 JMP 0x40262e */
}
void fn_00aaa655(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa655u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa655 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa658u, 5u, 0xff958d37e9ull, 0x0ull);
    c->eip = 0xaaa658u; recomp_jump(c, 0x403394u); return;  /* 00aaa658 JMP 0x403394 */
}
void fn_00aaa65d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa65du, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00aaa65d LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00aaa663u, 5u, 0xff9592bbe9ull, 0x0ull);
    c->eip = 0xaaa663u; recomp_jump(c, 0x403923u); return;  /* 00aaa663 JMP 0x403923 */
}
void fn_00aaa668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa668u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaa668 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaa66bu, 5u, 0xff957fbee9ull, 0x0ull);
    c->eip = 0xaaa66bu; recomp_jump(c, 0x40262eu); return;  /* 00aaa66b JMP 0x40262e */
}
void fn_00aaa670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa670u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aaa670 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aaa673u, 5u, 0xffc34772e9ull, 0x0ull);
    c->eip = 0xaaa673u; recomp_jump(c, 0x6dedeau); return;  /* 00aaa673 JMP 0x6dedea */
}
void fn_00aaa678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa678u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa678 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa67bu, 5u, 0xff958d14e9ull, 0x0ull);
    c->eip = 0xaaa67bu; recomp_jump(c, 0x403394u); return;  /* 00aaa67b JMP 0x403394 */
}
void fn_00aaa680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa680u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00aaa680 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00aaa686u, 5u, 0xff959298e9ull, 0x0ull);
    c->eip = 0xaaa686u; recomp_jump(c, 0x403923u); return;  /* 00aaa686 JMP 0x403923 */
}
void fn_00aaa68b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa68bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa68b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa68eu, 5u, 0xff958d01e9ull, 0x0ull);
    c->eip = 0xaaa68eu; recomp_jump(c, 0x403394u); return;  /* 00aaa68e JMP 0x403394 */
}
void fn_00aaa693(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa693u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00aaa693 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00aaa699u, 5u, 0xff959285e9ull, 0x0ull);
    c->eip = 0xaaa699u; recomp_jump(c, 0x403923u); return;  /* 00aaa699 JMP 0x403923 */
}
void fn_00aaa69e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa69eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa69e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa6a1u, 5u, 0xff958ceee9ull, 0x0ull);
    c->eip = 0xaaa6a1u; recomp_jump(c, 0x403394u); return;  /* 00aaa6a1 JMP 0x403394 */
}
void fn_00aaa6a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa6a6u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00aaa6a6 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00aaa6acu, 5u, 0xff959272e9ull, 0x0ull);
    c->eip = 0xaaa6acu; recomp_jump(c, 0x403923u); return;  /* 00aaa6ac JMP 0x403923 */
}
void fn_00aaa6b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa6b1u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aaa6b1 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aaa6b4u, 5u, 0xff957fa5e9ull, 0x0ull);
    c->eip = 0xaaa6b4u; recomp_jump(c, 0x40265eu); return;  /* 00aaa6b4 JMP 0x40265e */
}
void fn_00aaa6b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa6b9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aaa6b9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa6bcu, 5u, 0xff957f9de9ull, 0x0ull);
    c->eip = 0xaaa6bcu; recomp_jump(c, 0x40265eu); return;  /* 00aaa6bc JMP 0x40265e */
}
void fn_00aaa6c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa6c1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aaa6c1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aaa6c4u, 5u, 0xff95bc16e9ull, 0x0ull);
    c->eip = 0xaaa6c4u; recomp_jump(c, 0x4062dfu); return;  /* 00aaa6c4 JMP 0x4062df */
}
void fn_00aaa6c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa6c9u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00aaa6c9 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00aaa6cfu, 5u, 0xff957f5ae9ull, 0x0ull);
    c->eip = 0xaaa6cfu; recomp_jump(c, 0x40262eu); return;  /* 00aaa6cf JMP 0x40262e */
}
void fn_00aaa6d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa6d4u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aaa6d4 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aaa6dau, 5u, 0xff957f4fe9ull, 0x0ull);
    c->eip = 0xaaa6dau; recomp_jump(c, 0x40262eu); return;  /* 00aaa6da JMP 0x40262e */
}
void fn_00aaa6df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa6dfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aaa6df LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa6e2u, 5u, 0xff957f3ae9ull, 0x0ull);
    c->eip = 0xaaa6e2u; recomp_jump(c, 0x402621u); return;  /* 00aaa6e2 JMP 0x402621 */
}
void fn_00aaa6e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa6e7u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aaa6e7 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaa6eau, 5u, 0xff957f62e9ull, 0x0ull);
    c->eip = 0xaaa6eau; recomp_jump(c, 0x402651u); return;  /* 00aaa6ea JMP 0x402651 */
}
void fn_00aaa6ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa6efu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aaa6ef LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aaa6f2u, 5u, 0xff95922ce9ull, 0x0ull);
    c->eip = 0xaaa6f2u; recomp_jump(c, 0x403923u); return;  /* 00aaa6f2 JMP 0x403923 */
}
void fn_00aaa6f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa6f7u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aaa6f7 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aaa6fau, 5u, 0xff957f5fe9ull, 0x0ull);
    c->eip = 0xaaa6fau; recomp_jump(c, 0x40265eu); return;  /* 00aaa6fa JMP 0x40265e */
}
void fn_00aaa6ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa6ffu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aaa6ff LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aaa702u, 5u, 0xff95bbd8e9ull, 0x0ull);
    c->eip = 0xaaa702u; recomp_jump(c, 0x4062dfu); return;  /* 00aaa702 JMP 0x4062df */
}
void fn_00aaa707(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa707u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aaa707 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aaa70au, 5u, 0xffc346e0e9ull, 0x0ull);
    c->eip = 0xaaa70au; recomp_jump(c, 0x6dedefu); return;  /* 00aaa70a JMP 0x6dedef */
}
void fn_00aaa70f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa70fu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00aaa70f LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00aaa715u, 5u, 0xff957f44e9ull, 0x0ull);
    c->eip = 0xaaa715u; recomp_jump(c, 0x40265eu); return;  /* 00aaa715 JMP 0x40265e */
}
void fn_00aaa71a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa71au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aaa71a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aaa71du, 5u, 0xff957f0ce9ull, 0x0ull);
    c->eip = 0xaaa71du; recomp_jump(c, 0x40262eu); return;  /* 00aaa71d JMP 0x40262e */
}
void fn_00aaa722(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa722u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aaa722 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aaa725u, 5u, 0xff9591f9e9ull, 0x0ull);
    c->eip = 0xaaa725u; recomp_jump(c, 0x403923u); return;  /* 00aaa725 JMP 0x403923 */
}
void fn_00aaa72a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa72au, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aaa72a LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aaa72du, 5u, 0xff9591f1e9ull, 0x0ull);
    c->eip = 0xaaa72du; recomp_jump(c, 0x403923u); return;  /* 00aaa72d JMP 0x403923 */
}
void fn_00aaa732(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa732u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa732 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa735u, 5u, 0xff958c5ae9ull, 0x0ull);
    c->eip = 0xaaa735u; recomp_jump(c, 0x403394u); return;  /* 00aaa735 JMP 0x403394 */
}
void fn_00aaa73a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa73au, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aaa73a LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aaa740u, 5u, 0xff9591dee9ull, 0x0ull);
    c->eip = 0xaaa740u; recomp_jump(c, 0x403923u); return;  /* 00aaa740 JMP 0x403923 */
}
void fn_00aaa745(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa745u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa745 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa748u, 5u, 0xff958c47e9ull, 0x0ull);
    c->eip = 0xaaa748u; recomp_jump(c, 0x403394u); return;  /* 00aaa748 JMP 0x403394 */
}
void fn_00aaa74d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa74du, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aaa74d LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aaa753u, 5u, 0xff9591cbe9ull, 0x0ull);
    c->eip = 0xaaa753u; recomp_jump(c, 0x403923u); return;  /* 00aaa753 JMP 0x403923 */
}
void fn_00aaa758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa758u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa758 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa75bu, 5u, 0xff958c34e9ull, 0x0ull);
    c->eip = 0xaaa75bu; recomp_jump(c, 0x403394u); return;  /* 00aaa75b JMP 0x403394 */
}
void fn_00aaa760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa760u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aaa760 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aaa766u, 5u, 0xff9591b8e9ull, 0x0ull);
    c->eip = 0xaaa766u; recomp_jump(c, 0x403923u); return;  /* 00aaa766 JMP 0x403923 */
}
void fn_00aaa76b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa76bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa76b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa76eu, 5u, 0xff958c21e9ull, 0x0ull);
    c->eip = 0xaaa76eu; recomp_jump(c, 0x403394u); return;  /* 00aaa76e JMP 0x403394 */
}
void fn_00aaa773(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa773u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aaa773 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aaa779u, 5u, 0xff9591a5e9ull, 0x0ull);
    c->eip = 0xaaa779u; recomp_jump(c, 0x403923u); return;  /* 00aaa779 JMP 0x403923 */
}
void fn_00aaa77e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa77eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa77e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa781u, 5u, 0xff958c0ee9ull, 0x0ull);
    c->eip = 0xaaa781u; recomp_jump(c, 0x403394u); return;  /* 00aaa781 JMP 0x403394 */
}
void fn_00aaa786(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa786u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aaa786 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aaa78cu, 5u, 0xff959192e9ull, 0x0ull);
    c->eip = 0xaaa78cu; recomp_jump(c, 0x403923u); return;  /* 00aaa78c JMP 0x403923 */
}
void fn_00aaa791(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa791u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa791 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa794u, 5u, 0xff958bfbe9ull, 0x0ull);
    c->eip = 0xaaa794u; recomp_jump(c, 0x403394u); return;  /* 00aaa794 JMP 0x403394 */
}
void fn_00aaa799(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa799u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aaa799 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aaa79fu, 5u, 0xff95917fe9ull, 0x0ull);
    c->eip = 0xaaa79fu; recomp_jump(c, 0x403923u); return;  /* 00aaa79f JMP 0x403923 */
}
void fn_00aaa7a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa7a4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaa7a4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaa7a7u, 5u, 0xff958be8e9ull, 0x0ull);
    c->eip = 0xaaa7a7u; recomp_jump(c, 0x403394u); return;  /* 00aaa7a7 JMP 0x403394 */
}
void fn_00aaa7ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa7acu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aaa7ac LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aaa7b2u, 5u, 0xff95916ce9ull, 0x0ull);
    c->eip = 0xaaa7b2u; recomp_jump(c, 0x403923u); return;  /* 00aaa7b2 JMP 0x403923 */
}
void fn_00aaa7c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa7c4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aaa7c4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaa7c7u, 5u, 0xffc3461ee9ull, 0x0ull);
    c->eip = 0xaaa7c7u; recomp_jump(c, 0x6dedeau); return;  /* 00aaa7c7 JMP 0x6dedea */
}
void fn_00aaa7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa7d8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aaa7d8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaa7dbu, 5u, 0xffc34769e9ull, 0x0ull);
    c->eip = 0xaaa7dbu; recomp_jump(c, 0x6def49u); return;  /* 00aaa7db JMP 0x6def49 */
}
void fn_00aaa7ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa7ecu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aaa7ec PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaa7efu, 5u, 0xffc34d09e8ull, 0x0ull);
    {   /* 00aaa7ef CALL 0x6df4fd */
        c->r[4] -= 4; wr32(c->r[4], 0xaaa7f4u);
        recomp_call(c, 0x6df4fdu);
    }
    s3_verify_return(c, 0x00aaa7f4u);
    s3_instruction(c, 0x00aaa7f4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aaa7f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaa7f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaa7f5 RET */
}
void fn_00aaa800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa800u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa800 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa803u, 5u, 0xff959442e9ull, 0x0ull);
    c->eip = 0xaaa803u; recomp_jump(c, 0x403c4au); return;  /* 00aaa803 JMP 0x403c4a */
}
void fn_00aaa808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa808u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa808 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa80bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aaa80b ADD ECX,0xc */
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
    s3_instruction(c, 0x00aaa80eu, 5u, 0xffc36494e9ull, 0x0ull);
    c->eip = 0xaaa80eu; recomp_jump(c, 0x6e0ca7u); return;  /* 00aaa80e JMP 0x6e0ca7 */
}
void fn_00aaa820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa820u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa820 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa823u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aaa823 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aaa826u, 5u, 0xff95bab4e9ull, 0x0ull);
    c->eip = 0xaaa826u; recomp_jump(c, 0x4062dfu); return;  /* 00aaa826 JMP 0x4062df */
}
void fn_00aaa82b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa82bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa82b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa82eu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aaa82e ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aaa831u, 5u, 0xff95baa9e9ull, 0x0ull);
    c->eip = 0xaaa831u; recomp_jump(c, 0x4062dfu); return;  /* 00aaa831 JMP 0x4062df */
}
void fn_00aaa836(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa836u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa836 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa839u, 3u, 0x5cc183ull, 0x0ull);
    {   /* 00aaa839 ADD ECX,0x5c */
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
    s3_instruction(c, 0x00aaa83cu, 5u, 0xffc3679fe9ull, 0x0ull);
    c->eip = 0xaaa83cu; recomp_jump(c, 0x6e0fe0u); return;  /* 00aaa83c JMP 0x6e0fe0 */
}
void fn_00aaa841(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa841u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa841 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa844u, 3u, 0x60c183ull, 0x0ull);
    {   /* 00aaa844 ADD ECX,0x60 */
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
    s3_instruction(c, 0x00aaa847u, 5u, 0xffc36799e9ull, 0x0ull);
    c->eip = 0xaaa847u; recomp_jump(c, 0x6e0fe5u); return;  /* 00aaa847 JMP 0x6e0fe5 */
}
void fn_00aaa84c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa84cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa84c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa84fu, 3u, 0x68c183ull, 0x0ull);
    {   /* 00aaa84f ADD ECX,0x68 */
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
    s3_instruction(c, 0x00aaa852u, 5u, 0xffc3653de9ull, 0x0ull);
    c->eip = 0xaaa852u; recomp_jump(c, 0x6e0d94u); return;  /* 00aaa852 JMP 0x6e0d94 */
}
void fn_00aaa857(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa857u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa857 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa85au, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00aaa85a ADD ECX,0x7c */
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
    s3_instruction(c, 0x00aaa85du, 5u, 0xffc3653de9ull, 0x0ull);
    c->eip = 0xaaa85du; recomp_jump(c, 0x6e0d9fu); return;  /* 00aaa85d JMP 0x6e0d9f */
}
void fn_00aaa862(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa862u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa862 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa865u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00aaa865 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00aaa86bu, 5u, 0xff95ba6fe9ull, 0x0ull);
    c->eip = 0xaaa86bu; recomp_jump(c, 0x4062dfu); return;  /* 00aaa86b JMP 0x4062df */
}
void fn_00aaa87c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa87cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa87c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa87fu, 5u, 0xff9593c6e9ull, 0x0ull);
    c->eip = 0xaaa87fu; recomp_jump(c, 0x403c4au); return;  /* 00aaa87f JMP 0x403c4a */
}
void fn_00aaa884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa884u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa884 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa887u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa887 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa88au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aaa88a ADD EAX,0xc */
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
    s3_instruction(c, 0x00aaa88du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aaa88d NEG ECX */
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
    s3_instruction(c, 0x00aaa88fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aaa88f SBB ECX,ECX */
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
    s3_instruction(c, 0x00aaa891u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aaa891 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaa893u, 5u, 0xffc3640fe9ull, 0x0ull);
    c->eip = 0xaaa893u; recomp_jump(c, 0x6e0ca7u); return;  /* 00aaa893 JMP 0x6e0ca7 */
}
void fn_00aaa8a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa8a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa8a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa8a7u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aaa8a7 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aaa8aau, 5u, 0xff95ba30e9ull, 0x0ull);
    c->eip = 0xaaa8aau; recomp_jump(c, 0x4062dfu); return;  /* 00aaa8aa JMP 0x4062df */
}
void fn_00aaa8af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa8afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa8af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa8b2u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aaa8b2 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aaa8b5u, 5u, 0xff95ba25e9ull, 0x0ull);
    c->eip = 0xaaa8b5u; recomp_jump(c, 0x4062dfu); return;  /* 00aaa8b5 JMP 0x4062df */
}
void fn_00aaa8ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa8bau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa8ba MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa8bdu, 3u, 0x5cc183ull, 0x0ull);
    {   /* 00aaa8bd ADD ECX,0x5c */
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
    s3_instruction(c, 0x00aaa8c0u, 5u, 0xffc3671be9ull, 0x0ull);
    c->eip = 0xaaa8c0u; recomp_jump(c, 0x6e0fe0u); return;  /* 00aaa8c0 JMP 0x6e0fe0 */
}
void fn_00aaa8c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa8c5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa8c5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa8c8u, 3u, 0x60c183ull, 0x0ull);
    {   /* 00aaa8c8 ADD ECX,0x60 */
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
    s3_instruction(c, 0x00aaa8cbu, 5u, 0xffc36715e9ull, 0x0ull);
    c->eip = 0xaaa8cbu; recomp_jump(c, 0x6e0fe5u); return;  /* 00aaa8cb JMP 0x6e0fe5 */
}
void fn_00aaa8d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa8d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa8d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa8d3u, 3u, 0x68c183ull, 0x0ull);
    {   /* 00aaa8d3 ADD ECX,0x68 */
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
    s3_instruction(c, 0x00aaa8d6u, 5u, 0xffc364b9e9ull, 0x0ull);
    c->eip = 0xaaa8d6u; recomp_jump(c, 0x6e0d94u); return;  /* 00aaa8d6 JMP 0x6e0d94 */
}
void fn_00aaa8db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa8dbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa8db MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa8deu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00aaa8de ADD ECX,0x7c */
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
    s3_instruction(c, 0x00aaa8e1u, 5u, 0xffc364b9e9ull, 0x0ull);
    c->eip = 0xaaa8e1u; recomp_jump(c, 0x6e0d9fu); return;  /* 00aaa8e1 JMP 0x6e0d9f */
}
void fn_00aaa8e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa8e6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa8e6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa8e9u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00aaa8e9 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00aaa8efu, 5u, 0xff95b9ebe9ull, 0x0ull);
    c->eip = 0xaaa8efu; recomp_jump(c, 0x4062dfu); return;  /* 00aaa8ef JMP 0x4062df */
}
void fn_00aaa8f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa8f4u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00aaa8f4 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaa8f9u, 2u, 0x26aull, 0x0ull);
    {   /* 00aaa8f9 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaa8fbu, 2u, 0x46aull, 0x0ull);
    {   /* 00aaa8fb PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaa8fdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa8fd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa900u, 5u, 0x9405ull, 0x0ull);
    {   /* 00aaa900 ADD EAX,0x94 */
        uint32_t a_ = c->r[0], b_ = 0x94u;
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
    s3_instruction(c, 0x00aaa905u, 1u, 0x50ull, 0x0ull);
    {   /* 00aaa905 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaa906u, 5u, 0xfffb678de8ull, 0x0ull);
    {   /* 00aaa906 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaa90bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aaa90bu);
    s3_instruction(c, 0x00aaa90bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaa90b RET */
}
void fn_00aaa90c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa90cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa90c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa90fu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00aaa90f ADD ECX,0x9c */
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
    s3_instruction(c, 0x00aaa915u, 5u, 0xffc366bbe9ull, 0x0ull);
    c->eip = 0xaaa915u; recomp_jump(c, 0x6e0fd5u); return;  /* 00aaa915 JMP 0x6e0fd5 */
}
void fn_00aaa924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa924u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa924 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa927u, 5u, 0xffc3676ee9ull, 0x0ull);
    c->eip = 0xaaa927u; recomp_jump(c, 0x6e109au); return;  /* 00aaa927 JMP 0x6e109a */
}
void fn_00aaa938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa938u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaa938 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa93bu, 5u, 0xff95884be9ull, 0x0ull);
    c->eip = 0xaaa93bu; recomp_jump(c, 0x40318bu); return;  /* 00aaa93b JMP 0x40318b */
}
void fn_00aaa94c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa94cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaa94c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa94fu, 5u, 0xff958837e9ull, 0x0ull);
    c->eip = 0xaaa94fu; recomp_jump(c, 0x40318bu); return;  /* 00aaa94f JMP 0x40318b */
}
void fn_00aaa960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa960u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa960 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa963u, 5u, 0xff958a2ce9ull, 0x0ull);
    c->eip = 0xaaa963u; recomp_jump(c, 0x403394u); return;  /* 00aaa963 JMP 0x403394 */
}
void fn_00aaa974(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa974u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aaa974 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaa977u, 5u, 0xffc380c8e8ull, 0x0ull);
    {   /* 00aaa977 CALL 0x6e2a44 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaa97cu);
        recomp_call(c, 0x6e2a44u);
    }
    s3_verify_return(c, 0x00aaa97cu);
    s3_instruction(c, 0x00aaa97cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aaa97c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaa97du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaa97d RET */
}
void fn_00aaa988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa988u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aaa988 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaa98bu, 5u, 0xffc38120e8ull, 0x0ull);
    {   /* 00aaa98b CALL 0x6e2ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaa990u);
        recomp_call(c, 0x6e2ab0u);
    }
    s3_verify_return(c, 0x00aaa990u);
    s3_instruction(c, 0x00aaa990u, 1u, 0x59ull, 0x0ull);
    {   /* 00aaa990 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaa991u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaa991 RET */
}
void fn_00aaa99c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa99cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aaa99c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaa99fu, 5u, 0xffc38178e8ull, 0x0ull);
    {   /* 00aaa99f CALL 0x6e2b1c */
        c->r[4] -= 4; wr32(c->r[4], 0xaaa9a4u);
        recomp_call(c, 0x6e2b1cu);
    }
    s3_verify_return(c, 0x00aaa9a4u);
    s3_instruction(c, 0x00aaa9a4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aaa9a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaa9a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaa9a5 RET */
}
void fn_00aaa9b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa9b0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aaa9b0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaa9b3u, 5u, 0xffc381d0e8ull, 0x0ull);
    {   /* 00aaa9b3 CALL 0x6e2b88 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaa9b8u);
        recomp_call(c, 0x6e2b88u);
    }
    s3_verify_return(c, 0x00aaa9b8u);
    s3_instruction(c, 0x00aaa9b8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aaa9b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaa9b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaa9b9 RET */
}
void fn_00aaa9c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa9c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa9c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa9c7u, 5u, 0xff95927ee9ull, 0x0ull);
    c->eip = 0xaaa9c7u; recomp_jump(c, 0x403c4au); return;  /* 00aaa9c7 JMP 0x403c4a */
}
void fn_00aaa9cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa9ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa9cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa9cfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa9cf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa9d2u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aaa9d2 ADD EAX,0xc */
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
    s3_instruction(c, 0x00aaa9d5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aaa9d5 NEG ECX */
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
    s3_instruction(c, 0x00aaa9d7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aaa9d7 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aaa9d9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aaa9d9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaa9dbu, 5u, 0xffc38480e9ull, 0x0ull);
    c->eip = 0xaaa9dbu; recomp_jump(c, 0x6e2e60u); return;  /* 00aaa9db JMP 0x6e2e60 */
}
void fn_00aaa9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa9ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa9ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa9efu, 5u, 0xff957c3ae9ull, 0x0ull);
    c->eip = 0xaaa9efu; recomp_jump(c, 0x40262eu); return;  /* 00aaa9ef JMP 0x40262e */
}
void fn_00aaa9f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaa9f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaa9f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaa9f7u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aaa9f7 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aaa9fau, 5u, 0xffc384b7e9ull, 0x0ull);
    c->eip = 0xaaa9fau; recomp_jump(c, 0x6e2eb6u); return;  /* 00aaa9fa JMP 0x6e2eb6 */
}
void fn_00aaaa0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaa0cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaaa0c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaaa0fu, 5u, 0xff959236e9ull, 0x0ull);
    c->eip = 0xaaaa0fu; recomp_jump(c, 0x403c4au); return;  /* 00aaaa0f JMP 0x403c4a */
}
void fn_00aaaa14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaa14u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaaa14 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaaa17u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaaa17 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaaa1au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aaaa1a ADD EAX,0xc */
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
    s3_instruction(c, 0x00aaaa1du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aaaa1d NEG ECX */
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
    s3_instruction(c, 0x00aaaa1fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aaaa1f SBB ECX,ECX */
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
    s3_instruction(c, 0x00aaaa21u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aaaa21 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaaa23u, 5u, 0xffc384dde9ull, 0x0ull);
    c->eip = 0xaaaa23u; recomp_jump(c, 0x6e2f05u); return;  /* 00aaaa23 JMP 0x6e2f05 */
}
void fn_00aaaa34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaa34u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaaa34 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaaa37u, 5u, 0xff95920ee9ull, 0x0ull);
    c->eip = 0xaaaa37u; recomp_jump(c, 0x403c4au); return;  /* 00aaaa37 JMP 0x403c4a */
}
void fn_00aaaa3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaa3cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaaa3c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaaa3fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaaa3f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaaa42u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aaaa42 ADD EAX,0xc */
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
    s3_instruction(c, 0x00aaaa45u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aaaa45 NEG ECX */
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
    s3_instruction(c, 0x00aaaa47u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aaaa47 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aaaa49u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aaaa49 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaaa4bu, 5u, 0xffc38500e9ull, 0x0ull);
    c->eip = 0xaaaa4bu; recomp_jump(c, 0x6e2f50u); return;  /* 00aaaa4b JMP 0x6e2f50 */
}
void fn_00aaaa5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaa5cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaaa5c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaaa5fu, 5u, 0xff958727e9ull, 0x0ull);
    c->eip = 0xaaaa5fu; recomp_jump(c, 0x40318bu); return;  /* 00aaaa5f JMP 0x40318b */
}
void fn_00aaaa70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaa70u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaaa70 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaaa73u, 5u, 0xff958713e9ull, 0x0ull);
    c->eip = 0xaaaa73u; recomp_jump(c, 0x40318bu); return;  /* 00aaaa73 JMP 0x40318b */
}
void fn_00aaaa84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaa84u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaaa84 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaaa87u, 5u, 0xff9586ffe9ull, 0x0ull);
    c->eip = 0xaaaa87u; recomp_jump(c, 0x40318bu); return;  /* 00aaaa87 JMP 0x40318b */
}
void fn_00aaaa98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaa98u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaaa98 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaaa9bu, 5u, 0xff9586ebe9ull, 0x0ull);
    c->eip = 0xaaaa9bu; recomp_jump(c, 0x40318bu); return;  /* 00aaaa9b JMP 0x40318b */
}
void fn_00aaaaac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaaacu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaaaac MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaaaafu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aaaaaf ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aaaab2u, 5u, 0xffbb32b4e9ull, 0x0ull);
    c->eip = 0xaaaab2u; recomp_jump(c, 0x65dd6bu); return;  /* 00aaaab2 JMP 0x65dd6b */
}
void fn_00aaaab7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaab7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaaab7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaaabau, 6u, 0x180c181ull, 0x0ull);
    {   /* 00aaaaba ADD ECX,0x180 */
        uint32_t a_ = c->r[1], b_ = 0x180u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaaac0u, 5u, 0xff97da35e9ull, 0x0ull);
    c->eip = 0xaaaac0u; recomp_jump(c, 0x4284fau); return;  /* 00aaaac0 JMP 0x4284fa */
}
void fn_00aaaac5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaac5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaaac5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaaac8u, 6u, 0x188c181ull, 0x0ull);
    {   /* 00aaaac8 ADD ECX,0x188 */
        uint32_t a_ = c->r[1], b_ = 0x188u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaaaceu, 5u, 0xff97da27e9ull, 0x0ull);
    c->eip = 0xaaaaceu; recomp_jump(c, 0x4284fau); return;  /* 00aaaace JMP 0x4284fa */
}
void fn_00aaaad3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaad3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaaad3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaaad6u, 6u, 0x190c181ull, 0x0ull);
    {   /* 00aaaad6 ADD ECX,0x190 */
        uint32_t a_ = c->r[1], b_ = 0x190u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaaadcu, 5u, 0xff97da19e9ull, 0x0ull);
    c->eip = 0xaaaadcu; recomp_jump(c, 0x4284fau); return;  /* 00aaaadc JMP 0x4284fa */
}
void fn_00aaaae1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaae1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaaae1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaaae4u, 6u, 0x198c181ull, 0x0ull);
    {   /* 00aaaae4 ADD ECX,0x198 */
        uint32_t a_ = c->r[1], b_ = 0x198u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaaaeau, 5u, 0xff97da0be9ull, 0x0ull);
    c->eip = 0xaaaaeau; recomp_jump(c, 0x4284fau); return;  /* 00aaaaea JMP 0x4284fa */
}
void fn_00aaaaef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaaefu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaaaef MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaaaf2u, 6u, 0x1a0c181ull, 0x0ull);
    {   /* 00aaaaf2 ADD ECX,0x1a0 */
        uint32_t a_ = c->r[1], b_ = 0x1a0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaaaf8u, 5u, 0xff97d9fde9ull, 0x0ull);
    c->eip = 0xaaaaf8u; recomp_jump(c, 0x4284fau); return;  /* 00aaaaf8 JMP 0x4284fa */
}
void fn_00aaaafd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaafdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaaafd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaab00u, 6u, 0x1a8c181ull, 0x0ull);
    {   /* 00aaab00 ADD ECX,0x1a8 */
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
    s3_instruction(c, 0x00aaab06u, 5u, 0xff97d9efe9ull, 0x0ull);
    c->eip = 0xaaab06u; recomp_jump(c, 0x4284fau); return;  /* 00aaab06 JMP 0x4284fa */
}
void fn_00aaab0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaab0bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaab0b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaab0eu, 6u, 0x1b0c181ull, 0x0ull);
    {   /* 00aaab0e ADD ECX,0x1b0 */
        uint32_t a_ = c->r[1], b_ = 0x1b0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaab14u, 5u, 0xff97d9e1e9ull, 0x0ull);
    c->eip = 0xaaab14u; recomp_jump(c, 0x4284fau); return;  /* 00aaab14 JMP 0x4284fa */
}
void fn_00aaab19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaab19u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaab19 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaab1cu, 6u, 0x1b8c181ull, 0x0ull);
    {   /* 00aaab1c ADD ECX,0x1b8 */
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
    s3_instruction(c, 0x00aaab22u, 5u, 0xff97d9d3e9ull, 0x0ull);
    c->eip = 0xaaab22u; recomp_jump(c, 0x4284fau); return;  /* 00aaab22 JMP 0x4284fa */
}
void fn_00aaab27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaab27u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaab27 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaab2au, 6u, 0x1c0c181ull, 0x0ull);
    {   /* 00aaab2a ADD ECX,0x1c0 */
        uint32_t a_ = c->r[1], b_ = 0x1c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaab30u, 5u, 0xff97d9c5e9ull, 0x0ull);
    c->eip = 0xaaab30u; recomp_jump(c, 0x4284fau); return;  /* 00aaab30 JMP 0x4284fa */
}
void fn_00aaab35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaab35u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaab35 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaab38u, 6u, 0x1c8c181ull, 0x0ull);
    {   /* 00aaab38 ADD ECX,0x1c8 */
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
    s3_instruction(c, 0x00aaab3eu, 5u, 0xff9c8e0ee9ull, 0x0ull);
    c->eip = 0xaaab3eu; recomp_jump(c, 0x473951u); return;  /* 00aaab3e JMP 0x473951 */
}
void fn_00aaab43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaab43u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaab43 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaab46u, 6u, 0x1d0c181ull, 0x0ull);
    {   /* 00aaab46 ADD ECX,0x1d0 */
        uint32_t a_ = c->r[1], b_ = 0x1d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaab4cu, 5u, 0xff957adde9ull, 0x0ull);
    c->eip = 0xaaab4cu; recomp_jump(c, 0x40262eu); return;  /* 00aaab4c JMP 0x40262e */
}
void fn_00aaab51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaab51u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaab51 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaab54u, 6u, 0x1d4c181ull, 0x0ull);
    {   /* 00aaab54 ADD ECX,0x1d4 */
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
    s3_instruction(c, 0x00aaab5au, 5u, 0xff957acfe9ull, 0x0ull);
    c->eip = 0xaaab5au; recomp_jump(c, 0x40262eu); return;  /* 00aaab5a JMP 0x40262e */
}
void fn_00aaab5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaab5fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaab5f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaab62u, 6u, 0x1d8c181ull, 0x0ull);
    {   /* 00aaab62 ADD ECX,0x1d8 */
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
    s3_instruction(c, 0x00aaab68u, 5u, 0xff9699fce9ull, 0x0ull);
    c->eip = 0xaaab68u; recomp_jump(c, 0x414569u); return;  /* 00aaab68 JMP 0x414569 */
}
void fn_00aaab6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaab6du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaab6d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaab70u, 6u, 0x1dcc181ull, 0x0ull);
    {   /* 00aaab70 ADD ECX,0x1dc */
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
    s3_instruction(c, 0x00aaab76u, 5u, 0xff9699eee9ull, 0x0ull);
    c->eip = 0xaaab76u; recomp_jump(c, 0x414569u); return;  /* 00aaab76 JMP 0x414569 */
}
void fn_00aaab7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaab7bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaab7b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaab7eu, 6u, 0x1e0c181ull, 0x0ull);
    {   /* 00aaab7e ADD ECX,0x1e0 */
        uint32_t a_ = c->r[1], b_ = 0x1e0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaab84u, 5u, 0xff9699e0e9ull, 0x0ull);
    c->eip = 0xaaab84u; recomp_jump(c, 0x414569u); return;  /* 00aaab84 JMP 0x414569 */
}
void fn_00aaab89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaab89u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaab89 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaab8cu, 6u, 0x1e4c181ull, 0x0ull);
    {   /* 00aaab8c ADD ECX,0x1e4 */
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
    s3_instruction(c, 0x00aaab92u, 5u, 0xff9699d2e9ull, 0x0ull);
    c->eip = 0xaaab92u; recomp_jump(c, 0x414569u); return;  /* 00aaab92 JMP 0x414569 */
}
void fn_00aaab97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaab97u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaab97 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaab9au, 6u, 0x1e8c181ull, 0x0ull);
    {   /* 00aaab9a ADD ECX,0x1e8 */
        uint32_t a_ = c->r[1], b_ = 0x1e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaaba0u, 5u, 0xff969a21e9ull, 0x0ull);
    c->eip = 0xaaaba0u; recomp_jump(c, 0x4145c6u); return;  /* 00aaaba0 JMP 0x4145c6 */
}
void fn_00aaaba5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaba5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaaba5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaaba8u, 6u, 0x1ecc181ull, 0x0ull);
    {   /* 00aaaba8 ADD ECX,0x1ec */
        uint32_t a_ = c->r[1], b_ = 0x1ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaabaeu, 5u, 0xff969a13e9ull, 0x0ull);
    c->eip = 0xaaabaeu; recomp_jump(c, 0x4145c6u); return;  /* 00aaabae JMP 0x4145c6 */
}
void fn_00aaabb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaabb3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaabb3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaabb6u, 6u, 0x1f0c181ull, 0x0ull);
    {   /* 00aaabb6 ADD ECX,0x1f0 */
        uint32_t a_ = c->r[1], b_ = 0x1f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaabbcu, 5u, 0xff969a05e9ull, 0x0ull);
    c->eip = 0xaaabbcu; recomp_jump(c, 0x4145c6u); return;  /* 00aaabbc JMP 0x4145c6 */
}
void fn_00aaabc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaabc1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaabc1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaabc4u, 6u, 0x1f4c181ull, 0x0ull);
    {   /* 00aaabc4 ADD ECX,0x1f4 */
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
    s3_instruction(c, 0x00aaabcau, 5u, 0xff9699f7e9ull, 0x0ull);
    c->eip = 0xaaabcau; recomp_jump(c, 0x4145c6u); return;  /* 00aaabca JMP 0x4145c6 */
}
void fn_00aaabcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaabcfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaabcf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaabd2u, 6u, 0x1f8c181ull, 0x0ull);
    {   /* 00aaabd2 ADD ECX,0x1f8 */
        uint32_t a_ = c->r[1], b_ = 0x1f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaabd8u, 5u, 0xff9699e9e9ull, 0x0ull);
    c->eip = 0xaaabd8u; recomp_jump(c, 0x4145c6u); return;  /* 00aaabd8 JMP 0x4145c6 */
}
void fn_00aaabdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaabddu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaabdd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaabe0u, 6u, 0x1fcc181ull, 0x0ull);
    {   /* 00aaabe0 ADD ECX,0x1fc */
        uint32_t a_ = c->r[1], b_ = 0x1fcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaabe6u, 5u, 0xff9699dbe9ull, 0x0ull);
    c->eip = 0xaaabe6u; recomp_jump(c, 0x4145c6u); return;  /* 00aaabe6 JMP 0x4145c6 */
}
void fn_00aaabeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaabebu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaabeb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaabeeu, 6u, 0x200c181ull, 0x0ull);
    {   /* 00aaabee ADD ECX,0x200 */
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
    s3_instruction(c, 0x00aaabf4u, 5u, 0xff9699cde9ull, 0x0ull);
    c->eip = 0xaaabf4u; recomp_jump(c, 0x4145c6u); return;  /* 00aaabf4 JMP 0x4145c6 */
}
void fn_00aaabf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaabf9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaabf9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaabfcu, 6u, 0x204c181ull, 0x0ull);
    {   /* 00aaabfc ADD ECX,0x204 */
        uint32_t a_ = c->r[1], b_ = 0x204u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaac02u, 5u, 0xff9699bfe9ull, 0x0ull);
    c->eip = 0xaaac02u; recomp_jump(c, 0x4145c6u); return;  /* 00aaac02 JMP 0x4145c6 */
}
void fn_00aaac07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaac07u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaac07 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaac0au, 6u, 0x208c181ull, 0x0ull);
    {   /* 00aaac0a ADD ECX,0x208 */
        uint32_t a_ = c->r[1], b_ = 0x208u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaac10u, 5u, 0xffc3eeb9e9ull, 0x0ull);
    c->eip = 0xaaac10u; recomp_jump(c, 0x6e9aceu); return;  /* 00aaac10 JMP 0x6e9ace */
}
void fn_00aaac15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaac15u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaac15 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaac18u, 6u, 0x21cc181ull, 0x0ull);
    {   /* 00aaac18 ADD ECX,0x21c */
        uint32_t a_ = c->r[1], b_ = 0x21cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaac1eu, 5u, 0xff97d875e9ull, 0x0ull);
    c->eip = 0xaaac1eu; recomp_jump(c, 0x428498u); return;  /* 00aaac1e JMP 0x428498 */
}
void fn_00aaac23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaac23u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaac23 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaac26u, 6u, 0x220c181ull, 0x0ull);
    {   /* 00aaac26 ADD ECX,0x220 */
        uint32_t a_ = c->r[1], b_ = 0x220u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaac2cu, 5u, 0xffe3bf72e9ull, 0x0ull);
    c->eip = 0xaaac2cu; recomp_jump(c, 0x8e6ba3u); return;  /* 00aaac2c JMP 0x8e6ba3 */
}
void fn_00aaac31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaac31u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aaac31 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaac34u, 6u, 0xaf0c181ull, 0x0ull);
    {   /* 00aaac34 ADD ECX,0xaf0 */
        uint32_t a_ = c->r[1], b_ = 0xaf0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaac3au, 5u, 0xff95b6a0e9ull, 0x0ull);
    c->eip = 0xaaac3au; recomp_jump(c, 0x4062dfu); return;  /* 00aaac3a JMP 0x4062df */
}
void fn_00aaac3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaac3fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaac3f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaac42u, 5u, 0xff957a17e9ull, 0x0ull);
    c->eip = 0xaaac42u; recomp_jump(c, 0x40265eu); return;  /* 00aaac42 JMP 0x40265e */
}
void fn_00aaac47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaac47u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aaac47 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aaac4au, 5u, 0xff958cd4e9ull, 0x0ull);
    c->eip = 0xaaac4au; recomp_jump(c, 0x403923u); return;  /* 00aaac4a JMP 0x403923 */
}
void fn_00aaac4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaac4fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaac4f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaac52u, 5u, 0xff958ccce9ull, 0x0ull);
    c->eip = 0xaaac52u; recomp_jump(c, 0x403923u); return;  /* 00aaac52 JMP 0x403923 */
}
void fn_00aaac57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaac57u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaac57 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaac5au, 5u, 0xff958735e9ull, 0x0ull);
    c->eip = 0xaaac5au; recomp_jump(c, 0x403394u); return;  /* 00aaac5a JMP 0x403394 */
}
void fn_00aaac5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaac5fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aaac5f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaac62u, 5u, 0xff958cbce9ull, 0x0ull);
    c->eip = 0xaaac62u; recomp_jump(c, 0x403923u); return;  /* 00aaac62 JMP 0x403923 */
}
void fn_00aaac67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaac67u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaac67 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaac6au, 5u, 0xff958725e9ull, 0x0ull);
    c->eip = 0xaaac6au; recomp_jump(c, 0x403394u); return;  /* 00aaac6a JMP 0x403394 */
}
void fn_00aaac6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaac6fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aaac6f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaac72u, 5u, 0xff958cace9ull, 0x0ull);
    c->eip = 0xaaac72u; recomp_jump(c, 0x403923u); return;  /* 00aaac72 JMP 0x403923 */
}
void fn_00aaac77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaac77u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaac77 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaac7au, 5u, 0xff958715e9ull, 0x0ull);
    c->eip = 0xaaac7au; recomp_jump(c, 0x403394u); return;  /* 00aaac7a JMP 0x403394 */
}
void fn_00aaac7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaac7fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aaac7f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaac82u, 5u, 0xff958c9ce9ull, 0x0ull);
    c->eip = 0xaaac82u; recomp_jump(c, 0x403923u); return;  /* 00aaac82 JMP 0x403923 */
}
void fn_00aaac87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaac87u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaac87 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaac8au, 5u, 0xff958705e9ull, 0x0ull);
    c->eip = 0xaaac8au; recomp_jump(c, 0x403394u); return;  /* 00aaac8a JMP 0x403394 */
}
void fn_00aaac8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaac8fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aaac8f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaac92u, 5u, 0xff958c8ce9ull, 0x0ull);
    c->eip = 0xaaac92u; recomp_jump(c, 0x403923u); return;  /* 00aaac92 JMP 0x403923 */
}
void fn_00aaac97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaac97u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaac97 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaac9au, 5u, 0xff9586f5e9ull, 0x0ull);
    c->eip = 0xaaac9au; recomp_jump(c, 0x403394u); return;  /* 00aaac9a JMP 0x403394 */
}
void fn_00aaac9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaac9fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aaac9f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaaca2u, 5u, 0xff958c7ce9ull, 0x0ull);
    c->eip = 0xaaaca2u; recomp_jump(c, 0x403923u); return;  /* 00aaaca2 JMP 0x403923 */
}
void fn_00aaacb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaacb4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaacb4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaacb7u, 5u, 0xffbb30afe9ull, 0x0ull);
    c->eip = 0xaaacb7u; recomp_jump(c, 0x65dd6bu); return;  /* 00aaacb7 JMP 0x65dd6b */
}
void fn_00aaacbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaacbcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaacbc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaacbfu, 6u, 0x178c181ull, 0x0ull);
    {   /* 00aaacbf ADD ECX,0x178 */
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
    s3_instruction(c, 0x00aaacc5u, 5u, 0xff97d830e9ull, 0x0ull);
    c->eip = 0xaaacc5u; recomp_jump(c, 0x4284fau); return;  /* 00aaacc5 JMP 0x4284fa */
}
void fn_00aaacca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaccau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaacca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaaccdu, 6u, 0x180c181ull, 0x0ull);
    {   /* 00aaaccd ADD ECX,0x180 */
        uint32_t a_ = c->r[1], b_ = 0x180u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaacd3u, 5u, 0xff97d822e9ull, 0x0ull);
    c->eip = 0xaaacd3u; recomp_jump(c, 0x4284fau); return;  /* 00aaacd3 JMP 0x4284fa */
}
void fn_00aaacd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaacd8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaacd8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaacdbu, 6u, 0x188c181ull, 0x0ull);
    {   /* 00aaacdb ADD ECX,0x188 */
        uint32_t a_ = c->r[1], b_ = 0x188u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaace1u, 5u, 0xff97d814e9ull, 0x0ull);
    c->eip = 0xaaace1u; recomp_jump(c, 0x4284fau); return;  /* 00aaace1 JMP 0x4284fa */
}
void fn_00aaace6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaace6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaace6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaace9u, 6u, 0x190c181ull, 0x0ull);
    {   /* 00aaace9 ADD ECX,0x190 */
        uint32_t a_ = c->r[1], b_ = 0x190u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaacefu, 5u, 0xff97d806e9ull, 0x0ull);
    c->eip = 0xaaacefu; recomp_jump(c, 0x4284fau); return;  /* 00aaacef JMP 0x4284fa */
}
void fn_00aaacf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaacf4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaacf4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaacf7u, 6u, 0x198c181ull, 0x0ull);
    {   /* 00aaacf7 ADD ECX,0x198 */
        uint32_t a_ = c->r[1], b_ = 0x198u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaacfdu, 5u, 0xff97d7f8e9ull, 0x0ull);
    c->eip = 0xaaacfdu; recomp_jump(c, 0x4284fau); return;  /* 00aaacfd JMP 0x4284fa */
}
void fn_00aaad02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaad02u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaad02 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaad05u, 6u, 0x1a0c181ull, 0x0ull);
    {   /* 00aaad05 ADD ECX,0x1a0 */
        uint32_t a_ = c->r[1], b_ = 0x1a0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaad0bu, 5u, 0xff97d7eae9ull, 0x0ull);
    c->eip = 0xaaad0bu; recomp_jump(c, 0x4284fau); return;  /* 00aaad0b JMP 0x4284fa */
}
void fn_00aaad10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaad10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaad10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaad13u, 6u, 0x1a8c181ull, 0x0ull);
    {   /* 00aaad13 ADD ECX,0x1a8 */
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
    s3_instruction(c, 0x00aaad19u, 5u, 0xff97d7dce9ull, 0x0ull);
    c->eip = 0xaaad19u; recomp_jump(c, 0x4284fau); return;  /* 00aaad19 JMP 0x4284fa */
}
void fn_00aaad1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaad1eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaad1e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaad21u, 6u, 0x1b0c181ull, 0x0ull);
    {   /* 00aaad21 ADD ECX,0x1b0 */
        uint32_t a_ = c->r[1], b_ = 0x1b0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaad27u, 5u, 0xff97d7cee9ull, 0x0ull);
    c->eip = 0xaaad27u; recomp_jump(c, 0x4284fau); return;  /* 00aaad27 JMP 0x4284fa */
}
void fn_00aaad2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaad2cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaad2c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaad2fu, 6u, 0x1b8c181ull, 0x0ull);
    {   /* 00aaad2f ADD ECX,0x1b8 */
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
    s3_instruction(c, 0x00aaad35u, 5u, 0xff97d7c0e9ull, 0x0ull);
    c->eip = 0xaaad35u; recomp_jump(c, 0x4284fau); return;  /* 00aaad35 JMP 0x4284fa */
}
void fn_00aaad3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaad3au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaad3a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaad3du, 6u, 0x1c0c181ull, 0x0ull);
    {   /* 00aaad3d ADD ECX,0x1c0 */
        uint32_t a_ = c->r[1], b_ = 0x1c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaad43u, 5u, 0xff9c8c09e9ull, 0x0ull);
    c->eip = 0xaaad43u; recomp_jump(c, 0x473951u); return;  /* 00aaad43 JMP 0x473951 */
}
void fn_00aaad48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaad48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaad48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaad4bu, 6u, 0x1c8c181ull, 0x0ull);
    {   /* 00aaad4b ADD ECX,0x1c8 */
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
    s3_instruction(c, 0x00aaad51u, 5u, 0xff9578d8e9ull, 0x0ull);
    c->eip = 0xaaad51u; recomp_jump(c, 0x40262eu); return;  /* 00aaad51 JMP 0x40262e */
}
void fn_00aaad56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaad56u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaad56 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaad59u, 6u, 0x1ccc181ull, 0x0ull);
    {   /* 00aaad59 ADD ECX,0x1cc */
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
    s3_instruction(c, 0x00aaad5fu, 5u, 0xff9578cae9ull, 0x0ull);
    c->eip = 0xaaad5fu; recomp_jump(c, 0x40262eu); return;  /* 00aaad5f JMP 0x40262e */
}
void fn_00aaad64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaad64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaad64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaad67u, 6u, 0x1d0c181ull, 0x0ull);
    {   /* 00aaad67 ADD ECX,0x1d0 */
        uint32_t a_ = c->r[1], b_ = 0x1d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaad6du, 5u, 0xff9697f7e9ull, 0x0ull);
    c->eip = 0xaaad6du; recomp_jump(c, 0x414569u); return;  /* 00aaad6d JMP 0x414569 */
}
void fn_00aaad72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaad72u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaad72 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaad75u, 6u, 0x1d4c181ull, 0x0ull);
    {   /* 00aaad75 ADD ECX,0x1d4 */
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
    s3_instruction(c, 0x00aaad7bu, 5u, 0xff9697e9e9ull, 0x0ull);
    c->eip = 0xaaad7bu; recomp_jump(c, 0x414569u); return;  /* 00aaad7b JMP 0x414569 */
}
void fn_00aaad80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaad80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaad80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaad83u, 6u, 0x1d8c181ull, 0x0ull);
    {   /* 00aaad83 ADD ECX,0x1d8 */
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
    s3_instruction(c, 0x00aaad89u, 5u, 0xff9697dbe9ull, 0x0ull);
    c->eip = 0xaaad89u; recomp_jump(c, 0x414569u); return;  /* 00aaad89 JMP 0x414569 */
}
void fn_00aaad8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaad8eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaad8e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaad91u, 6u, 0x1dcc181ull, 0x0ull);
    {   /* 00aaad91 ADD ECX,0x1dc */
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
    s3_instruction(c, 0x00aaad97u, 5u, 0xff9697cde9ull, 0x0ull);
    c->eip = 0xaaad97u; recomp_jump(c, 0x414569u); return;  /* 00aaad97 JMP 0x414569 */
}
void fn_00aaad9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaad9cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaad9c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaad9fu, 6u, 0x1e0c181ull, 0x0ull);
    {   /* 00aaad9f ADD ECX,0x1e0 */
        uint32_t a_ = c->r[1], b_ = 0x1e0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaada5u, 5u, 0xff96981ce9ull, 0x0ull);
    c->eip = 0xaaada5u; recomp_jump(c, 0x4145c6u); return;  /* 00aaada5 JMP 0x4145c6 */
}
void fn_00aaadaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaadaau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaadaa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaadadu, 6u, 0x1e4c181ull, 0x0ull);
    {   /* 00aaadad ADD ECX,0x1e4 */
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
    s3_instruction(c, 0x00aaadb3u, 5u, 0xff96980ee9ull, 0x0ull);
    c->eip = 0xaaadb3u; recomp_jump(c, 0x4145c6u); return;  /* 00aaadb3 JMP 0x4145c6 */
}
void fn_00aaadb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaadb8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaadb8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaadbbu, 6u, 0x1e8c181ull, 0x0ull);
    {   /* 00aaadbb ADD ECX,0x1e8 */
        uint32_t a_ = c->r[1], b_ = 0x1e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaadc1u, 5u, 0xff969800e9ull, 0x0ull);
    c->eip = 0xaaadc1u; recomp_jump(c, 0x4145c6u); return;  /* 00aaadc1 JMP 0x4145c6 */
}
void fn_00aaadc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaadc6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaadc6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaadc9u, 6u, 0x1ecc181ull, 0x0ull);
    {   /* 00aaadc9 ADD ECX,0x1ec */
        uint32_t a_ = c->r[1], b_ = 0x1ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaadcfu, 5u, 0xff9697f2e9ull, 0x0ull);
    c->eip = 0xaaadcfu; recomp_jump(c, 0x4145c6u); return;  /* 00aaadcf JMP 0x4145c6 */
}
void fn_00aaadd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaadd4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaadd4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaadd7u, 6u, 0x1f0c181ull, 0x0ull);
    {   /* 00aaadd7 ADD ECX,0x1f0 */
        uint32_t a_ = c->r[1], b_ = 0x1f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaadddu, 5u, 0xff9697e4e9ull, 0x0ull);
    c->eip = 0xaaadddu; recomp_jump(c, 0x4145c6u); return;  /* 00aaaddd JMP 0x4145c6 */
}
void fn_00aaade2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaade2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaade2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaade5u, 6u, 0x1f4c181ull, 0x0ull);
    {   /* 00aaade5 ADD ECX,0x1f4 */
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
    s3_instruction(c, 0x00aaadebu, 5u, 0xff9697d6e9ull, 0x0ull);
    c->eip = 0xaaadebu; recomp_jump(c, 0x4145c6u); return;  /* 00aaadeb JMP 0x4145c6 */
}
void fn_00aaadf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaadf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaadf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaadf3u, 6u, 0x1f8c181ull, 0x0ull);
    {   /* 00aaadf3 ADD ECX,0x1f8 */
        uint32_t a_ = c->r[1], b_ = 0x1f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaadf9u, 5u, 0xff9697c8e9ull, 0x0ull);
    c->eip = 0xaaadf9u; recomp_jump(c, 0x4145c6u); return;  /* 00aaadf9 JMP 0x4145c6 */
}
void fn_00aaadfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaadfeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaadfe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaae01u, 6u, 0x1fcc181ull, 0x0ull);
    {   /* 00aaae01 ADD ECX,0x1fc */
        uint32_t a_ = c->r[1], b_ = 0x1fcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaae07u, 5u, 0xff9697bae9ull, 0x0ull);
    c->eip = 0xaaae07u; recomp_jump(c, 0x4145c6u); return;  /* 00aaae07 JMP 0x4145c6 */
}
void fn_00aaae0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaae0cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaae0c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaae0fu, 6u, 0x200c181ull, 0x0ull);
    {   /* 00aaae0f ADD ECX,0x200 */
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
    s3_instruction(c, 0x00aaae15u, 5u, 0xffc3ecb4e9ull, 0x0ull);
    c->eip = 0xaaae15u; recomp_jump(c, 0x6e9aceu); return;  /* 00aaae15 JMP 0x6e9ace */
}
void fn_00aaae1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaae1au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaae1a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaae1du, 6u, 0x214c181ull, 0x0ull);
    {   /* 00aaae1d ADD ECX,0x214 */
        uint32_t a_ = c->r[1], b_ = 0x214u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaae23u, 5u, 0xff97d670e9ull, 0x0ull);
    c->eip = 0xaaae23u; recomp_jump(c, 0x428498u); return;  /* 00aaae23 JMP 0x428498 */
}
void fn_00aaae28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaae28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaae28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaae2bu, 6u, 0x218c181ull, 0x0ull);
    {   /* 00aaae2b ADD ECX,0x218 */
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
    s3_instruction(c, 0x00aaae31u, 5u, 0xffe3bd6de9ull, 0x0ull);
    c->eip = 0xaaae31u; recomp_jump(c, 0x8e6ba3u); return;  /* 00aaae31 JMP 0x8e6ba3 */
}
void fn_00aaae40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaae40u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaae40 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaae43u, 5u, 0xff9798bce9ull, 0x0ull);
    c->eip = 0xaaae43u; recomp_jump(c, 0x424704u); return;  /* 00aaae43 JMP 0x424704 */
}
void fn_00aaae48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaae48u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaae48 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaae4bu, 5u, 0xff95b48fe9ull, 0x0ull);
    c->eip = 0xaaae4bu; recomp_jump(c, 0x4062dfu); return;  /* 00aaae4b JMP 0x4062df */
}
void fn_00aaae50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaae50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaae50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaae53u, 5u, 0xff95b487e9ull, 0x0ull);
    c->eip = 0xaaae53u; recomp_jump(c, 0x4062dfu); return;  /* 00aaae53 JMP 0x4062df */
}
void fn_00aaae58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaae58u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaae58 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaae5bu, 5u, 0xff95b47fe9ull, 0x0ull);
    c->eip = 0xaaae5bu; recomp_jump(c, 0x4062dfu); return;  /* 00aaae5b JMP 0x4062df */
}
void fn_00aaae60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaae60u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aaae60 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaae63u, 5u, 0xff958abbe9ull, 0x0ull);
    c->eip = 0xaaae63u; recomp_jump(c, 0x403923u); return;  /* 00aaae63 JMP 0x403923 */
}
void fn_00aaae68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaae68u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aaae68 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aaae6bu, 5u, 0xff958ab3e9ull, 0x0ull);
    c->eip = 0xaaae6bu; recomp_jump(c, 0x403923u); return;  /* 00aaae6b JMP 0x403923 */
}
void fn_00aaae70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaae70u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aaae70 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaae73u, 5u, 0xff95851ce9ull, 0x0ull);
    c->eip = 0xaaae73u; recomp_jump(c, 0x403394u); return;  /* 00aaae73 JMP 0x403394 */
}
void fn_00aaae78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaae78u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aaae78 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aaae7bu, 5u, 0xff958aa3e9ull, 0x0ull);
    c->eip = 0xaaae7bu; recomp_jump(c, 0x403923u); return;  /* 00aaae7b JMP 0x403923 */
}
void fn_00aaae8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaae8cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaae8c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaae8fu, 5u, 0xff95b44be9ull, 0x0ull);
    c->eip = 0xaaae8fu; recomp_jump(c, 0x4062dfu); return;  /* 00aaae8f JMP 0x4062df */
}
void fn_00aaae94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaae94u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaae94 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaae97u, 5u, 0xff95b443e9ull, 0x0ull);
    c->eip = 0xaaae97u; recomp_jump(c, 0x4062dfu); return;  /* 00aaae97 JMP 0x4062df */
}
void fn_00aaae9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaae9cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aaae9c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aaae9fu, 5u, 0xff95b43be9ull, 0x0ull);
    c->eip = 0xaaae9fu; recomp_jump(c, 0x4062dfu); return;  /* 00aaae9f JMP 0x4062df */
}
void fn_00aaaea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaea4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aaaea4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aaaea7u, 5u, 0xff9577b2e9ull, 0x0ull);
    c->eip = 0xaaaea7u; recomp_jump(c, 0x40265eu); return;  /* 00aaaea7 JMP 0x40265e */
}
void fn_00aaaeb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaeb8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaaeb8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaaebbu, 5u, 0xff95b41fe9ull, 0x0ull);
    c->eip = 0xaaaebbu; recomp_jump(c, 0x4062dfu); return;  /* 00aaaebb JMP 0x4062df */
}
void fn_00aaaec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaec0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaaec0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaaec3u, 5u, 0xff95b417e9ull, 0x0ull);
    c->eip = 0xaaaec3u; recomp_jump(c, 0x4062dfu); return;  /* 00aaaec3 JMP 0x4062df */
}
void fn_00aaaec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaec8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaaec8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaaecbu, 5u, 0xff95b40fe9ull, 0x0ull);
    c->eip = 0xaaaecbu; recomp_jump(c, 0x4062dfu); return;  /* 00aaaecb JMP 0x4062df */
}
void fn_00aaaed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaed0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaaed0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaaed3u, 5u, 0xff95b407e9ull, 0x0ull);
    c->eip = 0xaaaed3u; recomp_jump(c, 0x4062dfu); return;  /* 00aaaed3 JMP 0x4062df */
}
void fn_00aaaed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaed8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaaed8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaaedbu, 5u, 0xff95b3ffe9ull, 0x0ull);
    c->eip = 0xaaaedbu; recomp_jump(c, 0x4062dfu); return;  /* 00aaaedb JMP 0x4062df */
}
void fn_00aaaee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaee0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaaee0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaaee3u, 5u, 0xff95b3f7e9ull, 0x0ull);
    c->eip = 0xaaaee3u; recomp_jump(c, 0x4062dfu); return;  /* 00aaaee3 JMP 0x4062df */
}
void fn_00aaaef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaef4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaaef4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaaef7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aaaef7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaaefau, 2u, 0xc085ull, 0x0ull);
    {   /* 00aaaefa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaaefcu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aaaf0a; }  /* 00aaaefc JE 0xaaaf0a */
    s3_instruction(c, 0x00aaaf02u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaaf02 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaaf05u, 5u, 0xff957754e9ull, 0x0ull);
    c->eip = 0xaaaf05u; recomp_jump(c, 0x40265eu); return;  /* 00aaaf05 JMP 0x40265e */
L_00aaaf0a: ;
    s3_instruction(c, 0x00aaaf0au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaaf0a RET */
}
void fn_00aaaf0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaf0bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaaf0b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaaf0eu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aaaf0e AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaaf11u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aaaf11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaaf13u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aaaf21; }  /* 00aaaf13 JE 0xaaaf21 */
    s3_instruction(c, 0x00aaaf19u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaaf19 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaaf1cu, 5u, 0xff95773de9ull, 0x0ull);
    c->eip = 0xaaaf1cu; recomp_jump(c, 0x40265eu); return;  /* 00aaaf1c JMP 0x40265e */
L_00aaaf21: ;
    s3_instruction(c, 0x00aaaf21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaaf21 RET */
}
void fn_00aaaf2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaf2cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aaaf2c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaaf2fu, 5u, 0xff9797d0e9ull, 0x0ull);
    c->eip = 0xaaaf2fu; recomp_jump(c, 0x424704u); return;  /* 00aaaf2f JMP 0x424704 */
}
void fn_00aaaf40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaf40u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aaaf40 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaaf43u, 5u, 0xff9797bce9ull, 0x0ull);
    c->eip = 0xaaaf43u; recomp_jump(c, 0x424704u); return;  /* 00aaaf43 JMP 0x424704 */
}
void fn_00aaaf54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaf54u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aaaf54 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaaf57u, 5u, 0xffc394f9e9ull, 0x0ull);
    c->eip = 0xaaaf57u; recomp_jump(c, 0x6e4455u); return;  /* 00aaaf57 JMP 0x6e4455 */
}
void fn_00aaaf5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaf5cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aaaf5c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aaaf5fu, 5u, 0xff9589bfe9ull, 0x0ull);
    c->eip = 0xaaaf5fu; recomp_jump(c, 0x403923u); return;  /* 00aaaf5f JMP 0x403923 */
}
void fn_00aaaf64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaf64u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aaaf64 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aaaf67u, 5u, 0xff9589b7e9ull, 0x0ull);
    c->eip = 0xaaaf67u; recomp_jump(c, 0x403923u); return;  /* 00aaaf67 JMP 0x403923 */
}
void fn_00aaaf6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaf6cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aaaf6c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aaaf6fu, 5u, 0xff9589afe9ull, 0x0ull);
    c->eip = 0xaaaf6fu; recomp_jump(c, 0x403923u); return;  /* 00aaaf6f JMP 0x403923 */
}
void fn_00aaaf80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaf80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaaf80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaaf83u, 5u, 0xff9576d6e9ull, 0x0ull);
    c->eip = 0xaaaf83u; recomp_jump(c, 0x40265eu); return;  /* 00aaaf83 JMP 0x40265e */
}
void fn_00aaaf88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaf88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaaf88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaaf8bu, 5u, 0xff9576cee9ull, 0x0ull);
    c->eip = 0xaaaf8bu; recomp_jump(c, 0x40265eu); return;  /* 00aaaf8b JMP 0x40265e */
}
void fn_00aaaf90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaf90u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaaf90 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaaf93u, 5u, 0xff9576c6e9ull, 0x0ull);
    c->eip = 0xaaaf93u; recomp_jump(c, 0x40265eu); return;  /* 00aaaf93 JMP 0x40265e */
}
void fn_00aaafa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaafa4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaafa4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaafa7u, 5u, 0xff9695bde9ull, 0x0ull);
    c->eip = 0xaaafa7u; recomp_jump(c, 0x414569u); return;  /* 00aaafa7 JMP 0x414569 */
}
void fn_00aaafb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaafb8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aaafb8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaafbbu, 5u, 0xff97ab7de9ull, 0x0ull);
    c->eip = 0xaaafbbu; recomp_jump(c, 0x425b3du); return;  /* 00aaafbb JMP 0x425b3d */
}
void fn_00aaafc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaafc0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aaafc0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aaafc3u, 5u, 0xff9c6b8ee9ull, 0x0ull);
    c->eip = 0xaaafc3u; recomp_jump(c, 0x471b56u); return;  /* 00aaafc3 JMP 0x471b56 */
}
void fn_00aaafc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaafc8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aaafc8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaafcbu, 5u, 0xff957642e8ull, 0x0ull);
    {   /* 00aaafcb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaafd0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaafd0u);
    s3_instruction(c, 0x00aaafd0u, 1u, 0x59ull, 0x0ull);
    {   /* 00aaafd0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaafd1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaafd1 RET */
}
void fn_00aaafd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaafd2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaafd2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaafd5u, 5u, 0xff957684e9ull, 0x0ull);
    c->eip = 0xaaafd5u; recomp_jump(c, 0x40265eu); return;  /* 00aaafd5 JMP 0x40265e */
}
void fn_00aaafda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaafdau, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aaafda PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaafddu, 5u, 0xff957630e8ull, 0x0ull);
    {   /* 00aaafdd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaafe2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaafe2u);
    s3_instruction(c, 0x00aaafe2u, 1u, 0x59ull, 0x0ull);
    {   /* 00aaafe2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaafe3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaafe3 RET */
}
void fn_00aaafe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaafe4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaafe4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaafe7u, 5u, 0xff957672e9ull, 0x0ull);
    c->eip = 0xaaafe7u; recomp_jump(c, 0x40265eu); return;  /* 00aaafe7 JMP 0x40265e */
}
void fn_00aaafec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaafecu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aaafec PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaafefu, 5u, 0xff95761ee8ull, 0x0ull);
    {   /* 00aaafef CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaaff4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaaff4u);
    s3_instruction(c, 0x00aaaff4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aaaff4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaaff5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaaff5 RET */
}
void fn_00aaaff6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaff6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaaff6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaaff9u, 5u, 0xff957660e9ull, 0x0ull);
    c->eip = 0xaaaff9u; recomp_jump(c, 0x40265eu); return;  /* 00aaaff9 JMP 0x40265e */
}
void fn_00aaaffe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaaffeu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aaaffe PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aab001u, 5u, 0xff95760ce8ull, 0x0ull);
    {   /* 00aab001 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaab006u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aab006u);
    s3_instruction(c, 0x00aab006u, 1u, 0x59ull, 0x0ull);
    {   /* 00aab006 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aab007u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab007 RET */
}
void fn_00aab008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab008u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aab008 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab00bu, 5u, 0xff95764ee9ull, 0x0ull);
    c->eip = 0xaab00bu; recomp_jump(c, 0x40265eu); return;  /* 00aab00b JMP 0x40265e */
}
void fn_00aab010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab010u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aab010 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aab013u, 5u, 0xff9575fae8ull, 0x0ull);
    {   /* 00aab013 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaab018u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aab018u);
    s3_instruction(c, 0x00aab018u, 1u, 0x59ull, 0x0ull);
    {   /* 00aab018 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aab019u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab019 RET */
}
void fn_00aab01a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab01au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aab01a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab01du, 5u, 0xff95763ce9ull, 0x0ull);
    c->eip = 0xaab01du; recomp_jump(c, 0x40265eu); return;  /* 00aab01d JMP 0x40265e */
}
void fn_00aab022(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab022u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aab022 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aab025u, 5u, 0xff9575e8e8ull, 0x0ull);
    {   /* 00aab025 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaab02au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aab02au);
    s3_instruction(c, 0x00aab02au, 1u, 0x59ull, 0x0ull);
    {   /* 00aab02a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aab02bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab02b RET */
}
void fn_00aab02c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab02cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aab02c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab02fu, 5u, 0xff95762ae9ull, 0x0ull);
    c->eip = 0xaab02fu; recomp_jump(c, 0x40265eu); return;  /* 00aab02f JMP 0x40265e */
}
void fn_00aab034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab034u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aab034 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aab037u, 5u, 0xff9575d6e8ull, 0x0ull);
    {   /* 00aab037 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaab03cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aab03cu);
    s3_instruction(c, 0x00aab03cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aab03c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aab03du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab03d RET */
}
void fn_00aab03e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab03eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aab03e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab041u, 5u, 0xff957618e9ull, 0x0ull);
    c->eip = 0xaab041u; recomp_jump(c, 0x40265eu); return;  /* 00aab041 JMP 0x40265e */
}
void fn_00aab046(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab046u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aab046 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aab049u, 5u, 0xff9575c4e8ull, 0x0ull);
    {   /* 00aab049 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaab04eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aab04eu);
    s3_instruction(c, 0x00aab04eu, 1u, 0x59ull, 0x0ull);
    {   /* 00aab04e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aab04fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab04f RET */
}
void fn_00aab050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab050u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aab050 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab053u, 5u, 0xff957606e9ull, 0x0ull);
    c->eip = 0xaab053u; recomp_jump(c, 0x40265eu); return;  /* 00aab053 JMP 0x40265e */
}
void fn_00aab058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab058u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aab058 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aab05bu, 5u, 0xff9575b2e8ull, 0x0ull);
    {   /* 00aab05b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaab060u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aab060u);
    s3_instruction(c, 0x00aab060u, 1u, 0x59ull, 0x0ull);
    {   /* 00aab060 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aab061u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab061 RET */
}
void fn_00aab06c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab06cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aab06c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aab06fu, 5u, 0xffc393e1e9ull, 0x0ull);
    c->eip = 0xaab06fu; recomp_jump(c, 0x6e4455u); return;  /* 00aab06f JMP 0x6e4455 */
}
void fn_00aab080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab080u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aab080 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aab083u, 5u, 0xff95b257e9ull, 0x0ull);
    c->eip = 0xaab083u; recomp_jump(c, 0x4062dfu); return;  /* 00aab083 JMP 0x4062df */
}
void fn_00aab094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab094u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aab094 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab097u, 5u, 0xff9575c2e9ull, 0x0ull);
    c->eip = 0xaab097u; recomp_jump(c, 0x40265eu); return;  /* 00aab097 JMP 0x40265e */
}
void fn_00aab09c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab09cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab09c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab09fu, 5u, 0xff979660e9ull, 0x0ull);
    c->eip = 0xaab09fu; recomp_jump(c, 0x424704u); return;  /* 00aab09f JMP 0x424704 */
}
void fn_00aab0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab0b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aab0b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aab0b3u, 5u, 0xff9694b1e9ull, 0x0ull);
    c->eip = 0xaab0b3u; recomp_jump(c, 0x414569u); return;  /* 00aab0b3 JMP 0x414569 */
}
void fn_00aab0b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab0b8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab0b8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab0bbu, 5u, 0xff958863e9ull, 0x0ull);
    c->eip = 0xaab0bbu; recomp_jump(c, 0x403923u); return;  /* 00aab0bb JMP 0x403923 */
}
void fn_00aab0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab0c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab0c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab0c3u, 5u, 0xff95885be9ull, 0x0ull);
    c->eip = 0xaab0c3u; recomp_jump(c, 0x403923u); return;  /* 00aab0c3 JMP 0x403923 */
}
void fn_00aab0c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab0c8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab0c8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab0cbu, 5u, 0xff958853e9ull, 0x0ull);
    c->eip = 0xaab0cbu; recomp_jump(c, 0x403923u); return;  /* 00aab0cb JMP 0x403923 */
}
void fn_00aab0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab0d0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab0d0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab0d3u, 5u, 0xff95884be9ull, 0x0ull);
    c->eip = 0xaab0d3u; recomp_jump(c, 0x403923u); return;  /* 00aab0d3 JMP 0x403923 */
}
void fn_00aab0d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab0d8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aab0d8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aab0dbu, 5u, 0xff958843e9ull, 0x0ull);
    c->eip = 0xaab0dbu; recomp_jump(c, 0x403923u); return;  /* 00aab0db JMP 0x403923 */
}
void fn_00aab0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab0e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab0e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab0e3u, 5u, 0xff95883be9ull, 0x0ull);
    c->eip = 0xaab0e3u; recomp_jump(c, 0x403923u); return;  /* 00aab0e3 JMP 0x403923 */
}
void fn_00aab0e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab0e8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aab0e8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab0ebu, 5u, 0xff9582a4e9ull, 0x0ull);
    c->eip = 0xaab0ebu; recomp_jump(c, 0x403394u); return;  /* 00aab0eb JMP 0x403394 */
}
void fn_00aab0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab0f0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aab0f0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aab0f3u, 5u, 0xff95b1e7e9ull, 0x0ull);
    c->eip = 0xaab0f3u; recomp_jump(c, 0x4062dfu); return;  /* 00aab0f3 JMP 0x4062df */
}
void fn_00aab0f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab0f8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aab0f8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aab0fbu, 5u, 0xff95b1dfe9ull, 0x0ull);
    c->eip = 0xaab0fbu; recomp_jump(c, 0x4062dfu); return;  /* 00aab0fb JMP 0x4062df */
}
void fn_00aab100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab100u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aab100 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab103u, 5u, 0xff95b1d7e9ull, 0x0ull);
    c->eip = 0xaab103u; recomp_jump(c, 0x4062dfu); return;  /* 00aab103 JMP 0x4062df */
}
void fn_00aab108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab108u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab108 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab10bu, 5u, 0xff958813e9ull, 0x0ull);
    c->eip = 0xaab10bu; recomp_jump(c, 0x403923u); return;  /* 00aab10b JMP 0x403923 */
}
void fn_00aab110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab110u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aab110 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab113u, 5u, 0xff95827ce9ull, 0x0ull);
    c->eip = 0xaab113u; recomp_jump(c, 0x403394u); return;  /* 00aab113 JMP 0x403394 */
}
void fn_00aab118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab118u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab118 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab11bu, 5u, 0xff958803e9ull, 0x0ull);
    c->eip = 0xaab11bu; recomp_jump(c, 0x403923u); return;  /* 00aab11b JMP 0x403923 */
}
void fn_00aab120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab120u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aab120 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab123u, 5u, 0xff95826ce9ull, 0x0ull);
    c->eip = 0xaab123u; recomp_jump(c, 0x403394u); return;  /* 00aab123 JMP 0x403394 */
}
void fn_00aab128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab128u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aab128 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aab12bu, 5u, 0xff9587f3e9ull, 0x0ull);
    c->eip = 0xaab12bu; recomp_jump(c, 0x403923u); return;  /* 00aab12b JMP 0x403923 */
}
void fn_00aab130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab130u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab130 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab133u, 5u, 0xff9587ebe9ull, 0x0ull);
    c->eip = 0xaab133u; recomp_jump(c, 0x403923u); return;  /* 00aab133 JMP 0x403923 */
}
void fn_00aab138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab138u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aab138 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab13bu, 5u, 0xff958254e9ull, 0x0ull);
    c->eip = 0xaab13bu; recomp_jump(c, 0x403394u); return;  /* 00aab13b JMP 0x403394 */
}
void fn_00aab140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab140u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aab140 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aab143u, 5u, 0xff95b197e9ull, 0x0ull);
    c->eip = 0xaab143u; recomp_jump(c, 0x4062dfu); return;  /* 00aab143 JMP 0x4062df */
}
void fn_00aab148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab148u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aab148 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aab14bu, 5u, 0xff95b18fe9ull, 0x0ull);
    c->eip = 0xaab14bu; recomp_jump(c, 0x4062dfu); return;  /* 00aab14b JMP 0x4062df */
}
void fn_00aab150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab150u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aab150 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aab153u, 5u, 0xff95b187e9ull, 0x0ull);
    c->eip = 0xaab153u; recomp_jump(c, 0x4062dfu); return;  /* 00aab153 JMP 0x4062df */
}
void fn_00aab158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab158u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aab158 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aab15bu, 5u, 0xff95b17fe9ull, 0x0ull);
    c->eip = 0xaab15bu; recomp_jump(c, 0x4062dfu); return;  /* 00aab15b JMP 0x4062df */
}
void fn_00aab160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab160u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aab160 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aab163u, 5u, 0xff9587bbe9ull, 0x0ull);
    c->eip = 0xaab163u; recomp_jump(c, 0x403923u); return;  /* 00aab163 JMP 0x403923 */
}
void fn_00aab168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab168u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aab168 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aab16bu, 5u, 0xff9587b3e9ull, 0x0ull);
    c->eip = 0xaab16bu; recomp_jump(c, 0x403923u); return;  /* 00aab16b JMP 0x403923 */
}
void fn_00aab170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab170u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab170 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab173u, 5u, 0xff9587abe9ull, 0x0ull);
    c->eip = 0xaab173u; recomp_jump(c, 0x403923u); return;  /* 00aab173 JMP 0x403923 */
}
void fn_00aab178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab178u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aab178 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab17bu, 5u, 0xff958214e9ull, 0x0ull);
    c->eip = 0xaab17bu; recomp_jump(c, 0x403394u); return;  /* 00aab17b JMP 0x403394 */
}
void fn_00aab180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab180u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab180 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab183u, 5u, 0xff95820ce9ull, 0x0ull);
    c->eip = 0xaab183u; recomp_jump(c, 0x403394u); return;  /* 00aab183 JMP 0x403394 */
}
void fn_00aab188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab188u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aab188 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aab18bu, 5u, 0xff958793e9ull, 0x0ull);
    c->eip = 0xaab18bu; recomp_jump(c, 0x403923u); return;  /* 00aab18b JMP 0x403923 */
}
void fn_00aab190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab190u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aab190 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aab193u, 5u, 0xff95878be9ull, 0x0ull);
    c->eip = 0xaab193u; recomp_jump(c, 0x403923u); return;  /* 00aab193 JMP 0x403923 */
}
void fn_00aab198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab198u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab198 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab19bu, 5u, 0xff958783e9ull, 0x0ull);
    c->eip = 0xaab19bu; recomp_jump(c, 0x403923u); return;  /* 00aab19b JMP 0x403923 */
}
void fn_00aab1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab1a0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aab1a0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab1a3u, 5u, 0xff9581ece9ull, 0x0ull);
    c->eip = 0xaab1a3u; recomp_jump(c, 0x403394u); return;  /* 00aab1a3 JMP 0x403394 */
}
void fn_00aab1a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab1a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab1a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab1abu, 5u, 0xff9581e4e9ull, 0x0ull);
    c->eip = 0xaab1abu; recomp_jump(c, 0x403394u); return;  /* 00aab1ab JMP 0x403394 */
}
void fn_00aab1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab1b0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aab1b0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aab1b3u, 5u, 0xff95876be9ull, 0x0ull);
    c->eip = 0xaab1b3u; recomp_jump(c, 0x403923u); return;  /* 00aab1b3 JMP 0x403923 */
}
void fn_00aab1b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab1b8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aab1b8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aab1bbu, 5u, 0xff958763e9ull, 0x0ull);
    c->eip = 0xaab1bbu; recomp_jump(c, 0x403923u); return;  /* 00aab1bb JMP 0x403923 */
}
void fn_00aab1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab1c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab1c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab1c3u, 5u, 0xff95875be9ull, 0x0ull);
    c->eip = 0xaab1c3u; recomp_jump(c, 0x403923u); return;  /* 00aab1c3 JMP 0x403923 */
}
void fn_00aab1c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab1c8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aab1c8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab1cbu, 5u, 0xff9581c4e9ull, 0x0ull);
    c->eip = 0xaab1cbu; recomp_jump(c, 0x403394u); return;  /* 00aab1cb JMP 0x403394 */
}
void fn_00aab1d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab1d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab1d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab1d3u, 5u, 0xff9581bce9ull, 0x0ull);
    c->eip = 0xaab1d3u; recomp_jump(c, 0x403394u); return;  /* 00aab1d3 JMP 0x403394 */
}
void fn_00aab1d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab1d8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aab1d8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aab1dbu, 5u, 0xff958743e9ull, 0x0ull);
    c->eip = 0xaab1dbu; recomp_jump(c, 0x403923u); return;  /* 00aab1db JMP 0x403923 */
}
void fn_00aab1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab1e0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aab1e0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aab1e3u, 5u, 0xff95873be9ull, 0x0ull);
    c->eip = 0xaab1e3u; recomp_jump(c, 0x403923u); return;  /* 00aab1e3 JMP 0x403923 */
}
void fn_00aab1e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab1e8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab1e8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab1ebu, 5u, 0xff958733e9ull, 0x0ull);
    c->eip = 0xaab1ebu; recomp_jump(c, 0x403923u); return;  /* 00aab1eb JMP 0x403923 */
}
void fn_00aab1f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab1f0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aab1f0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab1f3u, 5u, 0xff95819ce9ull, 0x0ull);
    c->eip = 0xaab1f3u; recomp_jump(c, 0x403394u); return;  /* 00aab1f3 JMP 0x403394 */
}
void fn_00aab1f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab1f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab1f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab1fbu, 5u, 0xff958194e9ull, 0x0ull);
    c->eip = 0xaab1fbu; recomp_jump(c, 0x403394u); return;  /* 00aab1fb JMP 0x403394 */
}
void fn_00aab200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab200u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab200 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab203u, 5u, 0xff95871be9ull, 0x0ull);
    c->eip = 0xaab203u; recomp_jump(c, 0x403923u); return;  /* 00aab203 JMP 0x403923 */
}
void fn_00aab208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab208u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aab208 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab20bu, 5u, 0xff95b0cfe9ull, 0x0ull);
    c->eip = 0xaab20bu; recomp_jump(c, 0x4062dfu); return;  /* 00aab20b JMP 0x4062df */
}
void fn_00aab210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab210u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab210 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab213u, 5u, 0xff95870be9ull, 0x0ull);
    c->eip = 0xaab213u; recomp_jump(c, 0x403923u); return;  /* 00aab213 JMP 0x403923 */
}
void fn_00aab218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab218u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aab218 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab21bu, 5u, 0xff958174e9ull, 0x0ull);
    c->eip = 0xaab21bu; recomp_jump(c, 0x403394u); return;  /* 00aab21b JMP 0x403394 */
}
void fn_00aab220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab220u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab220 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab223u, 5u, 0xff9586fbe9ull, 0x0ull);
    c->eip = 0xaab223u; recomp_jump(c, 0x403923u); return;  /* 00aab223 JMP 0x403923 */
}
void fn_00aab228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab228u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aab228 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab22bu, 5u, 0xff958164e9ull, 0x0ull);
    c->eip = 0xaab22bu; recomp_jump(c, 0x403394u); return;  /* 00aab22b JMP 0x403394 */
}
void fn_00aab230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab230u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aab230 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aab233u, 5u, 0xff9586ebe9ull, 0x0ull);
    c->eip = 0xaab233u; recomp_jump(c, 0x403923u); return;  /* 00aab233 JMP 0x403923 */
}
void fn_00aab238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab238u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab238 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab23bu, 5u, 0xff9586e3e9ull, 0x0ull);
    c->eip = 0xaab23bu; recomp_jump(c, 0x403923u); return;  /* 00aab23b JMP 0x403923 */
}
void fn_00aab240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab240u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aab240 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab243u, 5u, 0xff95814ce9ull, 0x0ull);
    c->eip = 0xaab243u; recomp_jump(c, 0x403394u); return;  /* 00aab243 JMP 0x403394 */
}
void fn_00aab248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab248u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aab248 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aab24bu, 5u, 0xff9586d3e9ull, 0x0ull);
    c->eip = 0xaab24bu; recomp_jump(c, 0x403923u); return;  /* 00aab24b JMP 0x403923 */
}
void fn_00aab250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab250u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aab250 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aab253u, 5u, 0xff9586cbe9ull, 0x0ull);
    c->eip = 0xaab253u; recomp_jump(c, 0x403923u); return;  /* 00aab253 JMP 0x403923 */
}
void fn_00aab258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab258u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab258 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab25bu, 5u, 0xff9586c3e9ull, 0x0ull);
    c->eip = 0xaab25bu; recomp_jump(c, 0x403923u); return;  /* 00aab25b JMP 0x403923 */
}
void fn_00aab260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab260u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aab260 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab263u, 5u, 0xff95812ce9ull, 0x0ull);
    c->eip = 0xaab263u; recomp_jump(c, 0x403394u); return;  /* 00aab263 JMP 0x403394 */
}
void fn_00aab268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab268u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab268 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab26bu, 5u, 0xff958124e9ull, 0x0ull);
    c->eip = 0xaab26bu; recomp_jump(c, 0x403394u); return;  /* 00aab26b JMP 0x403394 */
}
void fn_00aab270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab270u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aab270 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aab273u, 5u, 0xff9586abe9ull, 0x0ull);
    c->eip = 0xaab273u; recomp_jump(c, 0x403923u); return;  /* 00aab273 JMP 0x403923 */
}
void fn_00aab278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab278u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aab278 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aab27bu, 5u, 0xff9586a3e9ull, 0x0ull);
    c->eip = 0xaab27bu; recomp_jump(c, 0x403923u); return;  /* 00aab27b JMP 0x403923 */
}
void fn_00aab280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab280u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab280 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab283u, 5u, 0xff95869be9ull, 0x0ull);
    c->eip = 0xaab283u; recomp_jump(c, 0x403923u); return;  /* 00aab283 JMP 0x403923 */
}
void fn_00aab288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab288u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aab288 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab28bu, 5u, 0xff958104e9ull, 0x0ull);
    c->eip = 0xaab28bu; recomp_jump(c, 0x403394u); return;  /* 00aab28b JMP 0x403394 */
}
void fn_00aab290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab290u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab290 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab293u, 5u, 0xff9580fce9ull, 0x0ull);
    c->eip = 0xaab293u; recomp_jump(c, 0x403394u); return;  /* 00aab293 JMP 0x403394 */
}
void fn_00aab298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab298u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aab298 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aab29bu, 5u, 0xff958683e9ull, 0x0ull);
    c->eip = 0xaab29bu; recomp_jump(c, 0x403923u); return;  /* 00aab29b JMP 0x403923 */
}
void fn_00aab2a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab2a0u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aab2a0 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aab2a3u, 5u, 0xff95867be9ull, 0x0ull);
    c->eip = 0xaab2a3u; recomp_jump(c, 0x403923u); return;  /* 00aab2a3 JMP 0x403923 */
}
void fn_00aab2a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab2a8u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aab2a8 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aab2aeu, 5u, 0xff958670e9ull, 0x0ull);
    c->eip = 0xaab2aeu; recomp_jump(c, 0x403923u); return;  /* 00aab2ae JMP 0x403923 */
}
void fn_00aab2b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab2b3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aab2b3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab2b6u, 5u, 0xff9580d9e9ull, 0x0ull);
    c->eip = 0xaab2b6u; recomp_jump(c, 0x403394u); return;  /* 00aab2b6 JMP 0x403394 */
}
void fn_00aab2bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab2bbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab2bb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab2beu, 5u, 0xff9580d1e9ull, 0x0ull);
    c->eip = 0xaab2beu; recomp_jump(c, 0x403394u); return;  /* 00aab2be JMP 0x403394 */
}
void fn_00aab2c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab2c3u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aab2c3 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aab2c9u, 5u, 0xff958655e9ull, 0x0ull);
    c->eip = 0xaab2c9u; recomp_jump(c, 0x403923u); return;  /* 00aab2c9 JMP 0x403923 */
}
void fn_00aab2ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab2ceu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aab2ce LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aab2d1u, 5u, 0xff95864de9ull, 0x0ull);
    c->eip = 0xaab2d1u; recomp_jump(c, 0x403923u); return;  /* 00aab2d1 JMP 0x403923 */
}
void fn_00aab2d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab2d6u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aab2d6 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aab2d9u, 5u, 0xff958645e9ull, 0x0ull);
    c->eip = 0xaab2d9u; recomp_jump(c, 0x403923u); return;  /* 00aab2d9 JMP 0x403923 */
}
void fn_00aab2de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab2deu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aab2de MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab2e1u, 5u, 0xff9580aee9ull, 0x0ull);
    c->eip = 0xaab2e1u; recomp_jump(c, 0x403394u); return;  /* 00aab2e1 JMP 0x403394 */
}
void fn_00aab2e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab2e6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab2e6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab2e9u, 5u, 0xff9580a6e9ull, 0x0ull);
    c->eip = 0xaab2e9u; recomp_jump(c, 0x403394u); return;  /* 00aab2e9 JMP 0x403394 */
}
void fn_00aab2ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab2eeu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aab2ee LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aab2f1u, 5u, 0xff95afe9e9ull, 0x0ull);
    c->eip = 0xaab2f1u; recomp_jump(c, 0x4062dfu); return;  /* 00aab2f1 JMP 0x4062df */
}
void fn_00aab2f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab2f6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aab2f6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aab2f9u, 5u, 0xff95afe1e9ull, 0x0ull);
    c->eip = 0xaab2f9u; recomp_jump(c, 0x4062dfu); return;  /* 00aab2f9 JMP 0x4062df */
}
void fn_00aab2fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab2feu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aab2fe LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab301u, 5u, 0xff95afd9e9ull, 0x0ull);
    c->eip = 0xaab301u; recomp_jump(c, 0x4062dfu); return;  /* 00aab301 JMP 0x4062df */
}
void fn_00aab306(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab306u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aab306 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab309u, 5u, 0xff95afd1e9ull, 0x0ull);
    c->eip = 0xaab309u; recomp_jump(c, 0x4062dfu); return;  /* 00aab309 JMP 0x4062df */
}
void fn_00aab30e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab30eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aab30e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aab311u, 5u, 0xff95afc9e9ull, 0x0ull);
    c->eip = 0xaab311u; recomp_jump(c, 0x4062dfu); return;  /* 00aab311 JMP 0x4062df */
}
void fn_00aab316(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab316u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aab316 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aab319u, 5u, 0xff958605e9ull, 0x0ull);
    c->eip = 0xaab319u; recomp_jump(c, 0x403923u); return;  /* 00aab319 JMP 0x403923 */
}
void fn_00aab31e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab31eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aab31e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aab321u, 5u, 0xff9585fde9ull, 0x0ull);
    c->eip = 0xaab321u; recomp_jump(c, 0x403923u); return;  /* 00aab321 JMP 0x403923 */
}
void fn_00aab326(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab326u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aab326 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab329u, 5u, 0xff958066e9ull, 0x0ull);
    c->eip = 0xaab329u; recomp_jump(c, 0x403394u); return;  /* 00aab329 JMP 0x403394 */
}
void fn_00aab32e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab32eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aab32e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab331u, 5u, 0xff95afa9e9ull, 0x0ull);
    c->eip = 0xaab331u; recomp_jump(c, 0x4062dfu); return;  /* 00aab331 JMP 0x4062df */
}
void fn_00aab336(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab336u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aab336 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aab339u, 5u, 0xff9585e5e9ull, 0x0ull);
    c->eip = 0xaab339u; recomp_jump(c, 0x403923u); return;  /* 00aab339 JMP 0x403923 */
}
void fn_00aab33e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab33eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aab33e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aab341u, 5u, 0xff9585dde9ull, 0x0ull);
    c->eip = 0xaab341u; recomp_jump(c, 0x403923u); return;  /* 00aab341 JMP 0x403923 */
}
void fn_00aab346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab346u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aab346 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab349u, 5u, 0xff958046e9ull, 0x0ull);
    c->eip = 0xaab349u; recomp_jump(c, 0x403394u); return;  /* 00aab349 JMP 0x403394 */
}
void fn_00aab34e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab34eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aab34e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aab351u, 5u, 0xff9585cde9ull, 0x0ull);
    c->eip = 0xaab351u; recomp_jump(c, 0x403923u); return;  /* 00aab351 JMP 0x403923 */
}
void fn_00aab356(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab356u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab356 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab359u, 5u, 0xff9585c5e9ull, 0x0ull);
    c->eip = 0xaab359u; recomp_jump(c, 0x403923u); return;  /* 00aab359 JMP 0x403923 */
}
void fn_00aab35e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab35eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aab35e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab361u, 5u, 0xff969260e9ull, 0x0ull);
    c->eip = 0xaab361u; recomp_jump(c, 0x4145c6u); return;  /* 00aab361 JMP 0x4145c6 */
}
void fn_00aab366(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab366u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aab366 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab369u, 5u, 0xff969258e9ull, 0x0ull);
    c->eip = 0xaab369u; recomp_jump(c, 0x4145c6u); return;  /* 00aab369 JMP 0x4145c6 */
}
void fn_00aab36e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab36eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aab36e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aab371u, 5u, 0xff9585ade9ull, 0x0ull);
    c->eip = 0xaab371u; recomp_jump(c, 0x403923u); return;  /* 00aab371 JMP 0x403923 */
}
void fn_00aab376(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab376u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aab376 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab379u, 5u, 0xff969248e9ull, 0x0ull);
    c->eip = 0xaab379u; recomp_jump(c, 0x4145c6u); return;  /* 00aab379 JMP 0x4145c6 */
}
void fn_00aab37e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab37eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aab37e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aab381u, 5u, 0xff95859de9ull, 0x0ull);
    c->eip = 0xaab381u; recomp_jump(c, 0x403923u); return;  /* 00aab381 JMP 0x403923 */
}
void fn_00aab386(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab386u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab386 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab389u, 5u, 0xff958595e9ull, 0x0ull);
    c->eip = 0xaab389u; recomp_jump(c, 0x403923u); return;  /* 00aab389 JMP 0x403923 */
}
void fn_00aab38e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab38eu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aab38e LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aab391u, 5u, 0xff95858de9ull, 0x0ull);
    c->eip = 0xaab391u; recomp_jump(c, 0x403923u); return;  /* 00aab391 JMP 0x403923 */
}
void fn_00aab396(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab396u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aab396 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aab39cu, 5u, 0xff958582e9ull, 0x0ull);
    c->eip = 0xaab39cu; recomp_jump(c, 0x403923u); return;  /* 00aab39c JMP 0x403923 */
}
void fn_00aab3a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab3a1u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aab3a1 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aab3a4u, 5u, 0xff95857ae9ull, 0x0ull);
    c->eip = 0xaab3a4u; recomp_jump(c, 0x403923u); return;  /* 00aab3a4 JMP 0x403923 */
}
void fn_00aab3a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab3a9u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aab3a9 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aab3acu, 5u, 0xff958572e9ull, 0x0ull);
    c->eip = 0xaab3acu; recomp_jump(c, 0x403923u); return;  /* 00aab3ac JMP 0x403923 */
}
void fn_00aab3b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab3b1u, 6u, 0xffffff708d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff70u));  /* 00aab3b1 MOV ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aab3b7u, 5u, 0xff957fd8e9ull, 0x0ull);
    c->eip = 0xaab3b7u; recomp_jump(c, 0x403394u); return;  /* 00aab3b7 JMP 0x403394 */
}
void fn_00aab3bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab3bcu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aab3bc LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aab3c2u, 5u, 0xff95855ce9ull, 0x0ull);
    c->eip = 0xaab3c2u; recomp_jump(c, 0x403923u); return;  /* 00aab3c2 JMP 0x403923 */
}
void fn_00aab3c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab3c7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aab3c7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab3cau, 5u, 0xff96919ae9ull, 0x0ull);
    c->eip = 0xaab3cau; recomp_jump(c, 0x414569u); return;  /* 00aab3ca JMP 0x414569 */
}
void fn_00aab3cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab3cfu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aab3cf LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aab3d2u, 5u, 0xff95854ce9ull, 0x0ull);
    c->eip = 0xaab3d2u; recomp_jump(c, 0x403923u); return;  /* 00aab3d2 JMP 0x403923 */
}
void fn_00aab3d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab3d7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab3d7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab3dau, 5u, 0xff958544e9ull, 0x0ull);
    c->eip = 0xaab3dau; recomp_jump(c, 0x403923u); return;  /* 00aab3da JMP 0x403923 */
}
void fn_00aab3df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab3dfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab3df LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab3e2u, 5u, 0xff95853ce9ull, 0x0ull);
    c->eip = 0xaab3e2u; recomp_jump(c, 0x403923u); return;  /* 00aab3e2 JMP 0x403923 */
}
void fn_00aab3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab3f4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aab3f4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aab3f7u, 5u, 0xff96916de9ull, 0x0ull);
    c->eip = 0xaab3f7u; recomp_jump(c, 0x414569u); return;  /* 00aab3f7 JMP 0x414569 */
}
void fn_00aab3fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab3fcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aab3fc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aab3ffu, 5u, 0xffc39051e9ull, 0x0ull);
    c->eip = 0xaab3ffu; recomp_jump(c, 0x6e4455u); return;  /* 00aab3ff JMP 0x6e4455 */
}
void fn_00aab404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab404u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aab404 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aab407u, 5u, 0xff958517e9ull, 0x0ull);
    c->eip = 0xaab407u; recomp_jump(c, 0x403923u); return;  /* 00aab407 JMP 0x403923 */
}
void fn_00aab40c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab40cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aab40c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aab40fu, 5u, 0xff95850fe9ull, 0x0ull);
    c->eip = 0xaab40fu; recomp_jump(c, 0x403923u); return;  /* 00aab40f JMP 0x403923 */
}
void fn_00aab414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab414u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aab414 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aab417u, 5u, 0xff958507e9ull, 0x0ull);
    c->eip = 0xaab417u; recomp_jump(c, 0x403923u); return;  /* 00aab417 JMP 0x403923 */
}
void fn_00aab41c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab41cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aab41c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aab41fu, 5u, 0xff9584ffe9ull, 0x0ull);
    c->eip = 0xaab41fu; recomp_jump(c, 0x403923u); return;  /* 00aab41f JMP 0x403923 */
}
void fn_00aab424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab424u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aab424 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aab427u, 5u, 0xff9584f7e9ull, 0x0ull);
    c->eip = 0xaab427u; recomp_jump(c, 0x403923u); return;  /* 00aab427 JMP 0x403923 */
}
void fn_00aab42c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab42cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab42c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab42fu, 5u, 0xff969192e9ull, 0x0ull);
    c->eip = 0xaab42fu; recomp_jump(c, 0x4145c6u); return;  /* 00aab42f JMP 0x4145c6 */
}
void fn_00aab434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab434u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aab434 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aab437u, 5u, 0xff9584e7e9ull, 0x0ull);
    c->eip = 0xaab437u; recomp_jump(c, 0x403923u); return;  /* 00aab437 JMP 0x403923 */
}
void fn_00aab43c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab43cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab43c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab43fu, 5u, 0xff969182e9ull, 0x0ull);
    c->eip = 0xaab43fu; recomp_jump(c, 0x4145c6u); return;  /* 00aab43f JMP 0x4145c6 */
}
void fn_00aab444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab444u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aab444 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aab447u, 5u, 0xff9584d7e9ull, 0x0ull);
    c->eip = 0xaab447u; recomp_jump(c, 0x403923u); return;  /* 00aab447 JMP 0x403923 */
}
void fn_00aab44c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab44cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aab44c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aab44fu, 5u, 0xff9584cfe9ull, 0x0ull);
    c->eip = 0xaab44fu; recomp_jump(c, 0x403923u); return;  /* 00aab44f JMP 0x403923 */
}
void fn_00aab454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab454u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aab454 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aab457u, 5u, 0xff9584c7e9ull, 0x0ull);
    c->eip = 0xaab457u; recomp_jump(c, 0x403923u); return;  /* 00aab457 JMP 0x403923 */
}
void fn_00aab45c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab45cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab45c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab45fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aab45f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab462u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aab462 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab464u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aab472; }  /* 00aab464 JE 0xaab472 */
    s3_instruction(c, 0x00aab46au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aab46a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aab46du, 5u, 0xff957f22e9ull, 0x0ull);
    c->eip = 0xaab46du; recomp_jump(c, 0x403394u); return;  /* 00aab46d JMP 0x403394 */
L_00aab472: ;
    s3_instruction(c, 0x00aab472u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab472 RET */
}
void fn_00aab473(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab473u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab473 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab476u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aab476 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab479u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aab479 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab47bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aab489; }  /* 00aab47b JE 0xaab489 */
    s3_instruction(c, 0x00aab481u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab481 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab484u, 5u, 0xff957f0be9ull, 0x0ull);
    c->eip = 0xaab484u; recomp_jump(c, 0x403394u); return;  /* 00aab484 JMP 0x403394 */
L_00aab489: ;
    s3_instruction(c, 0x00aab489u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab489 RET */
}
void fn_00aab48a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab48au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aab48a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab48du, 5u, 0xff957f02e9ull, 0x0ull);
    c->eip = 0xaab48du; recomp_jump(c, 0x403394u); return;  /* 00aab48d JMP 0x403394 */
}
void fn_00aab492(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab492u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aab492 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aab495u, 5u, 0xff958489e9ull, 0x0ull);
    c->eip = 0xaab495u; recomp_jump(c, 0x403923u); return;  /* 00aab495 JMP 0x403923 */
}
void fn_00aab49a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab49au, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aab49a LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aab49du, 5u, 0xff958481e9ull, 0x0ull);
    c->eip = 0xaab49du; recomp_jump(c, 0x403923u); return;  /* 00aab49d JMP 0x403923 */
}
void fn_00aab4a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab4a2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aab4a2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aab4a5u, 5u, 0xff958479e9ull, 0x0ull);
    c->eip = 0xaab4a5u; recomp_jump(c, 0x403923u); return;  /* 00aab4a5 JMP 0x403923 */
}
void fn_00aab4aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab4aau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab4aa LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab4adu, 5u, 0xff969114e9ull, 0x0ull);
    c->eip = 0xaab4adu; recomp_jump(c, 0x4145c6u); return;  /* 00aab4ad JMP 0x4145c6 */
}
void fn_00aab4b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab4b2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aab4b2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aab4b5u, 5u, 0xff958469e9ull, 0x0ull);
    c->eip = 0xaab4b5u; recomp_jump(c, 0x403923u); return;  /* 00aab4b5 JMP 0x403923 */
}
void fn_00aab4ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab4bau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab4ba LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab4bdu, 5u, 0xff969104e9ull, 0x0ull);
    c->eip = 0xaab4bdu; recomp_jump(c, 0x4145c6u); return;  /* 00aab4bd JMP 0x4145c6 */
}
void fn_00aab4c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab4c2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aab4c2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aab4c5u, 5u, 0xff958459e9ull, 0x0ull);
    c->eip = 0xaab4c5u; recomp_jump(c, 0x403923u); return;  /* 00aab4c5 JMP 0x403923 */
}
void fn_00aab4ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab4cau, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aab4ca LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aab4cdu, 5u, 0xff958451e9ull, 0x0ull);
    c->eip = 0xaab4cdu; recomp_jump(c, 0x403923u); return;  /* 00aab4cd JMP 0x403923 */
}
void fn_00aab4d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab4d2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aab4d2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aab4d5u, 5u, 0xff958449e9ull, 0x0ull);
    c->eip = 0xaab4d5u; recomp_jump(c, 0x403923u); return;  /* 00aab4d5 JMP 0x403923 */
}
void fn_00aab4da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab4dau, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aab4da LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aab4ddu, 5u, 0xff958441e9ull, 0x0ull);
    c->eip = 0xaab4ddu; recomp_jump(c, 0x403923u); return;  /* 00aab4dd JMP 0x403923 */
}
void fn_00aab4e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab4e2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aab4e2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aab4e5u, 5u, 0xff958439e9ull, 0x0ull);
    c->eip = 0xaab4e5u; recomp_jump(c, 0x403923u); return;  /* 00aab4e5 JMP 0x403923 */
}
void fn_00aab4ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab4eau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab4ea LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab4edu, 5u, 0xff96904be9ull, 0x0ull);
    c->eip = 0xaab4edu; recomp_jump(c, 0x41453du); return;  /* 00aab4ed JMP 0x41453d */
}
void fn_00aab4f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab4f2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab4f2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab4f5u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00aab4f5 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab4f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aab4f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab4fau, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aab508; }  /* 00aab4fa JE 0xaab508 */
    s3_instruction(c, 0x00aab500u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aab500 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab503u, 5u, 0xff957e8ce9ull, 0x0ull);
    c->eip = 0xaab503u; recomp_jump(c, 0x403394u); return;  /* 00aab503 JMP 0x403394 */
L_00aab508: ;
    s3_instruction(c, 0x00aab508u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab508 RET */
}
void fn_00aab509(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab509u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab509 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab50cu, 3u, 0x8e083ull, 0x0ull);
    {   /* 00aab50c AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab50fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aab50f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab511u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aab51f; }  /* 00aab511 JE 0xaab51f */
    s3_instruction(c, 0x00aab517u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aab517 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aab51au, 5u, 0xff957e75e9ull, 0x0ull);
    c->eip = 0xaab51au; recomp_jump(c, 0x403394u); return;  /* 00aab51a JMP 0x403394 */
L_00aab51f: ;
    s3_instruction(c, 0x00aab51fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab51f RET */
}
void fn_00aab520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab520u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab520 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab523u, 3u, 0x10e083ull, 0x0ull);
    {   /* 00aab523 AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab526u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aab526 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab528u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aab536; }  /* 00aab528 JE 0xaab536 */
    s3_instruction(c, 0x00aab52eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab52e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab531u, 5u, 0xff957e5ee9ull, 0x0ull);
    c->eip = 0xaab531u; recomp_jump(c, 0x403394u); return;  /* 00aab531 JMP 0x403394 */
L_00aab536: ;
    s3_instruction(c, 0x00aab536u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab536 RET */
}
void fn_00aab537(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab537u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aab537 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aab53au, 5u, 0xff957e55e9ull, 0x0ull);
    c->eip = 0xaab53au; recomp_jump(c, 0x403394u); return;  /* 00aab53a JMP 0x403394 */
}
void fn_00aab53f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab53fu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aab53f LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aab542u, 5u, 0xff9583dce9ull, 0x0ull);
    c->eip = 0xaab542u; recomp_jump(c, 0x403923u); return;  /* 00aab542 JMP 0x403923 */
}
void fn_00aab554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab554u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aab554 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aab557u, 5u, 0xff9583c7e9ull, 0x0ull);
    c->eip = 0xaab557u; recomp_jump(c, 0x403923u); return;  /* 00aab557 JMP 0x403923 */
}
void fn_00aab55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab55cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aab55c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aab55fu, 5u, 0xff9583bfe9ull, 0x0ull);
    c->eip = 0xaab55fu; recomp_jump(c, 0x403923u); return;  /* 00aab55f JMP 0x403923 */
}
void fn_00aab564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab564u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aab564 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aab567u, 5u, 0xff9583b7e9ull, 0x0ull);
    c->eip = 0xaab567u; recomp_jump(c, 0x403923u); return;  /* 00aab567 JMP 0x403923 */
}
void fn_00aab56c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab56cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aab56c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aab56fu, 5u, 0xff969052e9ull, 0x0ull);
    c->eip = 0xaab56fu; recomp_jump(c, 0x4145c6u); return;  /* 00aab56f JMP 0x4145c6 */
}
void fn_00aab574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab574u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aab574 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aab577u, 5u, 0xff9583a7e9ull, 0x0ull);
    c->eip = 0xaab577u; recomp_jump(c, 0x403923u); return;  /* 00aab577 JMP 0x403923 */
}
void fn_00aab57c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab57cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aab57c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab57fu, 5u, 0xff969042e9ull, 0x0ull);
    c->eip = 0xaab57fu; recomp_jump(c, 0x4145c6u); return;  /* 00aab57f JMP 0x4145c6 */
}
void fn_00aab584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab584u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aab584 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aab587u, 5u, 0xff958397e9ull, 0x0ull);
    c->eip = 0xaab587u; recomp_jump(c, 0x403923u); return;  /* 00aab587 JMP 0x403923 */
}
void fn_00aab58c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab58cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aab58c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aab58fu, 5u, 0xff95838fe9ull, 0x0ull);
    c->eip = 0xaab58fu; recomp_jump(c, 0x403923u); return;  /* 00aab58f JMP 0x403923 */
}
void fn_00aab594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab594u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aab594 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aab597u, 5u, 0xff958387e9ull, 0x0ull);
    c->eip = 0xaab597u; recomp_jump(c, 0x403923u); return;  /* 00aab597 JMP 0x403923 */
}
void fn_00aab59c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab59cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab59c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab59fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aab59f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab5a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aab5a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab5a4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aab5b2; }  /* 00aab5a4 JE 0xaab5b2 */
    s3_instruction(c, 0x00aab5aau, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aab5aa LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aab5adu, 5u, 0xff957de2e9ull, 0x0ull);
    c->eip = 0xaab5adu; recomp_jump(c, 0x403394u); return;  /* 00aab5ad JMP 0x403394 */
L_00aab5b2: ;
    s3_instruction(c, 0x00aab5b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab5b2 RET */
}
void fn_00aab5b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab5b3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab5b3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab5b6u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aab5b6 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab5b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aab5b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab5bbu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aab5c9; }  /* 00aab5bb JE 0xaab5c9 */
    s3_instruction(c, 0x00aab5c1u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab5c1 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab5c4u, 5u, 0xff957dcbe9ull, 0x0ull);
    c->eip = 0xaab5c4u; recomp_jump(c, 0x403394u); return;  /* 00aab5c4 JMP 0x403394 */
L_00aab5c9: ;
    s3_instruction(c, 0x00aab5c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab5c9 RET */
}
void fn_00aab5ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab5cau, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aab5ca MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aab5cdu, 5u, 0xff957dc2e9ull, 0x0ull);
    c->eip = 0xaab5cdu; recomp_jump(c, 0x403394u); return;  /* 00aab5cd JMP 0x403394 */
}
void fn_00aab5d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab5d2u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aab5d2 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aab5d5u, 5u, 0xff958349e9ull, 0x0ull);
    c->eip = 0xaab5d5u; recomp_jump(c, 0x403923u); return;  /* 00aab5d5 JMP 0x403923 */
}
void fn_00aab5e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab5e4u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aab5e4 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aab5e7u, 5u, 0xffc38e69e9ull, 0x0ull);
    c->eip = 0xaab5e7u; recomp_jump(c, 0x6e4455u); return;  /* 00aab5e7 JMP 0x6e4455 */
}
void fn_00aab5ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab5ecu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aab5ec LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aab5efu, 5u, 0xffc38e61e9ull, 0x0ull);
    c->eip = 0xaab5efu; recomp_jump(c, 0x6e4455u); return;  /* 00aab5ef JMP 0x6e4455 */
}
void fn_00aab5f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab5f4u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aab5f4 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aab5f7u, 5u, 0xff958327e9ull, 0x0ull);
    c->eip = 0xaab5f7u; recomp_jump(c, 0x403923u); return;  /* 00aab5f7 JMP 0x403923 */
}
void fn_00aab5fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab5fcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aab5fc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aab5ffu, 5u, 0xff95831fe9ull, 0x0ull);
    c->eip = 0xaab5ffu; recomp_jump(c, 0x403923u); return;  /* 00aab5ff JMP 0x403923 */
}
void fn_00aab604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab604u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aab604 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aab607u, 5u, 0xff958317e9ull, 0x0ull);
    c->eip = 0xaab607u; recomp_jump(c, 0x403923u); return;  /* 00aab607 JMP 0x403923 */
}
void fn_00aab60c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab60cu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aab60c LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aab612u, 5u, 0xff95830ce9ull, 0x0ull);
    c->eip = 0xaab612u; recomp_jump(c, 0x403923u); return;  /* 00aab612 JMP 0x403923 */
}
void fn_00aab617(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab617u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00aab617 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00aab61du, 5u, 0xff958301e9ull, 0x0ull);
    c->eip = 0xaab61du; recomp_jump(c, 0x403923u); return;  /* 00aab61d JMP 0x403923 */
}
void fn_00aab622(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab622u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aab622 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aab625u, 5u, 0xff9582f9e9ull, 0x0ull);
    c->eip = 0xaab625u; recomp_jump(c, 0x403923u); return;  /* 00aab625 JMP 0x403923 */
}
void fn_00aab62a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab62au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00aab62a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aab62du, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aab62d AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab630u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aab630 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab632u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aab640; }  /* 00aab632 JE 0xaab640 */
    s3_instruction(c, 0x00aab638u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aab638 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab63bu, 5u, 0xff957d54e9ull, 0x0ull);
    c->eip = 0xaab63bu; recomp_jump(c, 0x403394u); return;  /* 00aab63b JMP 0x403394 */
L_00aab640: ;
    s3_instruction(c, 0x00aab640u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab640 RET */
}
void fn_00aab641(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab641u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00aab641 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aab644u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aab644 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab647u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aab647 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab649u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aab657; }  /* 00aab649 JE 0xaab657 */
    s3_instruction(c, 0x00aab64fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aab64f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aab652u, 5u, 0xff957d3de9ull, 0x0ull);
    c->eip = 0xaab652u; recomp_jump(c, 0x403394u); return;  /* 00aab652 JMP 0x403394 */
L_00aab657: ;
    s3_instruction(c, 0x00aab657u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab657 RET */
}
void fn_00aab658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab658u, 3u, 0x884d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff88u));  /* 00aab658 MOV ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aab65bu, 5u, 0xff957d34e9ull, 0x0ull);
    c->eip = 0xaab65bu; recomp_jump(c, 0x403394u); return;  /* 00aab65b JMP 0x403394 */
}
void fn_00aab660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab660u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00aab660 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00aab666u, 5u, 0xff9582b8e9ull, 0x0ull);
    c->eip = 0xaab666u; recomp_jump(c, 0x403923u); return;  /* 00aab666 JMP 0x403923 */
}
void fn_00aab66b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab66bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aab66b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab66eu, 5u, 0xff968ef6e9ull, 0x0ull);
    c->eip = 0xaab66eu; recomp_jump(c, 0x414569u); return;  /* 00aab66e JMP 0x414569 */
}
void fn_00aab673(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab673u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aab673 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aab676u, 5u, 0xff9582a8e9ull, 0x0ull);
    c->eip = 0xaab676u; recomp_jump(c, 0x403923u); return;  /* 00aab676 JMP 0x403923 */
}
void fn_00aab67b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab67bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aab67b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aab67eu, 5u, 0xff9582a0e9ull, 0x0ull);
    c->eip = 0xaab67eu; recomp_jump(c, 0x403923u); return;  /* 00aab67e JMP 0x403923 */
}
void fn_00aab683(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab683u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aab683 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aab686u, 5u, 0xff968f3be9ull, 0x0ull);
    c->eip = 0xaab686u; recomp_jump(c, 0x4145c6u); return;  /* 00aab686 JMP 0x4145c6 */
}
void fn_00aab68b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab68bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aab68b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aab68eu, 5u, 0xff958290e9ull, 0x0ull);
    c->eip = 0xaab68eu; recomp_jump(c, 0x403923u); return;  /* 00aab68e JMP 0x403923 */
}
void fn_00aab693(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab693u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aab693 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aab696u, 5u, 0xff968f2be9ull, 0x0ull);
    c->eip = 0xaab696u; recomp_jump(c, 0x4145c6u); return;  /* 00aab696 JMP 0x4145c6 */
}
void fn_00aab69b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab69bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aab69b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aab69eu, 5u, 0xff958280e9ull, 0x0ull);
    c->eip = 0xaab69eu; recomp_jump(c, 0x403923u); return;  /* 00aab69e JMP 0x403923 */
}
void fn_00aab6a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab6a3u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aab6a3 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aab6a6u, 5u, 0xff958278e9ull, 0x0ull);
    c->eip = 0xaab6a6u; recomp_jump(c, 0x403923u); return;  /* 00aab6a6 JMP 0x403923 */
}
void fn_00aab6ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab6abu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aab6ab LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aab6aeu, 5u, 0xff958270e9ull, 0x0ull);
    c->eip = 0xaab6aeu; recomp_jump(c, 0x403923u); return;  /* 00aab6ae JMP 0x403923 */
}
void fn_00aab6b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab6b3u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aab6b3 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aab6b6u, 5u, 0xff958268e9ull, 0x0ull);
    c->eip = 0xaab6b6u; recomp_jump(c, 0x403923u); return;  /* 00aab6b6 JMP 0x403923 */
}
void fn_00aab6bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab6bbu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aab6bb LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aab6beu, 5u, 0xff958260e9ull, 0x0ull);
    c->eip = 0xaab6beu; recomp_jump(c, 0x403923u); return;  /* 00aab6be JMP 0x403923 */
}
void fn_00aab6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab6d0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aab6d0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aab6d3u, 5u, 0xff95824be9ull, 0x0ull);
    c->eip = 0xaab6d3u; recomp_jump(c, 0x403923u); return;  /* 00aab6d3 JMP 0x403923 */
}
void fn_00aab6d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab6d8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aab6d8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aab6dbu, 5u, 0xff958243e9ull, 0x0ull);
    c->eip = 0xaab6dbu; recomp_jump(c, 0x403923u); return;  /* 00aab6db JMP 0x403923 */
}
void fn_00aab6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab6e0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aab6e0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aab6e3u, 5u, 0xff968edee9ull, 0x0ull);
    c->eip = 0xaab6e3u; recomp_jump(c, 0x4145c6u); return;  /* 00aab6e3 JMP 0x4145c6 */
}
void fn_00aab6e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab6e8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aab6e8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aab6ebu, 5u, 0xff958233e9ull, 0x0ull);
    c->eip = 0xaab6ebu; recomp_jump(c, 0x403923u); return;  /* 00aab6eb JMP 0x403923 */
}
void fn_00aab6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab6f0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aab6f0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aab6f3u, 5u, 0xff968ecee9ull, 0x0ull);
    c->eip = 0xaab6f3u; recomp_jump(c, 0x4145c6u); return;  /* 00aab6f3 JMP 0x4145c6 */
}
void fn_00aab6f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab6f8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aab6f8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aab6fbu, 5u, 0xff958223e9ull, 0x0ull);
    c->eip = 0xaab6fbu; recomp_jump(c, 0x403923u); return;  /* 00aab6fb JMP 0x403923 */
}
void fn_00aab700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab700u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aab700 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aab703u, 5u, 0xff95821be9ull, 0x0ull);
    c->eip = 0xaab703u; recomp_jump(c, 0x403923u); return;  /* 00aab703 JMP 0x403923 */
}
void fn_00aab708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab708u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aab708 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aab70bu, 5u, 0xff958213e9ull, 0x0ull);
    c->eip = 0xaab70bu; recomp_jump(c, 0x403923u); return;  /* 00aab70b JMP 0x403923 */
}
void fn_00aab710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab710u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab710 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab713u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aab713 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab716u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aab716 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab718u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aab726; }  /* 00aab718 JE 0xaab726 */
    s3_instruction(c, 0x00aab71eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aab71e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab721u, 5u, 0xff957c6ee9ull, 0x0ull);
    c->eip = 0xaab721u; recomp_jump(c, 0x403394u); return;  /* 00aab721 JMP 0x403394 */
L_00aab726: ;
    s3_instruction(c, 0x00aab726u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab726 RET */
}
void fn_00aab727(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab727u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab727 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab72au, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aab72a AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab72du, 2u, 0xc085ull, 0x0ull);
    {   /* 00aab72d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab72fu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aab73d; }  /* 00aab72f JE 0xaab73d */
    s3_instruction(c, 0x00aab735u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aab735 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aab738u, 5u, 0xff957c57e9ull, 0x0ull);
    c->eip = 0xaab738u; recomp_jump(c, 0x403394u); return;  /* 00aab738 JMP 0x403394 */
L_00aab73d: ;
    s3_instruction(c, 0x00aab73du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab73d RET */
}
void fn_00aab73e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab73eu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aab73e MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aab741u, 5u, 0xff957c4ee9ull, 0x0ull);
    c->eip = 0xaab741u; recomp_jump(c, 0x403394u); return;  /* 00aab741 JMP 0x403394 */
}
void fn_00aab746(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab746u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aab746 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aab749u, 5u, 0xff9581d5e9ull, 0x0ull);
    c->eip = 0xaab749u; recomp_jump(c, 0x403923u); return;  /* 00aab749 JMP 0x403923 */
}
void fn_00aab74e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab74eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aab74e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aab751u, 5u, 0xff9581cde9ull, 0x0ull);
    c->eip = 0xaab751u; recomp_jump(c, 0x403923u); return;  /* 00aab751 JMP 0x403923 */
}
void fn_00aab756(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab756u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aab756 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aab759u, 5u, 0xff9581c5e9ull, 0x0ull);
    c->eip = 0xaab759u; recomp_jump(c, 0x403923u); return;  /* 00aab759 JMP 0x403923 */
}
void fn_00aab75e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab75eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aab75e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aab761u, 5u, 0xff968e60e9ull, 0x0ull);
    c->eip = 0xaab761u; recomp_jump(c, 0x4145c6u); return;  /* 00aab761 JMP 0x4145c6 */
}
void fn_00aab766(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab766u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aab766 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aab769u, 5u, 0xff9581b5e9ull, 0x0ull);
    c->eip = 0xaab769u; recomp_jump(c, 0x403923u); return;  /* 00aab769 JMP 0x403923 */
}
void fn_00aab76e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab76eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aab76e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aab771u, 5u, 0xff968e50e9ull, 0x0ull);
    c->eip = 0xaab771u; recomp_jump(c, 0x4145c6u); return;  /* 00aab771 JMP 0x4145c6 */
}
void fn_00aab776(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab776u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aab776 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aab779u, 5u, 0xff9581a5e9ull, 0x0ull);
    c->eip = 0xaab779u; recomp_jump(c, 0x403923u); return;  /* 00aab779 JMP 0x403923 */
}
void fn_00aab77e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab77eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aab77e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aab781u, 5u, 0xff95819de9ull, 0x0ull);
    c->eip = 0xaab781u; recomp_jump(c, 0x403923u); return;  /* 00aab781 JMP 0x403923 */
}
void fn_00aab786(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab786u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aab786 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aab789u, 5u, 0xff958195e9ull, 0x0ull);
    c->eip = 0xaab789u; recomp_jump(c, 0x403923u); return;  /* 00aab789 JMP 0x403923 */
}
void fn_00aab78e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab78eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab78e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab791u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00aab791 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab794u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aab794 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab796u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aab7a4; }  /* 00aab796 JE 0xaab7a4 */
    s3_instruction(c, 0x00aab79cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aab79c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aab79fu, 5u, 0xff957bf0e9ull, 0x0ull);
    c->eip = 0xaab79fu; recomp_jump(c, 0x403394u); return;  /* 00aab79f JMP 0x403394 */
L_00aab7a4: ;
    s3_instruction(c, 0x00aab7a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab7a4 RET */
}
void fn_00aab7a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab7a5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab7a5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab7a8u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00aab7a8 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab7abu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aab7ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab7adu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aab7bb; }  /* 00aab7ad JE 0xaab7bb */
    s3_instruction(c, 0x00aab7b3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aab7b3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aab7b6u, 5u, 0xff957bd9e9ull, 0x0ull);
    c->eip = 0xaab7b6u; recomp_jump(c, 0x403394u); return;  /* 00aab7b6 JMP 0x403394 */
L_00aab7bb: ;
    s3_instruction(c, 0x00aab7bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab7bb RET */
}
void fn_00aab7bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab7bcu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aab7bc MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aab7bfu, 5u, 0xff957bd0e9ull, 0x0ull);
    c->eip = 0xaab7bfu; recomp_jump(c, 0x403394u); return;  /* 00aab7bf JMP 0x403394 */
}
void fn_00aab7c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab7c4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aab7c4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aab7c7u, 5u, 0xff958157e9ull, 0x0ull);
    c->eip = 0xaab7c7u; recomp_jump(c, 0x403923u); return;  /* 00aab7c7 JMP 0x403923 */
}
void fn_00aab7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab7d8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aab7d8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aab7dbu, 5u, 0xff978f24e9ull, 0x0ull);
    c->eip = 0xaab7dbu; recomp_jump(c, 0x424704u); return;  /* 00aab7db JMP 0x424704 */
}
void fn_00aab7ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab7ecu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab7ec LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab7efu, 5u, 0xff978f10e9ull, 0x0ull);
    c->eip = 0xaab7efu; recomp_jump(c, 0x424704u); return;  /* 00aab7ef JMP 0x424704 */
}
void fn_00aab800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab800u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab800 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab803u, 5u, 0xff978efce9ull, 0x0ull);
    c->eip = 0xaab803u; recomp_jump(c, 0x424704u); return;  /* 00aab803 JMP 0x424704 */
}
void fn_00aab814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab814u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab814 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab817u, 5u, 0xff978ee8e9ull, 0x0ull);
    c->eip = 0xaab817u; recomp_jump(c, 0x424704u); return;  /* 00aab817 JMP 0x424704 */
}
void fn_00aab828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab828u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aab828 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aab82bu, 5u, 0xff978ed4e9ull, 0x0ull);
    c->eip = 0xaab82bu; recomp_jump(c, 0x424704u); return;  /* 00aab82b JMP 0x424704 */
}
void fn_00aab83c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab83cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab83c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab83fu, 5u, 0xff978ec0e9ull, 0x0ull);
    c->eip = 0xaab83fu; recomp_jump(c, 0x424704u); return;  /* 00aab83f JMP 0x424704 */
}
void fn_00aab844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab844u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab844 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab847u, 5u, 0xff978eb8e9ull, 0x0ull);
    c->eip = 0xaab847u; recomp_jump(c, 0x424704u); return;  /* 00aab847 JMP 0x424704 */
}
void fn_00aab84c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab84cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aab84c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab84fu, 5u, 0xff956e0ae9ull, 0x0ull);
    c->eip = 0xaab84fu; recomp_jump(c, 0x40265eu); return;  /* 00aab84f JMP 0x40265e */
}
void fn_00aab860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab860u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab860 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab863u, 5u, 0xff978e9ce9ull, 0x0ull);
    c->eip = 0xaab863u; recomp_jump(c, 0x424704u); return;  /* 00aab863 JMP 0x424704 */
}
void fn_00aab874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab874u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab874 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab877u, 5u, 0xff978e88e9ull, 0x0ull);
    c->eip = 0xaab877u; recomp_jump(c, 0x424704u); return;  /* 00aab877 JMP 0x424704 */
}
void fn_00aab87c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab87cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab87c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab87fu, 5u, 0xff978e80e9ull, 0x0ull);
    c->eip = 0xaab87fu; recomp_jump(c, 0x424704u); return;  /* 00aab87f JMP 0x424704 */
}
void fn_00aab884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab884u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aab884 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aab887u, 5u, 0xff978e78e9ull, 0x0ull);
    c->eip = 0xaab887u; recomp_jump(c, 0x424704u); return;  /* 00aab887 JMP 0x424704 */
}
void fn_00aab898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab898u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aab898 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aab89bu, 5u, 0xff95aa3fe9ull, 0x0ull);
    c->eip = 0xaab89bu; recomp_jump(c, 0x4062dfu); return;  /* 00aab89b JMP 0x4062df */
}
void fn_00aab8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab8a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aab8a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab8a3u, 5u, 0xff956d86e9ull, 0x0ull);
    c->eip = 0xaab8a3u; recomp_jump(c, 0x40262eu); return;  /* 00aab8a3 JMP 0x40262e */
}
void fn_00aab8a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab8a8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aab8a8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aab8abu, 5u, 0xff958073e9ull, 0x0ull);
    c->eip = 0xaab8abu; recomp_jump(c, 0x403923u); return;  /* 00aab8ab JMP 0x403923 */
}
void fn_00aab8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab8b0u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aab8b0 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aab8b6u, 5u, 0xff958068e9ull, 0x0ull);
    c->eip = 0xaab8b6u; recomp_jump(c, 0x403923u); return;  /* 00aab8b6 JMP 0x403923 */
}
void fn_00aab8bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab8bbu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aab8bb LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aab8c1u, 5u, 0xff95805de9ull, 0x0ull);
    c->eip = 0xaab8c1u; recomp_jump(c, 0x403923u); return;  /* 00aab8c1 JMP 0x403923 */
}
void fn_00aab8c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab8c6u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00aab8c6 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00aab8ccu, 5u, 0xff958052e9ull, 0x0ull);
    c->eip = 0xaab8ccu; recomp_jump(c, 0x403923u); return;  /* 00aab8cc JMP 0x403923 */
}
void fn_00aab8d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab8d1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aab8d1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aab8d4u, 5u, 0xff968c64e9ull, 0x0ull);
    c->eip = 0xaab8d4u; recomp_jump(c, 0x41453du); return;  /* 00aab8d4 JMP 0x41453d */
}
void fn_00aab8d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab8d9u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aab8d9 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aab8dcu, 5u, 0xff958042e9ull, 0x0ull);
    c->eip = 0xaab8dcu; recomp_jump(c, 0x403923u); return;  /* 00aab8dc JMP 0x403923 */
}
void fn_00aab8e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab8e1u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00aab8e1 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00aab8e7u, 5u, 0xff958037e9ull, 0x0ull);
    c->eip = 0xaab8e7u; recomp_jump(c, 0x403923u); return;  /* 00aab8e7 JMP 0x403923 */
}
void fn_00aab8ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab8ecu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab8ec LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab8efu, 5u, 0xff968c49e9ull, 0x0ull);
    c->eip = 0xaab8efu; recomp_jump(c, 0x41453du); return;  /* 00aab8ef JMP 0x41453d */
}
void fn_00aab8f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab8f4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aab8f4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aab8f7u, 5u, 0xff95a9e3e9ull, 0x0ull);
    c->eip = 0xaab8f7u; recomp_jump(c, 0x4062dfu); return;  /* 00aab8f7 JMP 0x4062df */
}
void fn_00aab8fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab8fcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aab8fc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aab8ffu, 5u, 0xff95a9dbe9ull, 0x0ull);
    c->eip = 0xaab8ffu; recomp_jump(c, 0x4062dfu); return;  /* 00aab8ff JMP 0x4062df */
}
void fn_00aab904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab904u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aab904 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aab907u, 5u, 0xff95a9d3e9ull, 0x0ull);
    c->eip = 0xaab907u; recomp_jump(c, 0x4062dfu); return;  /* 00aab907 JMP 0x4062df */
}
void fn_00aab90c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab90cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aab90c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aab90fu, 5u, 0xff95a9cbe9ull, 0x0ull);
    c->eip = 0xaab90fu; recomp_jump(c, 0x4062dfu); return;  /* 00aab90f JMP 0x4062df */
}
void fn_00aab914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab914u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aab914 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aab917u, 5u, 0xff958007e9ull, 0x0ull);
    c->eip = 0xaab917u; recomp_jump(c, 0x403923u); return;  /* 00aab917 JMP 0x403923 */
}
void fn_00aab91c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab91cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aab91c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aab91fu, 5u, 0xff957fffe9ull, 0x0ull);
    c->eip = 0xaab91fu; recomp_jump(c, 0x403923u); return;  /* 00aab91f JMP 0x403923 */
}
void fn_00aab924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab924u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aab924 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aab927u, 5u, 0xff957a68e9ull, 0x0ull);
    c->eip = 0xaab927u; recomp_jump(c, 0x403394u); return;  /* 00aab927 JMP 0x403394 */
}
void fn_00aab92c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab92cu, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00aab92c LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00aab932u, 5u, 0xff957fece9ull, 0x0ull);
    c->eip = 0xaab932u; recomp_jump(c, 0x403923u); return;  /* 00aab932 JMP 0x403923 */
}
void fn_00aab937(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab937u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aab937 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aab93au, 5u, 0xff957a55e9ull, 0x0ull);
    c->eip = 0xaab93au; recomp_jump(c, 0x403394u); return;  /* 00aab93a JMP 0x403394 */
}
void fn_00aab93f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab93fu, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00aab93f LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00aab945u, 5u, 0xff957fd9e9ull, 0x0ull);
    c->eip = 0xaab945u; recomp_jump(c, 0x403923u); return;  /* 00aab945 JMP 0x403923 */
}
void fn_00aab94a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab94au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aab94a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aab94du, 5u, 0xff968c74e9ull, 0x0ull);
    c->eip = 0xaab94du; recomp_jump(c, 0x4145c6u); return;  /* 00aab94d JMP 0x4145c6 */
}
void fn_00aab952(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab952u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aab952 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aab955u, 5u, 0xff968c6ce9ull, 0x0ull);
    c->eip = 0xaab955u; recomp_jump(c, 0x4145c6u); return;  /* 00aab955 JMP 0x4145c6 */
}
void fn_00aab95a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab95au, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00aab95a LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00aab960u, 5u, 0xff957fbee9ull, 0x0ull);
    c->eip = 0xaab960u; recomp_jump(c, 0x403923u); return;  /* 00aab960 JMP 0x403923 */
}
void fn_00aab965(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab965u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aab965 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aab96bu, 5u, 0xff957fb3e9ull, 0x0ull);
    c->eip = 0xaab96bu; recomp_jump(c, 0x403923u); return;  /* 00aab96b JMP 0x403923 */
}
void fn_00aab970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab970u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aab970 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aab973u, 5u, 0xff968c4ee9ull, 0x0ull);
    c->eip = 0xaab973u; recomp_jump(c, 0x4145c6u); return;  /* 00aab973 JMP 0x4145c6 */
}
void fn_00aab984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab984u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aab984 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aab987u, 5u, 0xff956ca2e9ull, 0x0ull);
    c->eip = 0xaab987u; recomp_jump(c, 0x40262eu); return;  /* 00aab987 JMP 0x40262e */
}
void fn_00aab98c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab98cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab98c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab98fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aab98f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab992u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aab992 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab994u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aab9a2; }  /* 00aab994 JE 0xaab9a2 */
    s3_instruction(c, 0x00aab99au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aab99a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aab99du, 5u, 0xff9579f2e9ull, 0x0ull);
    c->eip = 0xaab99du; recomp_jump(c, 0x403394u); return;  /* 00aab99d JMP 0x403394 */
L_00aab9a2: ;
    s3_instruction(c, 0x00aab9a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab9a2 RET */
}
void fn_00aab9a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab9a3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aab9a3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aab9a6u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aab9a6 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab9a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aab9a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aab9abu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aab9b9; }  /* 00aab9ab JE 0xaab9b9 */
    s3_instruction(c, 0x00aab9b1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aab9b1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aab9b4u, 5u, 0xff9579dbe9ull, 0x0ull);
    c->eip = 0xaab9b4u; recomp_jump(c, 0x403394u); return;  /* 00aab9b4 JMP 0x403394 */
L_00aab9b9: ;
    s3_instruction(c, 0x00aab9b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aab9b9 RET */
}
void fn_00aab9ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab9bau, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00aab9ba MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aab9bdu, 5u, 0xff9579d2e9ull, 0x0ull);
    c->eip = 0xaab9bdu; recomp_jump(c, 0x403394u); return;  /* 00aab9bd JMP 0x403394 */
}
void fn_00aab9c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab9c2u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aab9c2 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aab9c8u, 5u, 0xff957f56e9ull, 0x0ull);
    c->eip = 0xaab9c8u; recomp_jump(c, 0x403923u); return;  /* 00aab9c8 JMP 0x403923 */
}
void fn_00aab9cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab9cdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aab9cd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aab9d0u, 5u, 0xff956c59e9ull, 0x0ull);
    c->eip = 0xaab9d0u; recomp_jump(c, 0x40262eu); return;  /* 00aab9d0 JMP 0x40262e */
}
void fn_00aab9d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab9d5u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aab9d5 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aab9d8u, 5u, 0xff9579b7e9ull, 0x0ull);
    c->eip = 0xaab9d8u; recomp_jump(c, 0x403394u); return;  /* 00aab9d8 JMP 0x403394 */
}
void fn_00aab9dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab9ddu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aab9dd LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aab9e0u, 5u, 0xff957f3ee9ull, 0x0ull);
    c->eip = 0xaab9e0u; recomp_jump(c, 0x403923u); return;  /* 00aab9e0 JMP 0x403923 */
}
void fn_00aab9e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab9e5u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aab9e5 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aab9e8u, 5u, 0xff956c34e9ull, 0x0ull);
    c->eip = 0xaab9e8u; recomp_jump(c, 0x402621u); return;  /* 00aab9e8 JMP 0x402621 */
}
void fn_00aab9ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab9edu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aab9ed LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aab9f0u, 5u, 0xff968b74e9ull, 0x0ull);
    c->eip = 0xaab9f0u; recomp_jump(c, 0x414569u); return;  /* 00aab9f0 JMP 0x414569 */
}
void fn_00aab9f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab9f5u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aab9f5 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aab9f8u, 5u, 0xff957f26e9ull, 0x0ull);
    c->eip = 0xaab9f8u; recomp_jump(c, 0x403923u); return;  /* 00aab9f8 JMP 0x403923 */
}
void fn_00aab9fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aab9fdu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aab9fd LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aaba00u, 5u, 0xff957f1ee9ull, 0x0ull);
    c->eip = 0xaaba00u; recomp_jump(c, 0x403923u); return;  /* 00aaba00 JMP 0x403923 */
}
void fn_00aaba05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaba05u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aaba05 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aaba08u, 5u, 0xff957f16e9ull, 0x0ull);
    c->eip = 0xaaba08u; recomp_jump(c, 0x403923u); return;  /* 00aaba08 JMP 0x403923 */
}
void fn_00aaba0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaba0du, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aaba0d LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aaba13u, 5u, 0xff957f0be9ull, 0x0ull);
    c->eip = 0xaaba13u; recomp_jump(c, 0x403923u); return;  /* 00aaba13 JMP 0x403923 */
}
void fn_00aaba18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaba18u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aaba18 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aaba1bu, 5u, 0xff957f03e9ull, 0x0ull);
    c->eip = 0xaaba1bu; recomp_jump(c, 0x403923u); return;  /* 00aaba1b JMP 0x403923 */
}
void fn_00aaba2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaba2cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aaba2c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaba2fu, 5u, 0xffc40816e8ull, 0x0ull);
    {   /* 00aaba2f CALL 0x6ec24a */
        c->r[4] -= 4; wr32(c->r[4], 0xaaba34u);
        recomp_call(c, 0x6ec24au);
    }
    s3_verify_return(c, 0x00aaba34u);
    s3_instruction(c, 0x00aaba34u, 1u, 0x59ull, 0x0ull);
    {   /* 00aaba34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaba35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaba35 RET */
}
void fn_00aaba40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaba40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaba40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaba43u, 5u, 0xff958202e9ull, 0x0ull);
    c->eip = 0xaaba43u; recomp_jump(c, 0x403c4au); return;  /* 00aaba43 JMP 0x403c4a */
}
void fn_00aaba48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaba48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaba48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaba4bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaba4b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaba4eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aaba4e ADD EAX,0xc */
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
    s3_instruction(c, 0x00aaba51u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aaba51 NEG ECX */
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
    s3_instruction(c, 0x00aaba53u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aaba53 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aaba55u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aaba55 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaba57u, 5u, 0xffc408e3e9ull, 0x0ull);
    c->eip = 0xaaba57u; recomp_jump(c, 0x6ec33fu); return;  /* 00aaba57 JMP 0x6ec33f */
}
void fn_00aaba68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaba68u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaba68 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaba6bu, 5u, 0xff95771be9ull, 0x0ull);
    c->eip = 0xaaba6bu; recomp_jump(c, 0x40318bu); return;  /* 00aaba6b JMP 0x40318b */
}
void fn_00aaba7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaba7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaba7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaba7fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aaba7f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aaba82u, 5u, 0xff9eaf95e9ull, 0x0ull);
    c->eip = 0xaaba82u; recomp_jump(c, 0x496a1cu); return;  /* 00aaba82 JMP 0x496a1c */
}
void fn_00aaba94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaba94u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaba94 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaba97u, 5u, 0xff95a843e9ull, 0x0ull);
    c->eip = 0xaaba97u; recomp_jump(c, 0x4062dfu); return;  /* 00aaba97 JMP 0x4062df */
}
void fn_00aaba9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaba9cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaba9c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaba9fu, 5u, 0xff95a83be9ull, 0x0ull);
    c->eip = 0xaaba9fu; recomp_jump(c, 0x4062dfu); return;  /* 00aaba9f JMP 0x4062df */
}
void fn_00aabaa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabaa4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00aabaa4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aabaa7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aabaa7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aabaaau, 2u, 0xc085ull, 0x0ull);
    {   /* 00aabaaa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aabaacu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aababa; }  /* 00aabaac JE 0xaababa */
    s3_instruction(c, 0x00aabab2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aabab2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aabab5u, 5u, 0xff95a825e9ull, 0x0ull);
    c->eip = 0xaabab5u; recomp_jump(c, 0x4062dfu); return;  /* 00aabab5 JMP 0x4062df */
L_00aababa: ;
    s3_instruction(c, 0x00aababau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aababa RET */
}
void fn_00aabac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabac8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aabac8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aabacbu, 5u, 0xff95a80fe9ull, 0x0ull);
    c->eip = 0xaabacbu; recomp_jump(c, 0x4062dfu); return;  /* 00aabacb JMP 0x4062df */
}
void fn_00aabad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabad0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aabad0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aabad3u, 5u, 0xff95a807e9ull, 0x0ull);
    c->eip = 0xaabad3u; recomp_jump(c, 0x4062dfu); return;  /* 00aabad3 JMP 0x4062df */
}
void fn_00aabad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabad8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aabad8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aabadbu, 5u, 0xff95a7ffe9ull, 0x0ull);
    c->eip = 0xaabadbu; recomp_jump(c, 0x4062dfu); return;  /* 00aabadb JMP 0x4062df */
}
void fn_00aabae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabae0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aabae0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aabae3u, 5u, 0xff95a7f7e9ull, 0x0ull);
    c->eip = 0xaabae3u; recomp_jump(c, 0x4062dfu); return;  /* 00aabae3 JMP 0x4062df */
}
void fn_00aabae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabae8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aabae8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aabaebu, 5u, 0xff95a7efe9ull, 0x0ull);
    c->eip = 0xaabaebu; recomp_jump(c, 0x4062dfu); return;  /* 00aabaeb JMP 0x4062df */
}
void fn_00aabafc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabafcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aabafc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aabaffu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aabaff ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aabb02u, 5u, 0xff9eaf15e9ull, 0x0ull);
    c->eip = 0xaabb02u; recomp_jump(c, 0x496a1cu); return;  /* 00aabb02 JMP 0x496a1c */
}
void fn_00aabb14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabb14u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aabb14 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aabb17u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aabb17 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aabb1au, 5u, 0xff9eaefde9ull, 0x0ull);
    c->eip = 0xaabb1au; recomp_jump(c, 0x496a1cu); return;  /* 00aabb1a JMP 0x496a1c */
}
void fn_00aabb2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabb2cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aabb2c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aabb2fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aabb2f ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aabb32u, 5u, 0xff9eaee5e9ull, 0x0ull);
    c->eip = 0xaabb32u; recomp_jump(c, 0x496a1cu); return;  /* 00aabb32 JMP 0x496a1c */
}
void fn_00aabb44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabb44u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aabb44 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aabb47u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aabb47 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aabb4au, 5u, 0xff9eaecde9ull, 0x0ull);
    c->eip = 0xaabb4au; recomp_jump(c, 0x496a1cu); return;  /* 00aabb4a JMP 0x496a1c */
}
void fn_00aabb5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabb5cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aabb5c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aabb5fu, 5u, 0xff9eaebde9ull, 0x0ull);
    c->eip = 0xaabb5fu; recomp_jump(c, 0x496a21u); return;  /* 00aabb5f JMP 0x496a21 */
}
void fn_00aabb70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabb70u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aabb70 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aabb73u, 5u, 0xff95a767e9ull, 0x0ull);
    c->eip = 0xaabb73u; recomp_jump(c, 0x4062dfu); return;  /* 00aabb73 JMP 0x4062df */
}
void fn_00aabb78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabb78u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aabb78 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aabb7bu, 5u, 0xff95a75fe9ull, 0x0ull);
    c->eip = 0xaabb7bu; recomp_jump(c, 0x4062dfu); return;  /* 00aabb7b JMP 0x4062df */
}
void fn_00aabb80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabb80u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00aabb80 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aabb83u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aabb83 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aabb86u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aabb86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aabb88u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aabb96; }  /* 00aabb88 JE 0xaabb96 */
    s3_instruction(c, 0x00aabb8eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aabb8e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aabb91u, 5u, 0xff95a749e9ull, 0x0ull);
    c->eip = 0xaabb91u; recomp_jump(c, 0x4062dfu); return;  /* 00aabb91 JMP 0x4062df */
L_00aabb96: ;
    s3_instruction(c, 0x00aabb96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aabb96 RET */
}
void fn_00aabba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabba4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aabba4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aabba7u, 5u, 0xffc4a1e8e9ull, 0x0ull);
    c->eip = 0xaabba7u; recomp_jump(c, 0x6f5d94u); return;  /* 00aabba7 JMP 0x6f5d94 */
}
void fn_00aabbac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabbacu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aabbac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aabbafu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00aabbaf ADD ECX,0x10 */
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
    s3_instruction(c, 0x00aabbb2u, 5u, 0xffe3afece9ull, 0x0ull);
    c->eip = 0xaabbb2u; recomp_jump(c, 0x8e6ba3u); return;  /* 00aabbb2 JMP 0x8e6ba3 */
}
void fn_00aabbb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabbb7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aabbb7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aabbbau, 6u, 0x524c181ull, 0x0ull);
    {   /* 00aabbba ADD ECX,0x524 */
        uint32_t a_ = c->r[1], b_ = 0x524u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aabbc0u, 5u, 0xff9689a4e9ull, 0x0ull);
    c->eip = 0xaabbc0u; recomp_jump(c, 0x414569u); return;  /* 00aabbc0 JMP 0x414569 */
}
void fn_00aabbc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabbc5u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00aabbc5 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aabbcau, 2u, 0x36aull, 0x0ull);
    {   /* 00aabbca PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aabbccu, 2u, 0x46aull, 0x0ull);
    {   /* 00aabbcc PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aabbceu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aabbce MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aabbd1u, 5u, 0x52805ull, 0x0ull);
    {   /* 00aabbd1 ADD EAX,0x528 */
        uint32_t a_ = c->r[0], b_ = 0x528u;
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
    s3_instruction(c, 0x00aabbd6u, 1u, 0x50ull, 0x0ull);
    {   /* 00aabbd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aabbd7u, 5u, 0xfffb54bce8ull, 0x0ull);
    {   /* 00aabbd7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaabbdcu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aabbdcu);
    s3_instruction(c, 0x00aabbdcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aabbdc RET */
}
void fn_00aabbdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabbddu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aabbdd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aabbe0u, 6u, 0x534c181ull, 0x0ull);
    {   /* 00aabbe0 ADD ECX,0x534 */
        uint32_t a_ = c->r[1], b_ = 0x534u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aabbe6u, 5u, 0xff96897ee9ull, 0x0ull);
    c->eip = 0xaabbe6u; recomp_jump(c, 0x414569u); return;  /* 00aabbe6 JMP 0x414569 */
}
void fn_00aabbeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabbebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aabbeb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aabbeeu, 6u, 0x538c181ull, 0x0ull);
    {   /* 00aabbee ADD ECX,0x538 */
        uint32_t a_ = c->r[1], b_ = 0x538u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aabbf4u, 5u, 0xff968970e9ull, 0x0ull);
    c->eip = 0xaabbf4u; recomp_jump(c, 0x414569u); return;  /* 00aabbf4 JMP 0x414569 */
}
void fn_00aabbf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabbf9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aabbf9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aabbfcu, 6u, 0x53cc181ull, 0x0ull);
    {   /* 00aabbfc ADD ECX,0x53c */
        uint32_t a_ = c->r[1], b_ = 0x53cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aabc02u, 5u, 0xff956a27e9ull, 0x0ull);
    c->eip = 0xaabc02u; recomp_jump(c, 0x40262eu); return;  /* 00aabc02 JMP 0x40262e */
}
void fn_00aabc07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc07u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aabc07 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aabc0au, 5u, 0xff956a4fe9ull, 0x0ull);
    c->eip = 0xaabc0au; recomp_jump(c, 0x40265eu); return;  /* 00aabc0a JMP 0x40265e */
}
void fn_00aabc0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc0fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aabc0f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aabc12u, 5u, 0xff957d0ce9ull, 0x0ull);
    c->eip = 0xaabc12u; recomp_jump(c, 0x403923u); return;  /* 00aabc12 JMP 0x403923 */
}
void fn_00aabc17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc17u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aabc17 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aabc1au, 5u, 0xff957d04e9ull, 0x0ull);
    c->eip = 0xaabc1au; recomp_jump(c, 0x403923u); return;  /* 00aabc1a JMP 0x403923 */
}
void fn_00aabc1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc1fu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aabc1f LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aabc22u, 5u, 0xff957cfce9ull, 0x0ull);
    c->eip = 0xaabc22u; recomp_jump(c, 0x403923u); return;  /* 00aabc22 JMP 0x403923 */
}
void fn_00aabc27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc27u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aabc27 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aabc2au, 5u, 0xff957cf4e9ull, 0x0ull);
    c->eip = 0xaabc2au; recomp_jump(c, 0x403923u); return;  /* 00aabc2a JMP 0x403923 */
}
void fn_00aabc2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc2fu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aabc2f MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aabc32u, 5u, 0xff95775de9ull, 0x0ull);
    c->eip = 0xaabc32u; recomp_jump(c, 0x403394u); return;  /* 00aabc32 JMP 0x403394 */
}
void fn_00aabc37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc37u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aabc37 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aabc3au, 5u, 0xff957ce4e9ull, 0x0ull);
    c->eip = 0xaabc3au; recomp_jump(c, 0x403923u); return;  /* 00aabc3a JMP 0x403923 */
}
void fn_00aabc3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc3fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aabc3f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aabc42u, 5u, 0xff968922e9ull, 0x0ull);
    c->eip = 0xaabc42u; recomp_jump(c, 0x414569u); return;  /* 00aabc42 JMP 0x414569 */
}
void fn_00aabc47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc47u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aabc47 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aabc4au, 5u, 0xff957cd4e9ull, 0x0ull);
    c->eip = 0xaabc4au; recomp_jump(c, 0x403923u); return;  /* 00aabc4a JMP 0x403923 */
}
void fn_00aabc4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc4fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aabc4f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aabc52u, 5u, 0xff957ccce9ull, 0x0ull);
    c->eip = 0xaabc52u; recomp_jump(c, 0x403923u); return;  /* 00aabc52 JMP 0x403923 */
}
void fn_00aabc57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc57u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aabc57 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aabc5au, 5u, 0xff957cc4e9ull, 0x0ull);
    c->eip = 0xaabc5au; recomp_jump(c, 0x403923u); return;  /* 00aabc5a JMP 0x403923 */
}
void fn_00aabc5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc5fu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aabc5f MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aabc62u, 5u, 0xff95772de9ull, 0x0ull);
    c->eip = 0xaabc62u; recomp_jump(c, 0x403394u); return;  /* 00aabc62 JMP 0x403394 */
}
void fn_00aabc67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc67u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aabc67 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aabc6du, 5u, 0xff957cb1e9ull, 0x0ull);
    c->eip = 0xaabc6du; recomp_jump(c, 0x403923u); return;  /* 00aabc6d JMP 0x403923 */
}
void fn_00aabc72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc72u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aabc72 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aabc75u, 5u, 0xff957ca9e9ull, 0x0ull);
    c->eip = 0xaabc75u; recomp_jump(c, 0x403923u); return;  /* 00aabc75 JMP 0x403923 */
}
void fn_00aabc7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc7au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aabc7a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aabc7du, 5u, 0xff957ca1e9ull, 0x0ull);
    c->eip = 0xaabc7du; recomp_jump(c, 0x403923u); return;  /* 00aabc7d JMP 0x403923 */
}
void fn_00aabc82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc82u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aabc82 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aabc85u, 5u, 0xff957c99e9ull, 0x0ull);
    c->eip = 0xaabc85u; recomp_jump(c, 0x403923u); return;  /* 00aabc85 JMP 0x403923 */
}
void fn_00aabc8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc8au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aabc8a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aabc8du, 5u, 0xff957702e9ull, 0x0ull);
    c->eip = 0xaabc8du; recomp_jump(c, 0x403394u); return;  /* 00aabc8d JMP 0x403394 */
}
void fn_00aabc92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc92u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aabc92 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aabc95u, 5u, 0xff998458e9ull, 0x0ull);
    c->eip = 0xaabc95u; recomp_jump(c, 0x4440f2u); return;  /* 00aabc95 JMP 0x4440f2 */
}
void fn_00aabc9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabc9au, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aabc9a MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aabc9du, 5u, 0xff9576f2e9ull, 0x0ull);
    c->eip = 0xaabc9du; recomp_jump(c, 0x403394u); return;  /* 00aabc9d JMP 0x403394 */
}
void fn_00aabca2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabca2u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aabca2 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aabca8u, 5u, 0xff957c76e9ull, 0x0ull);
    c->eip = 0xaabca8u; recomp_jump(c, 0x403923u); return;  /* 00aabca8 JMP 0x403923 */
}
void fn_00aabcad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabcadu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aabcad LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aabcb0u, 5u, 0xff957c6ee9ull, 0x0ull);
    c->eip = 0xaabcb0u; recomp_jump(c, 0x403923u); return;  /* 00aabcb0 JMP 0x403923 */
}
void fn_00aabcb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabcb5u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aabcb5 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aabcb8u, 5u, 0xff957c66e9ull, 0x0ull);
    c->eip = 0xaabcb8u; recomp_jump(c, 0x403923u); return;  /* 00aabcb8 JMP 0x403923 */
}
void fn_00aabcbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabcbdu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aabcbd MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aabcc0u, 5u, 0xff9576cfe9ull, 0x0ull);
    c->eip = 0xaabcc0u; recomp_jump(c, 0x403394u); return;  /* 00aabcc0 JMP 0x403394 */
}
void fn_00aabcc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabcc5u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aabcc5 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aabccbu, 5u, 0xff957c53e9ull, 0x0ull);
    c->eip = 0xaabccbu; recomp_jump(c, 0x403923u); return;  /* 00aabccb JMP 0x403923 */
}
void fn_00aabcd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabcd0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aabcd0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aabcd3u, 5u, 0xff957c4be9ull, 0x0ull);
    c->eip = 0xaabcd3u; recomp_jump(c, 0x403923u); return;  /* 00aabcd3 JMP 0x403923 */
}
void fn_00aabcd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabcd8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aabcd8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aabcdbu, 5u, 0xff957c43e9ull, 0x0ull);
    c->eip = 0xaabcdbu; recomp_jump(c, 0x403923u); return;  /* 00aabcdb JMP 0x403923 */
}
void fn_00aabce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabce0u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aabce0 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aabce3u, 5u, 0xff9576ace9ull, 0x0ull);
    c->eip = 0xaabce3u; recomp_jump(c, 0x403394u); return;  /* 00aabce3 JMP 0x403394 */
}
void fn_00aabce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabce8u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aabce8 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aabceeu, 5u, 0xff957c30e9ull, 0x0ull);
    c->eip = 0xaabceeu; recomp_jump(c, 0x403923u); return;  /* 00aabcee JMP 0x403923 */
}
void fn_00aabcf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabcf3u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aabcf3 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aabcf6u, 5u, 0xff957c28e9ull, 0x0ull);
    c->eip = 0xaabcf6u; recomp_jump(c, 0x403923u); return;  /* 00aabcf6 JMP 0x403923 */
}
void fn_00aabcfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabcfbu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aabcfb LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aabcfeu, 5u, 0xff957c20e9ull, 0x0ull);
    c->eip = 0xaabcfeu; recomp_jump(c, 0x403923u); return;  /* 00aabcfe JMP 0x403923 */
}
void fn_00aabd03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabd03u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aabd03 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aabd06u, 5u, 0xff957689e9ull, 0x0ull);
    c->eip = 0xaabd06u; recomp_jump(c, 0x403394u); return;  /* 00aabd06 JMP 0x403394 */
}
void fn_00aabd0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabd0bu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aabd0b LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aabd11u, 5u, 0xff957c0de9ull, 0x0ull);
    c->eip = 0xaabd11u; recomp_jump(c, 0x403923u); return;  /* 00aabd11 JMP 0x403923 */
}
void fn_00aabd20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabd20u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aabd20 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aabd23u, 5u, 0xffc4a052e9ull, 0x0ull);
    c->eip = 0xaabd23u; recomp_jump(c, 0x6f5d7au); return;  /* 00aabd23 JMP 0x6f5d7a */
}
void fn_00aabd28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabd28u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aabd28 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aabd2bu, 5u, 0xffc4a04ae9ull, 0x0ull);
    c->eip = 0xaabd2bu; recomp_jump(c, 0x6f5d7au); return;  /* 00aabd2b JMP 0x6f5d7a */
}
void fn_00aabd30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabd30u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aabd30 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aabd33u, 5u, 0xff95a5a7e9ull, 0x0ull);
    c->eip = 0xaabd33u; recomp_jump(c, 0x4062dfu); return;  /* 00aabd33 JMP 0x4062df */
}
void fn_00aabd38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabd38u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aabd38 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aabd3bu, 5u, 0xff95a59fe9ull, 0x0ull);
    c->eip = 0xaabd3bu; recomp_jump(c, 0x4062dfu); return;  /* 00aabd3b JMP 0x4062df */
}
void fn_00aabd40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabd40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aabd40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aabd43u, 5u, 0xff95a597e9ull, 0x0ull);
    c->eip = 0xaabd43u; recomp_jump(c, 0x4062dfu); return;  /* 00aabd43 JMP 0x4062df */
}
void fn_00aabd48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabd48u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aabd48 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aabd4bu, 5u, 0xff95a58fe9ull, 0x0ull);
    c->eip = 0xaabd4bu; recomp_jump(c, 0x4062dfu); return;  /* 00aabd4b JMP 0x4062df */
}
void fn_00aabd50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabd50u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aabd50 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aabd53u, 5u, 0xff95a587e9ull, 0x0ull);
    c->eip = 0xaabd53u; recomp_jump(c, 0x4062dfu); return;  /* 00aabd53 JMP 0x4062df */
}
void fn_00aabd58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabd58u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aabd58 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aabd5bu, 5u, 0xff95a57fe9ull, 0x0ull);
    c->eip = 0xaabd5bu; recomp_jump(c, 0x4062dfu); return;  /* 00aabd5b JMP 0x4062df */
}
void fn_00aabd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabd60u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aabd60 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aabd63u, 5u, 0xff95a577e9ull, 0x0ull);
    c->eip = 0xaabd63u; recomp_jump(c, 0x4062dfu); return;  /* 00aabd63 JMP 0x4062df */
}
void fn_00aabd68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabd68u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aabd68 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aabd6bu, 5u, 0xff95a56fe9ull, 0x0ull);
    c->eip = 0xaabd6bu; recomp_jump(c, 0x4062dfu); return;  /* 00aabd6b JMP 0x4062df */
}
void fn_00aabd7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabd7cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aabd7c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aabd7fu, 5u, 0xffc49ff6e9ull, 0x0ull);
    c->eip = 0xaabd7fu; recomp_jump(c, 0x6f5d7au); return;  /* 00aabd7f JMP 0x6f5d7a */
}
void fn_00aabd90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabd90u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aabd90 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aabd93u, 5u, 0xff9687d1e9ull, 0x0ull);
    c->eip = 0xaabd93u; recomp_jump(c, 0x414569u); return;  /* 00aabd93 JMP 0x414569 */
}
void fn_00aabd98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabd98u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aabd98 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aabd9bu, 5u, 0xff957b83e9ull, 0x0ull);
    c->eip = 0xaabd9bu; recomp_jump(c, 0x403923u); return;  /* 00aabd9b JMP 0x403923 */
}
void fn_00aabda0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabda0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aabda0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aabda3u, 5u, 0xff957b7be9ull, 0x0ull);
    c->eip = 0xaabda3u; recomp_jump(c, 0x403923u); return;  /* 00aabda3 JMP 0x403923 */
}
void fn_00aabda8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabda8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aabda8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aabdabu, 5u, 0xff957b73e9ull, 0x0ull);
    c->eip = 0xaabdabu; recomp_jump(c, 0x403923u); return;  /* 00aabdab JMP 0x403923 */
}
void fn_00aabdb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabdb0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aabdb0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aabdb3u, 5u, 0xff957b6be9ull, 0x0ull);
    c->eip = 0xaabdb3u; recomp_jump(c, 0x403923u); return;  /* 00aabdb3 JMP 0x403923 */
}
void fn_00aabdb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabdb8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aabdb8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aabdbbu, 5u, 0xff9575d4e9ull, 0x0ull);
    c->eip = 0xaabdbbu; recomp_jump(c, 0x403394u); return;  /* 00aabdbb JMP 0x403394 */
}
void fn_00aabdc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabdc0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aabdc0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aabdc3u, 5u, 0xff957b5be9ull, 0x0ull);
    c->eip = 0xaabdc3u; recomp_jump(c, 0x403923u); return;  /* 00aabdc3 JMP 0x403923 */
}
void fn_00aabdc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabdc8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aabdc8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aabdcbu, 5u, 0xff968799e9ull, 0x0ull);
    c->eip = 0xaabdcbu; recomp_jump(c, 0x414569u); return;  /* 00aabdcb JMP 0x414569 */
}
void fn_00aabdd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabdd0u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aabdd0 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aabdd3u, 5u, 0xff957b4be9ull, 0x0ull);
    c->eip = 0xaabdd3u; recomp_jump(c, 0x403923u); return;  /* 00aabdd3 JMP 0x403923 */
}
void fn_00aabdd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabdd8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aabdd8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aabddbu, 5u, 0xff957b43e9ull, 0x0ull);
    c->eip = 0xaabddbu; recomp_jump(c, 0x403923u); return;  /* 00aabddb JMP 0x403923 */
}
void fn_00aabde0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabde0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aabde0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aabde3u, 5u, 0xff97c6b0e9ull, 0x0ull);
    c->eip = 0xaabde3u; recomp_jump(c, 0x428498u); return;  /* 00aabde3 JMP 0x428498 */
}
void fn_00aabde8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabde8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aabde8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aabdebu, 5u, 0xff957b33e9ull, 0x0ull);
    c->eip = 0xaabdebu; recomp_jump(c, 0x403923u); return;  /* 00aabdeb JMP 0x403923 */
}
void fn_00aabdf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabdf0u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00aabdf0 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00aabdf6u, 5u, 0xff957b28e9ull, 0x0ull);
    c->eip = 0xaabdf6u; recomp_jump(c, 0x403923u); return;  /* 00aabdf6 JMP 0x403923 */
}
void fn_00aabdfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabdfbu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aabdfb LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aabdfeu, 5u, 0xff957b20e9ull, 0x0ull);
    c->eip = 0xaabdfeu; recomp_jump(c, 0x403923u); return;  /* 00aabdfe JMP 0x403923 */
}
void fn_00aabe03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe03u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00aabe03 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aabe06u, 5u, 0xff957589e9ull, 0x0ull);
    c->eip = 0xaabe06u; recomp_jump(c, 0x403394u); return;  /* 00aabe06 JMP 0x403394 */
}
void fn_00aabe0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe0bu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00aabe0b LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00aabe11u, 5u, 0xff957b0de9ull, 0x0ull);
    c->eip = 0xaabe11u; recomp_jump(c, 0x403923u); return;  /* 00aabe11 JMP 0x403923 */
}
void fn_00aabe16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe16u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00aabe16 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00aabe1cu, 5u, 0xff957b02e9ull, 0x0ull);
    c->eip = 0xaabe1cu; recomp_jump(c, 0x403923u); return;  /* 00aabe1c JMP 0x403923 */
}
void fn_00aabe21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe21u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00aabe21 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aabe24u, 5u, 0xff95756be9ull, 0x0ull);
    c->eip = 0xaabe24u; recomp_jump(c, 0x403394u); return;  /* 00aabe24 JMP 0x403394 */
}
void fn_00aabe29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe29u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aabe29 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aabe2cu, 5u, 0xff95a4aee9ull, 0x0ull);
    c->eip = 0xaabe2cu; recomp_jump(c, 0x4062dfu); return;  /* 00aabe2c JMP 0x4062df */
}
void fn_00aabe31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe31u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aabe31 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aabe37u, 5u, 0xff95a4a3e9ull, 0x0ull);
    c->eip = 0xaabe37u; recomp_jump(c, 0x4062dfu); return;  /* 00aabe37 JMP 0x4062df */
}
void fn_00aabe3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe3cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aabe3c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aabe3fu, 5u, 0xff95a49be9ull, 0x0ull);
    c->eip = 0xaabe3fu; recomp_jump(c, 0x4062dfu); return;  /* 00aabe3f JMP 0x4062df */
}
void fn_00aabe44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe44u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aabe44 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aabe47u, 5u, 0xff95a493e9ull, 0x0ull);
    c->eip = 0xaabe47u; recomp_jump(c, 0x4062dfu); return;  /* 00aabe47 JMP 0x4062df */
}
void fn_00aabe4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe4cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aabe4c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aabe4fu, 5u, 0xff957acfe9ull, 0x0ull);
    c->eip = 0xaabe4fu; recomp_jump(c, 0x403923u); return;  /* 00aabe4f JMP 0x403923 */
}
void fn_00aabe54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe54u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aabe54 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aabe57u, 5u, 0xff957ac7e9ull, 0x0ull);
    c->eip = 0xaabe57u; recomp_jump(c, 0x403923u); return;  /* 00aabe57 JMP 0x403923 */
}
void fn_00aabe5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe5cu, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00aabe5c MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aabe5fu, 5u, 0xff957530e9ull, 0x0ull);
    c->eip = 0xaabe5fu; recomp_jump(c, 0x403394u); return;  /* 00aabe5f JMP 0x403394 */
}
void fn_00aabe64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe64u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aabe64 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aabe67u, 5u, 0xff957ab7e9ull, 0x0ull);
    c->eip = 0xaabe67u; recomp_jump(c, 0x403923u); return;  /* 00aabe67 JMP 0x403923 */
}
void fn_00aabe6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe6cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aabe6c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aabe6fu, 5u, 0xff97c624e9ull, 0x0ull);
    c->eip = 0xaabe6fu; recomp_jump(c, 0x428498u); return;  /* 00aabe6f JMP 0x428498 */
}
void fn_00aabe74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe74u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aabe74 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aabe77u, 5u, 0xffc49efee9ull, 0x0ull);
    c->eip = 0xaabe77u; recomp_jump(c, 0x6f5d7au); return;  /* 00aabe77 JMP 0x6f5d7a */
}
void fn_00aabe7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe7cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aabe7c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aabe7fu, 5u, 0xff957a9fe9ull, 0x0ull);
    c->eip = 0xaabe7fu; recomp_jump(c, 0x403923u); return;  /* 00aabe7f JMP 0x403923 */
}
void fn_00aabe84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe84u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aabe84 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aabe87u, 5u, 0xff957a97e9ull, 0x0ull);
    c->eip = 0xaabe87u; recomp_jump(c, 0x403923u); return;  /* 00aabe87 JMP 0x403923 */
}
void fn_00aabe8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe8cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aabe8c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aabe8fu, 5u, 0xff957a8fe9ull, 0x0ull);
    c->eip = 0xaabe8fu; recomp_jump(c, 0x403923u); return;  /* 00aabe8f JMP 0x403923 */
}
void fn_00aabe94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe94u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aabe94 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aabe97u, 5u, 0xff9574f8e9ull, 0x0ull);
    c->eip = 0xaabe97u; recomp_jump(c, 0x403394u); return;  /* 00aabe97 JMP 0x403394 */
}
void fn_00aabe9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabe9cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aabe9c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aabe9fu, 5u, 0xff95a43be9ull, 0x0ull);
    c->eip = 0xaabe9fu; recomp_jump(c, 0x4062dfu); return;  /* 00aabe9f JMP 0x4062df */
}
void fn_00aabea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabea4u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aabea4 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aabea7u, 5u, 0xff957a77e9ull, 0x0ull);
    c->eip = 0xaabea7u; recomp_jump(c, 0x403923u); return;  /* 00aabea7 JMP 0x403923 */
}
void fn_00aabeac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabeacu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aabeac LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aabeafu, 5u, 0xff957a6fe9ull, 0x0ull);
    c->eip = 0xaabeafu; recomp_jump(c, 0x403923u); return;  /* 00aabeaf JMP 0x403923 */
}
void fn_00aabeb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabeb4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aabeb4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aabeb7u, 5u, 0xff9574d8e9ull, 0x0ull);
    c->eip = 0xaabeb7u; recomp_jump(c, 0x403394u); return;  /* 00aabeb7 JMP 0x403394 */
}
void fn_00aabebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabebcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aabebc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aabebfu, 5u, 0xff9686a5e9ull, 0x0ull);
    c->eip = 0xaabebfu; recomp_jump(c, 0x414569u); return;  /* 00aabebf JMP 0x414569 */
}
void fn_00aabec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabec4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aabec4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aabec7u, 5u, 0xff956762e9ull, 0x0ull);
    c->eip = 0xaabec7u; recomp_jump(c, 0x40262eu); return;  /* 00aabec7 JMP 0x40262e */
}
void fn_00aabecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabeccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aabecc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aabecfu, 5u, 0xff97c5c4e9ull, 0x0ull);
    c->eip = 0xaabecfu; recomp_jump(c, 0x428498u); return;  /* 00aabecf JMP 0x428498 */
}
void fn_00aabed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabed4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aabed4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aabed7u, 5u, 0xff95a403e9ull, 0x0ull);
    c->eip = 0xaabed7u; recomp_jump(c, 0x4062dfu); return;  /* 00aabed7 JMP 0x4062df */
}
void fn_00aabedc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabedcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aabedc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aabedfu, 5u, 0xff957a3fe9ull, 0x0ull);
    c->eip = 0xaabedfu; recomp_jump(c, 0x403923u); return;  /* 00aabedf JMP 0x403923 */
}
void fn_00aabee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabee4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aabee4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aabee7u, 5u, 0xff957a37e9ull, 0x0ull);
    c->eip = 0xaabee7u; recomp_jump(c, 0x403923u); return;  /* 00aabee7 JMP 0x403923 */
}
void fn_00aabeec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabeecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aabeec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aabeefu, 5u, 0xff97c5a4e9ull, 0x0ull);
    c->eip = 0xaabeefu; recomp_jump(c, 0x428498u); return;  /* 00aabeef JMP 0x428498 */
}
void fn_00aabef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabef4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aabef4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aabef7u, 5u, 0xff957498e9ull, 0x0ull);
    c->eip = 0xaabef7u; recomp_jump(c, 0x403394u); return;  /* 00aabef7 JMP 0x403394 */
}
void fn_00aabefc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabefcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aabefc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aabeffu, 5u, 0xff95a3dbe9ull, 0x0ull);
    c->eip = 0xaabeffu; recomp_jump(c, 0x4062dfu); return;  /* 00aabeff JMP 0x4062df */
}
void fn_00aabf04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabf04u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aabf04 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aabf07u, 5u, 0xff95a3d3e9ull, 0x0ull);
    c->eip = 0xaabf07u; recomp_jump(c, 0x4062dfu); return;  /* 00aabf07 JMP 0x4062df */
}
void fn_00aabf0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabf0cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aabf0c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aabf0fu, 5u, 0xff95a3cbe9ull, 0x0ull);
    c->eip = 0xaabf0fu; recomp_jump(c, 0x4062dfu); return;  /* 00aabf0f JMP 0x4062df */
}
void fn_00aabf14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabf14u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aabf14 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aabf17u, 5u, 0xff957a07e9ull, 0x0ull);
    c->eip = 0xaabf17u; recomp_jump(c, 0x403923u); return;  /* 00aabf17 JMP 0x403923 */
}
void fn_00aabf1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabf1cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aabf1c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aabf1fu, 5u, 0xff9579ffe9ull, 0x0ull);
    c->eip = 0xaabf1fu; recomp_jump(c, 0x403923u); return;  /* 00aabf1f JMP 0x403923 */
}
void fn_00aabf24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabf24u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aabf24 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aabf27u, 5u, 0xff957468e9ull, 0x0ull);
    c->eip = 0xaabf27u; recomp_jump(c, 0x403394u); return;  /* 00aabf27 JMP 0x403394 */
}
void fn_00aabf2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabf2cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aabf2c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aabf2fu, 5u, 0xff9579efe9ull, 0x0ull);
    c->eip = 0xaabf2fu; recomp_jump(c, 0x403923u); return;  /* 00aabf2f JMP 0x403923 */
}
void fn_00aabf34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabf34u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aabf34 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aabf37u, 5u, 0xff9579e7e9ull, 0x0ull);
    c->eip = 0xaabf37u; recomp_jump(c, 0x403923u); return;  /* 00aabf37 JMP 0x403923 */
}
void fn_00aabf3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabf3cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aabf3c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aabf3fu, 5u, 0xff957450e9ull, 0x0ull);
    c->eip = 0xaabf3fu; recomp_jump(c, 0x403394u); return;  /* 00aabf3f JMP 0x403394 */
}
void fn_00aabf44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabf44u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aabf44 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aabf47u, 5u, 0xff9579d7e9ull, 0x0ull);
    c->eip = 0xaabf47u; recomp_jump(c, 0x403923u); return;  /* 00aabf47 JMP 0x403923 */
}
void fn_00aabf4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabf4cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aabf4c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aabf4fu, 5u, 0xff968615e9ull, 0x0ull);
    c->eip = 0xaabf4fu; recomp_jump(c, 0x414569u); return;  /* 00aabf4f JMP 0x414569 */
}
void fn_00aabf54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabf54u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aabf54 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aabf57u, 5u, 0xff9579c7e9ull, 0x0ull);
    c->eip = 0xaabf57u; recomp_jump(c, 0x403923u); return;  /* 00aabf57 JMP 0x403923 */
}
void fn_00aabf5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabf5cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aabf5c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aabf5fu, 5u, 0xff9579bfe9ull, 0x0ull);
    c->eip = 0xaabf5fu; recomp_jump(c, 0x403923u); return;  /* 00aabf5f JMP 0x403923 */
}
void fn_00aabf64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabf64u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aabf64 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aabf67u, 5u, 0xff9579b7e9ull, 0x0ull);
    c->eip = 0xaabf67u; recomp_jump(c, 0x403923u); return;  /* 00aabf67 JMP 0x403923 */
}
void fn_00aabf6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabf6cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aabf6c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aabf6fu, 5u, 0xff957420e9ull, 0x0ull);
    c->eip = 0xaabf6fu; recomp_jump(c, 0x403394u); return;  /* 00aabf6f JMP 0x403394 */
}
void fn_00aabf74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabf74u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aabf74 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aabf77u, 5u, 0xff9579a7e9ull, 0x0ull);
    c->eip = 0xaabf77u; recomp_jump(c, 0x403923u); return;  /* 00aabf77 JMP 0x403923 */
}
void fn_00aabf7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabf7cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aabf7c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aabf7fu, 5u, 0xff9685e5e9ull, 0x0ull);
    c->eip = 0xaabf7fu; recomp_jump(c, 0x414569u); return;  /* 00aabf7f JMP 0x414569 */
}
void fn_00aabf84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabf84u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aabf84 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aabf87u, 5u, 0xff957997e9ull, 0x0ull);
    c->eip = 0xaabf87u; recomp_jump(c, 0x403923u); return;  /* 00aabf87 JMP 0x403923 */
}
void fn_00aabf98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabf98u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aabf98 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aabf9bu, 5u, 0xff978764e9ull, 0x0ull);
    c->eip = 0xaabf9bu; recomp_jump(c, 0x424704u); return;  /* 00aabf9b JMP 0x424704 */
}
void fn_00aabfac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabfacu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aabfac LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aabfafu, 5u, 0xff978750e9ull, 0x0ull);
    c->eip = 0xaabfafu; recomp_jump(c, 0x424704u); return;  /* 00aabfaf JMP 0x424704 */
}
void fn_00aabfc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabfc0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aabfc0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aabfc3u, 5u, 0xff97c266e9ull, 0x0ull);
    c->eip = 0xaabfc3u; recomp_jump(c, 0x42822eu); return;  /* 00aabfc3 JMP 0x42822e */
}
void fn_00aabfc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabfc8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aabfc8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aabfcbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aabfcb ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aabfceu, 5u, 0xffe3abd0e9ull, 0x0ull);
    c->eip = 0xaabfceu; recomp_jump(c, 0x8e6ba3u); return;  /* 00aabfce JMP 0x8e6ba3 */
}
void fn_00aabfd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabfd3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aabfd3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aabfd6u, 6u, 0x53cc181ull, 0x0ull);
    {   /* 00aabfd6 ADD ECX,0x53c */
        uint32_t a_ = c->r[1], b_ = 0x53cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aabfdcu, 5u, 0xff968588e9ull, 0x0ull);
    c->eip = 0xaabfdcu; recomp_jump(c, 0x414569u); return;  /* 00aabfdc JMP 0x414569 */
}
void fn_00aabfe1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabfe1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aabfe1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aabfe4u, 6u, 0x540c181ull, 0x0ull);
    {   /* 00aabfe4 ADD ECX,0x540 */
        uint32_t a_ = c->r[1], b_ = 0x540u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aabfeau, 5u, 0xff96857ae9ull, 0x0ull);
    c->eip = 0xaabfeau; recomp_jump(c, 0x414569u); return;  /* 00aabfea JMP 0x414569 */
}
void fn_00aabfef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabfefu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aabfef MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aabff2u, 6u, 0x544c181ull, 0x0ull);
    {   /* 00aabff2 ADD ECX,0x544 */
        uint32_t a_ = c->r[1], b_ = 0x544u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aabff8u, 5u, 0xff97c49be9ull, 0x0ull);
    c->eip = 0xaabff8u; recomp_jump(c, 0x428498u); return;  /* 00aabff8 JMP 0x428498 */
}
void fn_00aabffd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aabffdu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aabffd MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aac000u, 6u, 0x548c181ull, 0x0ull);
    {   /* 00aac000 ADD ECX,0x548 */
        uint32_t a_ = c->r[1], b_ = 0x548u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aac006u, 5u, 0xff956623e9ull, 0x0ull);
    c->eip = 0xaac006u; recomp_jump(c, 0x40262eu); return;  /* 00aac006 JMP 0x40262e */
}
void fn_00aac00b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac00bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aac00b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aac00eu, 6u, 0x54cc181ull, 0x0ull);
    {   /* 00aac00e ADD ECX,0x54c */
        uint32_t a_ = c->r[1], b_ = 0x54cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aac014u, 5u, 0xff95a2c6e9ull, 0x0ull);
    c->eip = 0xaac014u; recomp_jump(c, 0x4062dfu); return;  /* 00aac014 JMP 0x4062df */
}
void fn_00aac019(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac019u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aac019 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac01cu, 5u, 0xff95663de9ull, 0x0ull);
    c->eip = 0xaac01cu; recomp_jump(c, 0x40265eu); return;  /* 00aac01c JMP 0x40265e */
}
void fn_00aac021(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac021u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aac021 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aac024u, 5u, 0xff9578fae9ull, 0x0ull);
    c->eip = 0xaac024u; recomp_jump(c, 0x403923u); return;  /* 00aac024 JMP 0x403923 */
}
void fn_00aac029(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac029u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac029 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac02cu, 5u, 0xff9578f2e9ull, 0x0ull);
    c->eip = 0xaac02cu; recomp_jump(c, 0x403923u); return;  /* 00aac02c JMP 0x403923 */
}
void fn_00aac031(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac031u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aac031 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aac034u, 5u, 0xff9578eae9ull, 0x0ull);
    c->eip = 0xaac034u; recomp_jump(c, 0x403923u); return;  /* 00aac034 JMP 0x403923 */
}
void fn_00aac039(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac039u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aac039 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aac03cu, 5u, 0xff9578e2e9ull, 0x0ull);
    c->eip = 0xaac03cu; recomp_jump(c, 0x403923u); return;  /* 00aac03c JMP 0x403923 */
}
void fn_00aac041(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac041u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aac041 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aac044u, 5u, 0xff95734be9ull, 0x0ull);
    c->eip = 0xaac044u; recomp_jump(c, 0x403394u); return;  /* 00aac044 JMP 0x403394 */
}
void fn_00aac049(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac049u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aac049 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aac04cu, 5u, 0xff9578d2e9ull, 0x0ull);
    c->eip = 0xaac04cu; recomp_jump(c, 0x403923u); return;  /* 00aac04c JMP 0x403923 */
}
void fn_00aac051(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac051u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aac051 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aac054u, 5u, 0xff968510e9ull, 0x0ull);
    c->eip = 0xaac054u; recomp_jump(c, 0x414569u); return;  /* 00aac054 JMP 0x414569 */
}
void fn_00aac059(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac059u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac059 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac05cu, 5u, 0xff9578c2e9ull, 0x0ull);
    c->eip = 0xaac05cu; recomp_jump(c, 0x403923u); return;  /* 00aac05c JMP 0x403923 */
}
void fn_00aac061(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac061u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aac061 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aac064u, 5u, 0xff9578bae9ull, 0x0ull);
    c->eip = 0xaac064u; recomp_jump(c, 0x403923u); return;  /* 00aac064 JMP 0x403923 */
}
void fn_00aac069(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac069u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac069 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac06cu, 5u, 0xff9578b2e9ull, 0x0ull);
    c->eip = 0xaac06cu; recomp_jump(c, 0x403923u); return;  /* 00aac06c JMP 0x403923 */
}
void fn_00aac071(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac071u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aac071 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aac074u, 5u, 0xff95731be9ull, 0x0ull);
    c->eip = 0xaac074u; recomp_jump(c, 0x403394u); return;  /* 00aac074 JMP 0x403394 */
}
void fn_00aac079(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac079u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aac079 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aac07cu, 5u, 0xff9578a2e9ull, 0x0ull);
    c->eip = 0xaac07cu; recomp_jump(c, 0x403923u); return;  /* 00aac07c JMP 0x403923 */
}
void fn_00aac081(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac081u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac081 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac084u, 5u, 0xff95789ae9ull, 0x0ull);
    c->eip = 0xaac084u; recomp_jump(c, 0x403923u); return;  /* 00aac084 JMP 0x403923 */
}
void fn_00aac089(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac089u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aac089 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aac08cu, 5u, 0xff957892e9ull, 0x0ull);
    c->eip = 0xaac08cu; recomp_jump(c, 0x403923u); return;  /* 00aac08c JMP 0x403923 */
}
void fn_00aac091(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac091u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac091 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac094u, 5u, 0xff95788ae9ull, 0x0ull);
    c->eip = 0xaac094u; recomp_jump(c, 0x403923u); return;  /* 00aac094 JMP 0x403923 */
}
void fn_00aac099(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac099u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aac099 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aac09cu, 5u, 0xff9572f3e9ull, 0x0ull);
    c->eip = 0xaac09cu; recomp_jump(c, 0x403394u); return;  /* 00aac09c JMP 0x403394 */
}
void fn_00aac0a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac0a1u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aac0a1 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aac0a4u, 5u, 0xff95787ae9ull, 0x0ull);
    c->eip = 0xaac0a4u; recomp_jump(c, 0x403923u); return;  /* 00aac0a4 JMP 0x403923 */
}
void fn_00aac0a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac0a9u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac0a9 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac0acu, 5u, 0xff957872e9ull, 0x0ull);
    c->eip = 0xaac0acu; recomp_jump(c, 0x403923u); return;  /* 00aac0ac JMP 0x403923 */
}
void fn_00aac0b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac0b1u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac0b1 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac0b4u, 5u, 0xff95786ae9ull, 0x0ull);
    c->eip = 0xaac0b4u; recomp_jump(c, 0x403923u); return;  /* 00aac0b4 JMP 0x403923 */
}
void fn_00aac0b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac0b9u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aac0b9 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aac0bcu, 5u, 0xff957862e9ull, 0x0ull);
    c->eip = 0xaac0bcu; recomp_jump(c, 0x403923u); return;  /* 00aac0bc JMP 0x403923 */
}
void fn_00aac0c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac0c1u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aac0c1 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aac0c4u, 5u, 0xff9572cbe9ull, 0x0ull);
    c->eip = 0xaac0c4u; recomp_jump(c, 0x403394u); return;  /* 00aac0c4 JMP 0x403394 */
}
void fn_00aac0c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac0c9u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aac0c9 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aac0ccu, 5u, 0xff957852e9ull, 0x0ull);
    c->eip = 0xaac0ccu; recomp_jump(c, 0x403923u); return;  /* 00aac0cc JMP 0x403923 */
}
void fn_00aac0d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac0d1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aac0d1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aac0d4u, 5u, 0xff95784ae9ull, 0x0ull);
    c->eip = 0xaac0d4u; recomp_jump(c, 0x403923u); return;  /* 00aac0d4 JMP 0x403923 */
}
void fn_00aac0d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac0d9u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac0d9 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac0dcu, 5u, 0xff957842e9ull, 0x0ull);
    c->eip = 0xaac0dcu; recomp_jump(c, 0x403923u); return;  /* 00aac0dc JMP 0x403923 */
}
void fn_00aac0e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac0e1u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aac0e1 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aac0e4u, 5u, 0xff9572abe9ull, 0x0ull);
    c->eip = 0xaac0e4u; recomp_jump(c, 0x403394u); return;  /* 00aac0e4 JMP 0x403394 */
}
void fn_00aac0e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac0e9u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aac0e9 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aac0ecu, 5u, 0xff957832e9ull, 0x0ull);
    c->eip = 0xaac0ecu; recomp_jump(c, 0x403923u); return;  /* 00aac0ec JMP 0x403923 */
}
void fn_00aac0fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac0fcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aac0fc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aac0ffu, 5u, 0xff968465e9ull, 0x0ull);
    c->eip = 0xaac0ffu; recomp_jump(c, 0x414569u); return;  /* 00aac0ff JMP 0x414569 */
}
void fn_00aac104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac104u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aac104 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aac107u, 5u, 0xff957817e9ull, 0x0ull);
    c->eip = 0xaac107u; recomp_jump(c, 0x403923u); return;  /* 00aac107 JMP 0x403923 */
}
void fn_00aac10c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac10cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aac10c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aac10fu, 5u, 0xff95780fe9ull, 0x0ull);
    c->eip = 0xaac10fu; recomp_jump(c, 0x403923u); return;  /* 00aac10f JMP 0x403923 */
}
void fn_00aac114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac114u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aac114 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aac117u, 5u, 0xff957807e9ull, 0x0ull);
    c->eip = 0xaac117u; recomp_jump(c, 0x403923u); return;  /* 00aac117 JMP 0x403923 */
}
void fn_00aac11c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac11cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aac11c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aac11fu, 5u, 0xff957270e9ull, 0x0ull);
    c->eip = 0xaac11fu; recomp_jump(c, 0x403394u); return;  /* 00aac11f JMP 0x403394 */
}
void fn_00aac124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac124u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aac124 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aac127u, 5u, 0xff96843de9ull, 0x0ull);
    c->eip = 0xaac127u; recomp_jump(c, 0x414569u); return;  /* 00aac127 JMP 0x414569 */
}
void fn_00aac12c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac12cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aac12c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aac12fu, 5u, 0xff95a1abe9ull, 0x0ull);
    c->eip = 0xaac12fu; recomp_jump(c, 0x4062dfu); return;  /* 00aac12f JMP 0x4062df */
}
void fn_00aac134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac134u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aac134 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aac137u, 5u, 0xff9577e7e9ull, 0x0ull);
    c->eip = 0xaac137u; recomp_jump(c, 0x403923u); return;  /* 00aac137 JMP 0x403923 */
}
void fn_00aac13c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac13cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aac13c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aac13fu, 5u, 0xff9577dfe9ull, 0x0ull);
    c->eip = 0xaac13fu; recomp_jump(c, 0x403923u); return;  /* 00aac13f JMP 0x403923 */
}
void fn_00aac144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac144u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aac144 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aac147u, 5u, 0xff97c34ce9ull, 0x0ull);
    c->eip = 0xaac147u; recomp_jump(c, 0x428498u); return;  /* 00aac147 JMP 0x428498 */
}
void fn_00aac14c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac14cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aac14c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aac14fu, 5u, 0xff957240e9ull, 0x0ull);
    c->eip = 0xaac14fu; recomp_jump(c, 0x403394u); return;  /* 00aac14f JMP 0x403394 */
}
void fn_00aac154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac154u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aac154 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aac157u, 5u, 0xff95a183e9ull, 0x0ull);
    c->eip = 0xaac157u; recomp_jump(c, 0x4062dfu); return;  /* 00aac157 JMP 0x4062df */
}
void fn_00aac15c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac15cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aac15c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aac15fu, 5u, 0xff97c334e9ull, 0x0ull);
    c->eip = 0xaac15fu; recomp_jump(c, 0x428498u); return;  /* 00aac15f JMP 0x428498 */
}
void fn_00aac164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac164u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aac164 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aac167u, 5u, 0xff95a173e9ull, 0x0ull);
    c->eip = 0xaac167u; recomp_jump(c, 0x4062dfu); return;  /* 00aac167 JMP 0x4062df */
}
void fn_00aac16c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac16cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aac16c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aac16fu, 5u, 0xff95a16be9ull, 0x0ull);
    c->eip = 0xaac16fu; recomp_jump(c, 0x4062dfu); return;  /* 00aac16f JMP 0x4062df */
}
void fn_00aac174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac174u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aac174 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aac177u, 5u, 0xff9577a7e9ull, 0x0ull);
    c->eip = 0xaac177u; recomp_jump(c, 0x403923u); return;  /* 00aac177 JMP 0x403923 */
}
void fn_00aac17c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac17cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aac17c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aac17fu, 5u, 0xff95779fe9ull, 0x0ull);
    c->eip = 0xaac17fu; recomp_jump(c, 0x403923u); return;  /* 00aac17f JMP 0x403923 */
}
void fn_00aac184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac184u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aac184 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aac187u, 5u, 0xff957208e9ull, 0x0ull);
    c->eip = 0xaac187u; recomp_jump(c, 0x403394u); return;  /* 00aac187 JMP 0x403394 */
}
void fn_00aac18c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac18cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aac18c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aac18fu, 5u, 0xff95778fe9ull, 0x0ull);
    c->eip = 0xaac18fu; recomp_jump(c, 0x403923u); return;  /* 00aac18f JMP 0x403923 */
}
void fn_00aac194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac194u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aac194 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aac197u, 5u, 0xff97c2fce9ull, 0x0ull);
    c->eip = 0xaac197u; recomp_jump(c, 0x428498u); return;  /* 00aac197 JMP 0x428498 */
}
void fn_00aac19c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac19cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aac19c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aac19fu, 5u, 0xff95777fe9ull, 0x0ull);
    c->eip = 0xaac19fu; recomp_jump(c, 0x403923u); return;  /* 00aac19f JMP 0x403923 */
}
void fn_00aac1a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac1a4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aac1a4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aac1a7u, 5u, 0xff957777e9ull, 0x0ull);
    c->eip = 0xaac1a7u; recomp_jump(c, 0x403923u); return;  /* 00aac1a7 JMP 0x403923 */
}
void fn_00aac1ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac1acu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aac1ac MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aac1afu, 5u, 0xff9571e0e9ull, 0x0ull);
    c->eip = 0xaac1afu; recomp_jump(c, 0x403394u); return;  /* 00aac1af JMP 0x403394 */
}
void fn_00aac1b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac1b4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aac1b4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aac1b7u, 5u, 0xff957767e9ull, 0x0ull);
    c->eip = 0xaac1b7u; recomp_jump(c, 0x403923u); return;  /* 00aac1b7 JMP 0x403923 */
}
void fn_00aac1bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac1bcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aac1bc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aac1bfu, 5u, 0xff95775fe9ull, 0x0ull);
    c->eip = 0xaac1bfu; recomp_jump(c, 0x403923u); return;  /* 00aac1bf JMP 0x403923 */
}
void fn_00aac1c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac1c4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aac1c4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aac1c7u, 5u, 0xff9571c8e9ull, 0x0ull);
    c->eip = 0xaac1c7u; recomp_jump(c, 0x403394u); return;  /* 00aac1c7 JMP 0x403394 */
}
void fn_00aac1d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac1d8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aac1d8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aac1dbu, 5u, 0xff95a0ffe9ull, 0x0ull);
    c->eip = 0xaac1dbu; recomp_jump(c, 0x4062dfu); return;  /* 00aac1db JMP 0x4062df */
}
void fn_00aac1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac1e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aac1e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac1e3u, 5u, 0xff95a0f7e9ull, 0x0ull);
    c->eip = 0xaac1e3u; recomp_jump(c, 0x4062dfu); return;  /* 00aac1e3 JMP 0x4062df */
}
void fn_00aac1e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac1e8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aac1e8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aac1ebu, 5u, 0xff95a0efe9ull, 0x0ull);
    c->eip = 0xaac1ebu; recomp_jump(c, 0x4062dfu); return;  /* 00aac1eb JMP 0x4062df */
}
void fn_00aac1f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac1f0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aac1f0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aac1f3u, 5u, 0xff95a0e7e9ull, 0x0ull);
    c->eip = 0xaac1f3u; recomp_jump(c, 0x4062dfu); return;  /* 00aac1f3 JMP 0x4062df */
}
void fn_00aac1f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac1f8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aac1f8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aac1fbu, 5u, 0xff95a0dfe9ull, 0x0ull);
    c->eip = 0xaac1fbu; recomp_jump(c, 0x4062dfu); return;  /* 00aac1fb JMP 0x4062df */
}
void fn_00aac200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac200u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aac200 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aac203u, 5u, 0xff9784fce9ull, 0x0ull);
    c->eip = 0xaac203u; recomp_jump(c, 0x424704u); return;  /* 00aac203 JMP 0x424704 */
}
void fn_00aac214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac214u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aac214 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac217u, 5u, 0xff9563f6e8ull, 0x0ull);
    {   /* 00aac217 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac21cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac21cu);
    s3_instruction(c, 0x00aac21cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aac21c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac21du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac21d RET */
}
void fn_00aac21e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac21eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aac21e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aac221u, 5u, 0xff97c45de9ull, 0x0ull);
    c->eip = 0xaac221u; recomp_jump(c, 0x428683u); return;  /* 00aac221 JMP 0x428683 */
}
void fn_00aac226(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac226u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aac226 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aac229u, 5u, 0xff95a0b1e9ull, 0x0ull);
    c->eip = 0xaac229u; recomp_jump(c, 0x4062dfu); return;  /* 00aac229 JMP 0x4062df */
}
void fn_00aac22e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac22eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aac22e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac231u, 5u, 0xff97c262e9ull, 0x0ull);
    c->eip = 0xaac231u; recomp_jump(c, 0x428498u); return;  /* 00aac231 JMP 0x428498 */
}
void fn_00aac236(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac236u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aac236 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac239u, 5u, 0xff97c25ae9ull, 0x0ull);
    c->eip = 0xaac239u; recomp_jump(c, 0x428498u); return;  /* 00aac239 JMP 0x428498 */
}
void fn_00aac23e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac23eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aac23e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac241u, 5u, 0xff97c252e9ull, 0x0ull);
    c->eip = 0xaac241u; recomp_jump(c, 0x428498u); return;  /* 00aac241 JMP 0x428498 */
}
void fn_00aac246(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac246u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aac246 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac249u, 5u, 0xff97c24ae9ull, 0x0ull);
    c->eip = 0xaac249u; recomp_jump(c, 0x428498u); return;  /* 00aac249 JMP 0x428498 */
}
void fn_00aac24e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac24eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aac24e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac251u, 5u, 0xff97c242e9ull, 0x0ull);
    c->eip = 0xaac251u; recomp_jump(c, 0x428498u); return;  /* 00aac251 JMP 0x428498 */
}
void fn_00aac256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac256u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aac256 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac259u, 5u, 0xff95a081e9ull, 0x0ull);
    c->eip = 0xaac259u; recomp_jump(c, 0x4062dfu); return;  /* 00aac259 JMP 0x4062df */
}
void fn_00aac25e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac25eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aac25e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aac261u, 5u, 0xff95a079e9ull, 0x0ull);
    c->eip = 0xaac261u; recomp_jump(c, 0x4062dfu); return;  /* 00aac261 JMP 0x4062df */
}
void fn_00aac270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac270u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aac270 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac273u, 5u, 0xff95639ae8ull, 0x0ull);
    {   /* 00aac273 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac278u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac278u);
    s3_instruction(c, 0x00aac278u, 1u, 0x59ull, 0x0ull);
    {   /* 00aac278 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac279u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac279 RET */
}
void fn_00aac27a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac27au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aac27a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aac27du, 5u, 0xff97c401e9ull, 0x0ull);
    c->eip = 0xaac27du; recomp_jump(c, 0x428683u); return;  /* 00aac27d JMP 0x428683 */
}
void fn_00aac282(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac282u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aac282 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aac285u, 5u, 0xff95a055e9ull, 0x0ull);
    c->eip = 0xaac285u; recomp_jump(c, 0x4062dfu); return;  /* 00aac285 JMP 0x4062df */
}
void fn_00aac294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac294u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac294 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac297u, 5u, 0xff97bf92e9ull, 0x0ull);
    c->eip = 0xaac297u; recomp_jump(c, 0x42822eu); return;  /* 00aac297 JMP 0x42822e */
}
void fn_00aac29c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac29cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac29c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac29fu, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aac29f ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aac2a2u, 5u, 0xffe3a8fce9ull, 0x0ull);
    c->eip = 0xaac2a2u; recomp_jump(c, 0x8e6ba3u); return;  /* 00aac2a2 JMP 0x8e6ba3 */
}
void fn_00aac2a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac2a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac2a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac2aau, 6u, 0x534c181ull, 0x0ull);
    {   /* 00aac2aa ADD ECX,0x534 */
        uint32_t a_ = c->r[1], b_ = 0x534u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aac2b0u, 5u, 0xff9682b4e9ull, 0x0ull);
    c->eip = 0xaac2b0u; recomp_jump(c, 0x414569u); return;  /* 00aac2b0 JMP 0x414569 */
}
void fn_00aac2b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac2b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac2b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac2b8u, 6u, 0x538c181ull, 0x0ull);
    {   /* 00aac2b8 ADD ECX,0x538 */
        uint32_t a_ = c->r[1], b_ = 0x538u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aac2beu, 5u, 0xff9682a6e9ull, 0x0ull);
    c->eip = 0xaac2beu; recomp_jump(c, 0x414569u); return;  /* 00aac2be JMP 0x414569 */
}
void fn_00aac2c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac2c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac2c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac2c6u, 6u, 0x53cc181ull, 0x0ull);
    {   /* 00aac2c6 ADD ECX,0x53c */
        uint32_t a_ = c->r[1], b_ = 0x53cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aac2ccu, 5u, 0xff97c1c7e9ull, 0x0ull);
    c->eip = 0xaac2ccu; recomp_jump(c, 0x428498u); return;  /* 00aac2cc JMP 0x428498 */
}
void fn_00aac2d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac2d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac2d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac2d4u, 6u, 0x540c181ull, 0x0ull);
    {   /* 00aac2d4 ADD ECX,0x540 */
        uint32_t a_ = c->r[1], b_ = 0x540u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aac2dau, 5u, 0xff95634fe9ull, 0x0ull);
    c->eip = 0xaac2dau; recomp_jump(c, 0x40262eu); return;  /* 00aac2da JMP 0x40262e */
}
void fn_00aac2df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac2dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac2df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac2e2u, 6u, 0x544c181ull, 0x0ull);
    {   /* 00aac2e2 ADD ECX,0x544 */
        uint32_t a_ = c->r[1], b_ = 0x544u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aac2e8u, 5u, 0xff959ff2e9ull, 0x0ull);
    c->eip = 0xaac2e8u; recomp_jump(c, 0x4062dfu); return;  /* 00aac2e8 JMP 0x4062df */
}
void fn_00aac2ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac2edu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aac2ed LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aac2f0u, 5u, 0xff956369e9ull, 0x0ull);
    c->eip = 0xaac2f0u; recomp_jump(c, 0x40265eu); return;  /* 00aac2f0 JMP 0x40265e */
}
void fn_00aac2f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac2f5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aac2f5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aac2f8u, 5u, 0xff957626e9ull, 0x0ull);
    c->eip = 0xaac2f8u; recomp_jump(c, 0x403923u); return;  /* 00aac2f8 JMP 0x403923 */
}
void fn_00aac2fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac2fdu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac2fd LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac300u, 5u, 0xff95761ee9ull, 0x0ull);
    c->eip = 0xaac300u; recomp_jump(c, 0x403923u); return;  /* 00aac300 JMP 0x403923 */
}
void fn_00aac305(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac305u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aac305 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aac308u, 5u, 0xff957616e9ull, 0x0ull);
    c->eip = 0xaac308u; recomp_jump(c, 0x403923u); return;  /* 00aac308 JMP 0x403923 */
}
void fn_00aac30d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac30du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aac30d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aac310u, 5u, 0xff95760ee9ull, 0x0ull);
    c->eip = 0xaac310u; recomp_jump(c, 0x403923u); return;  /* 00aac310 JMP 0x403923 */
}
void fn_00aac315(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac315u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aac315 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aac318u, 5u, 0xff957077e9ull, 0x0ull);
    c->eip = 0xaac318u; recomp_jump(c, 0x403394u); return;  /* 00aac318 JMP 0x403394 */
}
void fn_00aac31d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac31du, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aac31d LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aac320u, 5u, 0xff9575fee9ull, 0x0ull);
    c->eip = 0xaac320u; recomp_jump(c, 0x403923u); return;  /* 00aac320 JMP 0x403923 */
}
void fn_00aac325(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac325u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aac325 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aac328u, 5u, 0xff96823ce9ull, 0x0ull);
    c->eip = 0xaac328u; recomp_jump(c, 0x414569u); return;  /* 00aac328 JMP 0x414569 */
}
void fn_00aac32d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac32du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac32d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac330u, 5u, 0xff9575eee9ull, 0x0ull);
    c->eip = 0xaac330u; recomp_jump(c, 0x403923u); return;  /* 00aac330 JMP 0x403923 */
}
void fn_00aac335(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac335u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aac335 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aac338u, 5u, 0xff9575e6e9ull, 0x0ull);
    c->eip = 0xaac338u; recomp_jump(c, 0x403923u); return;  /* 00aac338 JMP 0x403923 */
}
void fn_00aac33d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac33du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac33d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac340u, 5u, 0xff9575dee9ull, 0x0ull);
    c->eip = 0xaac340u; recomp_jump(c, 0x403923u); return;  /* 00aac340 JMP 0x403923 */
}
void fn_00aac345(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac345u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aac345 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aac348u, 5u, 0xff957047e9ull, 0x0ull);
    c->eip = 0xaac348u; recomp_jump(c, 0x403394u); return;  /* 00aac348 JMP 0x403394 */
}
void fn_00aac34d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac34du, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aac34d LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aac350u, 5u, 0xff9575cee9ull, 0x0ull);
    c->eip = 0xaac350u; recomp_jump(c, 0x403923u); return;  /* 00aac350 JMP 0x403923 */
}
void fn_00aac355(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac355u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac355 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac358u, 5u, 0xff9575c6e9ull, 0x0ull);
    c->eip = 0xaac358u; recomp_jump(c, 0x403923u); return;  /* 00aac358 JMP 0x403923 */
}
void fn_00aac35d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac35du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aac35d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aac360u, 5u, 0xff9575bee9ull, 0x0ull);
    c->eip = 0xaac360u; recomp_jump(c, 0x403923u); return;  /* 00aac360 JMP 0x403923 */
}
void fn_00aac365(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac365u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac365 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac368u, 5u, 0xff9575b6e9ull, 0x0ull);
    c->eip = 0xaac368u; recomp_jump(c, 0x403923u); return;  /* 00aac368 JMP 0x403923 */
}
void fn_00aac36d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac36du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aac36d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aac370u, 5u, 0xff95701fe9ull, 0x0ull);
    c->eip = 0xaac370u; recomp_jump(c, 0x403394u); return;  /* 00aac370 JMP 0x403394 */
}
void fn_00aac375(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac375u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aac375 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aac378u, 5u, 0xff9575a6e9ull, 0x0ull);
    c->eip = 0xaac378u; recomp_jump(c, 0x403923u); return;  /* 00aac378 JMP 0x403923 */
}
void fn_00aac37d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac37du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac37d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac380u, 5u, 0xff95759ee9ull, 0x0ull);
    c->eip = 0xaac380u; recomp_jump(c, 0x403923u); return;  /* 00aac380 JMP 0x403923 */
}
void fn_00aac385(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac385u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aac385 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aac388u, 5u, 0xff957596e9ull, 0x0ull);
    c->eip = 0xaac388u; recomp_jump(c, 0x403923u); return;  /* 00aac388 JMP 0x403923 */
}
void fn_00aac38d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac38du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac38d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac390u, 5u, 0xff95758ee9ull, 0x0ull);
    c->eip = 0xaac390u; recomp_jump(c, 0x403923u); return;  /* 00aac390 JMP 0x403923 */
}
void fn_00aac395(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac395u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aac395 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aac398u, 5u, 0xff956ff7e9ull, 0x0ull);
    c->eip = 0xaac398u; recomp_jump(c, 0x403394u); return;  /* 00aac398 JMP 0x403394 */
}
void fn_00aac39d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac39du, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aac39d LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aac3a0u, 5u, 0xff95757ee9ull, 0x0ull);
    c->eip = 0xaac3a0u; recomp_jump(c, 0x403923u); return;  /* 00aac3a0 JMP 0x403923 */
}
void fn_00aac3a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac3a5u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac3a5 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac3a8u, 5u, 0xff957576e9ull, 0x0ull);
    c->eip = 0xaac3a8u; recomp_jump(c, 0x403923u); return;  /* 00aac3a8 JMP 0x403923 */
}
void fn_00aac3ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac3adu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aac3ad LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aac3b0u, 5u, 0xff95756ee9ull, 0x0ull);
    c->eip = 0xaac3b0u; recomp_jump(c, 0x403923u); return;  /* 00aac3b0 JMP 0x403923 */
}
void fn_00aac3b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac3b5u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac3b5 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac3b8u, 5u, 0xff957566e9ull, 0x0ull);
    c->eip = 0xaac3b8u; recomp_jump(c, 0x403923u); return;  /* 00aac3b8 JMP 0x403923 */
}
void fn_00aac3bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac3bdu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aac3bd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aac3c0u, 5u, 0xff956fcfe9ull, 0x0ull);
    c->eip = 0xaac3c0u; recomp_jump(c, 0x403394u); return;  /* 00aac3c0 JMP 0x403394 */
}
void fn_00aac3c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac3c5u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aac3c5 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aac3c8u, 5u, 0xff957556e9ull, 0x0ull);
    c->eip = 0xaac3c8u; recomp_jump(c, 0x403923u); return;  /* 00aac3c8 JMP 0x403923 */
}
void fn_00aac3cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac3cdu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac3cd LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac3d0u, 5u, 0xff95754ee9ull, 0x0ull);
    c->eip = 0xaac3d0u; recomp_jump(c, 0x403923u); return;  /* 00aac3d0 JMP 0x403923 */
}
void fn_00aac3d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac3d5u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac3d5 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac3d8u, 5u, 0xff957546e9ull, 0x0ull);
    c->eip = 0xaac3d8u; recomp_jump(c, 0x403923u); return;  /* 00aac3d8 JMP 0x403923 */
}
void fn_00aac3dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac3ddu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aac3dd LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aac3e0u, 5u, 0xff95753ee9ull, 0x0ull);
    c->eip = 0xaac3e0u; recomp_jump(c, 0x403923u); return;  /* 00aac3e0 JMP 0x403923 */
}
void fn_00aac3e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac3e5u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aac3e5 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aac3e8u, 5u, 0xff956fa7e9ull, 0x0ull);
    c->eip = 0xaac3e8u; recomp_jump(c, 0x403394u); return;  /* 00aac3e8 JMP 0x403394 */
}
void fn_00aac3ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac3edu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aac3ed LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aac3f0u, 5u, 0xff95752ee9ull, 0x0ull);
    c->eip = 0xaac3f0u; recomp_jump(c, 0x403923u); return;  /* 00aac3f0 JMP 0x403923 */
}
void fn_00aac3f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac3f5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aac3f5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aac3f8u, 5u, 0xff957526e9ull, 0x0ull);
    c->eip = 0xaac3f8u; recomp_jump(c, 0x403923u); return;  /* 00aac3f8 JMP 0x403923 */
}
void fn_00aac3fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac3fdu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aac3fd LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aac400u, 5u, 0xff95751ee9ull, 0x0ull);
    c->eip = 0xaac400u; recomp_jump(c, 0x403923u); return;  /* 00aac400 JMP 0x403923 */
}
void fn_00aac405(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac405u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aac405 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aac408u, 5u, 0xff956f87e9ull, 0x0ull);
    c->eip = 0xaac408u; recomp_jump(c, 0x403394u); return;  /* 00aac408 JMP 0x403394 */
}
void fn_00aac40d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac40du, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aac40d LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aac410u, 5u, 0xff95750ee9ull, 0x0ull);
    c->eip = 0xaac410u; recomp_jump(c, 0x403923u); return;  /* 00aac410 JMP 0x403923 */
}
void fn_00aac420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac420u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aac420 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aac423u, 5u, 0xff968141e9ull, 0x0ull);
    c->eip = 0xaac423u; recomp_jump(c, 0x414569u); return;  /* 00aac423 JMP 0x414569 */
}
void fn_00aac428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac428u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aac428 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aac42bu, 5u, 0xff9574f3e9ull, 0x0ull);
    c->eip = 0xaac42bu; recomp_jump(c, 0x403923u); return;  /* 00aac42b JMP 0x403923 */
}
void fn_00aac430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac430u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aac430 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aac433u, 5u, 0xff9574ebe9ull, 0x0ull);
    c->eip = 0xaac433u; recomp_jump(c, 0x403923u); return;  /* 00aac433 JMP 0x403923 */
}
void fn_00aac438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac438u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aac438 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aac43bu, 5u, 0xff9574e3e9ull, 0x0ull);
    c->eip = 0xaac43bu; recomp_jump(c, 0x403923u); return;  /* 00aac43b JMP 0x403923 */
}
void fn_00aac440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac440u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aac440 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aac443u, 5u, 0xff956f4ce9ull, 0x0ull);
    c->eip = 0xaac443u; recomp_jump(c, 0x403394u); return;  /* 00aac443 JMP 0x403394 */
}
void fn_00aac448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac448u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aac448 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aac44bu, 5u, 0xff968119e9ull, 0x0ull);
    c->eip = 0xaac44bu; recomp_jump(c, 0x414569u); return;  /* 00aac44b JMP 0x414569 */
}
void fn_00aac450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac450u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aac450 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aac453u, 5u, 0xff959e87e9ull, 0x0ull);
    c->eip = 0xaac453u; recomp_jump(c, 0x4062dfu); return;  /* 00aac453 JMP 0x4062df */
}
void fn_00aac458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac458u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aac458 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aac45bu, 5u, 0xff9574c3e9ull, 0x0ull);
    c->eip = 0xaac45bu; recomp_jump(c, 0x403923u); return;  /* 00aac45b JMP 0x403923 */
}
void fn_00aac460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac460u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aac460 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aac463u, 5u, 0xff9574bbe9ull, 0x0ull);
    c->eip = 0xaac463u; recomp_jump(c, 0x403923u); return;  /* 00aac463 JMP 0x403923 */
}
void fn_00aac468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac468u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aac468 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aac46bu, 5u, 0xff97c028e9ull, 0x0ull);
    c->eip = 0xaac46bu; recomp_jump(c, 0x428498u); return;  /* 00aac46b JMP 0x428498 */
}
void fn_00aac470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac470u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aac470 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aac473u, 5u, 0xff956f1ce9ull, 0x0ull);
    c->eip = 0xaac473u; recomp_jump(c, 0x403394u); return;  /* 00aac473 JMP 0x403394 */
}
void fn_00aac478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac478u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aac478 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac47bu, 5u, 0xff959e5fe9ull, 0x0ull);
    c->eip = 0xaac47bu; recomp_jump(c, 0x4062dfu); return;  /* 00aac47b JMP 0x4062df */
}
void fn_00aac480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac480u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aac480 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aac483u, 5u, 0xff97c010e9ull, 0x0ull);
    c->eip = 0xaac483u; recomp_jump(c, 0x428498u); return;  /* 00aac483 JMP 0x428498 */
}
void fn_00aac488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac488u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aac488 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aac48bu, 5u, 0xff959e4fe9ull, 0x0ull);
    c->eip = 0xaac48bu; recomp_jump(c, 0x4062dfu); return;  /* 00aac48b JMP 0x4062df */
}
void fn_00aac490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac490u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aac490 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aac493u, 5u, 0xff959e47e9ull, 0x0ull);
    c->eip = 0xaac493u; recomp_jump(c, 0x4062dfu); return;  /* 00aac493 JMP 0x4062df */
}
void fn_00aac498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac498u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aac498 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aac49bu, 5u, 0xff957483e9ull, 0x0ull);
    c->eip = 0xaac49bu; recomp_jump(c, 0x403923u); return;  /* 00aac49b JMP 0x403923 */
}
void fn_00aac4a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac4a0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aac4a0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aac4a3u, 5u, 0xff95747be9ull, 0x0ull);
    c->eip = 0xaac4a3u; recomp_jump(c, 0x403923u); return;  /* 00aac4a3 JMP 0x403923 */
}
void fn_00aac4a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac4a8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aac4a8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aac4abu, 5u, 0xff956ee4e9ull, 0x0ull);
    c->eip = 0xaac4abu; recomp_jump(c, 0x403394u); return;  /* 00aac4ab JMP 0x403394 */
}
void fn_00aac4b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac4b0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aac4b0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aac4b3u, 5u, 0xff95746be9ull, 0x0ull);
    c->eip = 0xaac4b3u; recomp_jump(c, 0x403923u); return;  /* 00aac4b3 JMP 0x403923 */
}
void fn_00aac4c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac4c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aac4c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac4c7u, 5u, 0xff959e13e9ull, 0x0ull);
    c->eip = 0xaac4c7u; recomp_jump(c, 0x4062dfu); return;  /* 00aac4c7 JMP 0x4062df */
}
void fn_00aac4cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac4ccu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aac4cc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aac4cfu, 5u, 0xff959e0be9ull, 0x0ull);
    c->eip = 0xaac4cfu; recomp_jump(c, 0x4062dfu); return;  /* 00aac4cf JMP 0x4062df */
}
void fn_00aac4d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac4d4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aac4d4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aac4d7u, 5u, 0xff959e03e9ull, 0x0ull);
    c->eip = 0xaac4d7u; recomp_jump(c, 0x4062dfu); return;  /* 00aac4d7 JMP 0x4062df */
}
void fn_00aac4dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac4dcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aac4dc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aac4dfu, 5u, 0xff959dfbe9ull, 0x0ull);
    c->eip = 0xaac4dfu; recomp_jump(c, 0x4062dfu); return;  /* 00aac4df JMP 0x4062df */
}
void fn_00aac4e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac4e4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aac4e4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aac4e7u, 5u, 0xff978218e9ull, 0x0ull);
    c->eip = 0xaac4e7u; recomp_jump(c, 0x424704u); return;  /* 00aac4e7 JMP 0x424704 */
}
void fn_00aac4f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac4f8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00aac4f8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac4fbu, 5u, 0xff956112e8ull, 0x0ull);
    {   /* 00aac4fb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac500u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac500u);
    s3_instruction(c, 0x00aac500u, 1u, 0x59ull, 0x0ull);
    {   /* 00aac500 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac501u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac501 RET */
}
void fn_00aac502(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac502u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aac502 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aac505u, 5u, 0xff97c179e9ull, 0x0ull);
    c->eip = 0xaac505u; recomp_jump(c, 0x428683u); return;  /* 00aac505 JMP 0x428683 */
}
void fn_00aac50a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac50au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aac50a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aac50du, 5u, 0xff959dcde9ull, 0x0ull);
    c->eip = 0xaac50du; recomp_jump(c, 0x4062dfu); return;  /* 00aac50d JMP 0x4062df */
}
void fn_00aac512(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac512u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aac512 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac515u, 5u, 0xff97bf7ee9ull, 0x0ull);
    c->eip = 0xaac515u; recomp_jump(c, 0x428498u); return;  /* 00aac515 JMP 0x428498 */
}
void fn_00aac51a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac51au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aac51a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac51du, 5u, 0xff97bf76e9ull, 0x0ull);
    c->eip = 0xaac51du; recomp_jump(c, 0x428498u); return;  /* 00aac51d JMP 0x428498 */
}
void fn_00aac522(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac522u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aac522 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac525u, 5u, 0xff97bf6ee9ull, 0x0ull);
    c->eip = 0xaac525u; recomp_jump(c, 0x428498u); return;  /* 00aac525 JMP 0x428498 */
}
void fn_00aac52a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac52au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aac52a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac52du, 5u, 0xff97bf66e9ull, 0x0ull);
    c->eip = 0xaac52du; recomp_jump(c, 0x428498u); return;  /* 00aac52d JMP 0x428498 */
}
void fn_00aac532(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac532u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aac532 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac535u, 5u, 0xff97bf5ee9ull, 0x0ull);
    c->eip = 0xaac535u; recomp_jump(c, 0x428498u); return;  /* 00aac535 JMP 0x428498 */
}
void fn_00aac53a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac53au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aac53a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac53du, 5u, 0xff97bf56e9ull, 0x0ull);
    c->eip = 0xaac53du; recomp_jump(c, 0x428498u); return;  /* 00aac53d JMP 0x428498 */
}
void fn_00aac542(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac542u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aac542 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac545u, 5u, 0xff959d95e9ull, 0x0ull);
    c->eip = 0xaac545u; recomp_jump(c, 0x4062dfu); return;  /* 00aac545 JMP 0x4062df */
}
void fn_00aac54a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac54au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aac54a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aac54du, 5u, 0xff959d8de9ull, 0x0ull);
    c->eip = 0xaac54du; recomp_jump(c, 0x4062dfu); return;  /* 00aac54d JMP 0x4062df */
}
void fn_00aac55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac55cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00aac55c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac55fu, 5u, 0xff9560aee8ull, 0x0ull);
    {   /* 00aac55f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac564u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac564u);
    s3_instruction(c, 0x00aac564u, 1u, 0x59ull, 0x0ull);
    {   /* 00aac564 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac565u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac565 RET */
}
void fn_00aac566(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac566u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aac566 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aac569u, 5u, 0xff97c115e9ull, 0x0ull);
    c->eip = 0xaac569u; recomp_jump(c, 0x428683u); return;  /* 00aac569 JMP 0x428683 */
}
void fn_00aac56e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac56eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aac56e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aac571u, 5u, 0xff959d69e9ull, 0x0ull);
    c->eip = 0xaac571u; recomp_jump(c, 0x4062dfu); return;  /* 00aac571 JMP 0x4062df */
}
void fn_00aac580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac580u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac580 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac583u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aac583 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aac586u, 5u, 0xff977e98e9ull, 0x0ull);
    c->eip = 0xaac586u; recomp_jump(c, 0x424423u); return;  /* 00aac586 JMP 0x424423 */
}
void fn_00aac58b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac58bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac58b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac58eu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00aac58e ADD ECX,0x84 */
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
    s3_instruction(c, 0x00aac594u, 5u, 0xff97bfabe9ull, 0x0ull);
    c->eip = 0xaac594u; recomp_jump(c, 0x428544u); return;  /* 00aac594 JMP 0x428544 */
}
void fn_00aac599(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac599u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac599 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac59cu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00aac59c ADD ECX,0x90 */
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
    s3_instruction(c, 0x00aac5a2u, 5u, 0xff97bf53e9ull, 0x0ull);
    c->eip = 0xaac5a2u; recomp_jump(c, 0x4284fau); return;  /* 00aac5a2 JMP 0x4284fa */
}
void fn_00aac5a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac5a7u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00aac5a7 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac5acu, 2u, 0x26aull, 0x0ull);
    {   /* 00aac5ac PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac5aeu, 2u, 0x86aull, 0x0ull);
    {   /* 00aac5ae PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac5b0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac5b0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac5b3u, 5u, 0x9805ull, 0x0ull);
    {   /* 00aac5b3 ADD EAX,0x98 */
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
    s3_instruction(c, 0x00aac5b8u, 1u, 0x50ull, 0x0ull);
    {   /* 00aac5b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac5b9u, 5u, 0xfffb4adae8ull, 0x0ull);
    {   /* 00aac5b9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac5beu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aac5beu);
    s3_instruction(c, 0x00aac5beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac5be RET */
}
void fn_00aac5bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac5bfu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00aac5bf PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac5c4u, 2u, 0x46aull, 0x0ull);
    {   /* 00aac5c4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac5c6u, 2u, 0x86aull, 0x0ull);
    {   /* 00aac5c6 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac5c8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac5c8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac5cbu, 5u, 0xa805ull, 0x0ull);
    {   /* 00aac5cb ADD EAX,0xa8 */
        uint32_t a_ = c->r[0], b_ = 0xa8u;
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
    s3_instruction(c, 0x00aac5d0u, 1u, 0x50ull, 0x0ull);
    {   /* 00aac5d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac5d1u, 5u, 0xfffb4ac2e8ull, 0x0ull);
    {   /* 00aac5d1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac5d6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aac5d6u);
    s3_instruction(c, 0x00aac5d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac5d6 RET */
}
void fn_00aac5d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac5d7u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00aac5d7 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac5dcu, 2u, 0x46aull, 0x0ull);
    {   /* 00aac5dc PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac5deu, 2u, 0x86aull, 0x0ull);
    {   /* 00aac5de PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac5e0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac5e0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac5e3u, 5u, 0xc805ull, 0x0ull);
    {   /* 00aac5e3 ADD EAX,0xc8 */
        uint32_t a_ = c->r[0], b_ = 0xc8u;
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
    s3_instruction(c, 0x00aac5e8u, 1u, 0x50ull, 0x0ull);
    {   /* 00aac5e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac5e9u, 5u, 0xfffb4aaae8ull, 0x0ull);
    {   /* 00aac5e9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac5eeu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aac5eeu);
    s3_instruction(c, 0x00aac5eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac5ee RET */
}
void fn_00aac5ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac5efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac5ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac5f2u, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00aac5f2 ADD ECX,0xe8 */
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
    s3_instruction(c, 0x00aac5f8u, 5u, 0xff9c7354e9ull, 0x0ull);
    c->eip = 0xaac5f8u; recomp_jump(c, 0x473951u); return;  /* 00aac5f8 JMP 0x473951 */
}
void fn_00aac5fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac5fdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac5fd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac600u, 6u, 0xf0c181ull, 0x0ull);
    {   /* 00aac600 ADD ECX,0xf0 */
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
    s3_instruction(c, 0x00aac606u, 5u, 0xffc4978ee9ull, 0x0ull);
    c->eip = 0xaac606u; recomp_jump(c, 0x6f5d99u); return;  /* 00aac606 JMP 0x6f5d99 */
}
void fn_00aac60b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac60bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac60b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac60eu, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00aac60e ADD ECX,0xf8 */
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
    s3_instruction(c, 0x00aac614u, 5u, 0xff97bf79e9ull, 0x0ull);
    c->eip = 0xaac614u; recomp_jump(c, 0x428592u); return;  /* 00aac614 JMP 0x428592 */
}
void fn_00aac619(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac619u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac619 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac61cu, 6u, 0x110c181ull, 0x0ull);
    {   /* 00aac61c ADD ECX,0x110 */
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
    s3_instruction(c, 0x00aac622u, 5u, 0xff97be71e9ull, 0x0ull);
    c->eip = 0xaac622u; recomp_jump(c, 0x428498u); return;  /* 00aac622 JMP 0x428498 */
}
void fn_00aac627(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac627u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac627 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac62au, 6u, 0x114c181ull, 0x0ull);
    {   /* 00aac62a ADD ECX,0x114 */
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
    s3_instruction(c, 0x00aac630u, 5u, 0xff97be63e9ull, 0x0ull);
    c->eip = 0xaac630u; recomp_jump(c, 0x428498u); return;  /* 00aac630 JMP 0x428498 */
}
void fn_00aac635(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac635u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac635 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac638u, 6u, 0x118c181ull, 0x0ull);
    {   /* 00aac638 ADD ECX,0x118 */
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
    s3_instruction(c, 0x00aac63eu, 5u, 0xff97be55e9ull, 0x0ull);
    c->eip = 0xaac63eu; recomp_jump(c, 0x428498u); return;  /* 00aac63e JMP 0x428498 */
}
void fn_00aac650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac650u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac650 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac653u, 5u, 0xff977dcbe9ull, 0x0ull);
    c->eip = 0xaac653u; recomp_jump(c, 0x424423u); return;  /* 00aac653 JMP 0x424423 */
}
void fn_00aac658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac658u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac658 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac65bu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00aac65b ADD ECX,0x7c */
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
    s3_instruction(c, 0x00aac65eu, 5u, 0xff97bee1e9ull, 0x0ull);
    c->eip = 0xaac65eu; recomp_jump(c, 0x428544u); return;  /* 00aac65e JMP 0x428544 */
}
void fn_00aac663(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac663u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac663 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac666u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00aac666 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00aac66cu, 5u, 0xff97be89e9ull, 0x0ull);
    c->eip = 0xaac66cu; recomp_jump(c, 0x4284fau); return;  /* 00aac66c JMP 0x4284fa */
}
void fn_00aac671(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac671u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00aac671 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac676u, 2u, 0x26aull, 0x0ull);
    {   /* 00aac676 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac678u, 2u, 0x86aull, 0x0ull);
    {   /* 00aac678 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac67au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac67a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac67du, 5u, 0x9005ull, 0x0ull);
    {   /* 00aac67d ADD EAX,0x90 */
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
    s3_instruction(c, 0x00aac682u, 1u, 0x50ull, 0x0ull);
    {   /* 00aac682 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac683u, 5u, 0xfffb4a10e8ull, 0x0ull);
    {   /* 00aac683 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac688u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aac688u);
    s3_instruction(c, 0x00aac688u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac688 RET */
}
void fn_00aac689(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac689u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00aac689 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac68eu, 2u, 0x46aull, 0x0ull);
    {   /* 00aac68e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac690u, 2u, 0x86aull, 0x0ull);
    {   /* 00aac690 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac692u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac692 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac695u, 5u, 0xa005ull, 0x0ull);
    {   /* 00aac695 ADD EAX,0xa0 */
        uint32_t a_ = c->r[0], b_ = 0xa0u;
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
    s3_instruction(c, 0x00aac69au, 1u, 0x50ull, 0x0ull);
    {   /* 00aac69a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac69bu, 5u, 0xfffb49f8e8ull, 0x0ull);
    {   /* 00aac69b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac6a0u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aac6a0u);
    s3_instruction(c, 0x00aac6a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac6a0 RET */
}
void fn_00aac6a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac6a1u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00aac6a1 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac6a6u, 2u, 0x46aull, 0x0ull);
    {   /* 00aac6a6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac6a8u, 2u, 0x86aull, 0x0ull);
    {   /* 00aac6a8 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac6aau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac6aa MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac6adu, 5u, 0xc005ull, 0x0ull);
    {   /* 00aac6ad ADD EAX,0xc0 */
        uint32_t a_ = c->r[0], b_ = 0xc0u;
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
    s3_instruction(c, 0x00aac6b2u, 1u, 0x50ull, 0x0ull);
    {   /* 00aac6b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac6b3u, 5u, 0xfffb49e0e8ull, 0x0ull);
    {   /* 00aac6b3 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac6b8u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aac6b8u);
    s3_instruction(c, 0x00aac6b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac6b8 RET */
}
void fn_00aac6b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac6b9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac6b9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac6bcu, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00aac6bc ADD ECX,0xe0 */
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
    s3_instruction(c, 0x00aac6c2u, 5u, 0xff9c728ae9ull, 0x0ull);
    c->eip = 0xaac6c2u; recomp_jump(c, 0x473951u); return;  /* 00aac6c2 JMP 0x473951 */
}
void fn_00aac6c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac6c7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac6c7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac6cau, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00aac6ca ADD ECX,0xe8 */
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
    s3_instruction(c, 0x00aac6d0u, 5u, 0xffc496c4e9ull, 0x0ull);
    c->eip = 0xaac6d0u; recomp_jump(c, 0x6f5d99u); return;  /* 00aac6d0 JMP 0x6f5d99 */
}
void fn_00aac6d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac6d5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac6d5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac6d8u, 6u, 0xf0c181ull, 0x0ull);
    {   /* 00aac6d8 ADD ECX,0xf0 */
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
    s3_instruction(c, 0x00aac6deu, 5u, 0xff97beafe9ull, 0x0ull);
    c->eip = 0xaac6deu; recomp_jump(c, 0x428592u); return;  /* 00aac6de JMP 0x428592 */
}
void fn_00aac6e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac6e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac6e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac6e6u, 6u, 0x108c181ull, 0x0ull);
    {   /* 00aac6e6 ADD ECX,0x108 */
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
    s3_instruction(c, 0x00aac6ecu, 5u, 0xff97bda7e9ull, 0x0ull);
    c->eip = 0xaac6ecu; recomp_jump(c, 0x428498u); return;  /* 00aac6ec JMP 0x428498 */
}
void fn_00aac6f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac6f1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac6f1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac6f4u, 6u, 0x10cc181ull, 0x0ull);
    {   /* 00aac6f4 ADD ECX,0x10c */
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
    s3_instruction(c, 0x00aac6fau, 5u, 0xff97bd99e9ull, 0x0ull);
    c->eip = 0xaac6fau; recomp_jump(c, 0x428498u); return;  /* 00aac6fa JMP 0x428498 */
}
void fn_00aac6ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac6ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac6ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac702u, 6u, 0x110c181ull, 0x0ull);
    {   /* 00aac702 ADD ECX,0x110 */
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
    s3_instruction(c, 0x00aac708u, 5u, 0xff97bd8be9ull, 0x0ull);
    c->eip = 0xaac708u; recomp_jump(c, 0x428498u); return;  /* 00aac708 JMP 0x428498 */
}
void fn_00aac718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac718u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac718 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac71bu, 5u, 0xffc49674e9ull, 0x0ull);
    c->eip = 0xaac71bu; recomp_jump(c, 0x6f5d94u); return;  /* 00aac71b JMP 0x6f5d94 */
}
void fn_00aac720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac720u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac720 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac723u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00aac723 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00aac726u, 5u, 0xffe3a478e9ull, 0x0ull);
    c->eip = 0xaac726u; recomp_jump(c, 0x8e6ba3u); return;  /* 00aac726 JMP 0x8e6ba3 */
}
void fn_00aac72b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac72bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac72b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac72eu, 6u, 0x524c181ull, 0x0ull);
    {   /* 00aac72e ADD ECX,0x524 */
        uint32_t a_ = c->r[1], b_ = 0x524u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aac734u, 5u, 0xff967e30e9ull, 0x0ull);
    c->eip = 0xaac734u; recomp_jump(c, 0x414569u); return;  /* 00aac734 JMP 0x414569 */
}
void fn_00aac739(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac739u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00aac739 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac73eu, 2u, 0x36aull, 0x0ull);
    {   /* 00aac73e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac740u, 2u, 0x46aull, 0x0ull);
    {   /* 00aac740 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac742u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac742 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac745u, 5u, 0x52805ull, 0x0ull);
    {   /* 00aac745 ADD EAX,0x528 */
        uint32_t a_ = c->r[0], b_ = 0x528u;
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
    s3_instruction(c, 0x00aac74au, 1u, 0x50ull, 0x0ull);
    {   /* 00aac74a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac74bu, 5u, 0xfffb4948e8ull, 0x0ull);
    {   /* 00aac74b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac750u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aac750u);
    s3_instruction(c, 0x00aac750u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac750 RET */
}
void fn_00aac751(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac751u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac751 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac754u, 6u, 0x534c181ull, 0x0ull);
    {   /* 00aac754 ADD ECX,0x534 */
        uint32_t a_ = c->r[1], b_ = 0x534u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aac75au, 5u, 0xff967e0ae9ull, 0x0ull);
    c->eip = 0xaac75au; recomp_jump(c, 0x414569u); return;  /* 00aac75a JMP 0x414569 */
}
void fn_00aac75f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac75fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac75f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac762u, 6u, 0x538c181ull, 0x0ull);
    {   /* 00aac762 ADD ECX,0x538 */
        uint32_t a_ = c->r[1], b_ = 0x538u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aac768u, 5u, 0xff967dfce9ull, 0x0ull);
    c->eip = 0xaac768u; recomp_jump(c, 0x414569u); return;  /* 00aac768 JMP 0x414569 */
}
void fn_00aac778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac778u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac778 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac77bu, 5u, 0xff97baaee9ull, 0x0ull);
    c->eip = 0xaac77bu; recomp_jump(c, 0x42822eu); return;  /* 00aac77b JMP 0x42822e */
}
void fn_00aac780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac780u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac780 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac783u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aac783 ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aac786u, 5u, 0xffe3a418e9ull, 0x0ull);
    c->eip = 0xaac786u; recomp_jump(c, 0x8e6ba3u); return;  /* 00aac786 JMP 0x8e6ba3 */
}
void fn_00aac78b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac78bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac78b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac78eu, 6u, 0x534c181ull, 0x0ull);
    {   /* 00aac78e ADD ECX,0x534 */
        uint32_t a_ = c->r[1], b_ = 0x534u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aac794u, 5u, 0xff967dd0e9ull, 0x0ull);
    c->eip = 0xaac794u; recomp_jump(c, 0x414569u); return;  /* 00aac794 JMP 0x414569 */
}
void fn_00aac799(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac799u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac799 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac79cu, 6u, 0x538c181ull, 0x0ull);
    {   /* 00aac79c ADD ECX,0x538 */
        uint32_t a_ = c->r[1], b_ = 0x538u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aac7a2u, 5u, 0xff967dc2e9ull, 0x0ull);
    c->eip = 0xaac7a2u; recomp_jump(c, 0x414569u); return;  /* 00aac7a2 JMP 0x414569 */
}
void fn_00aac7a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac7a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac7a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac7aau, 6u, 0x53cc181ull, 0x0ull);
    {   /* 00aac7aa ADD ECX,0x53c */
        uint32_t a_ = c->r[1], b_ = 0x53cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aac7b0u, 5u, 0xff97bce3e9ull, 0x0ull);
    c->eip = 0xaac7b0u; recomp_jump(c, 0x428498u); return;  /* 00aac7b0 JMP 0x428498 */
}
void fn_00aac7b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac7b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac7b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac7b8u, 6u, 0x540c181ull, 0x0ull);
    {   /* 00aac7b8 ADD ECX,0x540 */
        uint32_t a_ = c->r[1], b_ = 0x540u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aac7beu, 5u, 0xff955e6be9ull, 0x0ull);
    c->eip = 0xaac7beu; recomp_jump(c, 0x40262eu); return;  /* 00aac7be JMP 0x40262e */
}
void fn_00aac7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac7d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac7d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac7d3u, 5u, 0xff97ba56e9ull, 0x0ull);
    c->eip = 0xaac7d3u; recomp_jump(c, 0x42822eu); return;  /* 00aac7d3 JMP 0x42822e */
}
void fn_00aac7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac7d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac7d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac7dbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aac7db ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aac7deu, 5u, 0xffe3a3c0e9ull, 0x0ull);
    c->eip = 0xaac7deu; recomp_jump(c, 0x8e6ba3u); return;  /* 00aac7de JMP 0x8e6ba3 */
}
void fn_00aac7e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac7e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac7e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac7e6u, 6u, 0x53cc181ull, 0x0ull);
    {   /* 00aac7e6 ADD ECX,0x53c */
        uint32_t a_ = c->r[1], b_ = 0x53cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aac7ecu, 5u, 0xff967d78e9ull, 0x0ull);
    c->eip = 0xaac7ecu; recomp_jump(c, 0x414569u); return;  /* 00aac7ec JMP 0x414569 */
}
void fn_00aac7f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac7f1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac7f1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac7f4u, 6u, 0x540c181ull, 0x0ull);
    {   /* 00aac7f4 ADD ECX,0x540 */
        uint32_t a_ = c->r[1], b_ = 0x540u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aac7fau, 5u, 0xff967d6ae9ull, 0x0ull);
    c->eip = 0xaac7fau; recomp_jump(c, 0x414569u); return;  /* 00aac7fa JMP 0x414569 */
}
void fn_00aac7ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac7ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac7ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac802u, 6u, 0x544c181ull, 0x0ull);
    {   /* 00aac802 ADD ECX,0x544 */
        uint32_t a_ = c->r[1], b_ = 0x544u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aac808u, 5u, 0xff97bc8be9ull, 0x0ull);
    c->eip = 0xaac808u; recomp_jump(c, 0x428498u); return;  /* 00aac808 JMP 0x428498 */
}
void fn_00aac80d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac80du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac80d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac810u, 6u, 0x548c181ull, 0x0ull);
    {   /* 00aac810 ADD ECX,0x548 */
        uint32_t a_ = c->r[1], b_ = 0x548u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aac816u, 5u, 0xff955e13e9ull, 0x0ull);
    c->eip = 0xaac816u; recomp_jump(c, 0x40262eu); return;  /* 00aac816 JMP 0x40262e */
}
void fn_00aac828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac828u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aac828 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac82bu, 5u, 0xff955de2e8ull, 0x0ull);
    {   /* 00aac82b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac830u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac830u);
    s3_instruction(c, 0x00aac830u, 1u, 0x59ull, 0x0ull);
    {   /* 00aac830 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac831u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac831 RET */
}
void fn_00aac832(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac832u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aac832 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac835u, 5u, 0xff955dd8e8ull, 0x0ull);
    {   /* 00aac835 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac83au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac83au);
    s3_instruction(c, 0x00aac83au, 1u, 0x59ull, 0x0ull);
    {   /* 00aac83a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac83bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac83b RET */
}
void fn_00aac83c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac83cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aac83c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac83fu, 5u, 0xff955dcee8ull, 0x0ull);
    {   /* 00aac83f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac844u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac844u);
    s3_instruction(c, 0x00aac844u, 1u, 0x59ull, 0x0ull);
    {   /* 00aac844 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac845u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac845 RET */
}
void fn_00aac846(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac846u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aac846 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aac849u, 5u, 0xff9792efe9ull, 0x0ull);
    c->eip = 0xaac849u; recomp_jump(c, 0x425b3du); return;  /* 00aac849 JMP 0x425b3d */
}
void fn_00aac84e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac84eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aac84e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac851u, 5u, 0xff955dbce8ull, 0x0ull);
    {   /* 00aac851 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac856u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac856u);
    s3_instruction(c, 0x00aac856u, 1u, 0x59ull, 0x0ull);
    {   /* 00aac856 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac857u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac857 RET */
}
void fn_00aac858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac858u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aac858 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac85bu, 5u, 0xff955db2e8ull, 0x0ull);
    {   /* 00aac85b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac860u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac860u);
    s3_instruction(c, 0x00aac860u, 1u, 0x59ull, 0x0ull);
    {   /* 00aac860 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac861u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac861 RET */
}
void fn_00aac862(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac862u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aac862 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac865u, 5u, 0xff955da8e8ull, 0x0ull);
    {   /* 00aac865 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac86au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac86au);
    s3_instruction(c, 0x00aac86au, 1u, 0x59ull, 0x0ull);
    {   /* 00aac86a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac86bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac86b RET */
}
void fn_00aac86c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac86cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aac86c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac86fu, 5u, 0xff955d9ee8ull, 0x0ull);
    {   /* 00aac86f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac874u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac874u);
    s3_instruction(c, 0x00aac874u, 1u, 0x59ull, 0x0ull);
    {   /* 00aac874 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac875u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac875 RET */
}
void fn_00aac876(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac876u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aac876 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac879u, 5u, 0xff955d94e8ull, 0x0ull);
    {   /* 00aac879 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac87eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac87eu);
    s3_instruction(c, 0x00aac87eu, 1u, 0x59ull, 0x0ull);
    {   /* 00aac87e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac87fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac87f RET */
}
void fn_00aac880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac880u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aac880 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac883u, 5u, 0xff955d8ae8ull, 0x0ull);
    {   /* 00aac883 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac888u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac888u);
    s3_instruction(c, 0x00aac888u, 1u, 0x59ull, 0x0ull);
    {   /* 00aac888 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac889u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac889 RET */
}
void fn_00aac88a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac88au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aac88a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac88du, 5u, 0xff955d80e8ull, 0x0ull);
    {   /* 00aac88d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac892u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac892u);
    s3_instruction(c, 0x00aac892u, 1u, 0x59ull, 0x0ull);
    {   /* 00aac892 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac893u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac893 RET */
}
void fn_00aac894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac894u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aac894 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac897u, 5u, 0xff955d76e8ull, 0x0ull);
    {   /* 00aac897 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac89cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac89cu);
    s3_instruction(c, 0x00aac89cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aac89c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac89du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac89d RET */
}
void fn_00aac89e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac89eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aac89e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac8a1u, 5u, 0xff955d6ce8ull, 0x0ull);
    {   /* 00aac8a1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac8a6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac8a6u);
    s3_instruction(c, 0x00aac8a6u, 1u, 0x59ull, 0x0ull);
    {   /* 00aac8a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac8a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac8a7 RET */
}
void fn_00aac8a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac8a8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aac8a8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac8abu, 5u, 0xff955d62e8ull, 0x0ull);
    {   /* 00aac8ab CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac8b0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac8b0u);
    s3_instruction(c, 0x00aac8b0u, 1u, 0x59ull, 0x0ull);
    {   /* 00aac8b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac8b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac8b1 RET */
}
void fn_00aac8b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac8b2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aac8b2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac8b5u, 5u, 0xff955d58e8ull, 0x0ull);
    {   /* 00aac8b5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac8bau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac8bau);
    s3_instruction(c, 0x00aac8bau, 1u, 0x59ull, 0x0ull);
    {   /* 00aac8ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac8bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac8bb RET */
}
void fn_00aac8bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac8bcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aac8bc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac8bfu, 5u, 0xff955d4ee8ull, 0x0ull);
    {   /* 00aac8bf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac8c4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac8c4u);
    s3_instruction(c, 0x00aac8c4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aac8c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac8c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac8c5 RET */
}
void fn_00aac8c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac8c6u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aac8c6 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aac8c9u, 5u, 0xff957055e9ull, 0x0ull);
    c->eip = 0xaac8c9u; recomp_jump(c, 0x403923u); return;  /* 00aac8c9 JMP 0x403923 */
}
void fn_00aac8ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac8ceu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aac8ce LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aac8d1u, 5u, 0xff95704de9ull, 0x0ull);
    c->eip = 0xaac8d1u; recomp_jump(c, 0x403923u); return;  /* 00aac8d1 JMP 0x403923 */
}
void fn_00aac8d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac8d6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac8d6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac8d9u, 5u, 0xff956ab6e9ull, 0x0ull);
    c->eip = 0xaac8d9u; recomp_jump(c, 0x403394u); return;  /* 00aac8d9 JMP 0x403394 */
}
void fn_00aac8de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac8deu, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00aac8de LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00aac8e4u, 5u, 0xff95703ae9ull, 0x0ull);
    c->eip = 0xaac8e4u; recomp_jump(c, 0x403923u); return;  /* 00aac8e4 JMP 0x403923 */
}
void fn_00aac8e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac8e9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aac8e9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aac8ecu, 5u, 0xff955d3de9ull, 0x0ull);
    c->eip = 0xaac8ecu; recomp_jump(c, 0x40262eu); return;  /* 00aac8ec JMP 0x40262e */
}
void fn_00aac8f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac8f1u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aac8f1 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aac8f4u, 5u, 0xff95702ae9ull, 0x0ull);
    c->eip = 0xaac8f4u; recomp_jump(c, 0x403923u); return;  /* 00aac8f4 JMP 0x403923 */
}
void fn_00aac8f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac8f9u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aac8f9 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aac8fcu, 5u, 0xff957022e9ull, 0x0ull);
    c->eip = 0xaac8fcu; recomp_jump(c, 0x403923u); return;  /* 00aac8fc JMP 0x403923 */
}
void fn_00aac901(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac901u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac901 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac904u, 5u, 0xff956a8be9ull, 0x0ull);
    c->eip = 0xaac904u; recomp_jump(c, 0x403394u); return;  /* 00aac904 JMP 0x403394 */
}
void fn_00aac909(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac909u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00aac909 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00aac90fu, 5u, 0xff95700fe9ull, 0x0ull);
    c->eip = 0xaac90fu; recomp_jump(c, 0x403923u); return;  /* 00aac90f JMP 0x403923 */
}
void fn_00aac914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac914u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aac914 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aac917u, 5u, 0xff955d12e9ull, 0x0ull);
    c->eip = 0xaac917u; recomp_jump(c, 0x40262eu); return;  /* 00aac917 JMP 0x40262e */
}
void fn_00aac91c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac91cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aac91c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aac91fu, 5u, 0xff956a70e9ull, 0x0ull);
    c->eip = 0xaac91fu; recomp_jump(c, 0x403394u); return;  /* 00aac91f JMP 0x403394 */
}
void fn_00aac924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac924u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00aac924 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00aac92au, 5u, 0xff956ff4e9ull, 0x0ull);
    c->eip = 0xaac92au; recomp_jump(c, 0x403923u); return;  /* 00aac92a JMP 0x403923 */
}
void fn_00aac92f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac92fu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aac92f MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aac932u, 5u, 0xff956a5de9ull, 0x0ull);
    c->eip = 0xaac932u; recomp_jump(c, 0x403394u); return;  /* 00aac932 JMP 0x403394 */
}
void fn_00aac937(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac937u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00aac937 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00aac93du, 5u, 0xff956fe1e9ull, 0x0ull);
    c->eip = 0xaac93du; recomp_jump(c, 0x403923u); return;  /* 00aac93d JMP 0x403923 */
}
void fn_00aac942(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac942u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aac942 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aac945u, 5u, 0xff967c1fe9ull, 0x0ull);
    c->eip = 0xaac945u; recomp_jump(c, 0x414569u); return;  /* 00aac945 JMP 0x414569 */
}
void fn_00aac94a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac94au, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aac94a MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aac94du, 5u, 0xff967c17e9ull, 0x0ull);
    c->eip = 0xaac94du; recomp_jump(c, 0x414569u); return;  /* 00aac94d JMP 0x414569 */
}
void fn_00aac952(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac952u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00aac952 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00aac958u, 5u, 0xff9c51f9e9ull, 0x0ull);
    c->eip = 0xaac958u; recomp_jump(c, 0x471b56u); return;  /* 00aac958 JMP 0x471b56 */
}
void fn_00aac95d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac95du, 3u, 0xd475ffull, 0x0ull);
    {   /* 00aac95d PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac960u, 5u, 0xff955cade8ull, 0x0ull);
    {   /* 00aac960 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac965u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac965u);
    s3_instruction(c, 0x00aac965u, 1u, 0x59ull, 0x0ull);
    {   /* 00aac965 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac966u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac966 RET */
}
void fn_00aac967(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac967u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00aac967 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00aac96du, 5u, 0xffc48444e9ull, 0x0ull);
    c->eip = 0xaac96du; recomp_jump(c, 0x6f4db6u); return;  /* 00aac96d JMP 0x6f4db6 */
}
void fn_00aac972(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac972u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00aac972 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac975u, 5u, 0xff955c98e8ull, 0x0ull);
    {   /* 00aac975 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac97au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac97au);
    s3_instruction(c, 0x00aac97au, 1u, 0x59ull, 0x0ull);
    {   /* 00aac97a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac97bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac97b RET */
}
void fn_00aac97c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac97cu, 3u, 0xd475ffull, 0x0ull);
    {   /* 00aac97c PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac97fu, 5u, 0xff955c8ee8ull, 0x0ull);
    {   /* 00aac97f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac984u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac984u);
    s3_instruction(c, 0x00aac984u, 1u, 0x59ull, 0x0ull);
    {   /* 00aac984 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac985u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac985 RET */
}
void fn_00aac990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac990u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aac990 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aac993u, 5u, 0xff967bd1e9ull, 0x0ull);
    c->eip = 0xaac993u; recomp_jump(c, 0x414569u); return;  /* 00aac993 JMP 0x414569 */
}
void fn_00aac9a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac9a4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aac9a4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aac9a7u, 5u, 0xff977d58e9ull, 0x0ull);
    c->eip = 0xaac9a7u; recomp_jump(c, 0x424704u); return;  /* 00aac9a7 JMP 0x424704 */
}
void fn_00aac9b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac9b8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aac9b8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aac9bbu, 5u, 0xff97bc7de9ull, 0x0ull);
    c->eip = 0xaac9bbu; recomp_jump(c, 0x42863du); return;  /* 00aac9bb JMP 0x42863d */
}
void fn_00aac9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac9c0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aac9c0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac9c3u, 5u, 0xff955c4ae8ull, 0x0ull);
    {   /* 00aac9c3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac9c8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac9c8u);
    s3_instruction(c, 0x00aac9c8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aac9c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac9c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac9c9 RET */
}
void fn_00aac9ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac9cau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aac9ca LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aac9cdu, 5u, 0xff97bc6be9ull, 0x0ull);
    c->eip = 0xaac9cdu; recomp_jump(c, 0x42863du); return;  /* 00aac9cd JMP 0x42863d */
}
void fn_00aac9d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac9d2u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aac9d2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac9d5u, 5u, 0xff955c38e8ull, 0x0ull);
    {   /* 00aac9d5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac9dau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac9dau);
    s3_instruction(c, 0x00aac9dau, 1u, 0x59ull, 0x0ull);
    {   /* 00aac9da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac9dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac9db RET */
}
void fn_00aac9dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac9dcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aac9dc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aac9dfu, 5u, 0xff9598fbe9ull, 0x0ull);
    c->eip = 0xaac9dfu; recomp_jump(c, 0x4062dfu); return;  /* 00aac9df JMP 0x4062df */
}
void fn_00aac9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac9e4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aac9e4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aac9e7u, 5u, 0xff955c26e8ull, 0x0ull);
    {   /* 00aac9e7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaac9ecu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aac9ecu);
    s3_instruction(c, 0x00aac9ecu, 1u, 0x59ull, 0x0ull);
    {   /* 00aac9ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aac9edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aac9ed RET */
}
void fn_00aac9ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac9eeu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aac9ee LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aac9f1u, 5u, 0xffc49384e9ull, 0x0ull);
    c->eip = 0xaac9f1u; recomp_jump(c, 0x6f5d7au); return;  /* 00aac9f1 JMP 0x6f5d7a */
}
void fn_00aac9f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac9f6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aac9f6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aac9f9u, 5u, 0xff97bc3fe9ull, 0x0ull);
    c->eip = 0xaac9f9u; recomp_jump(c, 0x42863du); return;  /* 00aac9f9 JMP 0x42863d */
}
void fn_00aac9fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aac9feu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aac9fe MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaca01u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aaca01 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaca04u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aaca04 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaca06u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aaca14; }  /* 00aaca06 JE 0xaaca14 */
    s3_instruction(c, 0x00aaca0cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aaca0c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aaca0fu, 5u, 0xff9598cbe9ull, 0x0ull);
    c->eip = 0xaaca0fu; recomp_jump(c, 0x4062dfu); return;  /* 00aaca0f JMP 0x4062df */
L_00aaca14: ;
    s3_instruction(c, 0x00aaca14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaca14 RET */
}
void fn_00aaca15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaca15u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaca15 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaca18u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aaca18 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaca1bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aaca1b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaca1du, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aaca2b; }  /* 00aaca1d JE 0xaaca2b */
    s3_instruction(c, 0x00aaca23u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aaca23 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaca26u, 5u, 0xff9598b4e9ull, 0x0ull);
    c->eip = 0xaaca26u; recomp_jump(c, 0x4062dfu); return;  /* 00aaca26 JMP 0x4062df */
L_00aaca2b: ;
    s3_instruction(c, 0x00aaca2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaca2b RET */
}
void fn_00aaca2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaca2cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaca2c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaca2fu, 5u, 0xff97bc09e9ull, 0x0ull);
    c->eip = 0xaaca2fu; recomp_jump(c, 0x42863du); return;  /* 00aaca2f JMP 0x42863d */
}
void fn_00aaca34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaca34u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aaca34 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaca37u, 5u, 0xff955bd6e8ull, 0x0ull);
    {   /* 00aaca37 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaca3cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaca3cu);
    s3_instruction(c, 0x00aaca3cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aaca3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaca3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaca3d RET */
}
void fn_00aaca48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaca48u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaca48 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaca4bu, 5u, 0xffc4932ae9ull, 0x0ull);
    c->eip = 0xaaca4bu; recomp_jump(c, 0x6f5d7au); return;  /* 00aaca4b JMP 0x6f5d7a */
}
void fn_00aaca5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaca5cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaca5c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaca5fu, 5u, 0xff95987be9ull, 0x0ull);
    c->eip = 0xaaca5fu; recomp_jump(c, 0x4062dfu); return;  /* 00aaca5f JMP 0x4062df */
}
void fn_00aaca70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaca70u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aaca70 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaca73u, 5u, 0xffc4960de8ull, 0x0ull);
    {   /* 00aaca73 CALL 0x6f6085 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaca78u);
        recomp_call(c, 0x6f6085u);
    }
    s3_verify_return(c, 0x00aaca78u);
    s3_instruction(c, 0x00aaca78u, 1u, 0x59ull, 0x0ull);
    {   /* 00aaca78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaca79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaca79 RET */
}
void fn_00aaca84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaca84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaca84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaca87u, 5u, 0xff9571bee9ull, 0x0ull);
    c->eip = 0xaaca87u; recomp_jump(c, 0x403c4au); return;  /* 00aaca87 JMP 0x403c4a */
}
void fn_00aaca8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaca8cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaca8c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaca8fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaca8f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaca92u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aaca92 ADD EAX,0xc */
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
    s3_instruction(c, 0x00aaca95u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aaca95 NEG ECX */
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
    s3_instruction(c, 0x00aaca97u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aaca97 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aaca99u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aaca99 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaca9bu, 5u, 0xffc4ab08e9ull, 0x0ull);
    c->eip = 0xaaca9bu; recomp_jump(c, 0x6f75a8u); return;  /* 00aaca9b JMP 0x6f75a8 */
}
void fn_00aacaac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacaacu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aacaac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacaafu, 5u, 0xff9566d7e9ull, 0x0ull);
    c->eip = 0xaacaafu; recomp_jump(c, 0x40318bu); return;  /* 00aacaaf JMP 0x40318b */
}
void fn_00aacac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacac0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacac0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacac3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aacac3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aacac6u, 5u, 0xffbb12a0e9ull, 0x0ull);
    c->eip = 0xaacac6u; recomp_jump(c, 0x65dd6bu); return;  /* 00aacac6 JMP 0x65dd6b */
}
void fn_00aacacb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacacbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacacb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacaceu, 6u, 0x194c181ull, 0x0ull);
    {   /* 00aacace ADD ECX,0x194 */
        uint32_t a_ = c->r[1], b_ = 0x194u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacad4u, 5u, 0xffc53319e9ull, 0x0ull);
    c->eip = 0xaacad4u; recomp_jump(c, 0x6ffdf2u); return;  /* 00aacad4 JMP 0x6ffdf2 */
}
void fn_00aacad9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacad9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacad9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacadcu, 6u, 0x198c181ull, 0x0ull);
    {   /* 00aacadc ADD ECX,0x198 */
        uint32_t a_ = c->r[1], b_ = 0x198u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacae2u, 5u, 0xffc53310e9ull, 0x0ull);
    c->eip = 0xaacae2u; recomp_jump(c, 0x6ffdf7u); return;  /* 00aacae2 JMP 0x6ffdf7 */
}
void fn_00aacae7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacae7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacae7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacaeau, 6u, 0x19cc181ull, 0x0ull);
    {   /* 00aacaea ADD ECX,0x19c */
        uint32_t a_ = c->r[1], b_ = 0x19cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacaf0u, 5u, 0xffc53307e9ull, 0x0ull);
    c->eip = 0xaacaf0u; recomp_jump(c, 0x6ffdfcu); return;  /* 00aacaf0 JMP 0x6ffdfc */
}
void fn_00aacaf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacaf5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacaf5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacaf8u, 6u, 0x1a4c181ull, 0x0ull);
    {   /* 00aacaf8 ADD ECX,0x1a4 */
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
    s3_instruction(c, 0x00aacafeu, 5u, 0xff9597dce9ull, 0x0ull);
    c->eip = 0xaacafeu; recomp_jump(c, 0x4062dfu); return;  /* 00aacafe JMP 0x4062df */
}
void fn_00aacb03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacb03u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacb03 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacb06u, 6u, 0x1a8c181ull, 0x0ull);
    {   /* 00aacb06 ADD ECX,0x1a8 */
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
    s3_instruction(c, 0x00aacb0cu, 5u, 0xff9597cee9ull, 0x0ull);
    c->eip = 0xaacb0cu; recomp_jump(c, 0x4062dfu); return;  /* 00aacb0c JMP 0x4062df */
}
void fn_00aacb11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacb11u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacb11 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacb14u, 6u, 0x1c4c181ull, 0x0ull);
    {   /* 00aacb14 ADD ECX,0x1c4 */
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
    s3_instruction(c, 0x00aacb1au, 5u, 0xff97b9dbe9ull, 0x0ull);
    c->eip = 0xaacb1au; recomp_jump(c, 0x4284fau); return;  /* 00aacb1a JMP 0x4284fa */
}
void fn_00aacb1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacb1fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacb1f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacb22u, 6u, 0x1ccc181ull, 0x0ull);
    {   /* 00aacb22 ADD ECX,0x1cc */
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
    s3_instruction(c, 0x00aacb28u, 5u, 0xff97b9cde9ull, 0x0ull);
    c->eip = 0xaacb28u; recomp_jump(c, 0x4284fau); return;  /* 00aacb28 JMP 0x4284fa */
}
void fn_00aacb2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacb2du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacb2d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacb30u, 6u, 0x1d4c181ull, 0x0ull);
    {   /* 00aacb30 ADD ECX,0x1d4 */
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
    s3_instruction(c, 0x00aacb36u, 5u, 0xff97b9bfe9ull, 0x0ull);
    c->eip = 0xaacb36u; recomp_jump(c, 0x4284fau); return;  /* 00aacb36 JMP 0x4284fa */
}
void fn_00aacb3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacb3bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacb3b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacb3eu, 6u, 0x1dcc181ull, 0x0ull);
    {   /* 00aacb3e ADD ECX,0x1dc */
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
    s3_instruction(c, 0x00aacb44u, 5u, 0xff97b9b1e9ull, 0x0ull);
    c->eip = 0xaacb44u; recomp_jump(c, 0x4284fau); return;  /* 00aacb44 JMP 0x4284fa */
}
void fn_00aacb49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacb49u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacb49 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacb4cu, 6u, 0x1e4c181ull, 0x0ull);
    {   /* 00aacb4c ADD ECX,0x1e4 */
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
    s3_instruction(c, 0x00aacb52u, 5u, 0xff97b9a3e9ull, 0x0ull);
    c->eip = 0xaacb52u; recomp_jump(c, 0x4284fau); return;  /* 00aacb52 JMP 0x4284fa */
}
void fn_00aacb57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacb57u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacb57 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacb5au, 6u, 0x1ecc181ull, 0x0ull);
    {   /* 00aacb5a ADD ECX,0x1ec */
        uint32_t a_ = c->r[1], b_ = 0x1ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacb60u, 5u, 0xff97b995e9ull, 0x0ull);
    c->eip = 0xaacb60u; recomp_jump(c, 0x4284fau); return;  /* 00aacb60 JMP 0x4284fa */
}
void fn_00aacb65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacb65u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacb65 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacb68u, 6u, 0x1f4c181ull, 0x0ull);
    {   /* 00aacb68 ADD ECX,0x1f4 */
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
    s3_instruction(c, 0x00aacb6eu, 5u, 0xff97b987e9ull, 0x0ull);
    c->eip = 0xaacb6eu; recomp_jump(c, 0x4284fau); return;  /* 00aacb6e JMP 0x4284fa */
}
void fn_00aacb73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacb73u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacb73 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacb76u, 6u, 0x1fcc181ull, 0x0ull);
    {   /* 00aacb76 ADD ECX,0x1fc */
        uint32_t a_ = c->r[1], b_ = 0x1fcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacb7cu, 5u, 0xff97b979e9ull, 0x0ull);
    c->eip = 0xaacb7cu; recomp_jump(c, 0x4284fau); return;  /* 00aacb7c JMP 0x4284fa */
}
void fn_00aacb81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacb81u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00aacb81 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacb86u, 2u, 0x36aull, 0x0ull);
    {   /* 00aacb86 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacb88u, 2u, 0x86aull, 0x0ull);
    {   /* 00aacb88 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacb8au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacb8a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacb8du, 5u, 0x20405ull, 0x0ull);
    {   /* 00aacb8d ADD EAX,0x204 */
        uint32_t a_ = c->r[0], b_ = 0x204u;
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
    s3_instruction(c, 0x00aacb92u, 1u, 0x50ull, 0x0ull);
    {   /* 00aacb92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacb93u, 5u, 0xfffb4500e8ull, 0x0ull);
    {   /* 00aacb93 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaacb98u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aacb98u);
    s3_instruction(c, 0x00aacb98u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aacb98 RET */
}
void fn_00aacb99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacb99u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacb99 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacb9cu, 6u, 0x21cc181ull, 0x0ull);
    {   /* 00aacb9c ADD ECX,0x21c */
        uint32_t a_ = c->r[1], b_ = 0x21cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacba2u, 5u, 0xff97b953e9ull, 0x0ull);
    c->eip = 0xaacba2u; recomp_jump(c, 0x4284fau); return;  /* 00aacba2 JMP 0x4284fa */
}
void fn_00aacba7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacba7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacba7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacbaau, 6u, 0x224c181ull, 0x0ull);
    {   /* 00aacbaa ADD ECX,0x224 */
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
    s3_instruction(c, 0x00aacbb0u, 5u, 0xff97b945e9ull, 0x0ull);
    c->eip = 0xaacbb0u; recomp_jump(c, 0x4284fau); return;  /* 00aacbb0 JMP 0x4284fa */
}
void fn_00aacbb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacbb5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacbb5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacbb8u, 6u, 0x22cc181ull, 0x0ull);
    {   /* 00aacbb8 ADD ECX,0x22c */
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
    s3_instruction(c, 0x00aacbbeu, 5u, 0xff97b937e9ull, 0x0ull);
    c->eip = 0xaacbbeu; recomp_jump(c, 0x4284fau); return;  /* 00aacbbe JMP 0x4284fa */
}
void fn_00aacbc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacbc3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacbc3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacbc6u, 6u, 0x234c181ull, 0x0ull);
    {   /* 00aacbc6 ADD ECX,0x234 */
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
    s3_instruction(c, 0x00aacbccu, 5u, 0xff97b929e9ull, 0x0ull);
    c->eip = 0xaacbccu; recomp_jump(c, 0x4284fau); return;  /* 00aacbcc JMP 0x4284fa */
}
void fn_00aacbd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacbd1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacbd1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacbd4u, 6u, 0x23cc181ull, 0x0ull);
    {   /* 00aacbd4 ADD ECX,0x23c */
        uint32_t a_ = c->r[1], b_ = 0x23cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacbdau, 5u, 0xff97b91be9ull, 0x0ull);
    c->eip = 0xaacbdau; recomp_jump(c, 0x4284fau); return;  /* 00aacbda JMP 0x4284fa */
}
void fn_00aacbdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacbdfu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacbdf MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacbe2u, 6u, 0x244c181ull, 0x0ull);
    {   /* 00aacbe2 ADD ECX,0x244 */
        uint32_t a_ = c->r[1], b_ = 0x244u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacbe8u, 5u, 0xff9c6d64e9ull, 0x0ull);
    c->eip = 0xaacbe8u; recomp_jump(c, 0x473951u); return;  /* 00aacbe8 JMP 0x473951 */
}
void fn_00aacbed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacbedu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacbed MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacbf0u, 6u, 0x24cc181ull, 0x0ull);
    {   /* 00aacbf0 ADD ECX,0x24c */
        uint32_t a_ = c->r[1], b_ = 0x24cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacbf6u, 5u, 0xff97b997e9ull, 0x0ull);
    c->eip = 0xaacbf6u; recomp_jump(c, 0x428592u); return;  /* 00aacbf6 JMP 0x428592 */
}
void fn_00aacbfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacbfbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacbfb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacbfeu, 6u, 0x254c181ull, 0x0ull);
    {   /* 00aacbfe ADD ECX,0x254 */
        uint32_t a_ = c->r[1], b_ = 0x254u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacc04u, 5u, 0xffe39f9ae9ull, 0x0ull);
    c->eip = 0xaacc04u; recomp_jump(c, 0x8e6ba3u); return;  /* 00aacc04 JMP 0x8e6ba3 */
}
void fn_00aacc09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacc09u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacc09 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacc0cu, 6u, 0x768c181ull, 0x0ull);
    {   /* 00aacc0c ADD ECX,0x768 */
        uint32_t a_ = c->r[1], b_ = 0x768u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacc12u, 5u, 0xff967952e9ull, 0x0ull);
    c->eip = 0xaacc12u; recomp_jump(c, 0x414569u); return;  /* 00aacc12 JMP 0x414569 */
}
void fn_00aacc17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacc17u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacc17 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacc1au, 6u, 0x76cc181ull, 0x0ull);
    {   /* 00aacc1a ADD ECX,0x76c */
        uint32_t a_ = c->r[1], b_ = 0x76cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacc20u, 5u, 0xff967944e9ull, 0x0ull);
    c->eip = 0xaacc20u; recomp_jump(c, 0x414569u); return;  /* 00aacc20 JMP 0x414569 */
}
void fn_00aacc25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacc25u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacc25 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacc28u, 6u, 0x770c181ull, 0x0ull);
    {   /* 00aacc28 ADD ECX,0x770 */
        uint32_t a_ = c->r[1], b_ = 0x770u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacc2eu, 5u, 0xff97b865e9ull, 0x0ull);
    c->eip = 0xaacc2eu; recomp_jump(c, 0x428498u); return;  /* 00aacc2e JMP 0x428498 */
}
void fn_00aacc33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacc33u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacc33 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacc36u, 6u, 0x774c181ull, 0x0ull);
    {   /* 00aacc36 ADD ECX,0x774 */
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
    s3_instruction(c, 0x00aacc3cu, 5u, 0xff97b857e9ull, 0x0ull);
    c->eip = 0xaacc3cu; recomp_jump(c, 0x428498u); return;  /* 00aacc3c JMP 0x428498 */
}
void fn_00aacc41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacc41u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aacc41 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aacc44u, 6u, 0x778c181ull, 0x0ull);
    {   /* 00aacc44 ADD ECX,0x778 */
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
    s3_instruction(c, 0x00aacc4au, 5u, 0xff9559dfe9ull, 0x0ull);
    c->eip = 0xaacc4au; recomp_jump(c, 0x40262eu); return;  /* 00aacc4a JMP 0x40262e */
}
void fn_00aacc4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacc4fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aacc4f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aacc52u, 5u, 0xff955a07e9ull, 0x0ull);
    c->eip = 0xaacc52u; recomp_jump(c, 0x40265eu); return;  /* 00aacc52 JMP 0x40265e */
}
void fn_00aacc64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacc64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacc64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacc67u, 5u, 0xffbb10ffe9ull, 0x0ull);
    c->eip = 0xaacc67u; recomp_jump(c, 0x65dd6bu); return;  /* 00aacc67 JMP 0x65dd6b */
}
void fn_00aacc6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacc6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacc6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacc6fu, 6u, 0x18cc181ull, 0x0ull);
    {   /* 00aacc6f ADD ECX,0x18c */
        uint32_t a_ = c->r[1], b_ = 0x18cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacc75u, 5u, 0xffc53178e9ull, 0x0ull);
    c->eip = 0xaacc75u; recomp_jump(c, 0x6ffdf2u); return;  /* 00aacc75 JMP 0x6ffdf2 */
}
void fn_00aacc7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacc7au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacc7a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacc7du, 6u, 0x190c181ull, 0x0ull);
    {   /* 00aacc7d ADD ECX,0x190 */
        uint32_t a_ = c->r[1], b_ = 0x190u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacc83u, 5u, 0xffc5316fe9ull, 0x0ull);
    c->eip = 0xaacc83u; recomp_jump(c, 0x6ffdf7u); return;  /* 00aacc83 JMP 0x6ffdf7 */
}
void fn_00aacc88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacc88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacc88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacc8bu, 6u, 0x194c181ull, 0x0ull);
    {   /* 00aacc8b ADD ECX,0x194 */
        uint32_t a_ = c->r[1], b_ = 0x194u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacc91u, 5u, 0xffc53166e9ull, 0x0ull);
    c->eip = 0xaacc91u; recomp_jump(c, 0x6ffdfcu); return;  /* 00aacc91 JMP 0x6ffdfc */
}
void fn_00aacc96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacc96u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacc96 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacc99u, 6u, 0x19cc181ull, 0x0ull);
    {   /* 00aacc99 ADD ECX,0x19c */
        uint32_t a_ = c->r[1], b_ = 0x19cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacc9fu, 5u, 0xff95963be9ull, 0x0ull);
    c->eip = 0xaacc9fu; recomp_jump(c, 0x4062dfu); return;  /* 00aacc9f JMP 0x4062df */
}
void fn_00aacca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacca4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacca4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacca7u, 6u, 0x1a0c181ull, 0x0ull);
    {   /* 00aacca7 ADD ECX,0x1a0 */
        uint32_t a_ = c->r[1], b_ = 0x1a0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaccadu, 5u, 0xff95962de9ull, 0x0ull);
    c->eip = 0xaaccadu; recomp_jump(c, 0x4062dfu); return;  /* 00aaccad JMP 0x4062df */
}
void fn_00aaccb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaccb2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaccb2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaccb5u, 6u, 0x1bcc181ull, 0x0ull);
    {   /* 00aaccb5 ADD ECX,0x1bc */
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
    s3_instruction(c, 0x00aaccbbu, 5u, 0xff97b83ae9ull, 0x0ull);
    c->eip = 0xaaccbbu; recomp_jump(c, 0x4284fau); return;  /* 00aaccbb JMP 0x4284fa */
}
void fn_00aaccc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaccc0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaccc0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaccc3u, 6u, 0x1c4c181ull, 0x0ull);
    {   /* 00aaccc3 ADD ECX,0x1c4 */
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
    s3_instruction(c, 0x00aaccc9u, 5u, 0xff97b82ce9ull, 0x0ull);
    c->eip = 0xaaccc9u; recomp_jump(c, 0x4284fau); return;  /* 00aaccc9 JMP 0x4284fa */
}
void fn_00aaccce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaccceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaccce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaccd1u, 6u, 0x1ccc181ull, 0x0ull);
    {   /* 00aaccd1 ADD ECX,0x1cc */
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
    s3_instruction(c, 0x00aaccd7u, 5u, 0xff97b81ee9ull, 0x0ull);
    c->eip = 0xaaccd7u; recomp_jump(c, 0x4284fau); return;  /* 00aaccd7 JMP 0x4284fa */
}
void fn_00aaccdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaccdcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaccdc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaccdfu, 6u, 0x1d4c181ull, 0x0ull);
    {   /* 00aaccdf ADD ECX,0x1d4 */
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
    s3_instruction(c, 0x00aacce5u, 5u, 0xff97b810e9ull, 0x0ull);
    c->eip = 0xaacce5u; recomp_jump(c, 0x4284fau); return;  /* 00aacce5 JMP 0x4284fa */
}
