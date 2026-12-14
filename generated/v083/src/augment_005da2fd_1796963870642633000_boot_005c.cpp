#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005c1370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c1370u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 005c1370 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c1375u, 2u, 0x66aull, 0x0ull);
    {   /* 005c1375 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c1377u, 2u, 0x46aull, 0x0ull);
    {   /* 005c1377 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c1379u, 5u, 0xbed96468ull, 0x0ull);
    {   /* 005c1379 PUSH 0xbed964 */
        uint32_t v_ = 0xbed964u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c137eu, 5u, 0x49fd15e8ull, 0x0ull);
    {   /* 005c137e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c1383u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x005c1383u);
    s3_instruction(c, 0x005c1383u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c1383 RET */
}
void fn_005c14b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c14b4u, 5u, 0xbed97cb9ull, 0x0ull);
    c->r[1] = 0xbed97cu;  /* 005c14b4 MOV ECX,0xbed97c */
    s3_instruction(c, 0x005c14b9u, 5u, 0xffe44e21e9ull, 0x0ull);
    c->eip = 0x5c14b9u; recomp_jump(c, 0x4062dfu); return;  /* 005c14b9 JMP 0x4062df */
}
void fn_005cf634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005cf634u, 5u, 0xbed9d4b9ull, 0x0ull);
    c->r[1] = 0xbed9d4u;  /* 005cf634 MOV ECX,0xbed9d4 */
    s3_instruction(c, 0x005cf639u, 5u, 0xffe36ca1e9ull, 0x0ull);
    c->eip = 0x5cf639u; recomp_jump(c, 0x4062dfu); return;  /* 005cf639 JMP 0x4062df */
}
