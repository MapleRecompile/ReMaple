#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0097f437(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097f437u, 6u, 0x2ae0818aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + 0x2ae0u))) & 0xffu);  /* 0097f437 MOV AL,byte ptr [ECX + 0x2ae0] */
    s3_instruction(c, 0x0097f43du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0097f43d RET */
}
void fn_0097f43e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097f43eu, 6u, 0x2ae4818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x2ae4u);  /* 0097f43e LEA EAX,dword ptr [ECX + 0x2ae4] */
    s3_instruction(c, 0x0097f444u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0097f444 RET */
}
void fn_0097f445(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097f445u, 2u, 0xc033ull, 0x0ull);
    {   /* 0097f445 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097f447u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0097f447 RET */
}
void fn_0097f448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097f448u, 2u, 0xc033ull, 0x0ull);
    {   /* 0097f448 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097f44au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0097f44a RET */
}
void fn_0097f44b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097f44bu, 2u, 0x16aull, 0x0ull);
    {   /* 0097f44b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097f44du, 1u, 0x58ull, 0x0ull);
    {   /* 0097f44d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0097f44eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0097f44e RET */
}
void fn_0097f456(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097f456u, 4u, 0x42474ffull, 0x0ull);
    {   /* 0097f456 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097f45au, 5u, 0xfffb9cbee8ull, 0x0ull);
    {   /* 0097f45a CALL 0x93911d */
        c->r[4] -= 4; wr32(c->r[4], 0x97f45fu);
        recomp_call(c, 0x93911du);
    }
    s3_verify_return(c, 0x0097f45fu);
    s3_instruction(c, 0x0097f45fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0097f45f RET 0x4 */
}
void fn_0097f46c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097f46cu, 6u, 0x3754818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x3754u));  /* 0097f46c MOV EAX,dword ptr [ECX + 0x3754] */
    s3_instruction(c, 0x0097f472u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0097f472 CDQ */
    s3_instruction(c, 0x0097f473u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 0097f473 MOV ECX,0x3e8 */
    s3_instruction(c, 0x0097f478u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x97f478u);  /* 0097f478 IDIV ECX */
    s3_instruction(c, 0x0097f47au, 2u, 0x646aull, 0x0ull);
    {   /* 0097f47a PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097f47cu, 1u, 0x59ull, 0x0ull);
    {   /* 0097f47c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0097f47du, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0097f47d MOV EAX,EDX */
    s3_instruction(c, 0x0097f47fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0097f47f CDQ */
    s3_instruction(c, 0x0097f480u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x97f480u);  /* 0097f480 IDIV ECX */
    s3_instruction(c, 0x0097f482u, 3u, 0x5e883ull, 0x0ull);
    {   /* 0097f482 SUB EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097f485u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0097f485 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097f487u, 2u, 0xc01bull, 0x0ull);
    {   /* 0097f487 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097f489u, 1u, 0x40ull, 0x0ull);
    {   /* 0097f489 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097f48au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0097f48a RET */
}
void fn_0097f48b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097f48bu, 5u, 0xbf13acb8ull, 0x0ull);
    c->r[0] = 0xbf13acu;  /* 0097f48b MOV EAX,0xbf13ac */
    s3_instruction(c, 0x0097f490u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0097f490 RET */
}
void fn_0097f491(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097f491u, 5u, 0xbf13acb8ull, 0x0ull);
    c->r[0] = 0xbf13acu;  /* 0097f491 MOV EAX,0xbf13ac */
    s3_instruction(c, 0x0097f496u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0097f496 MOV ECX,EAX */
    s3_instruction(c, 0x0097f498u, 2u, 0xc985ull, 0x0ull);
    {   /* 0097f498 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097f49au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097f4a8; }  /* 0097f49a JE 0x97f4a8 */
L_0097f49c: ;
    s3_instruction(c, 0x0097f49cu, 4u, 0x424443bull, 0x0ull);
    {   /* 0097f49c CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097f4a0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097f4ad; }  /* 0097f4a0 JE 0x97f4ad */
    s3_instruction(c, 0x0097f4a2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0097f4a2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0097f4a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0097f4a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097f4a6u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0097f49c; }  /* 0097f4a6 JNE 0x97f49c */
L_0097f4a8: ;
    s3_instruction(c, 0x0097f4a8u, 2u, 0xc033ull, 0x0ull);
    {   /* 0097f4a8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0097f4aa: ;
    s3_instruction(c, 0x0097f4aau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0097f4aa RET 0x4 */
L_0097f4ad: ;
    s3_instruction(c, 0x0097f4adu, 2u, 0x16aull, 0x0ull);
    {   /* 0097f4ad PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097f4afu, 1u, 0x58ull, 0x0ull);
    {   /* 0097f4af POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0097f4b0u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0097f4aa;  /* 0097f4b0 JMP 0x97f4aa */
}
void fn_0097f4b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097f4b2u, 1u, 0x56ull, 0x0ull);
    {   /* 0097f4b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097f4b3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0097f4b3 MOV ESI,ECX */
    s3_instruction(c, 0x0097f4b5u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0097f4b5 CALL 0x97f4d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x97f4bau);
        CALL_FN(0097f4d6);
    }
    s3_verify_return(c, 0x0097f4bau);
    s3_instruction(c, 0x0097f4bau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0097f4ba TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097f4bfu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097f4cf; }  /* 0097f4bf JE 0x97f4cf */
    s3_instruction(c, 0x0097f4c1u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0097f4c1 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0097f4c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0097f4c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097f4c5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0097f4c5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0097f4cau, 5u, 0xffa83d1ee8ull, 0x0ull);
    {   /* 0097f4ca CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x97f4cfu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0097f4cfu);
L_0097f4cf: ;
    s3_instruction(c, 0x0097f4cfu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0097f4cf LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0097f4d2u, 1u, 0x5eull, 0x0ull);
    {   /* 0097f4d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0097f4d3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0097f4d3 RET 0x4 */
}
void fn_0097f4d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097f4d6u, 5u, 0xae0768b8ull, 0x0ull);
    c->r[0] = 0xae0768u;  /* 0097f4d6 MOV EAX,0xae0768 */
    s3_instruction(c, 0x0097f4dbu, 5u, 0xe16b8e8ull, 0x0ull);
    {   /* 0097f4db CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x97f4e0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0097f4e0u);
    s3_instruction(c, 0x0097f4e0u, 1u, 0x51ull, 0x0ull);
    {   /* 0097f4e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097f4e1u, 1u, 0x56ull, 0x0ull);
    {   /* 0097f4e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097f4e2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0097f4e2 MOV ESI,ECX */
    s3_instruction(c, 0x0097f4e4u, 7u, 0xb3d898f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3d898u));  /* 0097f4e4 MOV dword ptr [ESI + -0x8],0xb3d898 */
    s3_instruction(c, 0x0097f4ebu, 7u, 0xb3d874fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3d874u));  /* 0097f4eb MOV dword ptr [ESI + -0x4],0xb3d874 */
    s3_instruction(c, 0x0097f4f2u, 6u, 0xb3d87006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d870u));  /* 0097f4f2 MOV dword ptr [ESI],0xb3d870 */
    s3_instruction(c, 0x0097f4f8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0097f4f8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0097f4fbu, 10u, 0xd8580000008086c7ull, 0xb3ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(0xb3d858u));  /* 0097f4fb MOV dword ptr [ESI + 0x80],0xb3d858 */
    s3_instruction(c, 0x0097f505u, 6u, 0x11a0b6ffull, 0x0ull);
    {   /* 0097f505 PUSH dword ptr [ESI + 0x11a0] */
        uint32_t v_ = rd32((c->r[6] + 0x11a0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097f50bu, 6u, 0xbebf6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf6cu);  /* 0097f50b MOV ECX,dword ptr [0xbebf6c] */
    s3_instruction(c, 0x0097f511u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0097f511 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0097f518u, 5u, 0xffac4804e8ull, 0x0ull);
    {   /* 0097f518 CALL 0x443d21 */
        c->r[4] -= 4; wr32(c->r[4], 0x97f51du);
        recomp_call(c, 0x443d21u);
    }
    s3_verify_return(c, 0x0097f51du);
    s3_instruction(c, 0x0097f51du, 6u, 0x37d08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x37d0u);  /* 0097f51d LEA ECX,dword ptr [ESI + 0x37d0] */
    s3_instruction(c, 0x0097f523u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0097f523 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0097f527u, 5u, 0xffa86db3e8ull, 0x0ull);
    {   /* 0097f527 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x97f52cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0097f52cu);
    s3_instruction(c, 0x0097f52cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0097f52c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097f530u, 5u, 0x7940c368ull, 0x0ull);
    {   /* 0097f530 PUSH 0x7940c3 */
        uint32_t v_ = 0x7940c3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097f535u, 2u, 0x76aull, 0x0ull);
    {   /* 0097f535 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097f537u, 2u, 0x86aull, 0x0ull);
    {   /* 0097f537 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097f539u, 6u, 0x377c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x377cu);  /* 0097f539 LEA EAX,dword ptr [ESI + 0x377c] */
    s3_instruction(c, 0x0097f53fu, 1u, 0x50ull, 0x0ull);
    {   /* 0097f53f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097f540u, 5u, 0xe1b53e8ull, 0x0ull);
    {   /* 0097f540 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x97f545u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0097f545u);
    s3_instruction(c, 0x0097f545u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0097f545 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097f549u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0097f549 MOV ECX,ESI */
    s3_instruction(c, 0x0097f54bu, 5u, 0xfffaec63e8ull, 0x0ull);
    {   /* 0097f54b CALL 0x92e1b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x97f550u);
        recomp_call(c, 0x92e1b3u);
    }
    s3_verify_return(c, 0x0097f550u);
    s3_instruction(c, 0x0097f550u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0097f550 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0097f553u, 1u, 0x5eull, 0x0ull);
    {   /* 0097f553 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0097f554u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0097f554 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0097f55bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0097f55b LEAVE */
    s3_instruction(c, 0x0097f55cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0097f55c RET */
}
void fn_0097fdf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0097fdf8u, 5u, 0xae08f0b8ull, 0x0ull);
    c->r[0] = 0xae08f0u;  /* 0097fdf8 MOV EAX,0xae08f0 */
    s3_instruction(c, 0x0097fdfdu, 5u, 0xe0d96e8ull, 0x0ull);
    {   /* 0097fdfd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x97fe02u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0097fe02u);
    s3_instruction(c, 0x0097fe02u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0097fe02 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097fe05u, 1u, 0x53ull, 0x0ull);
    {   /* 0097fe05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097fe06u, 1u, 0x56ull, 0x0ull);
    {   /* 0097fe06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097fe07u, 1u, 0x57ull, 0x0ull);
    {   /* 0097fe07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097fe08u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0097fe08 MOV ESI,ECX */
    s3_instruction(c, 0x0097fe0au, 6u, 0x11a4be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x11a4u));  /* 0097fe0a MOV EDI,dword ptr [ESI + 0x11a4] */
    s3_instruction(c, 0x0097fe10u, 3u, 0xf4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffff4u);  /* 0097fe10 LEA EAX,dword ptr [EDI + -0xc] */
    s3_instruction(c, 0x0097fe13u, 2u, 0xdff7ull, 0x0ull);
    {   /* 0097fe13 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097fe15u, 2u, 0xff1bull, 0x0ull);
    {   /* 0097fe15 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097fe17u, 2u, 0xf823ull, 0x0ull);
    {   /* 0097fe17 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097fe19u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0097fe19 MOV ECX,EDI */
    s3_instruction(c, 0x0097fe1bu, 5u, 0x318c8e8ull, 0x0ull);
    {   /* 0097fe1b CALL 0x9b16e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x97fe20u);
        recomp_call(c, 0x9b16e8u);
    }
    s3_verify_return(c, 0x0097fe20u);
    s3_instruction(c, 0x0097fe20u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0097fe20 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097fe22u, 3u, 0xfff883ull, 0x0ull);
    {   /* 0097fe22 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097fe25u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0097fe25 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0097fe28u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0097fe2d; }  /* 0097fe28 JNE 0x97fe2d */
    s3_instruction(c, 0x0097fe2au, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0097fe2a MOV dword ptr [EBP + -0x10],EBX */
L_0097fe2d: ;
    s3_instruction(c, 0x0097fe2du, 6u, 0x148bf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x148u));  /* 0097fe2d MOV EDI,dword ptr [EDI + 0x148] */
    s3_instruction(c, 0x0097fe33u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 0097fe33 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0097fe39u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0097fe39 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0097fe3fu, 1u, 0x53ull, 0x0ull);
    {   /* 0097fe3f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097fe40u, 1u, 0x57ull, 0x0ull);
    {   /* 0097fe40 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097fe41u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0097fe41 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x97fe44u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0097fe44u);
    s3_instruction(c, 0x0097fe44u, 4u, 0x10f045f6ull, 0x0ull);
    {   /* 0097fe44 TEST byte ptr [EBP + -0x10],0x10 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097fe48u, 5u, 0xc00614a4bfull, 0x0ull);
    c->r[7] = 0xc00614a4u;  /* 0097fe48 MOV EDI,0xc00614a4 */
    s3_instruction(c, 0x0097fe4du, 2u, 0x6974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097feb8; }  /* 0097fe4d JE 0x97feb8 */
    s3_instruction(c, 0x0097fe4fu, 1u, 0x57ull, 0x0ull);
    {   /* 0097fe4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097fe50u, 1u, 0x51ull, 0x0ull);
    {   /* 0097fe50 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097fe51u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0097fe51 MOV ECX,ESP */
    s3_instruction(c, 0x0097fe53u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0097fe53 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0097fe56u, 1u, 0x53ull, 0x0ull);
    {   /* 0097fe56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097fe57u, 5u, 0xffab2db4e8ull, 0x0ull);
    {   /* 0097fe57 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x97fe5cu);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x0097fe5cu);
    s3_instruction(c, 0x0097fe5cu, 1u, 0x53ull, 0x0ull);
    {   /* 0097fe5c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097fe5du, 1u, 0x53ull, 0x0ull);
    {   /* 0097fe5d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097fe5eu, 1u, 0x51ull, 0x0ull);
    {   /* 0097fe5e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097fe5fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0097fe5f MOV EAX,ESP */
    s3_instruction(c, 0x0097fe61u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0097fe61 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0097fe64u, 1u, 0x50ull, 0x0ull);
    {   /* 0097fe64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097fe65u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0097fe65 MOV ECX,ESI */
    s3_instruction(c, 0x0097fe67u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0097fe67 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0097fe6au, 5u, 0xffb2d5bce8ull, 0x0ull);
    {   /* 0097fe6a CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x97fe6fu);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x0097fe6fu);
    s3_instruction(c, 0x0097fe6fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0097fe6f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0097fe72u, 5u, 0x88468ull, 0x0ull);
    {   /* 0097fe72 PUSH 0x884 */
        uint32_t v_ = 0x884u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097fe77u, 1u, 0x50ull, 0x0ull);
    {   /* 0097fe77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097fe78u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0097fe78 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0097fe7cu, 5u, 0xffe1e984e8ull, 0x0ull);
    {   /* 0097fe7c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x97fe81u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0097fe81u);
    s3_instruction(c, 0x0097fe81u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0097fe81 MOV ECX,EAX */
    s3_instruction(c, 0x0097fe83u, 5u, 0xffa863eee8ull, 0x0ull);
    {   /* 0097fe83 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x97fe88u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0097fe88u);
    s3_instruction(c, 0x0097fe88u, 1u, 0x53ull, 0x0ull);
    {   /* 0097fe88 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097fe89u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0097fe89 MOV ECX,EAX */
    s3_instruction(c, 0x0097fe8bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0097fe8b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0097fe8fu, 5u, 0xffa947f8e8ull, 0x0ull);
    {   /* 0097fe8f CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x97fe94u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0097fe94u);
    s3_instruction(c, 0x0097fe94u, 1u, 0x50ull, 0x0ull);
    {   /* 0097fe94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097fe95u, 5u, 0xffab2e22e8ull, 0x0ull);
    {   /* 0097fe95 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x97fe9au);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0097fe9au);
    s3_instruction(c, 0x0097fe9au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0097fe9a MOV ECX,EAX */
    s3_instruction(c, 0x0097fe9cu, 5u, 0xffab98afe8ull, 0x0ull);
    {   /* 0097fe9c CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x97fea1u);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x0097fea1u);
    s3_instruction(c, 0x0097fea1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0097fea1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097fea5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0097fea5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0097fea8u, 5u, 0xffa827b1e8ull, 0x0ull);
    {   /* 0097fea8 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x97feadu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0097feadu);
    s3_instruction(c, 0x0097feadu, 2u, 0x16aull, 0x0ull);
    {   /* 0097fead PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097feafu, 2u, 0x16aull, 0x0ull);
    {   /* 0097feaf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097feb1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0097feb1 MOV ECX,ESI */
    s3_instruction(c, 0x0097feb3u, 5u, 0xfffb9b70e8ull, 0x0ull);
    {   /* 0097feb3 CALL 0x939a28 */
        c->r[4] -= 4; wr32(c->r[4], 0x97feb8u);
        recomp_call(c, 0x939a28u);
    }
    s3_verify_return(c, 0x0097feb8u);
L_0097feb8: ;
    s3_instruction(c, 0x0097feb8u, 4u, 0x40f045f6ull, 0x0ull);
    {   /* 0097feb8 TEST byte ptr [EBP + -0x10],0x40 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x40u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097febcu, 6u, 0x14c840full, 0x0ull);
    if (c->eflags_zf) { goto L_0098000e; }  /* 0097febc JE 0x98000e */
    s3_instruction(c, 0x0097fec2u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0097fec2 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0097fec5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0097fec5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0097fec7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0097fec7 MOV ECX,ESI */
    s3_instruction(c, 0x0097fec9u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0097fec9 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0097fed0u, 3u, 0x4050ffull, 0x0ull);
    {   /* 0097fed0 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x97fed3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0097fed3u);
    s3_instruction(c, 0x0097fed3u, 5u, 0x4583dull, 0x0ull);
    {   /* 0097fed3 CMP EAX,0x458 */
        uint32_t a_ = c->r[0], b_ = 0x458u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097fed8u, 2u, 0x7b7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0097ff55; }  /* 0097fed8 JG 0x97ff55 */
    s3_instruction(c, 0x0097fedau, 5u, 0x4563dull, 0x0ull);
    {   /* 0097feda CMP EAX,0x456 */
        uint32_t a_ = c->r[0], b_ = 0x456u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097fedfu, 2u, 0x497dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0097ff2a; }  /* 0097fedf JGE 0x97ff2a */
    s3_instruction(c, 0x0097fee1u, 5u, 0x19a3dull, 0x0ull);
    {   /* 0097fee1 CMP EAX,0x19a */
        uint32_t a_ = c->r[0], b_ = 0x19au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097fee6u, 6u, 0xac8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0097ff98; }  /* 0097fee6 JL 0x97ff98 */
    s3_instruction(c, 0x0097feecu, 5u, 0x19c3dull, 0x0ull);
    {   /* 0097feec CMP EAX,0x19c */
        uint32_t a_ = c->r[0], b_ = 0x19cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097fef1u, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0097feff; }  /* 0097fef1 JLE 0x97feff */
    s3_instruction(c, 0x0097fef3u, 5u, 0x44c3dull, 0x0ull);
    {   /* 0097fef3 CMP EAX,0x44c */
        uint32_t a_ = c->r[0], b_ = 0x44cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097fef8u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097ff2a; }  /* 0097fef8 JE 0x97ff2a */
    s3_instruction(c, 0x0097fefau, 5u, 0x99e9ull, 0x0ull);
    goto L_0097ff98;  /* 0097fefa JMP 0x97ff98 */
L_0097feff: ;
    s3_instruction(c, 0x0097feffu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0097feff LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0097ff02u, 5u, 0xaa868ull, 0x0ull);
    {   /* 0097ff02 PUSH 0xaa8 */
        uint32_t v_ = 0xaa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097ff07u, 1u, 0x50ull, 0x0ull);
    {   /* 0097ff07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097ff08u, 5u, 0xffe1e8f8e8ull, 0x0ull);
    {   /* 0097ff08 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x97ff0du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0097ff0du);
    s3_instruction(c, 0x0097ff0du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0097ff0d MOV ECX,EAX */
    s3_instruction(c, 0x0097ff0fu, 5u, 0xffa86362e8ull, 0x0ull);
    {   /* 0097ff0f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x97ff14u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0097ff14u);
    s3_instruction(c, 0x0097ff14u, 1u, 0x50ull, 0x0ull);
    {   /* 0097ff14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097ff15u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0097ff15 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0097ff18u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0097ff18 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0097ff1cu, 5u, 0xffa9d072e8ull, 0x0ull);
    {   /* 0097ff1c CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x97ff21u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0097ff21u);
    s3_instruction(c, 0x0097ff21u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0097ff21 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0097ff25u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0097ff25 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0097ff28u, 2u, 0x69ebull, 0x0ull);
    goto L_0097ff93;  /* 0097ff28 JMP 0x97ff93 */
L_0097ff2a: ;
    s3_instruction(c, 0x0097ff2au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0097ff2a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0097ff2du, 5u, 0x13ec68ull, 0x0ull);
    {   /* 0097ff2d PUSH 0x13ec */
        uint32_t v_ = 0x13ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097ff32u, 1u, 0x50ull, 0x0ull);
    {   /* 0097ff32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097ff33u, 5u, 0xffe1e8cde8ull, 0x0ull);
    {   /* 0097ff33 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x97ff38u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0097ff38u);
    s3_instruction(c, 0x0097ff38u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0097ff38 MOV ECX,EAX */
    s3_instruction(c, 0x0097ff3au, 5u, 0xffa86337e8ull, 0x0ull);
    {   /* 0097ff3a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x97ff3fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0097ff3fu);
    s3_instruction(c, 0x0097ff3fu, 1u, 0x50ull, 0x0ull);
    {   /* 0097ff3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097ff40u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0097ff40 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0097ff43u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0097ff43 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0097ff47u, 5u, 0xffa9d047e8ull, 0x0ull);
    {   /* 0097ff47 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x97ff4cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0097ff4cu);
    s3_instruction(c, 0x0097ff4cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0097ff4c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0097ff50u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0097ff50 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0097ff53u, 2u, 0x3eebull, 0x0ull);
    goto L_0097ff93;  /* 0097ff53 JMP 0x97ff93 */
L_0097ff55: ;
    s3_instruction(c, 0x0097ff55u, 5u, 0x5783dull, 0x0ull);
    {   /* 0097ff55 CMP EAX,0x578 */
        uint32_t a_ = c->r[0], b_ = 0x578u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097ff5au, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0097ff6a; }  /* 0097ff5a JE 0x97ff6a */
    s3_instruction(c, 0x0097ff5cu, 5u, 0x5813dull, 0x0ull);
    {   /* 0097ff5c CMP EAX,0x581 */
        uint32_t a_ = c->r[0], b_ = 0x581u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097ff61u, 2u, 0x357eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0097ff98; }  /* 0097ff61 JLE 0x97ff98 */
    s3_instruction(c, 0x0097ff63u, 5u, 0x5843dull, 0x0ull);
    {   /* 0097ff63 CMP EAX,0x584 */
        uint32_t a_ = c->r[0], b_ = 0x584u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097ff68u, 2u, 0x2e7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0097ff98; }  /* 0097ff68 JG 0x97ff98 */
L_0097ff6a: ;
    s3_instruction(c, 0x0097ff6au, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0097ff6a LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0097ff6du, 5u, 0xaa968ull, 0x0ull);
    {   /* 0097ff6d PUSH 0xaa9 */
        uint32_t v_ = 0xaa9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097ff72u, 1u, 0x50ull, 0x0ull);
    {   /* 0097ff72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097ff73u, 5u, 0xffe1e88de8ull, 0x0ull);
    {   /* 0097ff73 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x97ff78u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0097ff78u);
    s3_instruction(c, 0x0097ff78u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0097ff78 MOV ECX,EAX */
    s3_instruction(c, 0x0097ff7au, 5u, 0xffa862f7e8ull, 0x0ull);
    {   /* 0097ff7a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x97ff7fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0097ff7fu);
    s3_instruction(c, 0x0097ff7fu, 1u, 0x50ull, 0x0ull);
    {   /* 0097ff7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097ff80u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0097ff80 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0097ff83u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0097ff83 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0097ff87u, 5u, 0xffa9d007e8ull, 0x0ull);
    {   /* 0097ff87 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x97ff8cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0097ff8cu);
    s3_instruction(c, 0x0097ff8cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0097ff8c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0097ff90u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0097ff90 LEA ECX,dword ptr [EBP + -0x20] */
L_0097ff93: ;
    s3_instruction(c, 0x0097ff93u, 5u, 0xffa826c6e8ull, 0x0ull);
    {   /* 0097ff93 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x97ff98u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0097ff98u);
L_0097ff98: ;
    s3_instruction(c, 0x0097ff98u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0097ff98 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0097ff9bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0097ff9b CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097ff9du, 2u, 0x6374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00980002; }  /* 0097ff9d JE 0x980002 */
    s3_instruction(c, 0x0097ff9fu, 3u, 0x183966ull, 0x0ull);
    {   /* 0097ff9f CMP word ptr [EAX],BX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097ffa2u, 2u, 0x5e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00980002; }  /* 0097ffa2 JE 0x980002 */
    s3_instruction(c, 0x0097ffa4u, 1u, 0x57ull, 0x0ull);
    {   /* 0097ffa4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097ffa5u, 1u, 0x51ull, 0x0ull);
    {   /* 0097ffa5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097ffa6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0097ffa6 MOV ECX,ESP */
    s3_instruction(c, 0x0097ffa8u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0097ffa8 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0097ffabu, 1u, 0x53ull, 0x0ull);
    {   /* 0097ffab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097ffacu, 5u, 0xffab2c5fe8ull, 0x0ull);
    {   /* 0097ffac CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x97ffb1u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x0097ffb1u);
    s3_instruction(c, 0x0097ffb1u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0097ffb1 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0097ffb4u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0097ffb4 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0097ffb7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0097ffb7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0097ffbbu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0097ffbb CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x97ffbeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0097ffbeu);
    s3_instruction(c, 0x0097ffbeu, 3u, 0x470ffull, 0x0ull);
    {   /* 0097ffbe PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097ffc1u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0097ffc1 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0097ffc4u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0097ffc4 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0097ffc7u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0097ffc7 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x97ffcau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0097ffcau);
    s3_instruction(c, 0x0097ffcau, 2u, 0x30ffull, 0x0ull);
    {   /* 0097ffca PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097ffccu, 1u, 0x51ull, 0x0ull);
    {   /* 0097ffcc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097ffcdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0097ffcd MOV ECX,ESP */
    s3_instruction(c, 0x0097ffcfu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0097ffcf MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0097ffd2u, 1u, 0x53ull, 0x0ull);
    {   /* 0097ffd2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097ffd3u, 5u, 0xffab2c05e8ull, 0x0ull);
    {   /* 0097ffd3 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x97ffd8u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x0097ffd8u);
    s3_instruction(c, 0x0097ffd8u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0097ffd8 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0097ffdeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0097ffde MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0097ffe2u, 5u, 0xffad1e5be8ull, 0x0ull);
    {   /* 0097ffe2 CALL 0x451e42 */
        c->r[4] -= 4; wr32(c->r[4], 0x97ffe7u);
        recomp_call(c, 0x451e42u);
    }
    s3_verify_return(c, 0x0097ffe7u);
    s3_instruction(c, 0x0097ffe7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0097ffe7 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097ffe9u, 2u, 0xc01bull, 0x0ull);
    {   /* 0097ffe9 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097ffebu, 1u, 0x40ull, 0x0ull);
    {   /* 0097ffeb INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0097ffecu, 1u, 0x50ull, 0x0ull);
    {   /* 0097ffec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097ffedu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0097ffed LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0097fff0u, 5u, 0xffa94697e8ull, 0x0ull);
    {   /* 0097fff0 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x97fff5u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0097fff5u);
    s3_instruction(c, 0x0097fff5u, 1u, 0x50ull, 0x0ull);
    {   /* 0097fff5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0097fff6u, 5u, 0xffab2cc1e8ull, 0x0ull);
    {   /* 0097fff6 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x97fffbu);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0097fffbu);
    s3_instruction(c, 0x0097fffbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0097fffb MOV ECX,EAX */
    s3_instruction(c, 0x0097fffdu, 5u, 0xffab974ee8ull, 0x0ull);
    {   /* 0097fffd CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x980002u);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x00980002u);
L_00980002: ;
    s3_instruction(c, 0x00980002u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00980002 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00980006u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00980006 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00980009u, 5u, 0xffa82650e8ull, 0x0ull);
    {   /* 00980009 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x98000eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0098000eu);
L_0098000e: ;
    s3_instruction(c, 0x0098000eu, 4u, 0x4f245f6ull, 0x0ull);
    {   /* 0098000e TEST byte ptr [EBP + -0xe],0x4 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff2u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00980012u, 2u, 0x7574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00980089; }  /* 00980012 JE 0x980089 */
    s3_instruction(c, 0x00980014u, 1u, 0x57ull, 0x0ull);
    {   /* 00980014 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980015u, 1u, 0x51ull, 0x0ull);
    {   /* 00980015 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980016u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00980016 MOV ECX,ESP */
    s3_instruction(c, 0x00980018u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00980018 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0098001bu, 1u, 0x53ull, 0x0ull);
    {   /* 0098001b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098001cu, 5u, 0xffab2befe8ull, 0x0ull);
    {   /* 0098001c CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x980021u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00980021u);
    s3_instruction(c, 0x00980021u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00980021 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00980024u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00980024 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00980027u, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 00980027 MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098002eu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0098002e CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x980031u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00980031u);
    s3_instruction(c, 0x00980031u, 3u, 0x470ffull, 0x0ull);
    {   /* 00980031 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980034u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00980034 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00980037u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00980037 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0098003au, 3u, 0x1050ffull, 0x0ull);
    {   /* 0098003a CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x98003du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098003du);
    s3_instruction(c, 0x0098003du, 2u, 0x30ffull, 0x0ull);
    {   /* 0098003d PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098003fu, 1u, 0x51ull, 0x0ull);
    {   /* 0098003f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980040u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00980040 MOV ECX,ESP */
    s3_instruction(c, 0x00980042u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00980042 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00980045u, 1u, 0x53ull, 0x0ull);
    {   /* 00980045 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980046u, 5u, 0xffab2b92e8ull, 0x0ull);
    {   /* 00980046 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x98004bu);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x0098004bu);
    s3_instruction(c, 0x0098004bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0098004b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0098004eu, 5u, 0xaab68ull, 0x0ull);
    {   /* 0098004e PUSH 0xaab */
        uint32_t v_ = 0xaabu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980053u, 1u, 0x50ull, 0x0ull);
    {   /* 00980053 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980054u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00980054 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00980058u, 5u, 0xffe1e7a8e8ull, 0x0ull);
    {   /* 00980058 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x98005du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0098005du);
    s3_instruction(c, 0x0098005du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098005d MOV ECX,EAX */
    s3_instruction(c, 0x0098005fu, 5u, 0xffa86212e8ull, 0x0ull);
    {   /* 0098005f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x980064u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00980064u);
    s3_instruction(c, 0x00980064u, 1u, 0x53ull, 0x0ull);
    {   /* 00980064 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980065u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00980065 MOV ECX,EAX */
    s3_instruction(c, 0x00980067u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00980067 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0098006bu, 5u, 0xffa9461ce8ull, 0x0ull);
    {   /* 0098006b CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x980070u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00980070u);
    s3_instruction(c, 0x00980070u, 1u, 0x50ull, 0x0ull);
    {   /* 00980070 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980071u, 5u, 0xffab2c46e8ull, 0x0ull);
    {   /* 00980071 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x980076u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x00980076u);
    s3_instruction(c, 0x00980076u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00980076 MOV ECX,EAX */
    s3_instruction(c, 0x00980078u, 5u, 0xffab96d3e8ull, 0x0ull);
    {   /* 00980078 CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x98007du);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x0098007du);
    s3_instruction(c, 0x0098007du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0098007d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00980081u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00980081 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00980084u, 5u, 0xffa825d5e8ull, 0x0ull);
    {   /* 00980084 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x980089u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00980089u);
L_00980089: ;
    s3_instruction(c, 0x00980089u, 4u, 0x8f245f6ull, 0x0ull);
    {   /* 00980089 TEST byte ptr [EBP + -0xe],0x8 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff2u)) & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098008du, 2u, 0x7574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00980104; }  /* 0098008d JE 0x980104 */
    s3_instruction(c, 0x0098008fu, 1u, 0x57ull, 0x0ull);
    {   /* 0098008f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980090u, 1u, 0x51ull, 0x0ull);
    {   /* 00980090 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980091u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00980091 MOV ECX,ESP */
    s3_instruction(c, 0x00980093u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00980093 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00980096u, 1u, 0x53ull, 0x0ull);
    {   /* 00980096 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980097u, 5u, 0xffab2b74e8ull, 0x0ull);
    {   /* 00980097 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x98009cu);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x0098009cu);
    s3_instruction(c, 0x0098009cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0098009c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0098009fu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0098009f LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009800a2u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 009800a2 MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x009800a9u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009800a9 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9800acu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009800acu);
    s3_instruction(c, 0x009800acu, 3u, 0x470ffull, 0x0ull);
    {   /* 009800ac PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009800afu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009800af MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009800b2u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 009800b2 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009800b5u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009800b5 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9800b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009800b8u);
    s3_instruction(c, 0x009800b8u, 2u, 0x30ffull, 0x0ull);
    {   /* 009800b8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009800bau, 1u, 0x51ull, 0x0ull);
    {   /* 009800ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009800bbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009800bb MOV ECX,ESP */
    s3_instruction(c, 0x009800bdu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009800bd MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009800c0u, 1u, 0x53ull, 0x0ull);
    {   /* 009800c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009800c1u, 5u, 0xffab2b17e8ull, 0x0ull);
    {   /* 009800c1 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x9800c6u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x009800c6u);
    s3_instruction(c, 0x009800c6u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009800c6 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009800c9u, 5u, 0xaab68ull, 0x0ull);
    {   /* 009800c9 PUSH 0xaab */
        uint32_t v_ = 0xaabu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009800ceu, 1u, 0x50ull, 0x0ull);
    {   /* 009800ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009800cfu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009800cf MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009800d3u, 5u, 0xffe1e72de8ull, 0x0ull);
    {   /* 009800d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9800d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009800d8u);
    s3_instruction(c, 0x009800d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009800d8 MOV ECX,EAX */
    s3_instruction(c, 0x009800dau, 5u, 0xffa86197e8ull, 0x0ull);
    {   /* 009800da CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9800dfu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009800dfu);
    s3_instruction(c, 0x009800dfu, 1u, 0x53ull, 0x0ull);
    {   /* 009800df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009800e0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009800e0 MOV ECX,EAX */
    s3_instruction(c, 0x009800e2u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009800e2 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009800e6u, 5u, 0xffa945a1e8ull, 0x0ull);
    {   /* 009800e6 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x9800ebu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x009800ebu);
    s3_instruction(c, 0x009800ebu, 1u, 0x50ull, 0x0ull);
    {   /* 009800eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009800ecu, 5u, 0xffab2bcbe8ull, 0x0ull);
    {   /* 009800ec CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x9800f1u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x009800f1u);
    s3_instruction(c, 0x009800f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009800f1 MOV ECX,EAX */
    s3_instruction(c, 0x009800f3u, 5u, 0xffab9658e8ull, 0x0ull);
    {   /* 009800f3 CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x9800f8u);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x009800f8u);
    s3_instruction(c, 0x009800f8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009800f8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009800fcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009800fc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009800ffu, 5u, 0xffa8255ae8ull, 0x0ull);
    {   /* 009800ff CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x980104u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00980104u);
L_00980104: ;
    s3_instruction(c, 0x00980104u, 4u, 0x20f145f6ull, 0x0ull);
    {   /* 00980104 TEST byte ptr [EBP + -0xf],0x20 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff1u)) & 0x20u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00980108u, 6u, 0xa8840full, 0x0ull);
    if (c->eflags_zf) { goto L_009801b6; }  /* 00980108 JE 0x9801b6 */
    s3_instruction(c, 0x0098010eu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0098010e MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00980114u, 5u, 0x4f5c6e68ull, 0x0ull);
    {   /* 00980114 PUSH 0x4f5c6e */
        uint32_t v_ = 0x4f5c6eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980119u, 5u, 0xffddc637e8ull, 0x0ull);
    {   /* 00980119 CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x98011eu);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x0098011eu);
    s3_instruction(c, 0x0098011eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0098011e CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00980120u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00980120 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00980123u, 6u, 0x8d840full, 0x0ull);
    if (c->eflags_zf) { goto L_009801b6; }  /* 00980123 JE 0x9801b6 */
    s3_instruction(c, 0x00980129u, 1u, 0x57ull, 0x0ull);
    {   /* 00980129 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098012au, 1u, 0x51ull, 0x0ull);
    {   /* 0098012a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098012bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0098012b MOV ECX,ESP */
    s3_instruction(c, 0x0098012du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0098012d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00980130u, 1u, 0x53ull, 0x0ull);
    {   /* 00980130 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980131u, 5u, 0xffab2adae8ull, 0x0ull);
    {   /* 00980131 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x980136u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00980136u);
    s3_instruction(c, 0x00980136u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00980136 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00980139u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00980139 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0098013cu, 7u, 0x12fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x12u));  /* 0098013c MOV dword ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00980143u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00980143 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x980146u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00980146u);
    s3_instruction(c, 0x00980146u, 3u, 0x470ffull, 0x0ull);
    {   /* 00980146 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980149u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00980149 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0098014cu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0098014c LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0098014fu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0098014f CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x980152u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00980152u);
    s3_instruction(c, 0x00980152u, 2u, 0x30ffull, 0x0ull);
    {   /* 00980152 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980154u, 1u, 0x51ull, 0x0ull);
    {   /* 00980154 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980155u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00980155 MOV ECX,ESP */
    s3_instruction(c, 0x00980157u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00980157 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0098015au, 1u, 0x53ull, 0x0ull);
    {   /* 0098015a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098015bu, 5u, 0xffab2a7de8ull, 0x0ull);
    {   /* 0098015b CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x980160u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x00980160u);
    s3_instruction(c, 0x00980160u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00980160 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00980163u, 2u, 0xc033ull, 0x0ull);
    {   /* 00980163 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00980165u, 6u, 0x2ae0868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2ae0u))) & 0xffu);  /* 00980165 MOV AL,byte ptr [ESI + 0x2ae0] */
    s3_instruction(c, 0x0098016bu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0098016b MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0098016fu, 1u, 0x50ull, 0x0ull);
    {   /* 0098016f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980170u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00980170 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00980173u, 1u, 0x50ull, 0x0ull);
    {   /* 00980173 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980174u, 5u, 0xfffb2bc7e8ull, 0x0ull);
    {   /* 00980174 CALL 0x932d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x980179u);
        recomp_call(c, 0x932d40u);
    }
    s3_verify_return(c, 0x00980179u);
    s3_instruction(c, 0x00980179u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00980179 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0098017cu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0098017c LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00980182u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00980182 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00980186u, 5u, 0xffad1cb7e8ull, 0x0ull);
    {   /* 00980186 CALL 0x451e42 */
        c->r[4] -= 4; wr32(c->r[4], 0x98018bu);
        recomp_call(c, 0x451e42u);
    }
    s3_verify_return(c, 0x0098018bu);
    s3_instruction(c, 0x0098018bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 0098018b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0098018eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0098018e NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00980190u, 2u, 0xc01bull, 0x0ull);
    {   /* 00980190 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00980192u, 1u, 0x40ull, 0x0ull);
    {   /* 00980192 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00980193u, 1u, 0x50ull, 0x0ull);
    {   /* 00980193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980194u, 5u, 0xffa8b186e8ull, 0x0ull);
    {   /* 00980194 CALL 0x40b31f */
        c->r[4] -= 4; wr32(c->r[4], 0x980199u);
        recomp_call(c, 0x40b31fu);
    }
    s3_verify_return(c, 0x00980199u);
    s3_instruction(c, 0x00980199u, 1u, 0x50ull, 0x0ull);
    {   /* 00980199 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098019au, 5u, 0xffab2b1de8ull, 0x0ull);
    {   /* 0098019a CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x98019fu);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0098019fu);
    s3_instruction(c, 0x0098019fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098019f MOV ECX,EAX */
    s3_instruction(c, 0x009801a1u, 5u, 0xffab95aae8ull, 0x0ull);
    {   /* 009801a1 CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x9801a6u);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x009801a6u);
    s3_instruction(c, 0x009801a6u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009801a6 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009801a9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009801a9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009801adu, 2u, 0xcb3bull, 0x0ull);
    {   /* 009801ad CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009801afu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009801b6; }  /* 009801af JE 0x9801b6 */
    s3_instruction(c, 0x009801b1u, 5u, 0xffa82cefe8ull, 0x0ull);
    {   /* 009801b1 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9801b6u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x009801b6u);
L_009801b6: ;
    s3_instruction(c, 0x009801b6u, 4u, 0x8f145f6ull, 0x0ull);
    {   /* 009801b6 TEST byte ptr [EBP + -0xf],0x8 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff1u)) & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009801bau, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009801c9; }  /* 009801ba JE 0x9801c9 */
    s3_instruction(c, 0x009801bcu, 6u, 0x37bcb6ffull, 0x0ull);
    {   /* 009801bc PUSH dword ptr [ESI + 0x37bc] */
        uint32_t v_ = rd32((c->r[6] + 0x37bcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009801c2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009801c2 MOV ECX,ESI */
    s3_instruction(c, 0x009801c4u, 5u, 0xfffbc5fae8ull, 0x0ull);
    {   /* 009801c4 CALL 0x93c7c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9801c9u);
        recomp_call(c, 0x93c7c3u);
    }
    s3_verify_return(c, 0x009801c9u);
L_009801c9: ;
    s3_instruction(c, 0x009801c9u, 4u, 0x80f045f6ull, 0x0ull);
    {   /* 009801c9 TEST byte ptr [EBP + -0x10],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009801cdu, 6u, 0x105840full, 0x0ull);
    if (c->eflags_zf) { goto L_009802d8; }  /* 009801cd JE 0x9802d8 */
    s3_instruction(c, 0x009801d3u, 1u, 0x57ull, 0x0ull);
    {   /* 009801d3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009801d4u, 1u, 0x51ull, 0x0ull);
    {   /* 009801d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009801d5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009801d5 MOV ECX,ESP */
    s3_instruction(c, 0x009801d7u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009801d7 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009801dau, 1u, 0x53ull, 0x0ull);
    {   /* 009801da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009801dbu, 5u, 0xffab2a30e8ull, 0x0ull);
    {   /* 009801db CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x9801e0u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x009801e0u);
    s3_instruction(c, 0x009801e0u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009801e0 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009801e3u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 009801e3 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009801e6u, 7u, 0x16fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x16u));  /* 009801e6 MOV dword ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x009801edu, 3u, 0x1050ffull, 0x0ull);
    {   /* 009801ed CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9801f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009801f0u);
    s3_instruction(c, 0x009801f0u, 3u, 0x470ffull, 0x0ull);
    {   /* 009801f0 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009801f3u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009801f3 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009801f6u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 009801f6 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009801f9u, 3u, 0x1050ffull, 0x0ull);
    {   /* 009801f9 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x9801fcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009801fcu);
    s3_instruction(c, 0x009801fcu, 2u, 0x30ffull, 0x0ull);
    {   /* 009801fc PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009801feu, 1u, 0x51ull, 0x0ull);
    {   /* 009801fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009801ffu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009801ff MOV ECX,ESP */
    s3_instruction(c, 0x00980201u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00980201 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00980204u, 1u, 0x53ull, 0x0ull);
    {   /* 00980204 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980205u, 5u, 0xffab29d3e8ull, 0x0ull);
    {   /* 00980205 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x98020au);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x0098020au);
    s3_instruction(c, 0x0098020au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0098020a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0098020du, 5u, 0xafd68ull, 0x0ull);
    {   /* 0098020d PUSH 0xafd */
        uint32_t v_ = 0xafdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980212u, 1u, 0x50ull, 0x0ull);
    {   /* 00980212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980213u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00980213 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00980217u, 5u, 0xffe1e5e9e8ull, 0x0ull);
    {   /* 00980217 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x98021cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0098021cu);
    s3_instruction(c, 0x0098021cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098021c MOV ECX,EAX */
    s3_instruction(c, 0x0098021eu, 5u, 0xffa86053e8ull, 0x0ull);
    {   /* 0098021e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x980223u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00980223u);
    s3_instruction(c, 0x00980223u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00980223 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00980226u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00980226 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0098022cu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0098022c MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00980230u, 5u, 0xffad1c0de8ull, 0x0ull);
    {   /* 00980230 CALL 0x451e42 */
        c->r[4] -= 4; wr32(c->r[4], 0x980235u);
        recomp_call(c, 0x451e42u);
    }
    s3_verify_return(c, 0x00980235u);
    s3_instruction(c, 0x00980235u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00980235 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00980238u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00980238 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098023au, 2u, 0xc01bull, 0x0ull);
    {   /* 0098023a SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098023cu, 1u, 0x40ull, 0x0ull);
    {   /* 0098023c INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098023du, 1u, 0x50ull, 0x0ull);
    {   /* 0098023d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098023eu, 5u, 0xffa94449e8ull, 0x0ull);
    {   /* 0098023e CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x980243u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00980243u);
    s3_instruction(c, 0x00980243u, 1u, 0x50ull, 0x0ull);
    {   /* 00980243 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980244u, 5u, 0xffab2a73e8ull, 0x0ull);
    {   /* 00980244 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x980249u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x00980249u);
    s3_instruction(c, 0x00980249u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00980249 MOV ECX,EAX */
    s3_instruction(c, 0x0098024bu, 5u, 0xffab9500e8ull, 0x0ull);
    {   /* 0098024b CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x980250u);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x00980250u);
    s3_instruction(c, 0x00980250u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00980250 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00980254u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00980254 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00980257u, 5u, 0xffa82402e8ull, 0x0ull);
    {   /* 00980257 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x98025cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0098025cu);
    s3_instruction(c, 0x0098025cu, 1u, 0x57ull, 0x0ull);
    {   /* 0098025c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098025du, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 0098025d PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980262u, 5u, 0x3e868ull, 0x0ull);
    {   /* 00980262 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980267u, 1u, 0x51ull, 0x0ull);
    {   /* 00980267 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980268u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00980268 MOV ECX,ESP */
    s3_instruction(c, 0x0098026au, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0098026a MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0098026du, 1u, 0x53ull, 0x0ull);
    {   /* 0098026d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098026eu, 5u, 0xffab299de8ull, 0x0ull);
    {   /* 0098026e CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x980273u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00980273u);
    s3_instruction(c, 0x00980273u, 1u, 0x51ull, 0x0ull);
    {   /* 00980273 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980274u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00980274 MOV EAX,ESP */
    s3_instruction(c, 0x00980276u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00980276 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00980279u, 1u, 0x50ull, 0x0ull);
    {   /* 00980279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098027au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0098027a MOV ECX,ESI */
    s3_instruction(c, 0x0098027cu, 7u, 0x1afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1au));  /* 0098027c MOV dword ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00980283u, 5u, 0xffb2d1a3e8ull, 0x0ull);
    {   /* 00980283 CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x980288u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x00980288u);
    s3_instruction(c, 0x00980288u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00980288 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0098028bu, 5u, 0xafe68ull, 0x0ull);
    {   /* 0098028b PUSH 0xafe */
        uint32_t v_ = 0xafeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980290u, 1u, 0x50ull, 0x0ull);
    {   /* 00980290 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980291u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00980291 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00980295u, 5u, 0xffe1e56be8ull, 0x0ull);
    {   /* 00980295 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x98029au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0098029au);
    s3_instruction(c, 0x0098029au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098029a MOV ECX,EAX */
    s3_instruction(c, 0x0098029cu, 5u, 0xffa85fd5e8ull, 0x0ull);
    {   /* 0098029c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9802a1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009802a1u);
    s3_instruction(c, 0x009802a1u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009802a1 MOV EDI,EAX */
    s3_instruction(c, 0x009802a3u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 009802a3 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x009802a9u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 009802a9 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x009802adu, 5u, 0xffad1b90e8ull, 0x0ull);
    {   /* 009802ad CALL 0x451e42 */
        c->r[4] -= 4; wr32(c->r[4], 0x9802b2u);
        recomp_call(c, 0x451e42u);
    }
    s3_verify_return(c, 0x009802b2u);
    s3_instruction(c, 0x009802b2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009802b2 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009802b4u, 2u, 0xc01bull, 0x0ull);
    {   /* 009802b4 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009802b6u, 1u, 0x40ull, 0x0ull);
    {   /* 009802b6 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009802b7u, 1u, 0x50ull, 0x0ull);
    {   /* 009802b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009802b8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009802b8 MOV ECX,EDI */
    s3_instruction(c, 0x009802bau, 5u, 0xffa943cde8ull, 0x0ull);
    {   /* 009802ba CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x9802bfu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x009802bfu);
    s3_instruction(c, 0x009802bfu, 1u, 0x50ull, 0x0ull);
    {   /* 009802bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009802c0u, 5u, 0xffab29f7e8ull, 0x0ull);
    {   /* 009802c0 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x9802c5u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x009802c5u);
    s3_instruction(c, 0x009802c5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009802c5 MOV ECX,EAX */
    s3_instruction(c, 0x009802c7u, 5u, 0xffabd45ee8ull, 0x0ull);
    {   /* 009802c7 CALL 0x43d72a */
        c->r[4] -= 4; wr32(c->r[4], 0x9802ccu);
        recomp_call(c, 0x43d72au);
    }
    s3_verify_return(c, 0x009802ccu);
    s3_instruction(c, 0x009802ccu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009802cc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009802d0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009802d0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009802d3u, 5u, 0xffa82386e8ull, 0x0ull);
    {   /* 009802d3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9802d8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009802d8u);
L_009802d8: ;
    s3_instruction(c, 0x009802d8u, 4u, 0x1f145f6ull, 0x0ull);
    {   /* 009802d8 TEST byte ptr [EBP + -0xf],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff1u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009802dcu, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009802fc; }  /* 009802dc JE 0x9802fc */
    s3_instruction(c, 0x009802deu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 009802de MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x009802e4u, 1u, 0x53ull, 0x0ull);
    {   /* 009802e4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009802e5u, 5u, 0x1f468ull, 0x0ull);
    {   /* 009802e5 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009802eau, 5u, 0x40684968ull, 0x0ull);
    {   /* 009802ea PUSH 0x406849 */
        uint32_t v_ = 0x406849u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009802efu, 5u, 0xffddc461e8ull, 0x0ull);
    {   /* 009802ef CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x9802f4u);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x009802f4u);
    s3_instruction(c, 0x009802f4u, 1u, 0x50ull, 0x0ull);
    {   /* 009802f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009802f5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009802f5 MOV ECX,ESI */
    s3_instruction(c, 0x009802f7u, 5u, 0xfffb622ce8ull, 0x0ull);
    {   /* 009802f7 CALL 0x936528 */
        c->r[4] -= 4; wr32(c->r[4], 0x9802fcu);
        recomp_call(c, 0x936528u);
    }
    s3_verify_return(c, 0x009802fcu);
L_009802fc: ;
    s3_instruction(c, 0x009802fcu, 4u, 0x10f245f6ull, 0x0ull);
    {   /* 009802fc TEST byte ptr [EBP + -0xe],0x10 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff2u)) & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00980300u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00980328; }  /* 00980300 JE 0x980328 */
    s3_instruction(c, 0x00980302u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00980302 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00980308u, 5u, 0x140732968ull, 0x0ull);
    {   /* 00980308 PUSH 0x1407329 */
        uint32_t v_ = 0x1407329u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098030du, 5u, 0xffddc443e8ull, 0x0ull);
    {   /* 0098030d CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x980312u);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x00980312u);
    s3_instruction(c, 0x00980312u, 2u, 0xc33bull, 0x0ull);
    {   /* 00980312 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00980314u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00980328; }  /* 00980314 JE 0x980328 */
    s3_instruction(c, 0x00980316u, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 00980316 PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098031bu, 1u, 0x53ull, 0x0ull);
    {   /* 0098031b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098031cu, 2u, 0x66aull, 0x0ull);
    {   /* 0098031c PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098031eu, 2u, 0x16aull, 0x0ull);
    {   /* 0098031e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980320u, 1u, 0x50ull, 0x0ull);
    {   /* 00980320 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980321u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00980321 MOV ECX,ESI */
    s3_instruction(c, 0x00980323u, 5u, 0xfffb3668e8ull, 0x0ull);
    {   /* 00980323 CALL 0x933990 */
        c->r[4] -= 4; wr32(c->r[4], 0x980328u);
        recomp_call(c, 0x933990u);
    }
    s3_verify_return(c, 0x00980328u);
L_00980328: ;
    s3_instruction(c, 0x00980328u, 6u, 0x37cc9e39ull, 0x0ull);
    {   /* 00980328 CMP dword ptr [ESI + 0x37cc],EBX */
        uint32_t ad_ = (c->r[6] + 0x37ccu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098032eu, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00980375; }  /* 0098032e JE 0x980375 */
    s3_instruction(c, 0x00980330u, 6u, 0x37c0b6ffull, 0x0ull);
    {   /* 00980330 PUSH dword ptr [ESI + 0x37c0] */
        uint32_t v_ = rd32((c->r[6] + 0x37c0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980336u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00980336 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0098033cu, 5u, 0xffddc414e8ull, 0x0ull);
    {   /* 0098033c CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x980341u);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x00980341u);
    s3_instruction(c, 0x00980341u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00980341 MOV EDI,EAX */
    s3_instruction(c, 0x00980343u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00980343 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00980345u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098038b; }  /* 00980345 JE 0x98038b */
    s3_instruction(c, 0x00980347u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00980347 MOV ECX,EDI */
    s3_instruction(c, 0x00980349u, 5u, 0xffb7afbee8ull, 0x0ull);
    {   /* 00980349 CALL 0x4fb30c */
        c->r[4] -= 4; wr32(c->r[4], 0x98034eu);
        recomp_call(c, 0x4fb30cu);
    }
    s3_verify_return(c, 0x0098034eu);
    s3_instruction(c, 0x0098034eu, 5u, 0x6f04e8ull, 0x0ull);
    {   /* 0098034e CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x980353u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00980353u);
    s3_instruction(c, 0x00980353u, 6u, 0x37d0862bull, 0x0ull);
    {   /* 00980353 SUB EAX,dword ptr [ESI + 0x37d0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x37d0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00980359u, 3u, 0x20473bull, 0x0ull);
    {   /* 00980359 CMP EAX,dword ptr [EDI + 0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x20u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098035cu, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00980375; }  /* 0098035c JNE 0x980375 */
    s3_instruction(c, 0x0098035eu, 1u, 0x53ull, 0x0ull);
    {   /* 0098035e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098035fu, 2u, 0x16aull, 0x0ull);
    {   /* 0098035f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980361u, 6u, 0x37c8b6ffull, 0x0ull);
    {   /* 00980361 PUSH dword ptr [ESI + 0x37c8] */
        uint32_t v_ = rd32((c->r[6] + 0x37c8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00980367u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00980367 MOV ECX,ESI */
    s3_instruction(c, 0x00980369u, 1u, 0x57ull, 0x0ull);
    {   /* 00980369 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098036au, 6u, 0x37cc9e89ull, 0x0ull);
    wr32((c->r[6] + 0x37ccu), (uint32_t)(c->r[3]));  /* 0098036a MOV dword ptr [ESI + 0x37cc],EBX */
    s3_instruction(c, 0x00980370u, 5u, 0xfffb6096e8ull, 0x0ull);
    {   /* 00980370 CALL 0x93640b */
        c->r[4] -= 4; wr32(c->r[4], 0x980375u);
        recomp_call(c, 0x93640bu);
    }
    s3_verify_return(c, 0x00980375u);
L_00980375: ;
    s3_instruction(c, 0x00980375u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00980375 MOV ECX,ESI */
    s3_instruction(c, 0x00980377u, 5u, 0xfffb07abe8ull, 0x0ull);
    {   /* 00980377 CALL 0x930b27 */
        c->r[4] -= 4; wr32(c->r[4], 0x98037cu);
        recomp_call(c, 0x930b27u);
    }
    s3_verify_return(c, 0x0098037cu);
    s3_instruction(c, 0x0098037cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0098037c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0098037fu, 1u, 0x5full, 0x0ull);
    {   /* 0098037f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00980380u, 1u, 0x5eull, 0x0ull);
    {   /* 00980380 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00980381u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00980381 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00980388u, 1u, 0x5bull, 0x0ull);
    {   /* 00980388 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00980389u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00980389 LEAVE */
    s3_instruction(c, 0x0098038au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0098038a RET */
L_0098038b: ;
    s3_instruction(c, 0x0098038bu, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 0098038b MOV EAX,0x21000003 */
    s3_instruction(c, 0x00980390u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00980390 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00980393u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00980393 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00980396u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 00980396 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098039bu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0098039b LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0098039eu, 1u, 0x50ull, 0x0ull);
    {   /* 0098039e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098039fu, 7u, 0x1efc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1eu));  /* 0098039f MOV dword ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x009803a6u, 5u, 0xe080ce8ull, 0x0ull);
    {   /* 009803a6 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9803abu);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x009803abu);
    c->eip = 0x9803a6u; recomp_jump(c, 0x9803abu); return;
}
