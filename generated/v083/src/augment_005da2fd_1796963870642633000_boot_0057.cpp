#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00570f72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00570f72u, 5u, 0xbed7fcb9ull, 0x0ull);
    c->r[1] = 0xbed7fcu;  /* 00570f72 MOV ECX,0xbed7fc */
    s3_instruction(c, 0x00570f77u, 5u, 0xffe95363e9ull, 0x0ull);
    c->eip = 0x570f77u; recomp_jump(c, 0x4062dfu); return;  /* 00570f77 JMP 0x4062df */
}
void fn_00575524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00575524u, 5u, 0xbed810b9ull, 0x0ull);
    c->r[1] = 0xbed810u;  /* 00575524 MOV ECX,0xbed810 */
    s3_instruction(c, 0x00575529u, 5u, 0xffe90db1e9ull, 0x0ull);
    c->eip = 0x575529u; recomp_jump(c, 0x4062dfu); return;  /* 00575529 JMP 0x4062df */
}
void fn_00578bd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00578bd5u, 5u, 0xbed818b9ull, 0x0ull);
    c->r[1] = 0xbed818u;  /* 00578bd5 MOV ECX,0xbed818 */
    s3_instruction(c, 0x00578bdau, 5u, 0xffe8d700e9ull, 0x0ull);
    c->eip = 0x578bdau; recomp_jump(c, 0x4062dfu); return;  /* 00578bda JMP 0x4062df */
}
void fn_0057b567(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057b567u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 0057b567 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b56cu, 2u, 0x66aull, 0x0ull);
    {   /* 0057b56c PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b56eu, 2u, 0x46aull, 0x0ull);
    {   /* 0057b56e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b570u, 5u, 0xbed82068ull, 0x0ull);
    {   /* 0057b570 PUSH 0xbed820 */
        uint32_t v_ = 0xbed820u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b575u, 5u, 0x4e5b1ee8ull, 0x0ull);
    {   /* 0057b575 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b57au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0057b57au);
    s3_instruction(c, 0x0057b57au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0057b57a RET */
}
void fn_0057b5aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057b5aau, 5u, 0xbed838b9ull, 0x0ull);
    c->r[1] = 0xbed838u;  /* 0057b5aa MOV ECX,0xbed838 */
    s3_instruction(c, 0x0057b5afu, 5u, 0xffe8ad2be9ull, 0x0ull);
    c->eip = 0x57b5afu; recomp_jump(c, 0x4062dfu); return;  /* 0057b5af JMP 0x4062df */
}
void fn_0057ea26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057ea26u, 5u, 0xbed840b9ull, 0x0ull);
    c->r[1] = 0xbed840u;  /* 0057ea26 MOV ECX,0xbed840 */
    s3_instruction(c, 0x0057ea2bu, 5u, 0xffe878afe9ull, 0x0ull);
    c->eip = 0x57ea2bu; recomp_jump(c, 0x4062dfu); return;  /* 0057ea2b JMP 0x4062df */
}
