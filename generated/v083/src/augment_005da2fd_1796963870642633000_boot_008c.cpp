#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008c481e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c481eu, 7u, 0x100bf10a905f6ull, 0x0ull);
    {   /* 008c481e TEST byte ptr [0xbf10a9],0x1 */
        uint32_t r_ = (rd8(0xbf10a9u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c4825u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c4841; }  /* 008c4825 JNE 0x8c4841 */
    s3_instruction(c, 0x008c4827u, 7u, 0x100bf10a90d80ull, 0x0ull);
    {   /* 008c4827 OR byte ptr [0xbf10a9],0x1 */
        uint32_t ad_ = 0xbf10a9u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c482eu, 5u, 0x4062df68ull, 0x0ull);
    {   /* 008c482e PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4833u, 2u, 0x46aull, 0x0ull);
    {   /* 008c4833 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4835u, 2u, 0x46aull, 0x0ull);
    {   /* 008c4835 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4837u, 5u, 0xbf10ac68ull, 0x0ull);
    {   /* 008c4837 PUSH 0xbf10ac */
        uint32_t v_ = 0xbf10acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c483cu, 5u, 0x19c857e8ull, 0x0ull);
    {   /* 008c483c CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4841u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008c4841u);
L_008c4841: ;
    s3_instruction(c, 0x008c4841u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008c4841 RET */
}
void fn_008c6c35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c6c35u, 5u, 0xbf10bcb9ull, 0x0ull);
    c->r[1] = 0xbf10bcu;  /* 008c6c35 MOV ECX,0xbf10bc */
    s3_instruction(c, 0x008c6c3au, 5u, 0xffb3f6a0e9ull, 0x0ull);
    c->eip = 0x8c6c3au; recomp_jump(c, 0x4062dfu); return;  /* 008c6c3a JMP 0x4062df */
}
void fn_008ce6ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ce6acu, 5u, 0xbf10d0b9ull, 0x0ull);
    c->r[1] = 0xbf10d0u;  /* 008ce6ac MOV ECX,0xbf10d0 */
    s3_instruction(c, 0x008ce6b1u, 5u, 0xffb37c29e9ull, 0x0ull);
    c->eip = 0x8ce6b1u; recomp_jump(c, 0x4062dfu); return;  /* 008ce6b1 JMP 0x4062df */
}
void fn_008cfa7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cfa7bu, 5u, 0x40265e68ull, 0x0ull);
    {   /* 008cfa7b PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfa80u, 2u, 0x66aull, 0x0ull);
    {   /* 008cfa80 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfa82u, 2u, 0x46aull, 0x0ull);
    {   /* 008cfa82 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfa84u, 5u, 0xbf10e068ull, 0x0ull);
    {   /* 008cfa84 PUSH 0xbf10e0 */
        uint32_t v_ = 0xbf10e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cfa89u, 5u, 0x19160ae8ull, 0x0ull);
    {   /* 008cfa89 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cfa8eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008cfa8eu);
    s3_instruction(c, 0x008cfa8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008cfa8e RET */
}
void fn_008cfaad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cfaadu, 7u, 0x100bf10dc05f6ull, 0x0ull);
    {   /* 008cfaad TEST byte ptr [0xbf10dc],0x1 */
        uint32_t r_ = (rd8(0xbf10dcu) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cfab4u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cfac7; }  /* 008cfab4 JNE 0x8cfac7 */
    s3_instruction(c, 0x008cfab6u, 7u, 0x100bf10dc0d80ull, 0x0ull);
    {   /* 008cfab6 OR byte ptr [0xbf10dc],0x1 */
        uint32_t ad_ = 0xbf10dcu;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cfabdu, 5u, 0xbf1100b9ull, 0x0ull);
    c->r[1] = 0xbf1100u;  /* 008cfabd MOV ECX,0xbf1100 */
    s3_instruction(c, 0x008cfac2u, 5u, 0x11348e9ull, 0x0ull);
    c->eip = 0x8cfac2u; recomp_jump(c, 0x8e0e0fu); return;  /* 008cfac2 JMP 0x8e0e0f */
L_008cfac7: ;
    s3_instruction(c, 0x008cfac7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008cfac7 RET */
}
