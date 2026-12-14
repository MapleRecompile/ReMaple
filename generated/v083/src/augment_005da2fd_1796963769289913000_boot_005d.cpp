#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005da2fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005da2fdu, 5u, 0x40265e68ull, 0x0ull);
    {   /* 005da2fd PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da302u, 2u, 0x46aull, 0x0ull);
    {   /* 005da302 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da304u, 2u, 0x46aull, 0x0ull);
    {   /* 005da304 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da306u, 5u, 0xbed99868ull, 0x0ull);
    {   /* 005da306 PUSH 0xbed998 */
        uint32_t v_ = 0xbed998u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da30bu, 5u, 0x486d88e8ull, 0x0ull);
    {   /* 005da30b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da310u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x005da310u);
    s3_instruction(c, 0x005da310u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005da310 RET */
}
