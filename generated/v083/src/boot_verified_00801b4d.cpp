#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ae6f38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6f38u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae6f38 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae6f3bu, 5u, 0xff91c9e3e9ull, 0x0ull);
    c->eip = 0xae6f3bu; recomp_jump(c, 0x403923u); return;  /* 00ae6f3b JMP 0x403923 */
}
void fn_00ae6f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6f40u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae6f40 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae6f43u, 5u, 0xff91c9dbe9ull, 0x0ull);
    c->eip = 0xae6f43u; recomp_jump(c, 0x403923u); return;  /* 00ae6f43 JMP 0x403923 */
}
void fn_00ae6f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6f48u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae6f48 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae6f4bu, 5u, 0xff92d676e9ull, 0x0ull);
    c->eip = 0xae6f4bu; recomp_jump(c, 0x4145c6u); return;  /* 00ae6f4b JMP 0x4145c6 */
}
void fn_00ae6f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6f50u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae6f50 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae6f53u, 5u, 0xff91c9cbe9ull, 0x0ull);
    c->eip = 0xae6f53u; recomp_jump(c, 0x403923u); return;  /* 00ae6f53 JMP 0x403923 */
}
void fn_00ae6f58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6f58u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae6f58 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae6f5bu, 5u, 0xff91c9c3e9ull, 0x0ull);
    c->eip = 0xae6f5bu; recomp_jump(c, 0x403923u); return;  /* 00ae6f5b JMP 0x403923 */
}
void fn_00ae7f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7f1cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7f1c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7f1fu, 5u, 0xff91e54de9ull, 0x0ull);
    c->eip = 0xae7f1fu; recomp_jump(c, 0x406471u); return;  /* 00ae7f1f JMP 0x406471 */
}
void fn_00ae972c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae972cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae972c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae972fu, 5u, 0xff918f2ae9ull, 0x0ull);
    c->eip = 0xae972fu; recomp_jump(c, 0x40265eu); return;  /* 00ae972f JMP 0x40265e */
}
void fn_00ae9734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9734u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae9734 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae9737u, 5u, 0xfff2b52de9ull, 0x0ull);
    c->eip = 0xae9737u; recomp_jump(c, 0xa14c69u); return;  /* 00ae9737 JMP 0xa14c69 */
}
void fn_00ae973c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae973cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae973c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae973fu, 5u, 0xff918ecee8ull, 0x0ull);
    {   /* 00ae973f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9744u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9744u);
    s3_instruction(c, 0x00ae9744u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9744 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9745u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9745 RET */
}
void fn_00ae9746(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9746u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae9746 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae9749u, 5u, 0xff91cb91e9ull, 0x0ull);
    c->eip = 0xae9749u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9749 JMP 0x4062df */
}
void fn_00ae974e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae974eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae974e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae9751u, 5u, 0xff918ebce8ull, 0x0ull);
    {   /* 00ae9751 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9756u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9756u);
    s3_instruction(c, 0x00ae9756u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9756 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9757u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9757 RET */
}
void fn_00ae9758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9758u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae9758 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae975bu, 5u, 0xff918eb2e8ull, 0x0ull);
    {   /* 00ae975b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9760u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9760u);
    s3_instruction(c, 0x00ae9760u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9760 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9761u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9761 RET */
}
void fn_00ae9762(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9762u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae9762 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae9765u, 5u, 0xffd183e3e9ull, 0x0ull);
    c->eip = 0xae9765u; recomp_jump(c, 0x801b4du); return;  /* 00ae9765 JMP 0x801b4d */
}
void fn_00ae976a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae976au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae976a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae976du, 5u, 0xff918ea0e8ull, 0x0ull);
    {   /* 00ae976d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9772u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9772u);
    s3_instruction(c, 0x00ae9772u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9772 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9773u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9773 RET */
}
void fn_00ae9774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9774u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae9774 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae9777u, 5u, 0xfff2b4f7e9ull, 0x0ull);
    c->eip = 0xae9777u; recomp_jump(c, 0xa14c73u); return;  /* 00ae9777 JMP 0xa14c73 */
}
void fn_00ae977c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae977cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae977c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae977fu, 5u, 0xff91cb5be9ull, 0x0ull);
    c->eip = 0xae977fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae977f JMP 0x4062df */
}
void fn_00ae9784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9784u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae9784 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae9787u, 5u, 0xff91cb53e9ull, 0x0ull);
    c->eip = 0xae9787u; recomp_jump(c, 0x4062dfu); return;  /* 00ae9787 JMP 0x4062df */
}
void fn_00ae978c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae978cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae978c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae978fu, 5u, 0xff918e7ee8ull, 0x0ull);
    {   /* 00ae978f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae9794u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae9794u);
    s3_instruction(c, 0x00ae9794u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae9794 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae9795u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae9795 RET */
}
void fn_00ae9796(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae9796u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae9796 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae9799u, 5u, 0xfff2b4d0e9ull, 0x0ull);
    c->eip = 0xae9799u; recomp_jump(c, 0xa14c6eu); return;  /* 00ae9799 JMP 0xa14c6e */
}
void fn_00aec834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec834u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aec834 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aec837u, 5u, 0xff915dd6e8ull, 0x0ull);
    {   /* 00aec837 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaec83cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aec83cu);
    s3_instruction(c, 0x00aec83cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aec83c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aec83du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec83d RET */
}
void fn_00801b4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00801b4du, 5u, 0x5fe9ull, 0x0ull);
    c->eip = 0x801b4du; recomp_jump(c, 0x801bb1u); return;  /* 00801b4d JMP 0x801bb1 */
}
void fn_00a14c69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14c69u, 5u, 0x701e9ull, 0x0ull);
    c->eip = 0xa14c69u; recomp_jump(c, 0xa1536fu); return;  /* 00a14c69 JMP 0xa1536f */
}
void fn_00a14c6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14c6eu, 5u, 0x72fe9ull, 0x0ull);
    c->eip = 0xa14c6eu; recomp_jump(c, 0xa153a2u); return;  /* 00a14c6e JMP 0xa153a2 */
}
void fn_00a14c73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14c73u, 5u, 0x75de9ull, 0x0ull);
    c->eip = 0xa14c73u; recomp_jump(c, 0xa153d5u); return;  /* 00a14c73 JMP 0xa153d5 */
}
