#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00921143(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00921143u, 5u, 0xbf117cb9ull, 0x0ull);
    c->r[1] = 0xbf117cu;  /* 00921143 MOV ECX,0xbf117c */
    s3_instruction(c, 0x00921148u, 5u, 0xffae5192e9ull, 0x0ull);
    c->eip = 0x921148u; recomp_jump(c, 0x4062dfu); return;  /* 00921148 JMP 0x4062df */
}
void fn_0092114d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092114du, 5u, 0xbf1180b9ull, 0x0ull);
    c->r[1] = 0xbf1180u;  /* 0092114d MOV ECX,0xbf1180 */
    s3_instruction(c, 0x00921152u, 5u, 0xffae5188e9ull, 0x0ull);
    c->eip = 0x921152u; recomp_jump(c, 0x4062dfu); return;  /* 00921152 JMP 0x4062df */
}
void fn_00921157(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00921157u, 5u, 0xbf1184b9ull, 0x0ull);
    c->r[1] = 0xbf1184u;  /* 00921157 MOV ECX,0xbf1184 */
    s3_instruction(c, 0x0092115cu, 5u, 0xffae517ee9ull, 0x0ull);
    c->eip = 0x92115cu; recomp_jump(c, 0x4062dfu); return;  /* 0092115c JMP 0x4062df */
}
void fn_0092a829(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092a829u, 5u, 0xbf11c8b9ull, 0x0ull);
    c->r[1] = 0xbf11c8u;  /* 0092a829 MOV ECX,0xbf11c8 */
    s3_instruction(c, 0x0092a82eu, 5u, 0xffadbaace9ull, 0x0ull);
    c->eip = 0x92a82eu; recomp_jump(c, 0x4062dfu); return;  /* 0092a82e JMP 0x4062df */
}
void fn_0092c772(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092c772u, 5u, 0xbf11d8b9ull, 0x0ull);
    c->r[1] = 0xbf11d8u;  /* 0092c772 MOV ECX,0xbf11d8 */
    s3_instruction(c, 0x0092c777u, 5u, 0xffad9b63e9ull, 0x0ull);
    c->eip = 0x92c777u; recomp_jump(c, 0x4062dfu); return;  /* 0092c777 JMP 0x4062df */
}
void fn_0092db85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092db85u, 5u, 0x40265e68ull, 0x0ull);
    {   /* 0092db85 PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092db8au, 2u, 0x66aull, 0x0ull);
    {   /* 0092db8a PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092db8cu, 2u, 0x46aull, 0x0ull);
    {   /* 0092db8c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092db8eu, 5u, 0xbf125868ull, 0x0ull);
    {   /* 0092db8e PUSH 0xbf1258 */
        uint32_t v_ = 0xbf1258u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092db93u, 5u, 0x133500e8ull, 0x0ull);
    {   /* 0092db93 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x92db98u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0092db98u);
    s3_instruction(c, 0x0092db98u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092db98 RET */
}
void fn_0092dce2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092dce2u, 5u, 0xbf1274b9ull, 0x0ull);
    c->r[1] = 0xbf1274u;  /* 0092dce2 MOV ECX,0xbf1274 */
    s3_instruction(c, 0x0092dce7u, 5u, 0xffad85f3e9ull, 0x0ull);
    c->eip = 0x92dce7u; recomp_jump(c, 0x4062dfu); return;  /* 0092dce7 JMP 0x4062df */
}
