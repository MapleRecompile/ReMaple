#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009c400c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c400cu, 5u, 0x40265e68ull, 0x0ull);
    {   /* 009c400c PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4011u, 2u, 0x66aull, 0x0ull);
    {   /* 009c4011 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4013u, 2u, 0x46aull, 0x0ull);
    {   /* 009c4013 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c4015u, 5u, 0xbf159068ull, 0x0ull);
    {   /* 009c4015 PUSH 0xbf1590 */
        uint32_t v_ = 0xbf1590u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009c401au, 5u, 0x9d079e8ull, 0x0ull);
    {   /* 009c401a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x9c401fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x009c401fu);
    s3_instruction(c, 0x009c401fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009c401f RET */
}
void fn_009c50fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c50fdu, 5u, 0xbf15a8b9ull, 0x0ull);
    c->r[1] = 0xbf15a8u;  /* 009c50fd MOV ECX,0xbf15a8 */
    s3_instruction(c, 0x009c5102u, 5u, 0xffa411d8e9ull, 0x0ull);
    c->eip = 0x9c5102u; recomp_jump(c, 0x4062dfu); return;  /* 009c5102 JMP 0x4062df */
}
void fn_009c8b67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009c8b67u, 5u, 0xbf15b0b9ull, 0x0ull);
    c->r[1] = 0xbf15b0u;  /* 009c8b67 MOV ECX,0xbf15b0 */
    s3_instruction(c, 0x009c8b6cu, 5u, 0xffa3d76ee9ull, 0x0ull);
    c->eip = 0x9c8b6cu; recomp_jump(c, 0x4062dfu); return;  /* 009c8b6c JMP 0x4062df */
}
void fn_009cc830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cc830u, 5u, 0xbf15c0b9ull, 0x0ull);
    c->r[1] = 0xbf15c0u;  /* 009cc830 MOV ECX,0xbf15c0 */
    s3_instruction(c, 0x009cc835u, 5u, 0xffa39aa5e9ull, 0x0ull);
    c->eip = 0x9cc835u; recomp_jump(c, 0x4062dfu); return;  /* 009cc835 JMP 0x4062df */
}
void fn_009cf53b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cf53bu, 5u, 0x40265e68ull, 0x0ull);
    {   /* 009cf53b PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf540u, 2u, 0x66aull, 0x0ull);
    {   /* 009cf540 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf542u, 2u, 0x46aull, 0x0ull);
    {   /* 009cf542 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf544u, 5u, 0xbf15c868ull, 0x0ull);
    {   /* 009cf544 PUSH 0xbf15c8 */
        uint32_t v_ = 0xbf15c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009cf549u, 5u, 0x91b4ae8ull, 0x0ull);
    {   /* 009cf549 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x9cf54eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x009cf54eu);
    s3_instruction(c, 0x009cf54eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009cf54e RET */
}
void fn_009cff7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009cff7fu, 5u, 0xbf15e0b9ull, 0x0ull);
    c->r[1] = 0xbf15e0u;  /* 009cff7f MOV ECX,0xbf15e0 */
    s3_instruction(c, 0x009cff84u, 5u, 0xffa36356e9ull, 0x0ull);
    c->eip = 0x9cff84u; recomp_jump(c, 0x4062dfu); return;  /* 009cff84 JMP 0x4062df */
}
