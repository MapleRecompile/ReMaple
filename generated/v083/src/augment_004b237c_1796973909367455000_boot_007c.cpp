#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007c1b06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1b06u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 007c1b06 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1b0bu, 1u, 0x56ull, 0x0ull);
    {   /* 007c1b0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1b0cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c1b0c MOV ESI,ECX */
    s3_instruction(c, 0x007c1b0eu, 6u, 0xb373e406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb373e4u));  /* 007c1b0e MOV dword ptr [ESI],0xb373e4 */
    s3_instruction(c, 0x007c1b14u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c1b22; }  /* 007c1b14 JE 0x7c1b22 */
    s3_instruction(c, 0x007c1b16u, 6u, 0xbf68180d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6818u);  /* 007c1b16 MOV ECX,dword ptr [0xbf6818] */
    s3_instruction(c, 0x007c1b1cu, 1u, 0x56ull, 0x0ull);
    {   /* 007c1b1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1b1du, 5u, 0xffffff8be8ull, 0x0ull);
    {   /* 007c1b1d CALL 0x7c1aad */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1b22u);
        recomp_call(c, 0x7c1aadu);
    }
    s3_verify_return(c, 0x007c1b22u);
L_007c1b22: ;
    s3_instruction(c, 0x007c1b22u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007c1b22 MOV EAX,ESI */
    s3_instruction(c, 0x007c1b24u, 1u, 0x5eull, 0x0ull);
    {   /* 007c1b24 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c1b25u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c1b25 RET 0x4 */
}
void fn_007c1bf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1bf5u, 3u, 0xce983ull, 0x0ull);
    {   /* 007c1bf5 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1bf8u, 5u, 0xffffff2be9ull, 0x0ull);
    c->eip = 0x7c1bf8u; recomp_jump(c, 0x7c1b28u); return;  /* 007c1bf8 JMP 0x7c1b28 */
}
void fn_007c1bfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1bfdu, 3u, 0xce983ull, 0x0ull);
    {   /* 007c1bfd SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1c00u, 5u, 0xffffe417e9ull, 0x0ull);
    c->eip = 0x7c1c00u; recomp_jump(c, 0x7c001cu); return;  /* 007c1c00 JMP 0x7c001c */
}
void fn_007c1db3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1db3u, 1u, 0x56ull, 0x0ull);
    {   /* 007c1db3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1db4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c1db4 MOV ESI,ECX */
    s3_instruction(c, 0x007c1db6u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007c1db6 CALL 0x7c1dd7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1dbbu);
        CALL_FN(007c1dd7);
    }
    s3_verify_return(c, 0x007c1dbbu);
    s3_instruction(c, 0x007c1dbbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007c1dbb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1dc0u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c1dd0; }  /* 007c1dc0 JE 0x7c1dd0 */
    s3_instruction(c, 0x007c1dc2u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007c1dc2 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007c1dc5u, 1u, 0x50ull, 0x0ull);
    {   /* 007c1dc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1dc6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007c1dc6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007c1dcbu, 5u, 0xffc4141de8ull, 0x0ull);
    {   /* 007c1dcb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1dd0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007c1dd0u);
L_007c1dd0: ;
    s3_instruction(c, 0x007c1dd0u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007c1dd0 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007c1dd3u, 1u, 0x5eull, 0x0ull);
    {   /* 007c1dd3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c1dd4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c1dd4 RET 0x4 */
}
void fn_007c1dd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1dd7u, 5u, 0xab8ae6b8ull, 0x0ull);
    c->r[0] = 0xab8ae6u;  /* 007c1dd7 MOV EAX,0xab8ae6 */
    s3_instruction(c, 0x007c1ddcu, 5u, 0x29edb7e8ull, 0x0ull);
    {   /* 007c1ddc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1de1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c1de1u);
    s3_instruction(c, 0x007c1de1u, 1u, 0x51ull, 0x0ull);
    {   /* 007c1de1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1de2u, 1u, 0x56ull, 0x0ull);
    {   /* 007c1de2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1de3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c1de3 MOV ESI,ECX */
    s3_instruction(c, 0x007c1de5u, 7u, 0xb37448f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb37448u));  /* 007c1de5 MOV dword ptr [ESI + -0x8],0xb37448 */
    s3_instruction(c, 0x007c1decu, 7u, 0xb373fcfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb373fcu));  /* 007c1dec MOV dword ptr [ESI + -0x4],0xb373fc */
    s3_instruction(c, 0x007c1df3u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007c1df3 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007c1df6u, 6u, 0xb373f806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb373f8u));  /* 007c1df6 MOV dword ptr [ESI],0xb373f8 */
    s3_instruction(c, 0x007c1dfcu, 6u, 0x1d08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d0u);  /* 007c1dfc LEA ECX,dword ptr [ESI + 0x1d0] */
    s3_instruction(c, 0x007c1e02u, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 007c1e02 MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007c1e09u, 5u, 0x124d95e8ull, 0x0ull);
    {   /* 007c1e09 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1e0eu);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x007c1e0eu);
    s3_instruction(c, 0x007c1e0eu, 5u, 0x7c3c0068ull, 0x0ull);
    {   /* 007c1e0e PUSH 0x7c3c00 */
        uint32_t v_ = 0x7c3c00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1e13u, 2u, 0x26aull, 0x0ull);
    {   /* 007c1e13 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1e15u, 2u, 0x46aull, 0x0ull);
    {   /* 007c1e15 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1e17u, 6u, 0x1bc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1bcu);  /* 007c1e17 LEA EAX,dword ptr [ESI + 0x1bc] */
    s3_instruction(c, 0x007c1e1du, 1u, 0x50ull, 0x0ull);
    {   /* 007c1e1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1e1eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007c1e1e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007c1e22u, 5u, 0x29f271e8ull, 0x0ull);
    {   /* 007c1e22 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1e27u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007c1e27u);
    s3_instruction(c, 0x007c1e27u, 6u, 0x1b0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1b0u));  /* 007c1e27 MOV EAX,dword ptr [ESI + 0x1b0] */
    s3_instruction(c, 0x007c1e2du, 2u, 0xc085ull, 0x0ull);
    {   /* 007c1e2d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1e2fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c1e2f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c1e33u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c1e3b; }  /* 007c1e33 JE 0x7c1e3b */
    s3_instruction(c, 0x007c1e35u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c1e35 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c1e37u, 1u, 0x50ull, 0x0ull);
    {   /* 007c1e37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1e38u, 3u, 0x851ffull, 0x0ull);
    {   /* 007c1e38 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c1e3bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c1e3bu);
L_007c1e3b: ;
    s3_instruction(c, 0x007c1e3bu, 6u, 0x1ac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1acu));  /* 007c1e3b MOV EAX,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x007c1e41u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c1e41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1e43u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007c1e43 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007c1e47u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c1e4f; }  /* 007c1e47 JE 0x7c1e4f */
    s3_instruction(c, 0x007c1e49u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c1e49 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c1e4bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c1e4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1e4cu, 3u, 0x851ffull, 0x0ull);
    {   /* 007c1e4c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c1e4fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c1e4fu);
L_007c1e4f: ;
    s3_instruction(c, 0x007c1e4fu, 6u, 0x1a8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1a8u));  /* 007c1e4f MOV EAX,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x007c1e55u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c1e55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1e57u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007c1e57 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007c1e5bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c1e63; }  /* 007c1e5b JE 0x7c1e63 */
    s3_instruction(c, 0x007c1e5du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c1e5d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c1e5fu, 1u, 0x50ull, 0x0ull);
    {   /* 007c1e5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1e60u, 3u, 0x851ffull, 0x0ull);
    {   /* 007c1e60 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c1e63u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c1e63u);
L_007c1e63: ;
    s3_instruction(c, 0x007c1e63u, 6u, 0x1a08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1a0u);  /* 007c1e63 LEA ECX,dword ptr [ESI + 0x1a0] */
    s3_instruction(c, 0x007c1e69u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007c1e69 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007c1e6du, 5u, 0xffcb1f7de8ull, 0x0ull);
    {   /* 007c1e6d CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1e72u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x007c1e72u);
    s3_instruction(c, 0x007c1e72u, 6u, 0x1988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x198u);  /* 007c1e72 LEA ECX,dword ptr [ESI + 0x198] */
    s3_instruction(c, 0x007c1e78u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007c1e78 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007c1e7cu, 5u, 0xffc66aa4e8ull, 0x0ull);
    {   /* 007c1e7c CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1e81u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007c1e81u);
    s3_instruction(c, 0x007c1e81u, 6u, 0x1908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x190u);  /* 007c1e81 LEA ECX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x007c1e87u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007c1e87 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007c1e8bu, 5u, 0xffc66a95e8ull, 0x0ull);
    {   /* 007c1e8b CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1e90u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007c1e90u);
    s3_instruction(c, 0x007c1e90u, 6u, 0x1888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x188u);  /* 007c1e90 LEA ECX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x007c1e96u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c1e96 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c1e9au, 5u, 0xffc66a86e8ull, 0x0ull);
    {   /* 007c1e9a CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1e9fu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007c1e9fu);
    s3_instruction(c, 0x007c1e9fu, 6u, 0x1808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x180u);  /* 007c1e9f LEA ECX,dword ptr [ESI + 0x180] */
    s3_instruction(c, 0x007c1ea5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c1ea5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c1ea9u, 5u, 0xffc66a77e8ull, 0x0ull);
    {   /* 007c1ea9 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1eaeu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007c1eaeu);
    s3_instruction(c, 0x007c1eaeu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007c1eae AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1eb2u, 6u, 0x1788e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x178u);  /* 007c1eb2 LEA ECX,dword ptr [ESI + 0x178] */
    s3_instruction(c, 0x007c1eb8u, 5u, 0xffc66a68e8ull, 0x0ull);
    {   /* 007c1eb8 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1ebdu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007c1ebdu);
    s3_instruction(c, 0x007c1ebdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c1ebd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1ec1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c1ec1 MOV ECX,ESI */
    s3_instruction(c, 0x007c1ec3u, 5u, 0xffe9bea3e8ull, 0x0ull);
    {   /* 007c1ec3 CALL 0x65dd6b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1ec8u);
        recomp_call(c, 0x65dd6bu);
    }
    s3_verify_return(c, 0x007c1ec8u);
    s3_instruction(c, 0x007c1ec8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c1ec8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c1ecbu, 1u, 0x5eull, 0x0ull);
    {   /* 007c1ecb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c1eccu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c1ecc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c1ed3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c1ed3 LEAVE */
    s3_instruction(c, 0x007c1ed4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c1ed4 RET */
}
void fn_007c1ed5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1ed5u, 5u, 0xab8af8b8ull, 0x0ull);
    c->r[0] = 0xab8af8u;  /* 007c1ed5 MOV EAX,0xab8af8 */
    s3_instruction(c, 0x007c1edau, 5u, 0x29ecb9e8ull, 0x0ull);
    {   /* 007c1eda CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1edfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c1edfu);
    s3_instruction(c, 0x007c1edfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007c1edf SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x007c1ee2u, 4u, 0x2087d83ull, 0x0ull);
    {   /* 007c1ee2 CMP dword ptr [EBP + 0x8],0x2 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1ee6u, 1u, 0x56ull, 0x0ull);
    {   /* 007c1ee6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1ee7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c1ee7 MOV ESI,ECX */
    s3_instruction(c, 0x007c1ee9u, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c1f1e; }  /* 007c1ee9 JNE 0x7c1f1e */
    s3_instruction(c, 0x007c1eebu, 2u, 0x7b6aull, 0x0ull);
    {   /* 007c1eeb PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1eedu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007c1eed LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c1ef0u, 5u, 0xfff2aad9e8ull, 0x0ull);
    {   /* 007c1ef0 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1ef5u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007c1ef5u);
    s3_instruction(c, 0x007c1ef5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007c1ef5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1ef9u, 2u, 0xa6aull, 0x0ull);
    {   /* 007c1ef9 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1efbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007c1efb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c1efeu, 5u, 0xffc44646e8ull, 0x0ull);
    {   /* 007c1efe CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1f03u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007c1f03u);
    s3_instruction(c, 0x007c1f03u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007c1f03 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007c1f09u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007c1f09 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c1f0cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c1f0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1f0du, 5u, 0xffcd4469e8ull, 0x0ull);
    {   /* 007c1f0d CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1f12u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007c1f12u);
    s3_instruction(c, 0x007c1f12u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c1f12 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1f16u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c1f16 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c1f19u, 5u, 0xffc66dd3e8ull, 0x0ull);
    {   /* 007c1f19 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1f1eu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007c1f1eu);
L_007c1f1e: ;
    s3_instruction(c, 0x007c1f1eu, 3u, 0x875ffull, 0x0ull);
    {   /* 007c1f1e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1f21u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c1f21 MOV ECX,ESI */
    s3_instruction(c, 0x007c1f23u, 5u, 0xffc62589e8ull, 0x0ull);
    {   /* 007c1f23 CALL 0x4244b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1f28u);
        recomp_call(c, 0x4244b1u);
    }
    s3_verify_return(c, 0x007c1f28u);
    s3_instruction(c, 0x007c1f28u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c1f28 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c1f2bu, 1u, 0x5eull, 0x0ull);
    {   /* 007c1f2b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c1f2cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c1f2c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c1f33u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c1f33 LEAVE */
    s3_instruction(c, 0x007c1f34u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c1f34 RET 0x4 */
}
void fn_007c1f37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1f37u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007c1f37 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007c1f3bu, 6u, 0xc8813bull, 0x0ull);
    {   /* 007c1f3b CMP EAX,dword ptr [ECX + 0xc8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xc8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1f41u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c1f59; }  /* 007c1f41 JNE 0x7c1f59 */
    s3_instruction(c, 0x007c1f43u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 007c1f43 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x007c1f47u, 6u, 0x500c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x5u));  /* 007c1f47 MOV dword ptr [EAX],0x5 */
    s3_instruction(c, 0x007c1f4du, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 007c1f4d MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007c1f51u, 6u, 0xe300c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xe3u));  /* 007c1f51 MOV dword ptr [EAX],0xe3 */
    s3_instruction(c, 0x007c1f57u, 2u, 0xaebull, 0x0ull);
    goto L_007c1f63;  /* 007c1f57 JMP 0x7c1f63 */
L_007c1f59: ;
    s3_instruction(c, 0x007c1f59u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 007c1f59 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007c1f5du, 6u, 0x4200c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x42u));  /* 007c1f5d MOV dword ptr [EAX],0x42 */
L_007c1f63: ;
    s3_instruction(c, 0x007c1f63u, 7u, 0x650440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x65u));  /* 007c1f63 MOV dword ptr [EAX + 0x4],0x65 */
    s3_instruction(c, 0x007c1f6au, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007c1f6a RET 0xc */
}
void fn_007c1f6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1f6du, 1u, 0x55ull, 0x0ull);
    {   /* 007c1f6d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1f6eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007c1f6e MOV EBP,ESP */
    s3_instruction(c, 0x007c1f70u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c1f70 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c1f73u, 3u, 0xfe883ull, 0x0ull);
    {   /* 007c1f73 SUB EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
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
    s3_instruction(c, 0x007c1f76u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c1fa1; }  /* 007c1f76 JE 0x7c1fa1 */
    s3_instruction(c, 0x007c1f78u, 1u, 0x48ull, 0x0ull);
    {   /* 007c1f78 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1f79u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c1f97; }  /* 007c1f79 JE 0x7c1f97 */
    s3_instruction(c, 0x007c1f7bu, 1u, 0x48ull, 0x0ull);
    {   /* 007c1f7b DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1f7cu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c1f8d; }  /* 007c1f7c JE 0x7c1f8d */
    s3_instruction(c, 0x007c1f7eu, 3u, 0x4e883ull, 0x0ull);
    {   /* 007c1f7e SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x007c1f81u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c1fa9; }  /* 007c1f81 JNE 0x7c1fa9 */
    s3_instruction(c, 0x007c1f83u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007c1f83 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1f86u, 5u, 0x232e8ull, 0x0ull);
    {   /* 007c1f86 CALL 0x7c21bd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1f8bu);
        CALL_FN(007c21bd);
    }
    s3_verify_return(c, 0x007c1f8bu);
    s3_instruction(c, 0x007c1f8bu, 2u, 0x1cebull, 0x0ull);
    goto L_007c1fa9;  /* 007c1f8b JMP 0x7c1fa9 */
L_007c1f8d: ;
    s3_instruction(c, 0x007c1f8du, 3u, 0xc75ffull, 0x0ull);
    {   /* 007c1f8d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1f90u, 5u, 0x127e8ull, 0x0ull);
    {   /* 007c1f90 CALL 0x7c20bc */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1f95u);
        CALL_FN(007c20bc);
    }
    s3_verify_return(c, 0x007c1f95u);
    s3_instruction(c, 0x007c1f95u, 2u, 0x12ebull, 0x0ull);
    goto L_007c1fa9;  /* 007c1f95 JMP 0x7c1fa9 */
L_007c1f97: ;
    s3_instruction(c, 0x007c1f97u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007c1f97 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1f9au, 5u, 0xefe8ull, 0x0ull);
    {   /* 007c1f9a CALL 0x7c208e */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1f9fu);
        CALL_FN(007c208e);
    }
    s3_verify_return(c, 0x007c1f9fu);
    s3_instruction(c, 0x007c1f9fu, 2u, 0x8ebull, 0x0ull);
    goto L_007c1fa9;  /* 007c1f9f JMP 0x7c1fa9 */
L_007c1fa1: ;
    s3_instruction(c, 0x007c1fa1u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007c1fa1 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1fa4u, 5u, 0xee8ull, 0x0ull);
    {   /* 007c1fa4 CALL 0x7c1fb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1fa9u);
        CALL_FN(007c1fb7);
    }
    s3_verify_return(c, 0x007c1fa9u);
L_007c1fa9: ;
    s3_instruction(c, 0x007c1fa9u, 1u, 0x5dull, 0x0ull);
    {   /* 007c1fa9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x007c1faau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007c1faa RET 0x8 */
}
void fn_007c1fad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1fadu, 2u, 0x6aull, 0x0ull);
    {   /* 007c1fad PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1fafu, 5u, 0x21e515e8ull, 0x0ull);
    {   /* 007c1faf CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1fb4u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007c1fb4u);
    s3_instruction(c, 0x007c1fb4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007c1fb4 RET 0x8 */
}
void fn_007c1fb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1fb7u, 5u, 0xab8b0cb8ull, 0x0ull);
    c->r[0] = 0xab8b0cu;  /* 007c1fb7 MOV EAX,0xab8b0c */
    s3_instruction(c, 0x007c1fbcu, 5u, 0x29ebd7e8ull, 0x0ull);
    {   /* 007c1fbc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1fc1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c1fc1u);
    s3_instruction(c, 0x007c1fc1u, 3u, 0xcec83ull, 0x0ull);
    {   /* 007c1fc1 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x007c1fc4u, 1u, 0x53ull, 0x0ull);
    {   /* 007c1fc4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1fc5u, 1u, 0x56ull, 0x0ull);
    {   /* 007c1fc5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1fc6u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 007c1fc6 MOV EBX,ECX */
    s3_instruction(c, 0x007c1fc8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007c1fc8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c1fcbu, 1u, 0x57ull, 0x0ull);
    {   /* 007c1fcb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1fccu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007c1fcc MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007c1fcfu, 5u, 0xffc4461fe8ull, 0x0ull);
    {   /* 007c1fcf CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1fd4u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007c1fd4u);
    s3_instruction(c, 0x007c1fd4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007c1fd4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c1fd7u, 3u, 0xf0be0full, 0x0ull);
    c->r[6] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 007c1fd7 MOVSX ESI,AL */
    s3_instruction(c, 0x007c1fdau, 5u, 0xffc44614e8ull, 0x0ull);
    {   /* 007c1fda CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1fdfu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007c1fdfu);
    s3_instruction(c, 0x007c1fdfu, 3u, 0x875ffull, 0x0ull);
    {   /* 007c1fdf PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1fe2u, 3u, 0xf8be0full, 0x0ull);
    c->r[7] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 007c1fe2 MOVSX EDI,AL */
    s3_instruction(c, 0x007c1fe5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007c1fe5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c1fe8u, 1u, 0x50ull, 0x0ull);
    {   /* 007c1fe8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1fe9u, 5u, 0xffd2140be8ull, 0x0ull);
    {   /* 007c1fe9 CALL 0x4e33f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1feeu);
        recomp_call(c, 0x4e33f9u);
    }
    s3_verify_return(c, 0x007c1feeu);
    s3_instruction(c, 0x007c1feeu, 1u, 0x59ull, 0x0ull);
    {   /* 007c1fee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c1fefu, 1u, 0x59ull, 0x0ull);
    {   /* 007c1fef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c1ff0u, 7u, 0x1c4b3848bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[6] * 4u + 0x1c4u));  /* 007c1ff0 MOV EAX,dword ptr [EBX + ESI*0x4 + 0x1c4] */
    s3_instruction(c, 0x007c1ff7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007c1ff7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c1ffau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007c1ffa AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1ffeu, 7u, 0x1c4b3b48dull, 0x0ull);
    c->r[6] = (c->r[3] + c->r[6] * 4u + 0x1c4u);  /* 007c1ffe LEA ESI,dword ptr [EBX + ESI*0x4 + 0x1c4] */
    s3_instruction(c, 0x007c2005u, 3u, 0x4e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 007c2005 SHL EDI,0x4 */
    s3_instruction(c, 0x007c2008u, 4u, 0xf0385c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[7] + 0xfffffff0u);  /* 007c2008 LEA EBX,dword ptr [EAX + EDI*0x1 + -0x10] */
    s3_instruction(c, 0x007c200cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c200c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c200eu, 3u, 0x2050ffull, 0x0ull);
    {   /* 007c200e CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c2011u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c2011u);
    s3_instruction(c, 0x007c2011u, 3u, 0xc4389ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[0]));  /* 007c2011 MOV dword ptr [EBX + 0xc],EAX */
    s3_instruction(c, 0x007c2014u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007c2014 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c2017u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2017 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2018u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007c2018 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007c201au, 4u, 0xf0384c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] + 0xfffffff0u);  /* 007c201a LEA ECX,dword ptr [EAX + EDI*0x1 + -0x10] */
    s3_instruction(c, 0x007c201eu, 5u, 0xffc66262e8ull, 0x0ull);
    {   /* 007c201e CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2023u);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x007c2023u);
    s3_instruction(c, 0x007c2023u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007c2023 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c2026u, 6u, 0xbe78d81d8bull, 0x0ull);
    c->r[3] = rd32(0xbe78d8u);  /* 007c2026 MOV EBX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x007c202cu, 2u, 0x6aull, 0x0ull);
    {   /* 007c202c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c202eu, 2u, 0x16aull, 0x0ull);
    {   /* 007c202e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2030u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 007c2030 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x007c2033u, 5u, 0xffc66705e8ull, 0x0ull);
    {   /* 007c2033 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2038u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007c2038u);
    s3_instruction(c, 0x007c2038u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2038 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2039u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007c2039 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c203cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c203c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c203du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007c203d MOV ECX,EBX */
    s3_instruction(c, 0x007c203fu, 5u, 0xffe11b94e8ull, 0x0ull);
    {   /* 007c203f CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2044u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x007c2044u);
    s3_instruction(c, 0x007c2044u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007c2044 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007c2046u, 2u, 0x30ffull, 0x0ull);
    {   /* 007c2046 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2048u, 4u, 0xf8397c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[7] + 0xfffffff8u);  /* 007c2048 LEA EDI,dword ptr [ECX + EDI*0x1 + -0x8] */
    s3_instruction(c, 0x007c204cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c204c MOV ECX,EDI */
    s3_instruction(c, 0x007c204eu, 5u, 0xffc43192e8ull, 0x0ull);
    {   /* 007c204e CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2053u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x007c2053u);
    s3_instruction(c, 0x007c2053u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007c2053 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c2056u, 2u, 0xf633ull, 0x0ull);
    {   /* 007c2056 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2058u, 2u, 0xc63bull, 0x0ull);
    {   /* 007c2058 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c205au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c2062; }  /* 007c205a JE 0x7c2062 */
    s3_instruction(c, 0x007c205cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c205c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c205eu, 1u, 0x50ull, 0x0ull);
    {   /* 007c205e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c205fu, 3u, 0x851ffull, 0x0ull);
    {   /* 007c205f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c2062u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c2062u);
L_007c2062: ;
    s3_instruction(c, 0x007c2062u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007c2062 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2065u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2065 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2066u, 5u, 0x21e45ee8ull, 0x0ull);
    {   /* 007c2066 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c206bu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007c206bu);
    s3_instruction(c, 0x007c206bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c206b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c206fu, 3u, 0xec7539ull, 0x0ull);
    {   /* 007c206f CMP dword ptr [EBP + -0x14],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2072u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c207d; }  /* 007c2072 JE 0x7c207d */
    s3_instruction(c, 0x007c2074u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2074 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2075u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c2075 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c2078u, 5u, 0xffc669d3e8ull, 0x0ull);
    {   /* 007c2078 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c207du);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007c207du);
L_007c207d: ;
    s3_instruction(c, 0x007c207du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c207d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c2080u, 1u, 0x5full, 0x0ull);
    {   /* 007c2080 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c2081u, 1u, 0x5eull, 0x0ull);
    {   /* 007c2081 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c2082u, 1u, 0x5bull, 0x0ull);
    {   /* 007c2082 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c2083u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c2083 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c208au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c208a LEAVE */
    s3_instruction(c, 0x007c208bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c208b RET 0x4 */
}
void fn_007c208e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c208eu, 1u, 0x56ull, 0x0ull);
    {   /* 007c208e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c208fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c208f MOV ESI,ECX */
    s3_instruction(c, 0x007c2091u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 007c2091 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x007c2095u, 1u, 0x57ull, 0x0ull);
    {   /* 007c2095 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2096u, 5u, 0xffc44558e8ull, 0x0ull);
    {   /* 007c2096 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c209bu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007c209bu);
    s3_instruction(c, 0x007c209bu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 007c209b MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007c209fu, 3u, 0xf8be0full, 0x0ull);
    c->r[7] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 007c209f MOVSX EDI,AL */
    s3_instruction(c, 0x007c20a2u, 5u, 0xffc44582e8ull, 0x0ull);
    {   /* 007c20a2 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c20a7u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x007c20a7u);
    s3_instruction(c, 0x007c20a7u, 2u, 0x6aull, 0x0ull);
    {   /* 007c20a7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c20a9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c20a9 MOV ECX,ESI */
    s3_instruction(c, 0x007c20abu, 7u, 0x1ccbe8489ull, 0x0ull);
    wr32((c->r[6] + c->r[7] * 4u + 0x1ccu), (uint32_t)(c->r[0]));  /* 007c20ab MOV dword ptr [ESI + EDI*0x4 + 0x1cc],EAX */
    s3_instruction(c, 0x007c20b2u, 5u, 0x21e412e8ull, 0x0ull);
    {   /* 007c20b2 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c20b7u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007c20b7u);
    s3_instruction(c, 0x007c20b7u, 1u, 0x5full, 0x0ull);
    {   /* 007c20b7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c20b8u, 1u, 0x5eull, 0x0ull);
    {   /* 007c20b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c20b9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c20b9 RET 0x4 */
}
void fn_007c20bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c20bcu, 5u, 0xab8b28b8ull, 0x0ull);
    c->r[0] = 0xab8b28u;  /* 007c20bc MOV EAX,0xab8b28 */
    s3_instruction(c, 0x007c20c1u, 5u, 0x29ead2e8ull, 0x0ull);
    {   /* 007c20c1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c20c6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c20c6u);
    s3_instruction(c, 0x007c20c6u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 007c20c6 SUB ESP,0x18 */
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
    s3_instruction(c, 0x007c20c9u, 1u, 0x53ull, 0x0ull);
    {   /* 007c20c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c20cau, 1u, 0x56ull, 0x0ull);
    {   /* 007c20ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c20cbu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007c20cb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c20cdu, 1u, 0x57ull, 0x0ull);
    {   /* 007c20cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c20ceu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007c20ce MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007c20d1u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007c20d1 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007c20d4u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007c20d4 MOV dword ptr [EBP + -0x4],EBX */
L_007c20d7: ;
    s3_instruction(c, 0x007c20d7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007c20d7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c20dau, 6u, 0x1c8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1c8u));  /* 007c20da MOV EAX,dword ptr [EAX + 0x1c8] */
    s3_instruction(c, 0x007c20e0u, 4u, 0x403448bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[0] + 0x4u));  /* 007c20e0 MOV EAX,dword ptr [EBX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x007c20e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c20e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c20e6u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c210f; }  /* 007c20e6 JE 0x7c210f */
    s3_instruction(c, 0x007c20e8u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 007c20e8 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x007c20ebu, 5u, 0xffc6664de8ull, 0x0ull);
    {   /* 007c20eb CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7c20f0u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007c20f0u);
    s3_instruction(c, 0x007c20f0u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 007c20f0 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x007c20f6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007c20f6 MOV ESI,EAX */
    s3_instruction(c, 0x007c20f8u, 1u, 0x56ull, 0x0ull);
    {   /* 007c20f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c20f9u, 5u, 0xffe18bd5e8ull, 0x0ull);
    {   /* 007c20f9 CALL 0x5dacd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c20feu);
        recomp_call(c, 0x5dacd3u);
    }
    s3_verify_return(c, 0x007c20feu);
    s3_instruction(c, 0x007c20feu, 2u, 0xff6aull, 0x0ull);
    {   /* 007c20fe PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2100u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c2100 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2103u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007c2103 MOV EDI,EAX */
    s3_instruction(c, 0x007c2105u, 5u, 0xffcc48f3e8ull, 0x0ull);
    {   /* 007c2105 CALL 0x4869fd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c210au);
        recomp_call(c, 0x4869fdu);
    }
    s3_verify_return(c, 0x007c210au);
    s3_instruction(c, 0x007c210au, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 007c210a MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x007c210cu, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 007c210c MOV dword ptr [EAX + 0x4],EDI */
L_007c210f: ;
    s3_instruction(c, 0x007c210fu, 3u, 0x10c383ull, 0x0ull);
    {   /* 007c210f ADD EBX,0x10 */
        uint32_t a_ = c->r[3], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2112u, 6u, 0x90fb81ull, 0x0ull);
    {   /* 007c2112 CMP EBX,0x90 */
        uint32_t a_ = c->r[3], b_ = 0x90u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2118u, 2u, 0xbd7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007c20d7; }  /* 007c2118 JL 0x7c20d7 */
    s3_instruction(c, 0x007c211au, 2u, 0x7b6aull, 0x0ull);
    {   /* 007c211a PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c211cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007c211c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c211fu, 5u, 0xfff2a8aae8ull, 0x0ull);
    {   /* 007c211f CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2124u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007c2124u);
    s3_instruction(c, 0x007c2124u, 2u, 0x146aull, 0x0ull);
    {   /* 007c2124 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2126u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007c2126 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c2129u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c2129 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c212du, 5u, 0xffc44417e8ull, 0x0ull);
    {   /* 007c212d CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2132u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007c2132u);
    s3_instruction(c, 0x007c2132u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c2132 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2135u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c2135 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2137u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c213d; }  /* 007c2137 JNE 0x7c213d */
    s3_instruction(c, 0x007c2139u, 2u, 0xff33ull, 0x0ull);
    {   /* 007c2139 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c213bu, 2u, 0x3ebull, 0x0ull);
    goto L_007c2140;  /* 007c213b JMP 0x7c2140 */
L_007c213d: ;
    s3_instruction(c, 0x007c213du, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 007c213d MOV EDI,dword ptr [EAX + -0x4] */
L_007c2140: ;
    s3_instruction(c, 0x007c2140u, 1u, 0x57ull, 0x0ull);
    {   /* 007c2140 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2141u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007c2141 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c2144u, 5u, 0xffc44400e8ull, 0x0ull);
    {   /* 007c2144 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2149u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007c2149u);
    s3_instruction(c, 0x007c2149u, 2u, 0xf633ull, 0x0ull);
    {   /* 007c2149 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c214bu, 2u, 0xff85ull, 0x0ull);
    {   /* 007c214b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c214du, 2u, 0x227eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007c2171; }  /* 007c214d JLE 0x7c2171 */
L_007c214f: ;
    s3_instruction(c, 0x007c214fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c214f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2152u, 3u, 0xf034ffull, 0x0ull);
    {   /* 007c2152 PUSH dword ptr [EAX + ESI*0x8] */
        uint32_t v_ = rd32((c->r[0] + c->r[6] * 8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2155u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007c2155 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c2158u, 5u, 0xffc44449e8ull, 0x0ull);
    {   /* 007c2158 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c215du);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007c215du);
    s3_instruction(c, 0x007c215du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007c215d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2160u, 4u, 0x4f074ffull, 0x0ull);
    {   /* 007c2160 PUSH dword ptr [EAX + ESI*0x8 + 0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[6] * 8u + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2164u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007c2164 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c2167u, 5u, 0xffc4443ae8ull, 0x0ull);
    {   /* 007c2167 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c216cu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007c216cu);
    s3_instruction(c, 0x007c216cu, 1u, 0x46ull, 0x0ull);
    {   /* 007c216c INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c216du, 2u, 0xf73bull, 0x0ull);
    {   /* 007c216d CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c216fu, 2u, 0xde7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007c214f; }  /* 007c216f JL 0x7c214f */
L_007c2171: ;
    s3_instruction(c, 0x007c2171u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007c2171 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007c2177u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007c2177 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c217au, 1u, 0x50ull, 0x0ull);
    {   /* 007c217a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c217bu, 5u, 0xffcd41fbe8ull, 0x0ull);
    {   /* 007c217b CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2180u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007c2180u);
    s3_instruction(c, 0x007c2180u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007c2180 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c2183u, 2u, 0x6aull, 0x0ull);
    {   /* 007c2183 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2185u, 10u, 0x1000001c081c7ull, 0x0ull);
    wr32((c->r[1] + 0x1c0u), (uint32_t)(0x1u));  /* 007c2185 MOV dword ptr [ECX + 0x1c0],0x1 */
    s3_instruction(c, 0x007c218fu, 5u, 0x21e335e8ull, 0x0ull);
    {   /* 007c218f CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2194u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007c2194u);
    s3_instruction(c, 0x007c2194u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007c2194 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2198u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007c2198 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007c219bu, 5u, 0xffc66b51e8ull, 0x0ull);
    {   /* 007c219b CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c21a0u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007c21a0u);
    s3_instruction(c, 0x007c21a0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c21a0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c21a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c21a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c21a7u, 5u, 0xffcc482fe8ull, 0x0ull);
    {   /* 007c21a7 CALL 0x4869db */
        c->r[4] -= 4; wr32(c->r[4], 0x7c21acu);
        recomp_call(c, 0x4869dbu);
    }
    s3_verify_return(c, 0x007c21acu);
    s3_instruction(c, 0x007c21acu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c21ac MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c21afu, 1u, 0x5full, 0x0ull);
    {   /* 007c21af POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c21b0u, 1u, 0x5eull, 0x0ull);
    {   /* 007c21b0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c21b1u, 1u, 0x5bull, 0x0ull);
    {   /* 007c21b1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c21b2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c21b2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c21b9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c21b9 LEAVE */
    s3_instruction(c, 0x007c21bau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c21ba RET 0x4 */
}
void fn_007c21bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c21bdu, 1u, 0x51ull, 0x0ull);
    {   /* 007c21bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c21beu, 1u, 0x56ull, 0x0ull);
    {   /* 007c21be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c21bfu, 1u, 0x57ull, 0x0ull);
    {   /* 007c21bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c21c0u, 2u, 0xff33ull, 0x0ull);
    {   /* 007c21c0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c21c2u, 1u, 0x57ull, 0x0ull);
    {   /* 007c21c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c21c3u, 1u, 0x57ull, 0x0ull);
    {   /* 007c21c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c21c4u, 1u, 0x57ull, 0x0ull);
    {   /* 007c21c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c21c5u, 1u, 0x57ull, 0x0ull);
    {   /* 007c21c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c21c6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c21c6 MOV ESI,ECX */
    s3_instruction(c, 0x007c21c8u, 1u, 0x51ull, 0x0ull);
    {   /* 007c21c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c21c9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c21c9 MOV EAX,ESP */
    s3_instruction(c, 0x007c21cbu, 4u, 0x1c246489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[4]));  /* 007c21cb MOV dword ptr [ESP + 0x1c],ESP */
    s3_instruction(c, 0x007c21cfu, 5u, 0xf8968ull, 0x0ull);
    {   /* 007c21cf PUSH 0xf89 */
        uint32_t v_ = 0xf89u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c21d4u, 1u, 0x50ull, 0x0ull);
    {   /* 007c21d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c21d5u, 5u, 0xfffdc62be8ull, 0x0ull);
    {   /* 007c21d5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c21dau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c21dau);
    s3_instruction(c, 0x007c21dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c21da MOV ECX,EAX */
    s3_instruction(c, 0x007c21dcu, 5u, 0xffc44274e8ull, 0x0ull);
    {   /* 007c21dc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c21e1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007c21e1u);
    s3_instruction(c, 0x007c21e1u, 5u, 0x1d07f7e8ull, 0x0ull);
    {   /* 007c21e1 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c21e6u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007c21e6u);
    s3_instruction(c, 0x007c21e6u, 6u, 0x1bcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1bcu), (uint32_t)(c->r[7]));  /* 007c21e6 MOV dword ptr [ESI + 0x1bc],EDI */
    s3_instruction(c, 0x007c21ecu, 6u, 0x18c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18cu));  /* 007c21ec MOV EAX,dword ptr [ESI + 0x18c] */
    s3_instruction(c, 0x007c21f2u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007c21f2 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007c21f5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c21f5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c21f7u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007c21f7 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c21fau, 2u, 0x16aull, 0x0ull);
    {   /* 007c21fa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c21fcu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007c21fc CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7c21ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c21ffu);
    s3_instruction(c, 0x007c21ffu, 6u, 0x194868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x194u));  /* 007c21ff MOV EAX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x007c2205u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007c2205 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007c2208u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c2208 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c220au, 2u, 0x16aull, 0x0ull);
    {   /* 007c220a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c220cu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007c220c CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7c220fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c220fu);
    s3_instruction(c, 0x007c220fu, 1u, 0x57ull, 0x0ull);
    {   /* 007c220f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2210u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c2210 MOV ECX,ESI */
    s3_instruction(c, 0x007c2212u, 5u, 0x21e2b2e8ull, 0x0ull);
    {   /* 007c2212 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2217u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007c2217u);
    s3_instruction(c, 0x007c2217u, 1u, 0x5full, 0x0ull);
    {   /* 007c2217 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c2218u, 1u, 0x5eull, 0x0ull);
    {   /* 007c2218 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c2219u, 1u, 0x59ull, 0x0ull);
    {   /* 007c2219 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c221au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c221a RET 0x4 */
}
void fn_007c221d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c221du, 5u, 0xab8b4cb8ull, 0x0ull);
    c->r[0] = 0xab8b4cu;  /* 007c221d MOV EAX,0xab8b4c */
    s3_instruction(c, 0x007c2222u, 5u, 0x29e971e8ull, 0x0ull);
    {   /* 007c2222 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2227u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c2227u);
    s3_instruction(c, 0x007c2227u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007c2227 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x007c222au, 1u, 0x53ull, 0x0ull);
    {   /* 007c222a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c222bu, 1u, 0x56ull, 0x0ull);
    {   /* 007c222b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c222cu, 1u, 0x57ull, 0x0ull);
    {   /* 007c222c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c222du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007c222d MOV EDI,ECX */
    s3_instruction(c, 0x007c222fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 007c222f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007c2232u, 5u, 0xffc443bce8ull, 0x0ull);
    {   /* 007c2232 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2237u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x007c2237u);
    s3_instruction(c, 0x007c2237u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 007c2237 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007c223du, 3u, 0xd8be0full, 0x0ull);
    c->r[3] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 007c223d MOVSX EBX,AL */
    s3_instruction(c, 0x007c2240u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007c2240 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c2243u, 2u, 0xf633ull, 0x0ull);
    {   /* 007c2243 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2245u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2245 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2246u, 3u, 0xc7589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 007c2246 MOV dword ptr [EBP + 0xc],ESI */
    s3_instruction(c, 0x007c2249u, 5u, 0xffc63abde8ull, 0x0ull);
    {   /* 007c2249 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c224eu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007c224eu);
    s3_instruction(c, 0x007c224eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007c224e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007c2251u, 6u, 0xadb0ffull, 0x0ull);
    {   /* 007c2251 PUSH dword ptr [EAX + 0xad] */
        uint32_t v_ = rd32((c->r[0] + 0xadu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2257u, 5u, 0xa505ull, 0x0ull);
    {   /* 007c2257 ADD EAX,0xa5 */
        uint32_t a_ = c->r[0], b_ = 0xa5u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c225cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c225c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c225du, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 007c225d MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x007c2260u, 5u, 0xffc542fee8ull, 0x0ull);
    {   /* 007c2260 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2265u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007c2265u);
    s3_instruction(c, 0x007c2265u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c2265 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2269u, 3u, 0xe87539ull, 0x0ull);
    {   /* 007c2269 CMP dword ptr [EBP + -0x18],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c226cu, 1u, 0x59ull, 0x0ull);
    {   /* 007c226c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c226du, 1u, 0x59ull, 0x0ull);
    {   /* 007c226d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c226eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007c226e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007c2271u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c227c; }  /* 007c2271 JE 0x7c227c */
    s3_instruction(c, 0x007c2273u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2273 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2274u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007c2274 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c2277u, 5u, 0xffc669c8e8ull, 0x0ull);
    {   /* 007c2277 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c227cu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x007c227cu);
L_007c227c: ;
    s3_instruction(c, 0x007c227cu, 3u, 0x7fb83ull, 0x0ull);
    {   /* 007c227c CMP EBX,0x7 */
        uint32_t a_ = c->r[3], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c227fu, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c22a3; }  /* 007c227f JNE 0x7c22a3 */
    s3_instruction(c, 0x007c2281u, 6u, 0x1d4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1d4u));  /* 007c2281 MOV EAX,dword ptr [EDI + 0x1d4] */
    s3_instruction(c, 0x007c2287u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007c2287 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c228au, 2u, 0xc83bull, 0x0ull);
    {   /* 007c228a CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c228cu, 2u, 0x157eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007c22a3; }  /* 007c228c JLE 0x7c22a3 */
    s3_instruction(c, 0x007c228eu, 2u, 0xc82bull, 0x0ull);
    {   /* 007c228e SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2290u, 6u, 0x1d0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1d0u));  /* 007c2290 MOV EAX,dword ptr [EDI + 0x1d0] */
    s3_instruction(c, 0x007c2296u, 6u, 0x1cc872bull, 0x0ull);
    {   /* 007c2296 SUB EAX,dword ptr [EDI + 0x1cc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x1ccu));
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
    s3_instruction(c, 0x007c229cu, 2u, 0xc83bull, 0x0ull);
    {   /* 007c229c CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c229eu, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c22a3; }  /* 007c229e JGE 0x7c22a3 */
    s3_instruction(c, 0x007c22a0u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 007c22a0 MOV dword ptr [EBP + 0xc],ECX */
L_007c22a3: ;
    s3_instruction(c, 0x007c22a3u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007c22a3 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007c22a5u, 2u, 0x86aull, 0x0ull);
    {   /* 007c22a5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c22a7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c22a7 MOV ECX,EDI */
    s3_instruction(c, 0x007c22a9u, 3u, 0x3450ffull, 0x0ull);
    {   /* 007c22a9 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c22acu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c22acu);
    s3_instruction(c, 0x007c22acu, 1u, 0x4bull, 0x0ull);
    {   /* 007c22ac DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c22adu, 1u, 0x4bull, 0x0ull);
    {   /* 007c22ad DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c22aeu, 6u, 0xe7840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c239b; }  /* 007c22ae JE 0x7c239b */
    s3_instruction(c, 0x007c22b4u, 3u, 0x5eb83ull, 0x0ull);
    {   /* 007c22b4 SUB EBX,0x5 */
        uint32_t a_ = c->r[3], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c22b7u, 2u, 0x6274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c231b; }  /* 007c22b7 JE 0x7c231b */
    s3_instruction(c, 0x007c22b9u, 1u, 0x4bull, 0x0ull);
    {   /* 007c22b9 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c22bau, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c2307; }  /* 007c22ba JE 0x7c2307 */
    s3_instruction(c, 0x007c22bcu, 1u, 0x4bull, 0x0ull);
    {   /* 007c22bc DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c22bdu, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c22f3; }  /* 007c22bd JE 0x7c22f3 */
    s3_instruction(c, 0x007c22bfu, 3u, 0x3eb83ull, 0x0ull);
    {   /* 007c22bf SUB EBX,0x3 */
        uint32_t a_ = c->r[3], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c22c2u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c22df; }  /* 007c22c2 JE 0x7c22df */
    s3_instruction(c, 0x007c22c4u, 1u, 0x4bull, 0x0ull);
    {   /* 007c22c4 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c22c5u, 6u, 0xf4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007c23bf; }  /* 007c22c5 JNE 0x7c23bf */
    s3_instruction(c, 0x007c22cbu, 1u, 0x56ull, 0x0ull);
    {   /* 007c22cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c22ccu, 1u, 0x56ull, 0x0ull);
    {   /* 007c22cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c22cdu, 1u, 0x56ull, 0x0ull);
    {   /* 007c22cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c22ceu, 1u, 0x56ull, 0x0ull);
    {   /* 007c22ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c22cfu, 1u, 0x51ull, 0x0ull);
    {   /* 007c22cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c22d0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c22d0 MOV EAX,ESP */
    s3_instruction(c, 0x007c22d2u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 007c22d2 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x007c22d5u, 5u, 0x15be68ull, 0x0ull);
    {   /* 007c22d5 PUSH 0x15be */
        uint32_t v_ = 0x15beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c22dau, 5u, 0xcbe9ull, 0x0ull);
    goto L_007c23aa;  /* 007c22da JMP 0x7c23aa */
L_007c22df: ;
    s3_instruction(c, 0x007c22dfu, 1u, 0x56ull, 0x0ull);
    {   /* 007c22df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c22e0u, 1u, 0x56ull, 0x0ull);
    {   /* 007c22e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c22e1u, 1u, 0x56ull, 0x0ull);
    {   /* 007c22e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c22e2u, 1u, 0x56ull, 0x0ull);
    {   /* 007c22e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c22e3u, 1u, 0x51ull, 0x0ull);
    {   /* 007c22e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c22e4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c22e4 MOV EAX,ESP */
    s3_instruction(c, 0x007c22e6u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 007c22e6 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x007c22e9u, 5u, 0x19b68ull, 0x0ull);
    {   /* 007c22e9 PUSH 0x19b */
        uint32_t v_ = 0x19bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c22eeu, 5u, 0xb7e9ull, 0x0ull);
    goto L_007c23aa;  /* 007c22ee JMP 0x7c23aa */
L_007c22f3: ;
    s3_instruction(c, 0x007c22f3u, 1u, 0x56ull, 0x0ull);
    {   /* 007c22f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c22f4u, 1u, 0x56ull, 0x0ull);
    {   /* 007c22f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c22f5u, 1u, 0x56ull, 0x0ull);
    {   /* 007c22f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c22f6u, 1u, 0x56ull, 0x0ull);
    {   /* 007c22f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c22f7u, 1u, 0x51ull, 0x0ull);
    {   /* 007c22f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c22f8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c22f8 MOV EAX,ESP */
    s3_instruction(c, 0x007c22fau, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 007c22fa MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x007c22fdu, 5u, 0x19a68ull, 0x0ull);
    {   /* 007c22fd PUSH 0x19a */
        uint32_t v_ = 0x19au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2302u, 5u, 0xa3e9ull, 0x0ull);
    goto L_007c23aa;  /* 007c2302 JMP 0x7c23aa */
L_007c2307: ;
    s3_instruction(c, 0x007c2307u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2307 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2308u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2308 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2309u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2309 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c230au, 1u, 0x56ull, 0x0ull);
    {   /* 007c230a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c230bu, 1u, 0x51ull, 0x0ull);
    {   /* 007c230b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c230cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c230c MOV EAX,ESP */
    s3_instruction(c, 0x007c230eu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 007c230e MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x007c2311u, 5u, 0x19968ull, 0x0ull);
    {   /* 007c2311 PUSH 0x199 */
        uint32_t v_ = 0x199u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2316u, 5u, 0x8fe9ull, 0x0ull);
    goto L_007c23aa;  /* 007c2316 JMP 0x7c23aa */
L_007c231b: ;
    s3_instruction(c, 0x007c231bu, 3u, 0xc7539ull, 0x0ull);
    {   /* 007c231b CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c231eu, 2u, 0x6a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007c238a; }  /* 007c231e JLE 0x7c238a */
    s3_instruction(c, 0x007c2320u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007c2320 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007c2323u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007c2323 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c2326u, 5u, 0x19868ull, 0x0ull);
    {   /* 007c2326 PUSH 0x198 */
        uint32_t v_ = 0x198u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c232bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c232b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c232cu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007c232c MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c2333u, 5u, 0xfffdc4cde8ull, 0x0ull);
    {   /* 007c2333 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2338u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c2338u);
    s3_instruction(c, 0x007c2338u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c2338 MOV ECX,EAX */
    s3_instruction(c, 0x007c233au, 5u, 0xffc44116e8ull, 0x0ull);
    {   /* 007c233a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c233fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007c233fu);
    s3_instruction(c, 0x007c233fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007c233f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007c2341u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007c2341 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2344u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c2344 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c2348u, 1u, 0x50ull, 0x0ull);
    {   /* 007c2348 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2349u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c2349 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c234cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c234c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c234du, 5u, 0xffc837f9e8ull, 0x0ull);
    {   /* 007c234d CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2352u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007c2352u);
    s3_instruction(c, 0x007c2352u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007c2352 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2355u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007c2355 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c2358u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c2358 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c235cu, 5u, 0xffc43f7ee8ull, 0x0ull);
    {   /* 007c235c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2361u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c2361u);
    s3_instruction(c, 0x007c2361u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2361 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2362u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2362 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2363u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2363 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2364u, 1u, 0x56ull, 0x0ull);
    {   /* 007c2364 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2365u, 1u, 0x51ull, 0x0ull);
    {   /* 007c2365 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2366u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007c2366 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2369u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007c2369 MOV ECX,ESP */
    s3_instruction(c, 0x007c236bu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 007c236b MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x007c236eu, 1u, 0x50ull, 0x0ull);
    {   /* 007c236e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c236fu, 5u, 0xffc65e9de8ull, 0x0ull);
    {   /* 007c236f CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2374u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x007c2374u);
    s3_instruction(c, 0x007c2374u, 5u, 0x1d0664e8ull, 0x0ull);
    {   /* 007c2374 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2379u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007c2379u);
    s3_instruction(c, 0x007c2379u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c2379 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c237du, 3u, 0x14c483ull, 0x0ull);
    {   /* 007c237d ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c2380u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007c2380 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007c2383u, 5u, 0xffc43f57e8ull, 0x0ull);
    {   /* 007c2383 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7c2388u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007c2388u);
    s3_instruction(c, 0x007c2388u, 2u, 0x35ebull, 0x0ull);
    goto L_007c23bf;  /* 007c2388 JMP 0x7c23bf */
L_007c238a: ;
    s3_instruction(c, 0x007c238au, 1u, 0x56ull, 0x0ull);
    {   /* 007c238a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c238bu, 1u, 0x56ull, 0x0ull);
    {   /* 007c238b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c238cu, 1u, 0x56ull, 0x0ull);
    {   /* 007c238c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c238du, 1u, 0x56ull, 0x0ull);
    {   /* 007c238d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c238eu, 1u, 0x51ull, 0x0ull);
    {   /* 007c238e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c238fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c238f MOV EAX,ESP */
    s3_instruction(c, 0x007c2391u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 007c2391 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x007c2394u, 5u, 0x19768ull, 0x0ull);
    {   /* 007c2394 PUSH 0x197 */
        uint32_t v_ = 0x197u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c2399u, 2u, 0xfebull, 0x0ull);
    goto L_007c23aa;  /* 007c2399 JMP 0x7c23aa */
L_007c239b: ;
    s3_instruction(c, 0x007c239bu, 1u, 0x56ull, 0x0ull);
    {   /* 007c239b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c239cu, 1u, 0x56ull, 0x0ull);
    {   /* 007c239c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c239du, 1u, 0x56ull, 0x0ull);
    {   /* 007c239d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c239eu, 1u, 0x56ull, 0x0ull);
    {   /* 007c239e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c239fu, 1u, 0x51ull, 0x0ull);
    {   /* 007c239f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c23a0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c23a0 MOV EAX,ESP */
    s3_instruction(c, 0x007c23a2u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 007c23a2 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x007c23a5u, 5u, 0x19668ull, 0x0ull);
    {   /* 007c23a5 PUSH 0x196 */
        uint32_t v_ = 0x196u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007c23aa: ;
    s3_instruction(c, 0x007c23aau, 1u, 0x50ull, 0x0ull);
    {   /* 007c23aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c23abu, 5u, 0xfffdc455e8ull, 0x0ull);
    {   /* 007c23ab CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c23b0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c23b0u);
    s3_instruction(c, 0x007c23b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c23b0 MOV ECX,EAX */
    s3_instruction(c, 0x007c23b2u, 5u, 0xffc4409ee8ull, 0x0ull);
    {   /* 007c23b2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c23b7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007c23b7u);
    s3_instruction(c, 0x007c23b7u, 5u, 0x1d0621e8ull, 0x0ull);
    {   /* 007c23b7 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c23bcu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007c23bcu);
    s3_instruction(c, 0x007c23bcu, 3u, 0x14c483ull, 0x0ull);
    {   /* 007c23bc ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c23bf: ;
    s3_instruction(c, 0x007c23bfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c23bf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c23c2u, 1u, 0x5full, 0x0ull);
    {   /* 007c23c2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c23c3u, 1u, 0x5eull, 0x0ull);
    {   /* 007c23c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c23c4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c23c4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c23cbu, 1u, 0x5bull, 0x0ull);
    {   /* 007c23cb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c23ccu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c23cc LEAVE */
    s3_instruction(c, 0x007c23cdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007c23cd RET 0x8 */
}
void fn_007c6108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c6108u, 5u, 0xab8e20b8ull, 0x0ull);
    c->r[0] = 0xab8e20u;  /* 007c6108 MOV EAX,0xab8e20 */
    s3_instruction(c, 0x007c610du, 5u, 0x29aa86e8ull, 0x0ull);
    {   /* 007c610d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6112u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c6112u);
    s3_instruction(c, 0x007c6112u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007c6112 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x007c6115u, 1u, 0x56ull, 0x0ull);
    {   /* 007c6115 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6116u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c6116 MOV ESI,ECX */
    s3_instruction(c, 0x007c6118u, 2u, 0x3e6aull, 0x0ull);
    {   /* 007c6118 PUSH 0x3e */
        uint32_t v_ = 0x3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c611au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007c611a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c611du, 5u, 0xfff268ace8ull, 0x0ull);
    {   /* 007c611d CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6122u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007c6122u);
    s3_instruction(c, 0x007c6122u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007c6122 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c6126u, 2u, 0x86aull, 0x0ull);
    {   /* 007c6126 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6128u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007c6128 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c612bu, 5u, 0xffc40419e8ull, 0x0ull);
    {   /* 007c612b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6130u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007c6130u);
    s3_instruction(c, 0x007c6130u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007c6130 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007c6136u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007c6136 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007c6139u, 1u, 0x50ull, 0x0ull);
    {   /* 007c6139 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c613au, 5u, 0xffcd023ce8ull, 0x0ull);
    {   /* 007c613a CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c613fu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007c613fu);
    s3_instruction(c, 0x007c613fu, 3u, 0x875ffull, 0x0ull);
    {   /* 007c613f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6142u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c6142 MOV ECX,ESI */
    s3_instruction(c, 0x007c6144u, 5u, 0xffc5e368e8ull, 0x0ull);
    {   /* 007c6144 CALL 0x4244b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6149u);
        recomp_call(c, 0x4244b1u);
    }
    s3_verify_return(c, 0x007c6149u);
    s3_instruction(c, 0x007c6149u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c6149 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c614du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c614d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c6150u, 5u, 0xffc62b9ce8ull, 0x0ull);
    {   /* 007c6150 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6155u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007c6155u);
    s3_instruction(c, 0x007c6155u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c6155 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c6158u, 1u, 0x5eull, 0x0ull);
    {   /* 007c6158 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c6159u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c6159 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c6160u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c6160 LEAVE */
    s3_instruction(c, 0x007c6161u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c6161 RET 0x4 */
}
void fn_007c6164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c6164u, 1u, 0x56ull, 0x0ull);
    {   /* 007c6164 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6165u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c6165 MOV ESI,ECX */
    s3_instruction(c, 0x007c6167u, 6u, 0xd8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd8u);  /* 007c6167 LEA EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x007c616du, 1u, 0x50ull, 0x0ull);
    {   /* 007c616d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c616eu, 2u, 0x6aull, 0x0ull);
    {   /* 007c616e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6170u, 5u, 0xcc5e8ull, 0x0ull);
    {   /* 007c6170 CALL 0x7c6e3a */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6175u);
        recomp_call(c, 0x7c6e3au);
    }
    s3_verify_return(c, 0x007c6175u);
    s3_instruction(c, 0x007c6175u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c6175 MOV ECX,ESI */
    s3_instruction(c, 0x007c6177u, 5u, 0xef7e8ull, 0x0ull);
    {   /* 007c6177 CALL 0x7c7073 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c617cu);
        recomp_call(c, 0x7c7073u);
    }
    s3_verify_return(c, 0x007c617cu);
    s3_instruction(c, 0x007c617cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c617c MOV ECX,ESI */
    s3_instruction(c, 0x007c617eu, 5u, 0xf45e8ull, 0x0ull);
    {   /* 007c617e CALL 0x7c70c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c6183u);
        recomp_call(c, 0x7c70c8u);
    }
    s3_verify_return(c, 0x007c6183u);
    s3_instruction(c, 0x007c6183u, 2u, 0x6aull, 0x0ull);
    {   /* 007c6183 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c6185u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c6185 MOV ECX,ESI */
    s3_instruction(c, 0x007c6187u, 5u, 0x21a33de8ull, 0x0ull);
    {   /* 007c6187 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c618cu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007c618cu);
    s3_instruction(c, 0x007c618cu, 1u, 0x5eull, 0x0ull);
    {   /* 007c618c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c618du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c618d RET */
}
void fn_007c8dfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c8dfbu, 1u, 0x56ull, 0x0ull);
    {   /* 007c8dfb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8dfcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c8dfc MOV ESI,ECX */
    s3_instruction(c, 0x007c8dfeu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007c8dfe CALL 0x7c8e1f */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8e03u);
        CALL_FN(007c8e1f);
    }
    s3_verify_return(c, 0x007c8e03u);
    s3_instruction(c, 0x007c8e03u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007c8e03 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8e08u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c8e18; }  /* 007c8e08 JE 0x7c8e18 */
    s3_instruction(c, 0x007c8e0au, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007c8e0a LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007c8e0du, 1u, 0x50ull, 0x0ull);
    {   /* 007c8e0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8e0eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007c8e0e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007c8e13u, 5u, 0xffc3a3d5e8ull, 0x0ull);
    {   /* 007c8e13 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8e18u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007c8e18u);
L_007c8e18: ;
    s3_instruction(c, 0x007c8e18u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007c8e18 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007c8e1bu, 1u, 0x5eull, 0x0ull);
    {   /* 007c8e1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c8e1cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c8e1c RET 0x4 */
}
void fn_007c8e1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c8e1fu, 5u, 0xab951db8ull, 0x0ull);
    c->r[0] = 0xab951du;  /* 007c8e1f MOV EAX,0xab951d */
    s3_instruction(c, 0x007c8e24u, 5u, 0x297d6fe8ull, 0x0ull);
    {   /* 007c8e24 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8e29u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c8e29u);
    s3_instruction(c, 0x007c8e29u, 1u, 0x51ull, 0x0ull);
    {   /* 007c8e29 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8e2au, 1u, 0x56ull, 0x0ull);
    {   /* 007c8e2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8e2bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c8e2b MOV ESI,ECX */
    s3_instruction(c, 0x007c8e2du, 7u, 0xb37518f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb37518u));  /* 007c8e2d MOV dword ptr [ESI + -0x8],0xb37518 */
    s3_instruction(c, 0x007c8e34u, 7u, 0xb374ccfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb374ccu));  /* 007c8e34 MOV dword ptr [ESI + -0x4],0xb374cc */
    s3_instruction(c, 0x007c8e3bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007c8e3b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007c8e3eu, 6u, 0xb374c806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb374c8u));  /* 007c8e3e MOV dword ptr [ESI],0xb374c8 */
    s3_instruction(c, 0x007c8e44u, 6u, 0x10c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10cu);  /* 007c8e44 LEA ECX,dword ptr [ESI + 0x10c] */
    s3_instruction(c, 0x007c8e4au, 7u, 0x12fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x12u));  /* 007c8e4a MOV dword ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x007c8e51u, 5u, 0x11dd4de8ull, 0x0ull);
    {   /* 007c8e51 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8e56u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x007c8e56u);
    s3_instruction(c, 0x007c8e56u, 6u, 0x108868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x108u));  /* 007c8e56 MOV EAX,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x007c8e5cu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c8e5c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8e5eu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007c8e5e MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007c8e62u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c8e6a; }  /* 007c8e62 JE 0x7c8e6a */
    s3_instruction(c, 0x007c8e64u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c8e64 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c8e66u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8e66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8e67u, 3u, 0x851ffull, 0x0ull);
    {   /* 007c8e67 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c8e6au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c8e6au);
L_007c8e6a: ;
    s3_instruction(c, 0x007c8e6au, 7u, 0x104be83ull, 0x0ull);
    {   /* 007c8e6a CMP dword ptr [ESI + 0x104],0x0 */
        uint32_t ad_ = (c->r[6] + 0x104u);
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8e71u, 1u, 0x57ull, 0x0ull);
    {   /* 007c8e71 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8e72u, 6u, 0x100be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x100u);  /* 007c8e72 LEA EDI,dword ptr [ESI + 0x100] */
    s3_instruction(c, 0x007c8e78u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007c8e78 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007c8e7cu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c8e8b; }  /* 007c8e7c JE 0x7c8e8b */
    s3_instruction(c, 0x007c8e7eu, 2u, 0x6aull, 0x0ull);
    {   /* 007c8e7e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8e80u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007c8e80 MOV ECX,EDI */
    s3_instruction(c, 0x007c8e82u, 5u, 0xffc5fd8ee8ull, 0x0ull);
    {   /* 007c8e82 CALL 0x428c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8e87u);
        recomp_call(c, 0x428c15u);
    }
    s3_verify_return(c, 0x007c8e87u);
    s3_instruction(c, 0x007c8e87u, 4u, 0x46783ull, 0x0ull);
    {   /* 007c8e87 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c8e8b: ;
    s3_instruction(c, 0x007c8e8bu, 6u, 0xe4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe4u));  /* 007c8e8b MOV EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x007c8e91u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c8e91 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8e93u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007c8e93 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007c8e97u, 1u, 0x5full, 0x0ull);
    {   /* 007c8e97 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c8e98u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c8ea0; }  /* 007c8e98 JE 0x7c8ea0 */
    s3_instruction(c, 0x007c8e9au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c8e9a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c8e9cu, 1u, 0x50ull, 0x0ull);
    {   /* 007c8e9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8e9du, 3u, 0x851ffull, 0x0ull);
    {   /* 007c8e9d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c8ea0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c8ea0u);
L_007c8ea0: ;
    s3_instruction(c, 0x007c8ea0u, 6u, 0xe0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe0u));  /* 007c8ea0 MOV EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x007c8ea6u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c8ea6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8ea8u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007c8ea8 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007c8eacu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c8eb4; }  /* 007c8eac JE 0x7c8eb4 */
    s3_instruction(c, 0x007c8eaeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c8eae MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c8eb0u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8eb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8eb1u, 3u, 0x851ffull, 0x0ull);
    {   /* 007c8eb1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c8eb4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c8eb4u);
L_007c8eb4: ;
    s3_instruction(c, 0x007c8eb4u, 6u, 0xdc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xdcu));  /* 007c8eb4 MOV EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x007c8ebau, 2u, 0xc085ull, 0x0ull);
    {   /* 007c8eba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8ebcu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007c8ebc MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007c8ec0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c8ec8; }  /* 007c8ec0 JE 0x7c8ec8 */
    s3_instruction(c, 0x007c8ec2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c8ec2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c8ec4u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8ec4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8ec5u, 3u, 0x851ffull, 0x0ull);
    {   /* 007c8ec5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c8ec8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c8ec8u);
L_007c8ec8: ;
    s3_instruction(c, 0x007c8ec8u, 6u, 0xd8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd8u));  /* 007c8ec8 MOV EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x007c8eceu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c8ece TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8ed0u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007c8ed0 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007c8ed4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c8edc; }  /* 007c8ed4 JE 0x7c8edc */
    s3_instruction(c, 0x007c8ed6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c8ed6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c8ed8u, 1u, 0x50ull, 0x0ull);
    {   /* 007c8ed8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c8ed9u, 3u, 0x851ffull, 0x0ull);
    {   /* 007c8ed9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c8edcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c8edcu);
L_007c8edc: ;
    s3_instruction(c, 0x007c8edcu, 6u, 0xd48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd4u);  /* 007c8edc LEA ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x007c8ee2u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007c8ee2 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007c8ee6u, 5u, 0x2b7e8ull, 0x0ull);
    {   /* 007c8ee6 CALL 0x7c91a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8eebu);
        recomp_call(c, 0x7c91a2u);
    }
    s3_verify_return(c, 0x007c8eebu);
    s3_instruction(c, 0x007c8eebu, 6u, 0xd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd0u);  /* 007c8eeb LEA ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x007c8ef1u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007c8ef1 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007c8ef5u, 5u, 0x2a8e8ull, 0x0ull);
    {   /* 007c8ef5 CALL 0x7c91a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8efau);
        recomp_call(c, 0x7c91a2u);
    }
    s3_verify_return(c, 0x007c8efau);
    s3_instruction(c, 0x007c8efau, 6u, 0xcc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xccu);  /* 007c8efa LEA ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x007c8f00u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007c8f00 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007c8f04u, 5u, 0x299e8ull, 0x0ull);
    {   /* 007c8f04 CALL 0x7c91a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8f09u);
        recomp_call(c, 0x7c91a2u);
    }
    s3_verify_return(c, 0x007c8f09u);
    s3_instruction(c, 0x007c8f09u, 6u, 0xb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb8u);  /* 007c8f09 LEA ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x007c8f0fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007c8f0f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007c8f13u, 5u, 0xffc5fa39e8ull, 0x0ull);
    {   /* 007c8f13 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8f18u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x007c8f18u);
    s3_instruction(c, 0x007c8f18u, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 007c8f18 LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x007c8f1eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007c8f1e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007c8f22u, 5u, 0xffc5fa2ae8ull, 0x0ull);
    {   /* 007c8f22 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8f27u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x007c8f27u);
    s3_instruction(c, 0x007c8f27u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 007c8f27 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x007c8f2du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007c8f2d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007c8f31u, 5u, 0xffc5fa05e8ull, 0x0ull);
    {   /* 007c8f31 CALL 0x42893b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8f36u);
        recomp_call(c, 0x42893bu);
    }
    s3_verify_return(c, 0x007c8f36u);
    s3_instruction(c, 0x007c8f36u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 007c8f36 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007c8f3cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007c8f3c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007c8f40u, 5u, 0xffc5f9e0e8ull, 0x0ull);
    {   /* 007c8f40 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8f45u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007c8f45u);
    s3_instruction(c, 0x007c8f45u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 007c8f45 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007c8f4bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007c8f4b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007c8f4fu, 5u, 0xffc5f9d1e8ull, 0x0ull);
    {   /* 007c8f4f CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8f54u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007c8f54u);
    s3_instruction(c, 0x007c8f54u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 007c8f54 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007c8f5au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007c8f5a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007c8f5eu, 5u, 0xffc5f9c2e8ull, 0x0ull);
    {   /* 007c8f5e CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8f63u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007c8f63u);
    s3_instruction(c, 0x007c8f63u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 007c8f63 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007c8f69u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c8f69 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c8f6du, 5u, 0xffc5f9b3e8ull, 0x0ull);
    {   /* 007c8f6d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8f72u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007c8f72u);
    s3_instruction(c, 0x007c8f72u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007c8f72 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007c8f78u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c8f78 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c8f7cu, 5u, 0xffc5f9a4e8ull, 0x0ull);
    {   /* 007c8f7c CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8f81u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007c8f81u);
    s3_instruction(c, 0x007c8f81u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007c8f81 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8f85u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 007c8f85 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x007c8f88u, 5u, 0xffc5f998e8ull, 0x0ull);
    {   /* 007c8f88 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8f8du);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007c8f8du);
    s3_instruction(c, 0x007c8f8du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c8f8d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c8f91u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c8f91 MOV ECX,ESI */
    s3_instruction(c, 0x007c8f93u, 5u, 0xffc5b48be8ull, 0x0ull);
    {   /* 007c8f93 CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c8f98u);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x007c8f98u);
    s3_instruction(c, 0x007c8f98u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c8f98 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c8f9bu, 1u, 0x5eull, 0x0ull);
    {   /* 007c8f9b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c8f9cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c8f9c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c8fa3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c8fa3 LEAVE */
    s3_instruction(c, 0x007c8fa4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c8fa4 RET */
}
