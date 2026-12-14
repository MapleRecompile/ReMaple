#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009713f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009713f6u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 009713f6 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009713fbu, 2u, 0x66aull, 0x0ull);
    {   /* 009713fb PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009713fdu, 2u, 0x46aull, 0x0ull);
    {   /* 009713fd PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009713ffu, 5u, 0xbf131c68ull, 0x0ull);
    {   /* 009713ff PUSH 0xbf131c */
        uint32_t v_ = 0xbf131cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00971404u, 5u, 0xefc8fe8ull, 0x0ull);
    {   /* 00971404 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x971409u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00971409u);
    s3_instruction(c, 0x00971409u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00971409 RET */
}
void fn_00971439(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00971439u, 5u, 0xbf1334b9ull, 0x0ull);
    c->r[1] = 0xbf1334u;  /* 00971439 MOV ECX,0xbf1334 */
    s3_instruction(c, 0x0097143eu, 5u, 0xffa94e9ce9ull, 0x0ull);
    c->eip = 0x97143eu; recomp_jump(c, 0x4062dfu); return;  /* 0097143e JMP 0x4062df */
}
void fn_00978599(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00978599u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 00978599 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097859eu, 2u, 0x66aull, 0x0ull);
    {   /* 0097859e PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009785a0u, 2u, 0x46aull, 0x0ull);
    {   /* 009785a0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009785a2u, 5u, 0xbf135468ull, 0x0ull);
    {   /* 009785a2 PUSH 0xbf1354 */
        uint32_t v_ = 0xbf1354u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009785a7u, 5u, 0xe8aece8ull, 0x0ull);
    {   /* 009785a7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x9785acu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x009785acu);
    s3_instruction(c, 0x009785acu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009785ac RET */
}
void fn_0097c767(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097c767u, 5u, 0xbf136cb9ull, 0x0ull);
    c->r[1] = 0xbf136cu;  /* 0097c767 MOV ECX,0xbf136c */
    s3_instruction(c, 0x0097c76cu, 5u, 0xffa89b6ee9ull, 0x0ull);
    c->eip = 0x97c76cu; recomp_jump(c, 0x4062dfu); return;  /* 0097c76c JMP 0x4062df */
}
void fn_0097f33e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097f33eu, 5u, 0x40265e68ull, 0x0ull);
    {   /* 0097f33e PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097f343u, 2u, 0x66aull, 0x0ull);
    {   /* 0097f343 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097f345u, 2u, 0x46aull, 0x0ull);
    {   /* 0097f345 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097f347u, 5u, 0xbf139468ull, 0x0ull);
    {   /* 0097f347 PUSH 0xbf1394 */
        uint32_t v_ = 0xbf1394u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097f34cu, 5u, 0xe1d47e8ull, 0x0ull);
    {   /* 0097f34c CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x97f351u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0097f351u);
    s3_instruction(c, 0x0097f351u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0097f351 RET */
}
void fn_0097f3b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097f3b1u, 5u, 0xbf13b0b9ull, 0x0ull);
    c->r[1] = 0xbf13b0u;  /* 0097f3b1 MOV ECX,0xbf13b0 */
    s3_instruction(c, 0x0097f3b6u, 5u, 0xffa86f24e9ull, 0x0ull);
    c->eip = 0x97f3b6u; recomp_jump(c, 0x4062dfu); return;  /* 0097f3b6 JMP 0x4062df */
}
