#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004a60f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a60f0u, 5u, 0x4a610768ull, 0x0ull);
    {   /* 004a60f0 PUSH 0x4a6107 */
        uint32_t v_ = 0x4a6107u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a60f5u, 5u, 0xa268ull, 0x0ull);
    {   /* 004a60f5 PUSH 0xa2 */
        uint32_t v_ = 0xa2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a60fau, 2u, 0x186aull, 0x0ull);
    {   /* 004a60fa PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a60fcu, 5u, 0xbec62068ull, 0x0ull);
    {   /* 004a60fc PUSH 0xbec620 */
        uint32_t v_ = 0xbec620u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a6101u, 5u, 0x5baf92e8ull, 0x0ull);
    {   /* 004a6101 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a6106u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004a6106u);
    s3_instruction(c, 0x004a6106u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a6106 RET */
}
void fn_004a6be7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a6be7u, 5u, 0x40339468ull, 0x0ull);
    {   /* 004a6be7 PUSH 0x403394 */
        uint32_t v_ = 0x403394u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a6becu, 2u, 0x2e6aull, 0x0ull);
    {   /* 004a6bec PUSH 0x2e */
        uint32_t v_ = 0x2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a6beeu, 2u, 0x46aull, 0x0ull);
    {   /* 004a6bee PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a6bf0u, 5u, 0xbec56868ull, 0x0ull);
    {   /* 004a6bf0 PUSH 0xbec568 */
        uint32_t v_ = 0xbec568u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a6bf5u, 5u, 0x5ba49ee8ull, 0x0ull);
    {   /* 004a6bf5 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a6bfau);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004a6bfau);
    s3_instruction(c, 0x004a6bfau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a6bfa RET */
}
void fn_004a74f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a74f2u, 5u, 0x40339468ull, 0x0ull);
    {   /* 004a74f2 PUSH 0x403394 */
        uint32_t v_ = 0x403394u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a74f7u, 2u, 0x286aull, 0x0ull);
    {   /* 004a74f7 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a74f9u, 2u, 0x46aull, 0x0ull);
    {   /* 004a74f9 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a74fbu, 5u, 0xbec4c868ull, 0x0ull);
    {   /* 004a74fb PUSH 0xbec4c8 */
        uint32_t v_ = 0xbec4c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a7500u, 5u, 0x5b9b93e8ull, 0x0ull);
    {   /* 004a7500 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a7505u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004a7505u);
    s3_instruction(c, 0x004a7505u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a7505 RET */
}
void fn_004a7575(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a7575u, 5u, 0x40339468ull, 0x0ull);
    {   /* 004a7575 PUSH 0x403394 */
        uint32_t v_ = 0x403394u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a757au, 2u, 0x46aull, 0x0ull);
    {   /* 004a757a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a757cu, 2u, 0x46aull, 0x0ull);
    {   /* 004a757c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a757eu, 5u, 0xbec4b868ull, 0x0ull);
    {   /* 004a757e PUSH 0xbec4b8 */
        uint32_t v_ = 0xbec4b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a7583u, 5u, 0x5b9b10e8ull, 0x0ull);
    {   /* 004a7583 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a7588u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004a7588u);
    s3_instruction(c, 0x004a7588u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a7588 RET */
}
void fn_004a766e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a766eu, 5u, 0x4062df68ull, 0x0ull);
    {   /* 004a766e PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a7673u, 2u, 0xa6aull, 0x0ull);
    {   /* 004a7673 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a7675u, 2u, 0x46aull, 0x0ull);
    {   /* 004a7675 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a7677u, 5u, 0xbec49068ull, 0x0ull);
    {   /* 004a7677 PUSH 0xbec490 */
        uint32_t v_ = 0xbec490u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a767cu, 5u, 0x5b9a17e8ull, 0x0ull);
    {   /* 004a767c CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a7681u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004a7681u);
    s3_instruction(c, 0x004a7681u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a7681 RET */
}
void fn_004a76c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a76c7u, 10u, 0x67800bec47805c7ull, 0xafull);
    wr32(0xbec478u, (uint32_t)(0xaf0678u));  /* 004a76c7 MOV dword ptr [0xbec478],0xaf0678 */
    s3_instruction(c, 0x004a76d1u, 5u, 0xbec478b9ull, 0x0ull);
    c->r[1] = 0xbec478u;  /* 004a76d1 MOV ECX,0xbec478 */
    s3_instruction(c, 0x004a76d6u, 5u, 0xfff6f072e9ull, 0x0ull);
    c->eip = 0x4a76d6u; recomp_jump(c, 0x41674du); return;  /* 004a76d6 JMP 0x41674d */
}
void fn_004a77db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a77dbu, 5u, 0x4062df68ull, 0x0ull);
    {   /* 004a77db PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a77e0u, 2u, 0xb6aull, 0x0ull);
    {   /* 004a77e0 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a77e2u, 2u, 0x46aull, 0x0ull);
    {   /* 004a77e2 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a77e4u, 5u, 0xbec44c68ull, 0x0ull);
    {   /* 004a77e4 PUSH 0xbec44c */
        uint32_t v_ = 0xbec44cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a77e9u, 5u, 0x5b98aae8ull, 0x0ull);
    {   /* 004a77e9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a77eeu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004a77eeu);
    s3_instruction(c, 0x004a77eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a77ee RET */
}
void fn_004a999b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a999bu, 5u, 0x40339468ull, 0x0ull);
    {   /* 004a999b PUSH 0x403394 */
        uint32_t v_ = 0x403394u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a99a0u, 2u, 0xf6aull, 0x0ull);
    {   /* 004a99a0 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a99a2u, 2u, 0x46aull, 0x0ull);
    {   /* 004a99a2 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a99a4u, 5u, 0xbec3bc68ull, 0x0ull);
    {   /* 004a99a4 PUSH 0xbec3bc */
        uint32_t v_ = 0xbec3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a99a9u, 5u, 0x5b76eae8ull, 0x0ull);
    {   /* 004a99a9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a99aeu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004a99aeu);
    s3_instruction(c, 0x004a99aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a99ae RET */
}
void fn_004a9cb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a9cb7u, 5u, 0x40339468ull, 0x0ull);
    {   /* 004a9cb7 PUSH 0x403394 */
        uint32_t v_ = 0x403394u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9cbcu, 2u, 0x156aull, 0x0ull);
    {   /* 004a9cbc PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9cbeu, 2u, 0x46aull, 0x0ull);
    {   /* 004a9cbe PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9cc0u, 5u, 0xbec3f868ull, 0x0ull);
    {   /* 004a9cc0 PUSH 0xbec3f8 */
        uint32_t v_ = 0xbec3f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9cc5u, 5u, 0x5b73cee8ull, 0x0ull);
    {   /* 004a9cc5 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a9ccau);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004a9ccau);
    s3_instruction(c, 0x004a9ccau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a9cca RET */
}
void fn_004ab09c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ab09cu, 5u, 0x40265e68ull, 0x0ull);
    {   /* 004ab09c PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ab0a1u, 2u, 0x66aull, 0x0ull);
    {   /* 004ab0a1 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ab0a3u, 2u, 0x46aull, 0x0ull);
    {   /* 004ab0a3 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ab0a5u, 5u, 0xbed56c68ull, 0x0ull);
    {   /* 004ab0a5 PUSH 0xbed56c */
        uint32_t v_ = 0xbed56cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ab0aau, 5u, 0x5b5fe9e8ull, 0x0ull);
    {   /* 004ab0aa CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ab0afu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x004ab0afu);
    s3_instruction(c, 0x004ab0afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ab0af RET */
}
void fn_004ac916(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ac916u, 5u, 0xbed584b9ull, 0x0ull);
    c->r[1] = 0xbed584u;  /* 004ac916 MOV ECX,0xbed584 */
    s3_instruction(c, 0x004ac91bu, 5u, 0xfff599bfe9ull, 0x0ull);
    c->eip = 0x4ac91bu; recomp_jump(c, 0x4062dfu); return;  /* 004ac91b JMP 0x4062df */
}
