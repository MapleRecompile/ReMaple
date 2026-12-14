#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00500c82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00500c82u, 5u, 0xbed678b9ull, 0x0ull);
    c->r[1] = 0xbed678u;  /* 00500c82 MOV ECX,0xbed678 */
    s3_instruction(c, 0x00500c87u, 5u, 0xfff05653e9ull, 0x0ull);
    c->eip = 0x500c87u; recomp_jump(c, 0x4062dfu); return;  /* 00500c87 JMP 0x4062df */
}
void fn_0050416c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050416cu, 5u, 0x40265e68ull, 0x0ull);
    {   /* 0050416c PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504171u, 2u, 0x66aull, 0x0ull);
    {   /* 00504171 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504173u, 2u, 0x46aull, 0x0ull);
    {   /* 00504173 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504175u, 5u, 0xbed69468ull, 0x0ull);
    {   /* 00504175 PUSH 0xbed694 */
        uint32_t v_ = 0xbed694u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050417au, 5u, 0x55cf19e8ull, 0x0ull);
    {   /* 0050417a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x50417fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0050417fu);
    s3_instruction(c, 0x0050417fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050417f RET */
}
void fn_00506bf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00506bf4u, 5u, 0xbed690b9ull, 0x0ull);
    c->r[1] = 0xbed690u;  /* 00506bf4 MOV ECX,0xbed690 */
    s3_instruction(c, 0x00506bf9u, 5u, 0xffeff6e1e9ull, 0x0ull);
    c->eip = 0x506bf9u; recomp_jump(c, 0x4062dfu); return;  /* 00506bf9 JMP 0x4062df */
}
void fn_0050d2b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d2b9u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 0050d2b9 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d2beu, 2u, 0x66aull, 0x0ull);
    {   /* 0050d2be PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d2c0u, 2u, 0x46aull, 0x0ull);
    {   /* 0050d2c0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d2c2u, 5u, 0xbed6b468ull, 0x0ull);
    {   /* 0050d2c2 PUSH 0xbed6b4 */
        uint32_t v_ = 0xbed6b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d2c7u, 5u, 0x553dcce8ull, 0x0ull);
    {   /* 0050d2c7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x50d2ccu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0050d2ccu);
    s3_instruction(c, 0x0050d2ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050d2cc RET */
}
void fn_0050de7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050de7bu, 5u, 0xbed6ccb9ull, 0x0ull);
    c->r[1] = 0xbed6ccu;  /* 0050de7b MOV ECX,0xbed6cc */
    s3_instruction(c, 0x0050de80u, 5u, 0xffef845ae9ull, 0x0ull);
    c->eip = 0x50de80u; recomp_jump(c, 0x4062dfu); return;  /* 0050de80 JMP 0x4062df */
}
