#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004205f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004205f8u, 6u, 0xaf093001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0930u));  /* 004205f8 MOV dword ptr [ECX],0xaf0930 */
    s3_instruction(c, 0x004205feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004205fe RET */
}
void fn_004208ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004208aeu, 4u, 0x42474ffull, 0x0ull);
    {   /* 004208ae PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004208b2u, 6u, 0xbf6ac40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ac4u);  /* 004208b2 MOV ECX,dword ptr [0xbf6ac4] */
    s3_instruction(c, 0x004208b8u, 5u, 0x1e8ull, 0x0ull);
    {   /* 004208b8 CALL 0x4208be */
        c->r[4] -= 4; wr32(c->r[4], 0x4208bdu);
        recomp_call(c, 0x4208beu);
    }
    s3_verify_return(c, 0x004208bdu);
    s3_instruction(c, 0x004208bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004208bd RET */
}
void fn_0042091a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042091au, 4u, 0x42474ffull, 0x0ull);
    {   /* 0042091a PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042091eu, 6u, 0xbf6ac00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ac0u);  /* 0042091e MOV ECX,dword ptr [0xbf6ac0] */
    s3_instruction(c, 0x00420924u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00420924 CALL 0x42092a */
        c->r[4] -= 4; wr32(c->r[4], 0x420929u);
        recomp_call(c, 0x42092au);
    }
    s3_verify_return(c, 0x00420929u);
    s3_instruction(c, 0x00420929u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420929 RET */
}
void fn_00420986(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420986u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00420986 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042098au, 6u, 0xbf6abc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6abcu);  /* 0042098a MOV ECX,dword ptr [0xbf6abc] */
    s3_instruction(c, 0x00420990u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00420990 CALL 0x420996 */
        c->r[4] -= 4; wr32(c->r[4], 0x420995u);
        recomp_call(c, 0x420996u);
    }
    s3_verify_return(c, 0x00420995u);
    s3_instruction(c, 0x00420995u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420995 RET */
}
void fn_004209f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004209f2u, 4u, 0x42474ffull, 0x0ull);
    {   /* 004209f2 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004209f6u, 6u, 0xbf6ab80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ab8u);  /* 004209f6 MOV ECX,dword ptr [0xbf6ab8] */
    s3_instruction(c, 0x004209fcu, 5u, 0x1e8ull, 0x0ull);
    {   /* 004209fc CALL 0x420a02 */
        c->r[4] -= 4; wr32(c->r[4], 0x420a01u);
        recomp_call(c, 0x420a02u);
    }
    s3_verify_return(c, 0x00420a01u);
    s3_instruction(c, 0x00420a01u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420a01 RET */
}
void fn_00420a5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420a5eu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00420a5e PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420a62u, 6u, 0xbf6ab40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ab4u);  /* 00420a62 MOV ECX,dword ptr [0xbf6ab4] */
    s3_instruction(c, 0x00420a68u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00420a68 CALL 0x420a6e */
        c->r[4] -= 4; wr32(c->r[4], 0x420a6du);
        recomp_call(c, 0x420a6eu);
    }
    s3_verify_return(c, 0x00420a6du);
    s3_instruction(c, 0x00420a6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420a6d RET */
}
void fn_00420aca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420acau, 4u, 0x42474ffull, 0x0ull);
    {   /* 00420aca PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420aceu, 6u, 0xbf6ab00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ab0u);  /* 00420ace MOV ECX,dword ptr [0xbf6ab0] */
    s3_instruction(c, 0x00420ad4u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00420ad4 CALL 0x420ada */
        c->r[4] -= 4; wr32(c->r[4], 0x420ad9u);
        recomp_call(c, 0x420adau);
    }
    s3_verify_return(c, 0x00420ad9u);
    s3_instruction(c, 0x00420ad9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420ad9 RET */
}
void fn_00420b01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420b01u, 5u, 0xa77cd6b8ull, 0x0ull);
    c->r[0] = 0xa77cd6u;  /* 00420b01 MOV EAX,0xa77cd6 */
    s3_instruction(c, 0x00420b06u, 5u, 0x64008de8ull, 0x0ull);
    {   /* 00420b06 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x420b0bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00420b0bu);
    s3_instruction(c, 0x00420b0bu, 1u, 0x51ull, 0x0ull);
    {   /* 00420b0b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420b0cu, 6u, 0xbf6aac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6aacu);  /* 00420b0c MOV ECX,dword ptr [0xbf6aac] */
    s3_instruction(c, 0x00420b12u, 5u, 0x1a86e8ull, 0x0ull);
    {   /* 00420b12 CALL 0x42259d */
        c->r[4] -= 4; wr32(c->r[4], 0x420b17u);
        CALL_FN(0042259d);
    }
    s3_verify_return(c, 0x00420b17u);
    s3_instruction(c, 0x00420b17u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00420b17 MOV ECX,EAX */
    s3_instruction(c, 0x00420b19u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00420b19 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00420b1cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00420b1c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420b1eu, 2u, 0xc83bull, 0x0ull);
    {   /* 00420b1e CMP ECX,EAX */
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
    s3_instruction(c, 0x00420b20u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00420b20 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00420b23u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420b2a; }  /* 00420b23 JE 0x420b2a */
    s3_instruction(c, 0x00420b25u, 5u, 0x874e8ull, 0x0ull);
    {   /* 00420b25 CALL 0x42139e */
        c->r[4] -= 4; wr32(c->r[4], 0x420b2au);
        CALL_FN(0042139e);
    }
    s3_verify_return(c, 0x00420b2au);
L_00420b2a: ;
    s3_instruction(c, 0x00420b2au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00420b2a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00420b2du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00420b2d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00420b34u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00420b34 LEAVE */
    s3_instruction(c, 0x00420b35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420b35 RET */
}
void fn_00420b36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420b36u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00420b36 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420b3au, 6u, 0xbf6aac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6aacu);  /* 00420b3a MOV ECX,dword ptr [0xbf6aac] */
    s3_instruction(c, 0x00420b40u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00420b40 CALL 0x420b46 */
        c->r[4] -= 4; wr32(c->r[4], 0x420b45u);
        recomp_call(c, 0x420b46u);
    }
    s3_verify_return(c, 0x00420b45u);
    s3_instruction(c, 0x00420b45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420b45 RET */
}
void fn_00420ba2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420ba2u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00420ba2 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420ba6u, 6u, 0xbf6aa80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6aa8u);  /* 00420ba6 MOV ECX,dword ptr [0xbf6aa8] */
    s3_instruction(c, 0x00420bacu, 5u, 0x1e8ull, 0x0ull);
    {   /* 00420bac CALL 0x420bb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x420bb1u);
        recomp_call(c, 0x420bb2u);
    }
    s3_verify_return(c, 0x00420bb1u);
    s3_instruction(c, 0x00420bb1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420bb1 RET */
}
void fn_00420c0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420c0eu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00420c0e PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420c12u, 6u, 0xbf6aa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6aa4u);  /* 00420c12 MOV ECX,dword ptr [0xbf6aa4] */
    s3_instruction(c, 0x00420c18u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00420c18 CALL 0x420c1e */
        c->r[4] -= 4; wr32(c->r[4], 0x420c1du);
        recomp_call(c, 0x420c1eu);
    }
    s3_verify_return(c, 0x00420c1du);
    s3_instruction(c, 0x00420c1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420c1d RET */
}
void fn_00420c45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420c45u, 5u, 0xa77d12b8ull, 0x0ull);
    c->r[0] = 0xa77d12u;  /* 00420c45 MOV EAX,0xa77d12 */
    s3_instruction(c, 0x00420c4au, 5u, 0x63ff49e8ull, 0x0ull);
    {   /* 00420c4a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x420c4fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00420c4fu);
    s3_instruction(c, 0x00420c4fu, 1u, 0x51ull, 0x0ull);
    {   /* 00420c4f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420c50u, 6u, 0xbf6aa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6aa0u);  /* 00420c50 MOV ECX,dword ptr [0xbf6aa0] */
    s3_instruction(c, 0x00420c56u, 5u, 0x1a35e8ull, 0x0ull);
    {   /* 00420c56 CALL 0x422690 */
        c->r[4] -= 4; wr32(c->r[4], 0x420c5bu);
        CALL_FN(00422690);
    }
    s3_verify_return(c, 0x00420c5bu);
    s3_instruction(c, 0x00420c5bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00420c5b MOV ECX,EAX */
    s3_instruction(c, 0x00420c5du, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00420c5d MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00420c60u, 2u, 0xc033ull, 0x0ull);
    {   /* 00420c60 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420c62u, 2u, 0xc83bull, 0x0ull);
    {   /* 00420c62 CMP ECX,EAX */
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
    s3_instruction(c, 0x00420c64u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00420c64 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00420c67u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420c6e; }  /* 00420c67 JE 0x420c6e */
    s3_instruction(c, 0x00420c69u, 5u, 0x82ce8ull, 0x0ull);
    {   /* 00420c69 CALL 0x42149a */
        c->r[4] -= 4; wr32(c->r[4], 0x420c6eu);
        CALL_FN(0042149a);
    }
    s3_verify_return(c, 0x00420c6eu);
L_00420c6e: ;
    s3_instruction(c, 0x00420c6eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00420c6e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00420c71u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00420c71 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00420c78u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00420c78 LEAVE */
    s3_instruction(c, 0x00420c79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420c79 RET */
}
void fn_00420c7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420c7au, 4u, 0x42474ffull, 0x0ull);
    {   /* 00420c7a PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420c7eu, 6u, 0xbf6aa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6aa0u);  /* 00420c7e MOV ECX,dword ptr [0xbf6aa0] */
    s3_instruction(c, 0x00420c84u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00420c84 CALL 0x420c8a */
        c->r[4] -= 4; wr32(c->r[4], 0x420c89u);
        recomp_call(c, 0x420c8au);
    }
    s3_verify_return(c, 0x00420c89u);
    s3_instruction(c, 0x00420c89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420c89 RET */
}
void fn_00420cb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420cb1u, 5u, 0xa77d26b8ull, 0x0ull);
    c->r[0] = 0xa77d26u;  /* 00420cb1 MOV EAX,0xa77d26 */
    s3_instruction(c, 0x00420cb6u, 5u, 0x63fedde8ull, 0x0ull);
    {   /* 00420cb6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x420cbbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00420cbbu);
    s3_instruction(c, 0x00420cbbu, 1u, 0x51ull, 0x0ull);
    {   /* 00420cbb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420cbcu, 6u, 0xbf6a9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a9cu);  /* 00420cbc MOV ECX,dword ptr [0xbf6a9c] */
    s3_instruction(c, 0x00420cc2u, 5u, 0x1a1ae8ull, 0x0ull);
    {   /* 00420cc2 CALL 0x4226e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x420cc7u);
        CALL_FN(004226e1);
    }
    s3_verify_return(c, 0x00420cc7u);
    s3_instruction(c, 0x00420cc7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00420cc7 MOV ECX,EAX */
    s3_instruction(c, 0x00420cc9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00420cc9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00420cccu, 2u, 0xc033ull, 0x0ull);
    {   /* 00420ccc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420cceu, 2u, 0xc83bull, 0x0ull);
    {   /* 00420cce CMP ECX,EAX */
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
    s3_instruction(c, 0x00420cd0u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00420cd0 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00420cd3u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420cda; }  /* 00420cd3 JE 0x420cda */
    s3_instruction(c, 0x00420cd5u, 5u, 0x814e8ull, 0x0ull);
    {   /* 00420cd5 CALL 0x4214ee */
        c->r[4] -= 4; wr32(c->r[4], 0x420cdau);
        CALL_FN(004214ee);
    }
    s3_verify_return(c, 0x00420cdau);
L_00420cda: ;
    s3_instruction(c, 0x00420cdau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00420cda MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00420cddu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00420cdd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00420ce4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00420ce4 LEAVE */
    s3_instruction(c, 0x00420ce5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420ce5 RET */
}
void fn_00420ce6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420ce6u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00420ce6 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420ceau, 6u, 0xbf6a9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a9cu);  /* 00420cea MOV ECX,dword ptr [0xbf6a9c] */
    s3_instruction(c, 0x00420cf0u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00420cf0 CALL 0x420cf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x420cf5u);
        recomp_call(c, 0x420cf6u);
    }
    s3_verify_return(c, 0x00420cf5u);
    s3_instruction(c, 0x00420cf5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420cf5 RET */
}
void fn_00420d52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420d52u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00420d52 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420d56u, 6u, 0xbf6a980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a98u);  /* 00420d56 MOV ECX,dword ptr [0xbf6a98] */
    s3_instruction(c, 0x00420d5cu, 5u, 0x1e8ull, 0x0ull);
    {   /* 00420d5c CALL 0x420d62 */
        c->r[4] -= 4; wr32(c->r[4], 0x420d61u);
        recomp_call(c, 0x420d62u);
    }
    s3_verify_return(c, 0x00420d61u);
    s3_instruction(c, 0x00420d61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420d61 RET */
}
void fn_00420dbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420dbeu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00420dbe PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420dc2u, 6u, 0xbf6a940d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a94u);  /* 00420dc2 MOV ECX,dword ptr [0xbf6a94] */
    s3_instruction(c, 0x00420dc8u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00420dc8 CALL 0x420dce */
        c->r[4] -= 4; wr32(c->r[4], 0x420dcdu);
        recomp_call(c, 0x420dceu);
    }
    s3_verify_return(c, 0x00420dcdu);
    s3_instruction(c, 0x00420dcdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420dcd RET */
}
void fn_00420e2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420e2au, 4u, 0x42474ffull, 0x0ull);
    {   /* 00420e2a PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420e2eu, 6u, 0xbf6a900d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a90u);  /* 00420e2e MOV ECX,dword ptr [0xbf6a90] */
    s3_instruction(c, 0x00420e34u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00420e34 CALL 0x420e3a */
        c->r[4] -= 4; wr32(c->r[4], 0x420e39u);
        recomp_call(c, 0x420e3au);
    }
    s3_verify_return(c, 0x00420e39u);
    s3_instruction(c, 0x00420e39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420e39 RET */
}
void fn_00420e96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420e96u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00420e96 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420e9au, 6u, 0xbf6a8c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a8cu);  /* 00420e9a MOV ECX,dword ptr [0xbf6a8c] */
    s3_instruction(c, 0x00420ea0u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00420ea0 CALL 0x420ea6 */
        c->r[4] -= 4; wr32(c->r[4], 0x420ea5u);
        recomp_call(c, 0x420ea6u);
    }
    s3_verify_return(c, 0x00420ea5u);
    s3_instruction(c, 0x00420ea5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420ea5 RET */
}
void fn_00420f02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420f02u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00420f02 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420f06u, 6u, 0xbf6a880d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a88u);  /* 00420f06 MOV ECX,dword ptr [0xbf6a88] */
    s3_instruction(c, 0x00420f0cu, 5u, 0x1e8ull, 0x0ull);
    {   /* 00420f0c CALL 0x420f12 */
        c->r[4] -= 4; wr32(c->r[4], 0x420f11u);
        recomp_call(c, 0x420f12u);
    }
    s3_verify_return(c, 0x00420f11u);
    s3_instruction(c, 0x00420f11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420f11 RET */
}
void fn_00420f6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420f6eu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00420f6e PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420f72u, 6u, 0xbf6a840d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a84u);  /* 00420f72 MOV ECX,dword ptr [0xbf6a84] */
    s3_instruction(c, 0x00420f78u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00420f78 CALL 0x420f7e */
        c->r[4] -= 4; wr32(c->r[4], 0x420f7du);
        recomp_call(c, 0x420f7eu);
    }
    s3_verify_return(c, 0x00420f7du);
    s3_instruction(c, 0x00420f7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420f7d RET */
}
void fn_00420fda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420fdau, 4u, 0x42474ffull, 0x0ull);
    {   /* 00420fda PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420fdeu, 6u, 0xbf6a800d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a80u);  /* 00420fde MOV ECX,dword ptr [0xbf6a80] */
    s3_instruction(c, 0x00420fe4u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00420fe4 CALL 0x420fea */
        c->r[4] -= 4; wr32(c->r[4], 0x420fe9u);
        recomp_call(c, 0x420feau);
    }
    s3_verify_return(c, 0x00420fe9u);
    s3_instruction(c, 0x00420fe9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420fe9 RET */
}
void fn_00421046(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421046u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00421046 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042104au, 6u, 0xbf6a7c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a7cu);  /* 0042104a MOV ECX,dword ptr [0xbf6a7c] */
    s3_instruction(c, 0x00421050u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00421050 CALL 0x421056 */
        c->r[4] -= 4; wr32(c->r[4], 0x421055u);
        recomp_call(c, 0x421056u);
    }
    s3_verify_return(c, 0x00421055u);
    s3_instruction(c, 0x00421055u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421055 RET */
}
void fn_004210b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004210b2u, 4u, 0x42474ffull, 0x0ull);
    {   /* 004210b2 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004210b6u, 6u, 0xbf6a780d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a78u);  /* 004210b6 MOV ECX,dword ptr [0xbf6a78] */
    s3_instruction(c, 0x004210bcu, 5u, 0x1e8ull, 0x0ull);
    {   /* 004210bc CALL 0x4210c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4210c1u);
        recomp_call(c, 0x4210c2u);
    }
    s3_verify_return(c, 0x004210c1u);
    s3_instruction(c, 0x004210c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004210c1 RET */
}
void fn_004210e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004210e9u, 5u, 0xa77deeb8ull, 0x0ull);
    c->r[0] = 0xa77deeu;  /* 004210e9 MOV EAX,0xa77dee */
    s3_instruction(c, 0x004210eeu, 5u, 0x63faa5e8ull, 0x0ull);
    {   /* 004210ee CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4210f3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004210f3u);
    s3_instruction(c, 0x004210f3u, 1u, 0x51ull, 0x0ull);
    {   /* 004210f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004210f4u, 6u, 0xbf6a740d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a74u);  /* 004210f4 MOV ECX,dword ptr [0xbf6a74] */
    s3_instruction(c, 0x004210fau, 5u, 0x190ce8ull, 0x0ull);
    {   /* 004210fa CALL 0x422a0b */
        c->r[4] -= 4; wr32(c->r[4], 0x4210ffu);
        CALL_FN(00422a0b);
    }
    s3_verify_return(c, 0x004210ffu);
    s3_instruction(c, 0x004210ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004210ff MOV ECX,EAX */
    s3_instruction(c, 0x00421101u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00421101 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00421104u, 2u, 0xc033ull, 0x0ull);
    {   /* 00421104 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421106u, 2u, 0xc83bull, 0x0ull);
    {   /* 00421106 CMP ECX,EAX */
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
    s3_instruction(c, 0x00421108u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00421108 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0042110bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421112; }  /* 0042110b JE 0x421112 */
    s3_instruction(c, 0x0042110du, 5u, 0x724e8ull, 0x0ull);
    {   /* 0042110d CALL 0x421836 */
        c->r[4] -= 4; wr32(c->r[4], 0x421112u);
        CALL_FN(00421836);
    }
    s3_verify_return(c, 0x00421112u);
L_00421112: ;
    s3_instruction(c, 0x00421112u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00421112 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00421115u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00421115 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0042111cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0042111c LEAVE */
    s3_instruction(c, 0x0042111du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042111d RET */
}
void fn_0042111e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042111eu, 4u, 0x42474ffull, 0x0ull);
    {   /* 0042111e PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421122u, 6u, 0xbf6a740d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a74u);  /* 00421122 MOV ECX,dword ptr [0xbf6a74] */
    s3_instruction(c, 0x00421128u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00421128 CALL 0x42112e */
        c->r[4] -= 4; wr32(c->r[4], 0x42112du);
        recomp_call(c, 0x42112eu);
    }
    s3_verify_return(c, 0x0042112du);
    s3_instruction(c, 0x0042112du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042112d RET */
}
void fn_0042139e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042139eu, 1u, 0x56ull, 0x0ull);
    {   /* 0042139e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042139fu, 2u, 0xc6aull, 0x0ull);
    {   /* 0042139f PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004213a1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004213a1 MOV ESI,ECX */
    s3_instruction(c, 0x004213a3u, 2u, 0x6aull, 0x0ull);
    {   /* 004213a3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004213a5u, 1u, 0x56ull, 0x0ull);
    {   /* 004213a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004213a6u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004213a6 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004213acu, 5u, 0x63fc8fe8ull, 0x0ull);
    {   /* 004213ac CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x4213b1u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x004213b1u);
    s3_instruction(c, 0x004213b1u, 7u, 0xaf09840c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf0984u));  /* 004213b1 MOV dword ptr [ESI + 0xc],0xaf0984 */
    s3_instruction(c, 0x004213b8u, 4u, 0x146683ull, 0x0ull);
    {   /* 004213b8 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004213bcu, 3u, 0xcc483ull, 0x0ull);
    {   /* 004213bc ADD ESP,0xc */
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
    s3_instruction(c, 0x004213bfu, 6u, 0xaf098006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0980u));  /* 004213bf MOV dword ptr [ESI],0xaf0980 */
    s3_instruction(c, 0x004213c5u, 7u, 0xaf097c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf097cu));  /* 004213c5 MOV dword ptr [ESI + 0xc],0xaf097c */
    s3_instruction(c, 0x004213ccu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004213cc MOV EAX,ESI */
    s3_instruction(c, 0x004213ceu, 1u, 0x5eull, 0x0ull);
    {   /* 004213ce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004213cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004213cf RET */
}
void fn_0042149a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042149au, 1u, 0x56ull, 0x0ull);
    {   /* 0042149a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042149bu, 2u, 0xc6aull, 0x0ull);
    {   /* 0042149b PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042149du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042149d MOV ESI,ECX */
    s3_instruction(c, 0x0042149fu, 2u, 0x6aull, 0x0ull);
    {   /* 0042149f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004214a1u, 1u, 0x56ull, 0x0ull);
    {   /* 004214a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004214a2u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004214a2 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004214a8u, 5u, 0x63fb93e8ull, 0x0ull);
    {   /* 004214a8 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x4214adu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x004214adu);
    s3_instruction(c, 0x004214adu, 7u, 0xaf09a80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf09a8u));  /* 004214ad MOV dword ptr [ESI + 0xc],0xaf09a8 */
    s3_instruction(c, 0x004214b4u, 4u, 0x146683ull, 0x0ull);
    {   /* 004214b4 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004214b8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004214b8 ADD ESP,0xc */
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
    s3_instruction(c, 0x004214bbu, 6u, 0xaf09a406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf09a4u));  /* 004214bb MOV dword ptr [ESI],0xaf09a4 */
    s3_instruction(c, 0x004214c1u, 7u, 0xaf09a00c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf09a0u));  /* 004214c1 MOV dword ptr [ESI + 0xc],0xaf09a0 */
    s3_instruction(c, 0x004214c8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004214c8 MOV EAX,ESI */
    s3_instruction(c, 0x004214cau, 1u, 0x5eull, 0x0ull);
    {   /* 004214ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004214cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004214cb RET */
}
void fn_004214ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004214eeu, 1u, 0x56ull, 0x0ull);
    {   /* 004214ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004214efu, 2u, 0xc6aull, 0x0ull);
    {   /* 004214ef PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004214f1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004214f1 MOV ESI,ECX */
    s3_instruction(c, 0x004214f3u, 2u, 0x6aull, 0x0ull);
    {   /* 004214f3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004214f5u, 1u, 0x56ull, 0x0ull);
    {   /* 004214f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004214f6u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004214f6 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004214fcu, 5u, 0x63fb3fe8ull, 0x0ull);
    {   /* 004214fc CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x421501u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00421501u);
    s3_instruction(c, 0x00421501u, 7u, 0xaf09b40c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf09b4u));  /* 00421501 MOV dword ptr [ESI + 0xc],0xaf09b4 */
    s3_instruction(c, 0x00421508u, 4u, 0x146683ull, 0x0ull);
    {   /* 00421508 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042150cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0042150c ADD ESP,0xc */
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
    s3_instruction(c, 0x0042150fu, 6u, 0xaf09b006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf09b0u));  /* 0042150f MOV dword ptr [ESI],0xaf09b0 */
    s3_instruction(c, 0x00421515u, 7u, 0xaf09ac0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf09acu));  /* 00421515 MOV dword ptr [ESI + 0xc],0xaf09ac */
    s3_instruction(c, 0x0042151cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042151c MOV EAX,ESI */
    s3_instruction(c, 0x0042151eu, 1u, 0x5eull, 0x0ull);
    {   /* 0042151e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042151fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042151f RET */
}
void fn_00421836(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421836u, 1u, 0x56ull, 0x0ull);
    {   /* 00421836 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421837u, 2u, 0xc6aull, 0x0ull);
    {   /* 00421837 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421839u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421839 MOV ESI,ECX */
    s3_instruction(c, 0x0042183bu, 2u, 0x6aull, 0x0ull);
    {   /* 0042183b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042183du, 1u, 0x56ull, 0x0ull);
    {   /* 0042183d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042183eu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0042183e MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00421844u, 5u, 0x63f7f7e8ull, 0x0ull);
    {   /* 00421844 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x421849u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00421849u);
    s3_instruction(c, 0x00421849u, 7u, 0xaf0a2c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf0a2cu));  /* 00421849 MOV dword ptr [ESI + 0xc],0xaf0a2c */
    s3_instruction(c, 0x00421850u, 4u, 0x146683ull, 0x0ull);
    {   /* 00421850 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421854u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00421854 ADD ESP,0xc */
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
    s3_instruction(c, 0x00421857u, 6u, 0xaf0a2806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0a28u));  /* 00421857 MOV dword ptr [ESI],0xaf0a28 */
    s3_instruction(c, 0x0042185du, 7u, 0xaf0a240c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf0a24u));  /* 0042185d MOV dword ptr [ESI + 0xc],0xaf0a24 */
    s3_instruction(c, 0x00421864u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421864 MOV EAX,ESI */
    s3_instruction(c, 0x00421866u, 1u, 0x5eull, 0x0ull);
    {   /* 00421866 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421867u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421867 RET */
}
void fn_00421b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421b88u, 6u, 0xaf093c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf093cu));  /* 00421b88 MOV dword ptr [ECX],0xaf093c */
    s3_instruction(c, 0x00421b8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421b8e RET */
}
void fn_00421be3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421be3u, 6u, 0xaf094801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0948u));  /* 00421be3 MOV dword ptr [ECX],0xaf0948 */
    s3_instruction(c, 0x00421be9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421be9 RET */
}
void fn_00421c3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421c3eu, 6u, 0xaf095401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0954u));  /* 00421c3e MOV dword ptr [ECX],0xaf0954 */
    s3_instruction(c, 0x00421c44u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421c44 RET */
}
void fn_00421c99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421c99u, 6u, 0xaf096001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0960u));  /* 00421c99 MOV dword ptr [ECX],0xaf0960 */
    s3_instruction(c, 0x00421c9fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421c9f RET */
}
void fn_00421cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421cf4u, 6u, 0xaf096c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf096cu));  /* 00421cf4 MOV dword ptr [ECX],0xaf096c */
    s3_instruction(c, 0x00421cfau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421cfa RET */
}
void fn_00421d4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421d4fu, 6u, 0xaf097801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0978u));  /* 00421d4f MOV dword ptr [ECX],0xaf0978 */
    s3_instruction(c, 0x00421d55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421d55 RET */
}
void fn_00421daa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421daau, 6u, 0xaf098401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0984u));  /* 00421daa MOV dword ptr [ECX],0xaf0984 */
    s3_instruction(c, 0x00421db0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421db0 RET */
}
void fn_00421e05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421e05u, 6u, 0xaf099001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0990u));  /* 00421e05 MOV dword ptr [ECX],0xaf0990 */
    s3_instruction(c, 0x00421e0bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421e0b RET */
}
void fn_00421e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421e60u, 6u, 0xaf099c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf099cu));  /* 00421e60 MOV dword ptr [ECX],0xaf099c */
    s3_instruction(c, 0x00421e66u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421e66 RET */
}
void fn_00421ebb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421ebbu, 6u, 0xaf09a801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf09a8u));  /* 00421ebb MOV dword ptr [ECX],0xaf09a8 */
    s3_instruction(c, 0x00421ec1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421ec1 RET */
}
void fn_00421f16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421f16u, 6u, 0xaf09b401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf09b4u));  /* 00421f16 MOV dword ptr [ECX],0xaf09b4 */
    s3_instruction(c, 0x00421f1cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421f1c RET */
}
void fn_00421f71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421f71u, 6u, 0xaf09c001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf09c0u));  /* 00421f71 MOV dword ptr [ECX],0xaf09c0 */
    s3_instruction(c, 0x00421f77u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421f77 RET */
}
void fn_00421fcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421fccu, 6u, 0xaf09cc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf09ccu));  /* 00421fcc MOV dword ptr [ECX],0xaf09cc */
    s3_instruction(c, 0x00421fd2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421fd2 RET */
}
void fn_00422027(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422027u, 6u, 0xaf09d801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf09d8u));  /* 00422027 MOV dword ptr [ECX],0xaf09d8 */
    s3_instruction(c, 0x0042202du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042202d RET */
}
void fn_00422082(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422082u, 6u, 0xaf09e401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf09e4u));  /* 00422082 MOV dword ptr [ECX],0xaf09e4 */
    s3_instruction(c, 0x00422088u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00422088 RET */
}
void fn_004220dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004220ddu, 6u, 0xaf09f001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf09f0u));  /* 004220dd MOV dword ptr [ECX],0xaf09f0 */
    s3_instruction(c, 0x004220e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004220e3 RET */
}
void fn_00422138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422138u, 6u, 0xaf09fc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf09fcu));  /* 00422138 MOV dword ptr [ECX],0xaf09fc */
    s3_instruction(c, 0x0042213eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042213e RET */
}
void fn_00422193(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422193u, 6u, 0xaf0a0801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0a08u));  /* 00422193 MOV dword ptr [ECX],0xaf0a08 */
    s3_instruction(c, 0x00422199u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00422199 RET */
}
void fn_004221ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004221eeu, 6u, 0xaf0a1401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0a14u));  /* 004221ee MOV dword ptr [ECX],0xaf0a14 */
    s3_instruction(c, 0x004221f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004221f4 RET */
}
void fn_00422249(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422249u, 6u, 0xaf0a2001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0a20u));  /* 00422249 MOV dword ptr [ECX],0xaf0a20 */
    s3_instruction(c, 0x0042224fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042224f RET */
}
void fn_004222a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004222a4u, 6u, 0xaf0a2c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0a2cu));  /* 004222a4 MOV dword ptr [ECX],0xaf0a2c */
    s3_instruction(c, 0x004222aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004222aa RET */
}
void fn_0042259d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042259du, 5u, 0xa781e8b8ull, 0x0ull);
    c->r[0] = 0xa781e8u;  /* 0042259d MOV EAX,0xa781e8 */
    s3_instruction(c, 0x004225a2u, 5u, 0x63e5f1e8ull, 0x0ull);
    {   /* 004225a2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4225a7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004225a7u);
    s3_instruction(c, 0x004225a7u, 1u, 0x51ull, 0x0ull);
    {   /* 004225a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004225a8u, 1u, 0x56ull, 0x0ull);
    {   /* 004225a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004225a9u, 1u, 0x57ull, 0x0ull);
    {   /* 004225a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004225aau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004225aa MOV EDI,ECX */
    s3_instruction(c, 0x004225acu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004225ac LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004225afu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004225af MOV ECX,ESI */
    s3_instruction(c, 0x004225b1u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004225b1 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004225b4u, 5u, 0xfffe0bade8ull, 0x0ull);
    {   /* 004225b4 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4225b9u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004225b9u);
    s3_instruction(c, 0x004225b9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004225b9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004225bdu, 3u, 0x14c783ull, 0x0ull);
    {   /* 004225bd ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004225c0u, 3u, 0x3f83ull, 0x0ull);
    {   /* 004225c0 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x004225c3u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004225d2; }  /* 004225c3 JNE 0x4225d2 */
    s3_instruction(c, 0x004225c5u, 2u, 0x106aull, 0x0ull);
    {   /* 004225c5 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004225c7u, 2u, 0x186aull, 0x0ull);
    {   /* 004225c7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004225c9u, 5u, 0xfffe0bc8e8ull, 0x0ull);
    {   /* 004225c9 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x4225ceu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x004225ceu);
    s3_instruction(c, 0x004225ceu, 1u, 0x59ull, 0x0ull);
    {   /* 004225ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004225cfu, 1u, 0x59ull, 0x0ull);
    {   /* 004225cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004225d0u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 004225d0 MOV dword ptr [EDI],EAX */
L_004225d2: ;
    s3_instruction(c, 0x004225d2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004225d2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004225d4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004225d4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004225d6u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 004225d6 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x004225d8u, 3u, 0x44effull, 0x0ull);
    {   /* 004225d8 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004225dbu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004225e0; }  /* 004225db JNE 0x4225e0 */
    s3_instruction(c, 0x004225ddu, 3u, 0x2683ull, 0x0ull);
    {   /* 004225dd AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004225e0: ;
    s3_instruction(c, 0x004225e0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004225e0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004225e3u, 1u, 0x5full, 0x0ull);
    {   /* 004225e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004225e4u, 1u, 0x5eull, 0x0ull);
    {   /* 004225e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004225e5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004225e5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004225ecu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004225ec LEAVE */
    s3_instruction(c, 0x004225edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004225ed RET */
}
void fn_00422690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422690u, 5u, 0xa78224b8ull, 0x0ull);
    c->r[0] = 0xa78224u;  /* 00422690 MOV EAX,0xa78224 */
    s3_instruction(c, 0x00422695u, 5u, 0x63e4fee8ull, 0x0ull);
    {   /* 00422695 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x42269au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0042269au);
    s3_instruction(c, 0x0042269au, 1u, 0x51ull, 0x0ull);
    {   /* 0042269a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042269bu, 1u, 0x56ull, 0x0ull);
    {   /* 0042269b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042269cu, 1u, 0x57ull, 0x0ull);
    {   /* 0042269c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042269du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0042269d MOV EDI,ECX */
    s3_instruction(c, 0x0042269fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0042269f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004226a2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004226a2 MOV ECX,ESI */
    s3_instruction(c, 0x004226a4u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004226a4 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004226a7u, 5u, 0xfffe0abae8ull, 0x0ull);
    {   /* 004226a7 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4226acu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004226acu);
    s3_instruction(c, 0x004226acu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004226ac AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004226b0u, 3u, 0x14c783ull, 0x0ull);
    {   /* 004226b0 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004226b3u, 3u, 0x3f83ull, 0x0ull);
    {   /* 004226b3 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x004226b6u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004226c5; }  /* 004226b6 JNE 0x4226c5 */
    s3_instruction(c, 0x004226b8u, 2u, 0x106aull, 0x0ull);
    {   /* 004226b8 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004226bau, 2u, 0x186aull, 0x0ull);
    {   /* 004226ba PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004226bcu, 5u, 0xfffe0ad5e8ull, 0x0ull);
    {   /* 004226bc CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x4226c1u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x004226c1u);
    s3_instruction(c, 0x004226c1u, 1u, 0x59ull, 0x0ull);
    {   /* 004226c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004226c2u, 1u, 0x59ull, 0x0ull);
    {   /* 004226c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004226c3u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 004226c3 MOV dword ptr [EDI],EAX */
L_004226c5: ;
    s3_instruction(c, 0x004226c5u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004226c5 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004226c7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004226c7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004226c9u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 004226c9 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x004226cbu, 3u, 0x44effull, 0x0ull);
    {   /* 004226cb DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004226ceu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004226d3; }  /* 004226ce JNE 0x4226d3 */
    s3_instruction(c, 0x004226d0u, 3u, 0x2683ull, 0x0ull);
    {   /* 004226d0 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004226d3: ;
    s3_instruction(c, 0x004226d3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004226d3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004226d6u, 1u, 0x5full, 0x0ull);
    {   /* 004226d6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004226d7u, 1u, 0x5eull, 0x0ull);
    {   /* 004226d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004226d8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004226d8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004226dfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004226df LEAVE */
    s3_instruction(c, 0x004226e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004226e0 RET */
}
void fn_004226e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004226e1u, 5u, 0xa78238b8ull, 0x0ull);
    c->r[0] = 0xa78238u;  /* 004226e1 MOV EAX,0xa78238 */
    s3_instruction(c, 0x004226e6u, 5u, 0x63e4ade8ull, 0x0ull);
    {   /* 004226e6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4226ebu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004226ebu);
    s3_instruction(c, 0x004226ebu, 1u, 0x51ull, 0x0ull);
    {   /* 004226eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004226ecu, 1u, 0x56ull, 0x0ull);
    {   /* 004226ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004226edu, 1u, 0x57ull, 0x0ull);
    {   /* 004226ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004226eeu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004226ee MOV EDI,ECX */
    s3_instruction(c, 0x004226f0u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004226f0 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004226f3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004226f3 MOV ECX,ESI */
    s3_instruction(c, 0x004226f5u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004226f5 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004226f8u, 5u, 0xfffe0a69e8ull, 0x0ull);
    {   /* 004226f8 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4226fdu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004226fdu);
    s3_instruction(c, 0x004226fdu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004226fd AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422701u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00422701 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422704u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00422704 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00422707u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00422716; }  /* 00422707 JNE 0x422716 */
    s3_instruction(c, 0x00422709u, 2u, 0x106aull, 0x0ull);
    {   /* 00422709 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042270bu, 2u, 0x186aull, 0x0ull);
    {   /* 0042270b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042270du, 5u, 0xfffe0a84e8ull, 0x0ull);
    {   /* 0042270d CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x422712u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00422712u);
    s3_instruction(c, 0x00422712u, 1u, 0x59ull, 0x0ull);
    {   /* 00422712 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00422713u, 1u, 0x59ull, 0x0ull);
    {   /* 00422713 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00422714u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00422714 MOV dword ptr [EDI],EAX */
L_00422716: ;
    s3_instruction(c, 0x00422716u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00422716 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00422718u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00422718 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0042271au, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0042271a MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0042271cu, 3u, 0x44effull, 0x0ull);
    {   /* 0042271c DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042271fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00422724; }  /* 0042271f JNE 0x422724 */
    s3_instruction(c, 0x00422721u, 3u, 0x2683ull, 0x0ull);
    {   /* 00422721 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00422724: ;
    s3_instruction(c, 0x00422724u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00422724 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00422727u, 1u, 0x5full, 0x0ull);
    {   /* 00422727 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00422728u, 1u, 0x5eull, 0x0ull);
    {   /* 00422728 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00422729u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00422729 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00422730u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00422730 LEAVE */
    s3_instruction(c, 0x00422731u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00422731 RET */
}
void fn_00422a0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422a0bu, 5u, 0xa78300b8ull, 0x0ull);
    c->r[0] = 0xa78300u;  /* 00422a0b MOV EAX,0xa78300 */
    s3_instruction(c, 0x00422a10u, 5u, 0x63e183e8ull, 0x0ull);
    {   /* 00422a10 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x422a15u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00422a15u);
    s3_instruction(c, 0x00422a15u, 1u, 0x51ull, 0x0ull);
    {   /* 00422a15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422a16u, 1u, 0x56ull, 0x0ull);
    {   /* 00422a16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422a17u, 1u, 0x57ull, 0x0ull);
    {   /* 00422a17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422a18u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00422a18 MOV EDI,ECX */
    s3_instruction(c, 0x00422a1au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00422a1a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00422a1du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00422a1d MOV ECX,ESI */
    s3_instruction(c, 0x00422a1fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00422a1f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00422a22u, 5u, 0xfffe073fe8ull, 0x0ull);
    {   /* 00422a22 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x422a27u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00422a27u);
    s3_instruction(c, 0x00422a27u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00422a27 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422a2bu, 3u, 0x14c783ull, 0x0ull);
    {   /* 00422a2b ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422a2eu, 3u, 0x3f83ull, 0x0ull);
    {   /* 00422a2e CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00422a31u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00422a40; }  /* 00422a31 JNE 0x422a40 */
    s3_instruction(c, 0x00422a33u, 2u, 0x106aull, 0x0ull);
    {   /* 00422a33 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422a35u, 2u, 0x186aull, 0x0ull);
    {   /* 00422a35 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422a37u, 5u, 0xfffe075ae8ull, 0x0ull);
    {   /* 00422a37 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x422a3cu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00422a3cu);
    s3_instruction(c, 0x00422a3cu, 1u, 0x59ull, 0x0ull);
    {   /* 00422a3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00422a3du, 1u, 0x59ull, 0x0ull);
    {   /* 00422a3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00422a3eu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00422a3e MOV dword ptr [EDI],EAX */
L_00422a40: ;
    s3_instruction(c, 0x00422a40u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00422a40 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00422a42u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00422a42 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00422a44u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00422a44 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00422a46u, 3u, 0x44effull, 0x0ull);
    {   /* 00422a46 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422a49u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00422a4e; }  /* 00422a49 JNE 0x422a4e */
    s3_instruction(c, 0x00422a4bu, 3u, 0x2683ull, 0x0ull);
    {   /* 00422a4b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00422a4e: ;
    s3_instruction(c, 0x00422a4eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00422a4e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00422a51u, 1u, 0x5full, 0x0ull);
    {   /* 00422a51 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00422a52u, 1u, 0x5eull, 0x0ull);
    {   /* 00422a52 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00422a53u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00422a53 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00422a5au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00422a5a LEAVE */
    s3_instruction(c, 0x00422a5bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00422a5b RET */
}
static void body_00422b04(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x422c65u: goto L_00422c65;
    default: break;
    }
    s3_instruction(c, 0x00422b04u, 5u, 0xa78316b8ull, 0x0ull);
    c->r[0] = 0xa78316u;  /* 00422b04 MOV EAX,0xa78316 */
    s3_instruction(c, 0x00422b09u, 5u, 0x63e08ae8ull, 0x0ull);
    {   /* 00422b09 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x422b0eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00422b0eu);
    s3_instruction(c, 0x00422b0eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00422b0e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00422b11u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00422b11 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00422b14u, 1u, 0x48ull, 0x0ull);
    {   /* 00422b14 DEC EAX */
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
    s3_instruction(c, 0x00422b15u, 6u, 0xb8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00422bd3; }  /* 00422b15 JE 0x422bd3 */
    s3_instruction(c, 0x00422b1bu, 1u, 0x48ull, 0x0ull);
    {   /* 00422b1b DEC EAX */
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
    s3_instruction(c, 0x00422b1cu, 6u, 0x93840full, 0x0ull);
    if (c->eflags_zf) { goto L_00422bb5; }  /* 00422b1c JE 0x422bb5 */
    s3_instruction(c, 0x00422b22u, 3u, 0xee883ull, 0x0ull);
    {   /* 00422b22 SUB EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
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
    s3_instruction(c, 0x00422b25u, 2u, 0x7374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00422b9a; }  /* 00422b25 JE 0x422b9a */
    s3_instruction(c, 0x00422b27u, 3u, 0x74e883ull, 0x0ull);
    {   /* 00422b27 SUB EAX,0x74 */
        uint32_t a_ = c->r[0], b_ = 0x74u;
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
    s3_instruction(c, 0x00422b2au, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00422b92; }  /* 00422b2a JE 0x422b92 */
    s3_instruction(c, 0x00422b2cu, 3u, 0x7ce883ull, 0x0ull);
    {   /* 00422b2c SUB EAX,0x7c */
        uint32_t a_ = c->r[0], b_ = 0x7cu;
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
    s3_instruction(c, 0x00422b2fu, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00422b86; }  /* 00422b2f JE 0x422b86 */
    s3_instruction(c, 0x00422b31u, 3u, 0x13e883ull, 0x0ull);
    {   /* 00422b31 SUB EAX,0x13 */
        uint32_t a_ = c->r[0], b_ = 0x13u;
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
    s3_instruction(c, 0x00422b34u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00422b62; }  /* 00422b34 JE 0x422b62 */
    s3_instruction(c, 0x00422b36u, 5u, 0x2ed2dull, 0x0ull);
    {   /* 00422b36 SUB EAX,0x2ed */
        uint32_t a_ = c->r[0], b_ = 0x2edu;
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
    s3_instruction(c, 0x00422b3bu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00422b54; }  /* 00422b3b JE 0x422b54 */
    s3_instruction(c, 0x00422b3du, 3u, 0x1475ffull, 0x0ull);
    {   /* 00422b3d PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422b40u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00422b40 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422b43u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00422b43 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422b46u, 3u, 0x875ffull, 0x0ull);
    {   /* 00422b46 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422b49u, 6u, 0xbf041815ffull, 0x0ull);
    {   /* 00422b49 CALL dword ptr [0xbf0418] */
        uint32_t t_ = rd32(0xbf0418u);
        c->r[4] -= 4; wr32(c->r[4], 0x422b4fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422b4fu);
    s3_instruction(c, 0x00422b4fu, 5u, 0x11ce9ull, 0x0ull);
    goto L_00422c70;  /* 00422b4f JMP 0x422c70 */
L_00422b54: ;
    s3_instruction(c, 0x00422b54u, 2u, 0x6aull, 0x0ull);
    {   /* 00422b54 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422b56u, 2u, 0xa6aull, 0x0ull);
    {   /* 00422b56 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422b58u, 5u, 0xff68ull, 0x0ull);
    {   /* 00422b58 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422b5du, 5u, 0x103e9ull, 0x0ull);
    goto L_00422c65;  /* 00422b5d JMP 0x422c65 */
L_00422b62: ;
    s3_instruction(c, 0x00422b62u, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 00422b62 MOV EAX,0xff */
    s3_instruction(c, 0x00422b67u, 3u, 0x104539ull, 0x0ull);
    {   /* 00422b67 CMP dword ptr [EBP + 0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422b6au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00422b76; }  /* 00422b6a JNE 0x422b76 */
    s3_instruction(c, 0x00422b6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00422b6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422b6du, 3u, 0x875ffull, 0x0ull);
    {   /* 00422b6d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422b70u, 6u, 0xbf042415ffull, 0x0ull);
    {   /* 00422b70 CALL dword ptr [0xbf0424] */
        uint32_t t_ = rd32(0xbf0424u);
        c->r[4] -= 4; wr32(c->r[4], 0x422b76u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422b76u);
L_00422b76: ;
    s3_instruction(c, 0x00422b76u, 5u, 0xaa68ull, 0x0ull);
    {   /* 00422b76 PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422b7bu, 3u, 0x875ffull, 0x0ull);
    {   /* 00422b7b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422b7eu, 6u, 0xbf042415ffull, 0x0ull);
    {   /* 00422b7e CALL dword ptr [0xbf0424] */
        uint32_t t_ = rd32(0xbf0424u);
        c->r[4] -= 4; wr32(c->r[4], 0x422b84u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422b84u);
    s3_instruction(c, 0x00422b84u, 2u, 0x21ebull, 0x0ull);
    goto L_00422ba7;  /* 00422b84 JMP 0x422ba7 */
L_00422b86: ;
    s3_instruction(c, 0x00422b86u, 4u, 0x1b107d83ull, 0x0ull);
    {   /* 00422b86 CMP dword ptr [EBP + 0x10],0x1b */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422b8au, 6u, 0xde850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00422c6e; }  /* 00422b8a JNE 0x422c6e */
    s3_instruction(c, 0x00422b90u, 2u, 0x15ebull, 0x0ull);
    goto L_00422ba7;  /* 00422b90 JMP 0x422ba7 */
L_00422b92: ;
    s3_instruction(c, 0x00422b92u, 2u, 0x16aull, 0x0ull);
    {   /* 00422b92 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422b94u, 1u, 0x58ull, 0x0ull);
    {   /* 00422b94 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00422b95u, 5u, 0xd6e9ull, 0x0ull);
    goto L_00422c70;  /* 00422b95 JMP 0x422c70 */
L_00422b9a: ;
    s3_instruction(c, 0x00422b9au, 6u, 0xbe79000d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7900u);  /* 00422b9a MOV ECX,dword ptr [0xbe7900] */
    s3_instruction(c, 0x00422ba0u, 2u, 0x6aull, 0x0ull);
    {   /* 00422ba0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422ba2u, 5u, 0x43207e8ull, 0x0ull);
    {   /* 00422ba2 CALL 0x465dae */
        c->r[4] -= 4; wr32(c->r[4], 0x422ba7u);
        CALL_FN(00465dae);
    }
    s3_verify_return(c, 0x00422ba7u);
L_00422ba7: ;
    s3_instruction(c, 0x00422ba7u, 3u, 0x875ffull, 0x0ull);
    {   /* 00422ba7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422baau, 6u, 0xbf042015ffull, 0x0ull);
    {   /* 00422baa CALL dword ptr [0xbf0420] */
        uint32_t t_ = rd32(0xbf0420u);
        c->r[4] -= 4; wr32(c->r[4], 0x422bb0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422bb0u);
    s3_instruction(c, 0x00422bb0u, 5u, 0xb9e9ull, 0x0ull);
    goto L_00422c6e;  /* 00422bb0 JMP 0x422c6e */
L_00422bb5: ;
    s3_instruction(c, 0x00422bb5u, 6u, 0xbe79000d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7900u);  /* 00422bb5 MOV ECX,dword ptr [0xbe7900] */
    s3_instruction(c, 0x00422bbbu, 2u, 0xc985ull, 0x0ull);
    {   /* 00422bbb TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422bbdu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00422bc6; }  /* 00422bbd JE 0x422bc6 */
    s3_instruction(c, 0x00422bbfu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00422bbf MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00422bc1u, 2u, 0x16aull, 0x0ull);
    {   /* 00422bc1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422bc3u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00422bc3 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x422bc6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422bc6u);
L_00422bc6: ;
    s3_instruction(c, 0x00422bc6u, 2u, 0x6aull, 0x0ull);
    {   /* 00422bc6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422bc8u, 6u, 0xbf041c15ffull, 0x0ull);
    {   /* 00422bc8 CALL dword ptr [0xbf041c] */
        uint32_t t_ = rd32(0xbf041cu);
        c->r[4] -= 4; wr32(c->r[4], 0x422bceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422bceu);
    s3_instruction(c, 0x00422bceu, 5u, 0x9be9ull, 0x0ull);
    goto L_00422c6e;  /* 00422bce JMP 0x422c6e */
L_00422bd3: ;
    s3_instruction(c, 0x00422bd3u, 5u, 0xbe78fca1ull, 0x0ull);
    c->r[0] = rd32(0xbe78fcu);  /* 00422bd3 MOV EAX,dword ptr [0xbe78fc] */
    s3_instruction(c, 0x00422bd8u, 4u, 0xe46583ull, 0x0ull);
    {   /* 00422bd8 AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422bdcu, 6u, 0x200888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x200u));  /* 00422bdc MOV ECX,dword ptr [EAX + 0x200] */
    s3_instruction(c, 0x00422be2u, 4u, 0xe86583ull, 0x0ull);
    {   /* 00422be2 AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422be6u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00422be6 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00422be9u, 6u, 0x204808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x204u));  /* 00422be9 MOV EAX,dword ptr [EAX + 0x204] */
    s3_instruction(c, 0x00422befu, 5u, 0x14468ull, 0x0ull);
    {   /* 00422bef PUSH 0x144 */
        uint32_t v_ = 0x144u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422bf4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00422bf4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00422bf9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00422bf9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00422bfcu, 5u, 0xfffe0464e8ull, 0x0ull);
    {   /* 00422bfc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x422c01u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00422c01u);
    TAIL_FN2(00422c01); return;
L_00422c65: ;
    s3_instruction(c, 0x00422c65u, 3u, 0x875ffull, 0x0ull);
    {   /* 00422c65 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422c68u, 6u, 0xbf042815ffull, 0x0ull);
    {   /* 00422c68 CALL dword ptr [0xbf0428] */
        uint32_t t_ = rd32(0xbf0428u);
        c->r[4] -= 4; wr32(c->r[4], 0x422c6eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422c6eu);
L_00422c6e: ;
    s3_instruction(c, 0x00422c6eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00422c6e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00422c70: ;
    s3_instruction(c, 0x00422c70u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00422c70 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00422c73u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00422c73 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00422c7au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00422c7a LEAVE */
    s3_instruction(c, 0x00422c7bu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00422c7b RET 0x10 */
}
void fn_00422b04(X86 *RECOMP_CTX c) { body_00422b04(c, 0u); }
void fn_00422c65(X86 *RECOMP_CTX c) { body_00422b04(c, 0x422c65u); }
void fn_00422c01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422c01u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00422c01 MOV ECX,EAX */
    s3_instruction(c, 0x00422c03u, 3u, 0x104d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 00422c03 MOV dword ptr [EBP + 0x10],ECX */
    s3_instruction(c, 0x00422c06u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00422c06 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422c0au, 2u, 0xc985ull, 0x0ull);
    {   /* 00422c0a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422c0cu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00422c27; }  /* 00422c0c JE 0x422c27 */
    s3_instruction(c, 0x00422c0eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00422c0e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00422c11u, 1u, 0x50ull, 0x0ull);
    {   /* 00422c11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422c12u, 5u, 0xbe78fca1ull, 0x0ull);
    c->r[0] = rd32(0xbe78fcu);  /* 00422c12 MOV EAX,dword ptr [0xbe78fc] */
    s3_instruction(c, 0x00422c17u, 6u, 0x20cb0ffull, 0x0ull);
    {   /* 00422c17 PUSH dword ptr [EAX + 0x20c] */
        uint32_t v_ = rd32((c->r[0] + 0x20cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422c1du, 3u, 0x875ffull, 0x0ull);
    {   /* 00422c1d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422c20u, 5u, 0x42b29e8ull, 0x0ull);
    {   /* 00422c20 CALL 0x46574e */
        c->r[4] -= 4; wr32(c->r[4], 0x422c25u);
        CALL_FN(0046574e);
    }
    s3_verify_return(c, 0x00422c25u);
    s3_instruction(c, 0x00422c25u, 2u, 0x2ebull, 0x0ull);
    goto L_00422c29;  /* 00422c25 JMP 0x422c29 */
L_00422c27: ;
    s3_instruction(c, 0x00422c27u, 2u, 0xc033ull, 0x0ull);
    {   /* 00422c27 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00422c29: ;
    s3_instruction(c, 0x00422c29u, 6u, 0xbe78fc35ffull, 0x0ull);
    {   /* 00422c29 PUSH dword ptr [0xbe78fc] */
        uint32_t v_ = rd32(0xbe78fcu);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422c2fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00422c2f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422c33u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00422c33 MOV ECX,EAX */
    s3_instruction(c, 0x00422c35u, 5u, 0xbe7900a3ull, 0x0ull);
    wr32(0xbe7900u, (uint32_t)(c->r[0]));  /* 00422c35 MOV dword ptr [0xbe7900],EAX */
    s3_instruction(c, 0x00422c3au, 5u, 0x42f6de8ull, 0x0ull);
    {   /* 00422c3a CALL 0x465bac */
        c->r[4] -= 4; wr32(c->r[4], 0x422c3fu);
        CALL_FN(00465bac);
    }
    s3_verify_return(c, 0x00422c3fu);
    s3_instruction(c, 0x00422c3fu, 6u, 0xbe79000d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7900u);  /* 00422c3f MOV ECX,dword ptr [0xbe7900] */
    s3_instruction(c, 0x00422c45u, 2u, 0x16aull, 0x0ull);
    {   /* 00422c45 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422c47u, 5u, 0x43162e8ull, 0x0ull);
    {   /* 00422c47 CALL 0x465dae */
        c->r[4] -= 4; wr32(c->r[4], 0x422c4cu);
        CALL_FN(00465dae);
    }
    s3_verify_return(c, 0x00422c4cu);
    s3_instruction(c, 0x00422c4cu, 5u, 0xbe78fca1ull, 0x0ull);
    c->r[0] = rd32(0xbe78fcu);  /* 00422c4c MOV EAX,dword ptr [0xbe78fc] */
    s3_instruction(c, 0x00422c51u, 6u, 0x208808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x208u));  /* 00422c51 MOV EAX,dword ptr [EAX + 0x208] */
    s3_instruction(c, 0x00422c57u, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 00422c57 IMUL EAX,EAX,0x3e8 */
    s3_instruction(c, 0x00422c5du, 2u, 0x6aull, 0x0ull);
    {   /* 00422c5d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422c5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00422c5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422c60u, 5u, 0xaa68ull, 0x0ull);
    {   /* 00422c60 PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00422c65); return;
}
void fn_00422c7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422c7eu, 5u, 0xa78330b8ull, 0x0ull);
    c->r[0] = 0xa78330u;  /* 00422c7e MOV EAX,0xa78330 */
    s3_instruction(c, 0x00422c83u, 5u, 0x63df10e8ull, 0x0ull);
    {   /* 00422c83 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x422c88u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00422c88u);
    s3_instruction(c, 0x00422c88u, 3u, 0x6cec83ull, 0x0ull);
    {   /* 00422c88 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    s3_instruction(c, 0x00422c8bu, 1u, 0x53ull, 0x0ull);
    {   /* 00422c8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422c8cu, 1u, 0x56ull, 0x0ull);
    {   /* 00422c8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422c8du, 1u, 0x57ull, 0x0ull);
    {   /* 00422c8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422c8eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00422c8e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422c90u, 1u, 0x53ull, 0x0ull);
    {   /* 00422c90 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422c91u, 6u, 0xbf056015ffull, 0x0ull);
    {   /* 00422c91 CALL dword ptr [0xbf0560] */
        uint32_t t_ = rd32(0xbf0560u);
        c->r[4] -= 4; wr32(c->r[4], 0x422c97u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422c97u);
    s3_instruction(c, 0x00422c97u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00422c97 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00422c9au, 6u, 0xbe78fc3589ull, 0x0ull);
    wr32(0xbe78fcu, (uint32_t)(c->r[6]));  /* 00422c9a MOV dword ptr [0xbe78fc],ESI */
    s3_instruction(c, 0x00422ca0u, 6u, 0x20c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20cu));  /* 00422ca0 MOV EAX,dword ptr [ESI + 0x20c] */
    s3_instruction(c, 0x00422ca6u, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 00422ca6 MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x00422ca9u, 5u, 0x3b7bfull, 0x0ull);
    c->r[7] = 0x3b7u;  /* 00422ca9 MOV EDI,0x3b7 */
    s3_instruction(c, 0x00422caeu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00422cae LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00422cb1u, 1u, 0x57ull, 0x0ull);
    {   /* 00422cb1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422cb2u, 1u, 0x50ull, 0x0ull);
    {   /* 00422cb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422cb3u, 7u, 0x308845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(0x30u));  /* 00422cb3 MOV dword ptr [EBP + -0x78],0x30 */
    s3_instruction(c, 0x00422cbau, 7u, 0x288c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(0x28u));  /* 00422cba MOV dword ptr [EBP + -0x74],0x28 */
    s3_instruction(c, 0x00422cc1u, 7u, 0x422b049045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(0x422b04u));  /* 00422cc1 MOV dword ptr [EBP + -0x70],0x422b04 */
    s3_instruction(c, 0x00422cc8u, 3u, 0x945d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[3]));  /* 00422cc8 MOV dword ptr [EBP + -0x6c],EBX */
    s3_instruction(c, 0x00422ccbu, 3u, 0x985d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[3]));  /* 00422ccb MOV dword ptr [EBP + -0x68],EBX */
    s3_instruction(c, 0x00422cceu, 3u, 0xa05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[3]));  /* 00422cce MOV dword ptr [EBP + -0x60],EBX */
    s3_instruction(c, 0x00422cd1u, 3u, 0xa45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[3]));  /* 00422cd1 MOV dword ptr [EBP + -0x5c],EBX */
    s3_instruction(c, 0x00422cd4u, 7u, 0x1a845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0x1u));  /* 00422cd4 MOV dword ptr [EBP + -0x58],0x1 */
    s3_instruction(c, 0x00422cdbu, 3u, 0xac5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[3]));  /* 00422cdb MOV dword ptr [EBP + -0x54],EBX */
    s3_instruction(c, 0x00422cdeu, 5u, 0x37bb22e8ull, 0x0ull);
    {   /* 00422cde CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x422ce3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00422ce3u);
    s3_instruction(c, 0x00422ce3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00422ce3 MOV ECX,EAX */
    s3_instruction(c, 0x00422ce5u, 5u, 0xfffe376be8ull, 0x0ull);
    {   /* 00422ce5 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x422ceau);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00422ceau);
    s3_instruction(c, 0x00422ceau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00422cea MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00422cecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00422cec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00422cefu, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 00422cef MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x00422cf2u, 5u, 0xfffe35e8e8ull, 0x0ull);
    {   /* 00422cf2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x422cf7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00422cf7u);
    s3_instruction(c, 0x00422cf7u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00422cf7 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00422cfau, 1u, 0x50ull, 0x0ull);
    {   /* 00422cfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422cfbu, 3u, 0xb45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[3]));  /* 00422cfb MOV dword ptr [EBP + -0x4c],EBX */
    s3_instruction(c, 0x00422cfeu, 6u, 0xbf045015ffull, 0x0ull);
    {   /* 00422cfe CALL dword ptr [0xbf0450] */
        uint32_t t_ = rd32(0xbf0450u);
        c->r[4] -= 4; wr32(c->r[4], 0x422d04u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422d04u);
    s3_instruction(c, 0x00422d04u, 3u, 0xc08566ull, 0x0ull);
    {   /* 00422d04 TEST AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] & (uint16_t)c->r[0]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422d07u, 6u, 0xc2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00422dcf; }  /* 00422d07 JE 0x422dcf */
    s3_instruction(c, 0x00422d0du, 2u, 0x76aull, 0x0ull);
    {   /* 00422d0d PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422d0fu, 6u, 0xbf044c15ffull, 0x0ull);
    {   /* 00422d0f CALL dword ptr [0xbf044c] */
        uint32_t t_ = rd32(0xbf044cu);
        c->r[4] -= 4; wr32(c->r[4], 0x422d15u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422d15u);
    s3_instruction(c, 0x00422d15u, 6u, 0x2008e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x200u));  /* 00422d15 MOV ECX,dword ptr [ESI + 0x200] */
    s3_instruction(c, 0x00422d1bu, 3u, 0x41048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 2u);  /* 00422d1b LEA EAX,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x00422d1eu, 2u, 0x86aull, 0x0ull);
    {   /* 00422d1e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422d20u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00422d20 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00422d23u, 6u, 0xbf044c15ffull, 0x0ull);
    {   /* 00422d23 CALL dword ptr [0xbf044c] */
        uint32_t t_ = rd32(0xbf044cu);
        c->r[4] -= 4; wr32(c->r[4], 0x422d29u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422d29u);
    s3_instruction(c, 0x00422d29u, 6u, 0x2048e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x204u));  /* 00422d29 MOV ECX,dword ptr [ESI + 0x204] */
    s3_instruction(c, 0x00422d2fu, 3u, 0x41048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 2u);  /* 00422d2f LEA EAX,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x00422d32u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00422d32 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00422d35u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00422d35 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00422d38u, 1u, 0x50ull, 0x0ull);
    {   /* 00422d38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422d39u, 6u, 0xbf044815ffull, 0x0ull);
    {   /* 00422d39 CALL dword ptr [0xbf0448] */
        uint32_t t_ = rd32(0xbf0448u);
        c->r[4] -= 4; wr32(c->r[4], 0x422d3fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422d3fu);
    s3_instruction(c, 0x00422d3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00422d3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422d40u, 6u, 0xbf044415ffull, 0x0ull);
    {   /* 00422d40 CALL dword ptr [0xbf0444] */
        uint32_t t_ = rd32(0xbf0444u);
        c->r[4] -= 4; wr32(c->r[4], 0x422d46u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422d46u);
    s3_instruction(c, 0x00422d46u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00422d46 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00422d49u, 5u, 0x3b968ull, 0x0ull);
    {   /* 00422d49 PUSH 0x3b9 */
        uint32_t v_ = 0x3b9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422d4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00422d4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422d4fu, 5u, 0x37bab1e8ull, 0x0ull);
    {   /* 00422d4f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x422d54u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00422d54u);
    s3_instruction(c, 0x00422d54u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00422d54 MOV ECX,EAX */
    s3_instruction(c, 0x00422d56u, 5u, 0xfffe36fae8ull, 0x0ull);
    {   /* 00422d56 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x422d5bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00422d5bu);
    s3_instruction(c, 0x00422d5bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00422d5b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00422d5du, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00422d5d MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00422d60u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00422d60 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00422d63u, 1u, 0x57ull, 0x0ull);
    {   /* 00422d63 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422d64u, 1u, 0x50ull, 0x0ull);
    {   /* 00422d64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422d65u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00422d65 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00422d68u, 5u, 0x37ba98e8ull, 0x0ull);
    {   /* 00422d68 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x422d6du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00422d6du);
    s3_instruction(c, 0x00422d6du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00422d6d MOV ECX,EAX */
    s3_instruction(c, 0x00422d6fu, 5u, 0xfffe36e1e8ull, 0x0ull);
    {   /* 00422d6f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x422d74u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00422d74u);
    s3_instruction(c, 0x00422d74u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00422d74 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00422d76u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00422d76 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00422d79u, 3u, 0x8452bull, 0x0ull);
    {   /* 00422d79 SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x00422d7cu, 1u, 0x53ull, 0x0ull);
    {   /* 00422d7c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422d7du, 6u, 0x20cb6ffull, 0x0ull);
    {   /* 00422d7d PUSH dword ptr [ESI + 0x20c] */
        uint32_t v_ = rd32((c->r[6] + 0x20cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422d83u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00422d83 CDQ */
    s3_instruction(c, 0x00422d84u, 1u, 0x53ull, 0x0ull);
    {   /* 00422d84 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422d85u, 1u, 0x53ull, 0x0ull);
    {   /* 00422d85 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422d86u, 3u, 0x875ffull, 0x0ull);
    {   /* 00422d86 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422d89u, 2u, 0xc22bull, 0x0ull);
    {   /* 00422d89 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00422d8bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00422d8b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422d8eu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00422d8e SAR EAX,0x1 */
    s3_instruction(c, 0x00422d90u, 1u, 0x50ull, 0x0ull);
    {   /* 00422d90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422d91u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00422d91 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00422d94u, 3u, 0xf0452bull, 0x0ull);
    {   /* 00422d94 SUB EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x00422d97u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00422d97 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00422d9bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00422d9b CDQ */
    s3_instruction(c, 0x00422d9cu, 2u, 0xc22bull, 0x0ull);
    {   /* 00422d9c SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00422d9eu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00422d9e SAR EAX,0x1 */
    s3_instruction(c, 0x00422da0u, 1u, 0x50ull, 0x0ull);
    {   /* 00422da0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422da1u, 5u, 0x8004000068ull, 0x0ull);
    {   /* 00422da1 PUSH 0x80040000 */
        uint32_t v_ = 0x80040000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422da6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00422da6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422da9u, 1u, 0x51ull, 0x0ull);
    {   /* 00422da9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422daau, 2u, 0x86aull, 0x0ull);
    {   /* 00422daa PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422dacu, 6u, 0xbf044015ffull, 0x0ull);
    {   /* 00422dac CALL dword ptr [0xbf0440] */
        uint32_t t_ = rd32(0xbf0440u);
        c->r[4] -= 4; wr32(c->r[4], 0x422db2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422db2u);
    s3_instruction(c, 0x00422db2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00422db2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00422db5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00422db5 MOV ESI,EAX */
    s3_instruction(c, 0x00422db7u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00422db7 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00422dbau, 5u, 0xfffe3520e8ull, 0x0ull);
    {   /* 00422dba CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x422dbfu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00422dbfu);
    s3_instruction(c, 0x00422dbfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00422dbf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422dc3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00422dc3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00422dc6u, 5u, 0xfffe3514e8ull, 0x0ull);
    {   /* 00422dc6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x422dcbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00422dcbu);
    s3_instruction(c, 0x00422dcbu, 2u, 0xf33bull, 0x0ull);
    {   /* 00422dcb CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422dcdu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00422dd3; }  /* 00422dcd JNE 0x422dd3 */
L_00422dcf: ;
    s3_instruction(c, 0x00422dcfu, 2u, 0xc033ull, 0x0ull);
    {   /* 00422dcf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422dd1u, 2u, 0x40ebull, 0x0ull);
    goto L_00422e13;  /* 00422dd1 JMP 0x422e13 */
L_00422dd3: ;
    s3_instruction(c, 0x00422dd3u, 2u, 0x56aull, 0x0ull);
    {   /* 00422dd3 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422dd5u, 1u, 0x56ull, 0x0ull);
    {   /* 00422dd5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422dd6u, 6u, 0xbf043c15ffull, 0x0ull);
    {   /* 00422dd6 CALL dword ptr [0xbf043c] */
        uint32_t t_ = rd32(0xbf043cu);
        c->r[4] -= 4; wr32(c->r[4], 0x422ddcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422ddcu);
    s3_instruction(c, 0x00422ddcu, 1u, 0x56ull, 0x0ull);
    {   /* 00422ddc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422dddu, 6u, 0xbf043815ffull, 0x0ull);
    {   /* 00422ddd CALL dword ptr [0xbf0438] */
        uint32_t t_ = rd32(0xbf0438u);
        c->r[4] -= 4; wr32(c->r[4], 0x422de3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422de3u);
L_00422de3: ;
    s3_instruction(c, 0x00422de3u, 1u, 0x53ull, 0x0ull);
    {   /* 00422de3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422de4u, 1u, 0x53ull, 0x0ull);
    {   /* 00422de4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422de5u, 1u, 0x53ull, 0x0ull);
    {   /* 00422de5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422de6u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00422de6 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00422de9u, 1u, 0x50ull, 0x0ull);
    {   /* 00422de9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422deau, 6u, 0xbf043415ffull, 0x0ull);
    {   /* 00422dea CALL dword ptr [0xbf0434] */
        uint32_t t_ = rd32(0xbf0434u);
        c->r[4] -= 4; wr32(c->r[4], 0x422df0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422df0u);
    s3_instruction(c, 0x00422df0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00422df0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422df2u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00422e0a; }  /* 00422df2 JE 0x422e0a */
    s3_instruction(c, 0x00422df4u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00422df4 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00422df7u, 1u, 0x50ull, 0x0ull);
    {   /* 00422df7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422df8u, 6u, 0xbf043015ffull, 0x0ull);
    {   /* 00422df8 CALL dword ptr [0xbf0430] */
        uint32_t t_ = rd32(0xbf0430u);
        c->r[4] -= 4; wr32(c->r[4], 0x422dfeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422dfeu);
    s3_instruction(c, 0x00422dfeu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00422dfe LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00422e01u, 1u, 0x50ull, 0x0ull);
    {   /* 00422e01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422e02u, 6u, 0xbf042c15ffull, 0x0ull);
    {   /* 00422e02 CALL dword ptr [0xbf042c] */
        uint32_t t_ = rd32(0xbf042cu);
        c->r[4] -= 4; wr32(c->r[4], 0x422e08u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422e08u);
    s3_instruction(c, 0x00422e08u, 2u, 0xd9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00422de3;  /* 00422e08 JMP 0x422de3 */
L_00422e0a: ;
    s3_instruction(c, 0x00422e0au, 6u, 0xbf055c15ffull, 0x0ull);
    {   /* 00422e0a CALL dword ptr [0xbf055c] */
        uint32_t t_ = rd32(0xbf055cu);
        c->r[4] -= 4; wr32(c->r[4], 0x422e10u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00422e10u);
    s3_instruction(c, 0x00422e10u, 2u, 0x16aull, 0x0ull);
    {   /* 00422e10 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422e12u, 1u, 0x58ull, 0x0ull);
    {   /* 00422e12 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00422e13: ;
    s3_instruction(c, 0x00422e13u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00422e13 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00422e16u, 1u, 0x5full, 0x0ull);
    {   /* 00422e16 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00422e17u, 1u, 0x5eull, 0x0ull);
    {   /* 00422e17 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00422e18u, 1u, 0x5bull, 0x0ull);
    {   /* 00422e18 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00422e19u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00422e19 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00422e20u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00422e20 LEAVE */
    s3_instruction(c, 0x00422e21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00422e21 RET */
}
void fn_00428544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428544u, 5u, 0x3f2e9ull, 0x0ull);
    c->eip = 0x428544u; recomp_jump(c, 0x42893bu); return;  /* 00428544 JMP 0x42893b */
}
void fn_00428592(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428592u, 5u, 0x3bae9ull, 0x0ull);
    c->eip = 0x428592u; recomp_jump(c, 0x428951u); return;  /* 00428592 JMP 0x428951 */
}
void fn_004285f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004285f6u, 5u, 0x7fde9ull, 0x0ull);
    c->eip = 0x4285f6u; recomp_jump(c, 0x428df8u); return;  /* 004285f6 JMP 0x428df8 */
}
void fn_00428612(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428612u, 6u, 0xaf06bc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf06bcu));  /* 00428612 MOV dword ptr [ECX],0xaf06bc */
    s3_instruction(c, 0x00428618u, 5u, 0xfffee5cde9ull, 0x0ull);
    c->eip = 0x428618u; recomp_jump(c, 0x416beau); return;  /* 00428618 JMP 0x416bea */
}
void fn_0042868c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042868cu, 1u, 0x56ull, 0x0ull);
    {   /* 0042868c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042868du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042868d MOV ESI,ECX */
    s3_instruction(c, 0x0042868fu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0042868f CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00428693u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004286a0; }  /* 00428693 JE 0x4286a0 */
    s3_instruction(c, 0x00428695u, 2u, 0x6aull, 0x0ull);
    {   /* 00428695 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428697u, 5u, 0x627e8ull, 0x0ull);
    {   /* 00428697 CALL 0x428cc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x42869cu);
        recomp_call(c, 0x428cc3u);
    }
    s3_verify_return(c, 0x0042869cu);
    s3_instruction(c, 0x0042869cu, 4u, 0x46683ull, 0x0ull);
    {   /* 0042869c AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004286a0: ;
    s3_instruction(c, 0x004286a0u, 1u, 0x5eull, 0x0ull);
    {   /* 004286a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004286a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004286a1 RET */
}
void fn_00428f25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00428f25u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00428f25 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00428f29u, 6u, 0xbf6a080d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a08u);  /* 00428f29 MOV ECX,dword ptr [0xbf6a08] */
    s3_instruction(c, 0x00428f2fu, 5u, 0x37e8ull, 0x0ull);
    {   /* 00428f2f CALL 0x428f6b */
        c->r[4] -= 4; wr32(c->r[4], 0x428f34u);
        recomp_call(c, 0x428f6bu);
    }
    s3_verify_return(c, 0x00428f34u);
    s3_instruction(c, 0x00428f34u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00428f34 RET */
}
void fn_0042a45d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042a45du, 6u, 0xaf0c6801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0c68u));  /* 0042a45d MOV dword ptr [ECX],0xaf0c68 */
    s3_instruction(c, 0x0042a463u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042a463 RET */
}
void fn_0042c466(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c466u, 6u, 0xaf0cc801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0cc8u));  /* 0042c466 MOV dword ptr [ECX],0xaf0cc8 */
    s3_instruction(c, 0x0042c46cu, 5u, 0x1a7e9ull, 0x0ull);
    c->eip = 0x42c46cu; recomp_jump(c, 0x42c618u); return;  /* 0042c46c JMP 0x42c618 */
}
static void body_0042c6c4(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x42c82du: goto L_0042c82d;
    default: break;
    }
    s3_instruction(c, 0x0042c6c4u, 5u, 0xa78de6b8ull, 0x0ull);
    c->r[0] = 0xa78de6u;  /* 0042c6c4 MOV EAX,0xa78de6 */
    s3_instruction(c, 0x0042c6c9u, 5u, 0x6344cae8ull, 0x0ull);
    {   /* 0042c6c9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c6ceu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0042c6ceu);
    s3_instruction(c, 0x0042c6ceu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0042c6ce SUB ESP,0x10 */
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
    s3_instruction(c, 0x0042c6d1u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0042c6d1 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0042c6d4u, 1u, 0x48ull, 0x0ull);
    {   /* 0042c6d4 DEC EAX */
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
    s3_instruction(c, 0x0042c6d5u, 6u, 0xe6840full, 0x0ull);
    if (c->eflags_zf) { goto L_0042c7c1; }  /* 0042c6d5 JE 0x42c7c1 */
    s3_instruction(c, 0x0042c6dbu, 1u, 0x48ull, 0x0ull);
    {   /* 0042c6db DEC EAX */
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
    s3_instruction(c, 0x0042c6dcu, 6u, 0xc4840full, 0x0ull);
    if (c->eflags_zf) { goto L_0042c7a6; }  /* 0042c6dc JE 0x42c7a6 */
    s3_instruction(c, 0x0042c6e2u, 3u, 0xee883ull, 0x0ull);
    {   /* 0042c6e2 SUB EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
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
    s3_instruction(c, 0x0042c6e5u, 6u, 0xa0840full, 0x0ull);
    if (c->eflags_zf) { goto L_0042c78b; }  /* 0042c6e5 JE 0x42c78b */
    s3_instruction(c, 0x0042c6ebu, 3u, 0x10e883ull, 0x0ull);
    {   /* 0042c6eb SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x0042c6eeu, 6u, 0x8a840full, 0x0ull);
    if (c->eflags_zf) { goto L_0042c77e; }  /* 0042c6ee JE 0x42c77e */
    s3_instruction(c, 0x0042c6f4u, 3u, 0x4e883ull, 0x0ull);
    {   /* 0042c6f4 SUB EAX,0x4 */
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
    s3_instruction(c, 0x0042c6f7u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c724; }  /* 0042c6f7 JE 0x42c724 */
    s3_instruction(c, 0x0042c6f9u, 5u, 0xee2dull, 0x0ull);
    {   /* 0042c6f9 SUB EAX,0xee */
        uint32_t a_ = c->r[0], b_ = 0xeeu;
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
    s3_instruction(c, 0x0042c6feu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042c70d; }  /* 0042c6fe JNE 0x42c70d */
    s3_instruction(c, 0x0042c700u, 7u, 0xf060107d81ull, 0x0ull);
    {   /* 0042c700 CMP dword ptr [EBP + 0x10],0xf060 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0xf060u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c707u, 6u, 0x120840full, 0x0ull);
    if (c->eflags_zf) { goto L_0042c82d; }  /* 0042c707 JE 0x42c82d */
L_0042c70d: ;
    s3_instruction(c, 0x0042c70du, 3u, 0x1475ffull, 0x0ull);
    {   /* 0042c70d PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c710u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0042c710 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c713u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0042c713 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c716u, 3u, 0x875ffull, 0x0ull);
    {   /* 0042c716 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c719u, 6u, 0xbf041815ffull, 0x0ull);
    {   /* 0042c719 CALL dword ptr [0xbf0418] */
        uint32_t t_ = rd32(0xbf0418u);
        c->r[4] -= 4; wr32(c->r[4], 0x42c71fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c71fu);
    s3_instruction(c, 0x0042c71fu, 5u, 0x10be9ull, 0x0ull);
    goto L_0042c82f;  /* 0042c71f JMP 0x42c82f */
L_0042c724: ;
    s3_instruction(c, 0x0042c724u, 1u, 0x56ull, 0x0ull);
    {   /* 0042c724 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c725u, 2u, 0x76aull, 0x0ull);
    {   /* 0042c725 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c727u, 6u, 0xbf044c15ffull, 0x0ull);
    {   /* 0042c727 CALL dword ptr [0xbf044c] */
        uint32_t t_ = rd32(0xbf044cu);
        c->r[4] -= 4; wr32(c->r[4], 0x42c72du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c72du);
    s3_instruction(c, 0x0042c72du, 6u, 0xbe7b280d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7b28u);  /* 0042c72d MOV ECX,dword ptr [0xbe7b28] */
    s3_instruction(c, 0x0042c733u, 3u, 0x14758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 0042c733 MOV ESI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0042c736u, 3u, 0x41048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 2u);  /* 0042c736 LEA EAX,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x0042c739u, 2u, 0x86aull, 0x0ull);
    {   /* 0042c739 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c73bu, 3u, 0x204689ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 0042c73b MOV dword ptr [ESI + 0x20],EAX */
    s3_instruction(c, 0x0042c73eu, 6u, 0xbf044c15ffull, 0x0ull);
    {   /* 0042c73e CALL dword ptr [0xbf044c] */
        uint32_t t_ = rd32(0xbf044cu);
        c->r[4] -= 4; wr32(c->r[4], 0x42c744u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c744u);
    s3_instruction(c, 0x0042c744u, 6u, 0xbe7b2c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7b2cu);  /* 0042c744 MOV ECX,dword ptr [0xbe7b2c] */
    s3_instruction(c, 0x0042c74au, 3u, 0x41048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 2u);  /* 0042c74a LEA EAX,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x0042c74du, 2u, 0x76aull, 0x0ull);
    {   /* 0042c74d PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c74fu, 3u, 0x244689ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 0042c74f MOV dword ptr [ESI + 0x24],EAX */
    s3_instruction(c, 0x0042c752u, 6u, 0xbf044c15ffull, 0x0ull);
    {   /* 0042c752 CALL dword ptr [0xbf044c] */
        uint32_t t_ = rd32(0xbf044cu);
        c->r[4] -= 4; wr32(c->r[4], 0x42c758u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c758u);
    s3_instruction(c, 0x0042c758u, 6u, 0xbe7b280d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7b28u);  /* 0042c758 MOV ECX,dword ptr [0xbe7b28] */
    s3_instruction(c, 0x0042c75eu, 3u, 0x41048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 2u);  /* 0042c75e LEA EAX,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x0042c761u, 2u, 0x86aull, 0x0ull);
    {   /* 0042c761 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c763u, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0042c763 MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x0042c766u, 6u, 0xbf044c15ffull, 0x0ull);
    {   /* 0042c766 CALL dword ptr [0xbf044c] */
        uint32_t t_ = rd32(0xbf044cu);
        c->r[4] -= 4; wr32(c->r[4], 0x42c76cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c76cu);
    s3_instruction(c, 0x0042c76cu, 6u, 0xbe7b2c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7b2cu);  /* 0042c76c MOV ECX,dword ptr [0xbe7b2c] */
    s3_instruction(c, 0x0042c772u, 3u, 0x41048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 2u);  /* 0042c772 LEA EAX,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x0042c775u, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 0042c775 MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x0042c778u, 1u, 0x5eull, 0x0ull);
    {   /* 0042c778 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042c779u, 5u, 0xafe9ull, 0x0ull);
    goto L_0042c82d;  /* 0042c779 JMP 0x42c82d */
L_0042c77e: ;
    s3_instruction(c, 0x0042c77eu, 2u, 0x16aull, 0x0ull);
    {   /* 0042c77e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c780u, 6u, 0xaf02ac15ffull, 0x0ull);
    {   /* 0042c780 CALL dword ptr [0xaf02ac] */
        uint32_t t_ = rd32(0xaf02acu);
        c->r[4] -= 4; wr32(c->r[4], 0x42c786u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c786u);
    s3_instruction(c, 0x0042c786u, 5u, 0xa2e9ull, 0x0ull);
    goto L_0042c82d;  /* 0042c786 JMP 0x42c82d */
L_0042c78b: ;
    s3_instruction(c, 0x0042c78bu, 6u, 0xbe79200d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7920u);  /* 0042c78b MOV ECX,dword ptr [0xbe7920] */
    s3_instruction(c, 0x0042c791u, 2u, 0x6aull, 0x0ull);
    {   /* 0042c791 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c793u, 5u, 0x39616e8ull, 0x0ull);
    {   /* 0042c793 CALL 0x465dae */
        c->r[4] -= 4; wr32(c->r[4], 0x42c798u);
        CALL_FN(00465dae);
    }
    s3_verify_return(c, 0x0042c798u);
    s3_instruction(c, 0x0042c798u, 3u, 0x875ffull, 0x0ull);
    {   /* 0042c798 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c79bu, 6u, 0xbf042015ffull, 0x0ull);
    {   /* 0042c79b CALL dword ptr [0xbf0420] */
        uint32_t t_ = rd32(0xbf0420u);
        c->r[4] -= 4; wr32(c->r[4], 0x42c7a1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c7a1u);
    s3_instruction(c, 0x0042c7a1u, 5u, 0x87e9ull, 0x0ull);
    goto L_0042c82d;  /* 0042c7a1 JMP 0x42c82d */
L_0042c7a6: ;
    s3_instruction(c, 0x0042c7a6u, 6u, 0xbe79200d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7920u);  /* 0042c7a6 MOV ECX,dword ptr [0xbe7920] */
    s3_instruction(c, 0x0042c7acu, 2u, 0xc985ull, 0x0ull);
    {   /* 0042c7ac TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c7aeu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c7b7; }  /* 0042c7ae JE 0x42c7b7 */
    s3_instruction(c, 0x0042c7b0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0042c7b0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0042c7b2u, 2u, 0x16aull, 0x0ull);
    {   /* 0042c7b2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c7b4u, 3u, 0x2450ffull, 0x0ull);
    {   /* 0042c7b4 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x42c7b7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c7b7u);
L_0042c7b7: ;
    s3_instruction(c, 0x0042c7b7u, 2u, 0x6aull, 0x0ull);
    {   /* 0042c7b7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c7b9u, 6u, 0xbf041c15ffull, 0x0ull);
    {   /* 0042c7b9 CALL dword ptr [0xbf041c] */
        uint32_t t_ = rd32(0xbf041cu);
        c->r[4] -= 4; wr32(c->r[4], 0x42c7bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0042c7bfu);
    s3_instruction(c, 0x0042c7bfu, 2u, 0x6cebull, 0x0ull);
    goto L_0042c82d;  /* 0042c7bf JMP 0x42c82d */
L_0042c7c1: ;
    s3_instruction(c, 0x0042c7c1u, 5u, 0xbe7b28a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7b28u);  /* 0042c7c1 MOV EAX,dword ptr [0xbe7b28] */
    s3_instruction(c, 0x0042c7c6u, 4u, 0xe46583ull, 0x0ull);
    {   /* 0042c7c6 AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c7cau, 4u, 0xe86583ull, 0x0ull);
    {   /* 0042c7ca AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c7ceu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0042c7ce MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0042c7d1u, 5u, 0xbe7b2ca1ull, 0x0ull);
    c->r[0] = rd32(0xbe7b2cu);  /* 0042c7d1 MOV EAX,dword ptr [0xbe7b2c] */
    s3_instruction(c, 0x0042c7d6u, 5u, 0x14468ull, 0x0ull);
    {   /* 0042c7d6 PUSH 0x144 */
        uint32_t v_ = 0x144u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c7dbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0042c7db MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042c7e0u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0042c7e0 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0042c7e3u, 5u, 0xfffd687de8ull, 0x0ull);
    {   /* 0042c7e3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c7e8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0042c7e8u);
    TAIL_FN2(0042c7e8); return;
L_0042c82d: ;
    s3_instruction(c, 0x0042c82du, 2u, 0xc033ull, 0x0ull);
    {   /* 0042c82d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0042c82f: ;
    s3_instruction(c, 0x0042c82fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0042c82f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042c832u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0042c832 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0042c839u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0042c839 LEAVE */
    s3_instruction(c, 0x0042c83au, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0042c83a RET 0x10 */
}
void fn_0042c6c4(X86 *RECOMP_CTX c) { body_0042c6c4(c, 0u); }
void fn_0042c82d(X86 *RECOMP_CTX c) { body_0042c6c4(c, 0x42c82du); }
void fn_0042c7e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c7e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0042c7e8 MOV ECX,EAX */
    s3_instruction(c, 0x0042c7eau, 3u, 0x104d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0042c7ea MOV dword ptr [EBP + 0x10],ECX */
    s3_instruction(c, 0x0042c7edu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0042c7ed AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c7f1u, 2u, 0xc985ull, 0x0ull);
    {   /* 0042c7f1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c7f3u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042c809; }  /* 0042c7f3 JE 0x42c809 */
    s3_instruction(c, 0x0042c7f5u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0042c7f5 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042c7f8u, 1u, 0x50ull, 0x0ull);
    {   /* 0042c7f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c7f9u, 6u, 0xbe7b3035ffull, 0x0ull);
    {   /* 0042c7f9 PUSH dword ptr [0xbe7b30] */
        uint32_t v_ = rd32(0xbe7b30u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c7ffu, 3u, 0x875ffull, 0x0ull);
    {   /* 0042c7ff PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c802u, 5u, 0x38f47e8ull, 0x0ull);
    {   /* 0042c802 CALL 0x46574e */
        c->r[4] -= 4; wr32(c->r[4], 0x42c807u);
        CALL_FN(0046574e);
    }
    s3_verify_return(c, 0x0042c807u);
    s3_instruction(c, 0x0042c807u, 2u, 0x2ebull, 0x0ull);
    goto L_0042c80b;  /* 0042c807 JMP 0x42c80b */
L_0042c809: ;
    s3_instruction(c, 0x0042c809u, 2u, 0xc033ull, 0x0ull);
    {   /* 0042c809 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0042c80b: ;
    s3_instruction(c, 0x0042c80bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0042c80b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c80fu, 5u, 0xbe792868ull, 0x0ull);
    {   /* 0042c80f PUSH 0xbe7928 */
        uint32_t v_ = 0xbe7928u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c814u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0042c814 MOV ECX,EAX */
    s3_instruction(c, 0x0042c816u, 5u, 0xbe7920a3ull, 0x0ull);
    wr32(0xbe7920u, (uint32_t)(c->r[0]));  /* 0042c816 MOV dword ptr [0xbe7920],EAX */
    s3_instruction(c, 0x0042c81bu, 5u, 0x3938ce8ull, 0x0ull);
    {   /* 0042c81b CALL 0x465bac */
        c->r[4] -= 4; wr32(c->r[4], 0x42c820u);
        CALL_FN(00465bac);
    }
    s3_verify_return(c, 0x0042c820u);
    s3_instruction(c, 0x0042c820u, 6u, 0xbe79200d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7920u);  /* 0042c820 MOV ECX,dword ptr [0xbe7920] */
    s3_instruction(c, 0x0042c826u, 2u, 0x16aull, 0x0ull);
    {   /* 0042c826 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042c828u, 5u, 0x39581e8ull, 0x0ull);
    {   /* 0042c828 CALL 0x465dae */
        c->r[4] -= 4; wr32(c->r[4], 0x42c82du);
        CALL_FN(00465dae);
    }
    s3_verify_return(c, 0x0042c82du);
    TAIL_FN(0042c82d); return;
}
void fn_0042c9aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c9aau, 7u, 0xbe7b342583ull, 0x0ull);
    {   /* 0042c9aa AND dword ptr [0xbe7b34],0x0 */
        uint32_t ad_ = 0xbe7b34u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c9b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042c9b1 RET */
}
void fn_0042ddc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042ddc2u, 1u, 0x55ull, 0x0ull);
    {   /* 0042ddc2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042ddc3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0042ddc3 MOV EBP,ESP */
    s3_instruction(c, 0x0042ddc5u, 6u, 0x110ec81ull, 0x0ull);
    {   /* 0042ddc5 SUB ESP,0x110 */
        uint32_t a_ = c->r[4], b_ = 0x110u;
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
    s3_instruction(c, 0x0042ddcbu, 1u, 0x53ull, 0x0ull);
    {   /* 0042ddcb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042ddccu, 1u, 0x56ull, 0x0ull);
    {   /* 0042ddcc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042ddcdu, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0042ddcd MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0042ddd0u, 1u, 0x57ull, 0x0ull);
    {   /* 0042ddd0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042ddd1u, 6u, 0xfffffef0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef0u);  /* 0042ddd1 LEA EAX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x0042ddd7u, 1u, 0x50ull, 0x0ull);
    {   /* 0042ddd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042ddd8u, 3u, 0x875ffull, 0x0ull);
    {   /* 0042ddd8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042dddbu, 7u, 0x82446c7ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(0x8u));  /* 0042dddb MOV dword ptr [ESI + 0x24],0x8 */
    s3_instruction(c, 0x0042dde2u, 5u, 0x289e8ull, 0x0ull);
    {   /* 0042dde2 CALL 0x42e070 */
        c->r[4] -= 4; wr32(c->r[4], 0x42dde7u);
        recomp_call(c, 0x42e070u);
    }
    s3_verify_return(c, 0x0042dde7u);
    s3_instruction(c, 0x0042dde7u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0042dde7 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0042ddeau, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 0042ddea MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x0042ddedu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0042dded MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0042ddf0u, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 0042ddf0 MOV dword ptr [ESI + 0x2c],EAX */
    s3_instruction(c, 0x0042ddf3u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0042ddf3 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0042ddf6u, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 0042ddf6 MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x0042ddf9u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0042ddf9 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0042ddfcu, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 0042ddfc MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x0042ddffu, 3u, 0x40c683ull, 0x0ull);
    {   /* 0042ddff ADD ESI,0x40 */
        uint32_t a_ = c->r[6], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042de02u, 1u, 0x59ull, 0x0ull);
    {   /* 0042de02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042de03u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0042de03 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0042de06u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0042de06 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0042de09u, 1u, 0x59ull, 0x0ull);
    {   /* 0042de09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042de0au, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 0042de0a MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x0042de0du, 7u, 0xdf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0xdu));  /* 0042de0d MOV dword ptr [EBP + -0x10],0xd */
    s3_instruction(c, 0x0042de14u, 5u, 0x1010101bfull, 0x0ull);
    c->r[7] = 0x1010101u;  /* 0042de14 MOV EDI,0x1010101 */
    s3_instruction(c, 0x0042de19u, 5u, 0xff7f7f7fbeull, 0x0ull);
    c->r[6] = 0xff7f7f7fu;  /* 0042de19 MOV ESI,0xff7f7f7f */
L_0042de1e: ;
    s3_instruction(c, 0x0042de1eu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0042de1e MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042de21u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0042de21 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0042de24u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0042de24 MOV EBX,EAX */
    s3_instruction(c, 0x0042de26u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0042de26 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0042de29u, 3u, 0x7ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x7u);  /* 0042de29 SHR EBX,0x7 */
    s3_instruction(c, 0x0042de2cu, 2u, 0xc623ull, 0x0ull);
    {   /* 0042de2c AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042de2eu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0042de2e SHL EAX,0x1 */
    s3_instruction(c, 0x0042de30u, 2u, 0xdf23ull, 0x0ull);
    {   /* 0042de30 AND EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042de32u, 3u, 0x1bdb6bull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], 0x1bu);  /* 0042de32 IMUL EBX,EBX,0x1b */
    s3_instruction(c, 0x0042de35u, 2u, 0xd833ull, 0x0ull);
    {   /* 0042de35 XOR EBX,EAX */
        uint32_t r_ = (c->r[3] ^ c->r[0]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042de37u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0042de37 MOV ECX,EBX */
    s3_instruction(c, 0x0042de39u, 3u, 0x7e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x7u);  /* 0042de39 SHR ECX,0x7 */
    s3_instruction(c, 0x0042de3cu, 2u, 0xcf23ull, 0x0ull);
    {   /* 0042de3c AND ECX,EDI */
        uint32_t r_ = (c->r[1] & c->r[7]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042de3eu, 3u, 0x1bc96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x1bu);  /* 0042de3e IMUL ECX,ECX,0x1b */
    s3_instruction(c, 0x0042de41u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0042de41 MOV EAX,EBX */
    s3_instruction(c, 0x0042de43u, 2u, 0xc623ull, 0x0ull);
    {   /* 0042de43 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042de45u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0042de45 SHL EAX,0x1 */
    s3_instruction(c, 0x0042de47u, 2u, 0xc833ull, 0x0ull);
    {   /* 0042de47 XOR ECX,EAX */
        uint32_t r_ = (c->r[1] ^ c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042de49u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0042de49 MOV EAX,ECX */
    s3_instruction(c, 0x0042de4bu, 3u, 0x7e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x7u);  /* 0042de4b SHR EAX,0x7 */
    s3_instruction(c, 0x0042de4eu, 2u, 0xc723ull, 0x0ull);
    {   /* 0042de4e AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042de50u, 3u, 0x1bc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1bu);  /* 0042de50 IMUL EAX,EAX,0x1b */
    s3_instruction(c, 0x0042de53u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0042de53 MOV EDX,ECX */
    s3_instruction(c, 0x0042de55u, 2u, 0xd623ull, 0x0ull);
    {   /* 0042de55 AND EDX,ESI */
        uint32_t r_ = (c->r[2] & c->r[6]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042de57u, 2u, 0xe2d1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x1u);  /* 0042de57 SHL EDX,0x1 */
    s3_instruction(c, 0x0042de59u, 2u, 0xc233ull, 0x0ull);
    {   /* 0042de59 XOR EAX,EDX */
        uint32_t r_ = (c->r[0] ^ c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042de5bu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0042de5b MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042de5eu, 2u, 0xd033ull, 0x0ull);
    {   /* 0042de5e XOR EDX,EAX */
        uint32_t r_ = (c->r[2] ^ c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042de60u, 2u, 0xc133ull, 0x0ull);
    {   /* 0042de60 XOR EAX,ECX */
        uint32_t r_ = (c->r[0] ^ c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042de62u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 0042de62 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x0042de65u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0042de65 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042de68u, 2u, 0xc333ull, 0x0ull);
    {   /* 0042de68 XOR EAX,EBX */
        uint32_t r_ = (c->r[0] ^ c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042de6au, 3u, 0xf84289ull, 0x0ull);
    wr32((c->r[2] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0042de6a MOV dword ptr [EDX + -0x8],EAX */
    s3_instruction(c, 0x0042de6du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0042de6d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042de70u, 2u, 0xc133ull, 0x0ull);
    {   /* 0042de70 XOR EAX,ECX */
        uint32_t r_ = (c->r[0] ^ c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042de72u, 2u, 0x106aull, 0x0ull);
    {   /* 0042de72 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042de74u, 1u, 0x50ull, 0x0ull);
    {   /* 0042de74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042de75u, 5u, 0x63318ae8ull, 0x0ull);
    {   /* 0042de75 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x42de7au);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0042de7au);
    s3_instruction(c, 0x0042de7au, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0042de7a MOV EDX,EAX */
    s3_instruction(c, 0x0042de7cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0042de7c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042de7fu, 2u, 0xc333ull, 0x0ull);
    {   /* 0042de7f XOR EAX,EBX */
        uint32_t r_ = (c->r[0] ^ c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042de81u, 2u, 0x86aull, 0x0ull);
    {   /* 0042de81 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042de83u, 1u, 0x50ull, 0x0ull);
    {   /* 0042de83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042de84u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0042de84 MOV EBX,EDX */
    s3_instruction(c, 0x0042de86u, 5u, 0x633179e8ull, 0x0ull);
    {   /* 0042de86 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x42de8bu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0042de8bu);
    s3_instruction(c, 0x0042de8bu, 2u, 0x186aull, 0x0ull);
    {   /* 0042de8b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042de8du, 3u, 0x875ffull, 0x0ull);
    {   /* 0042de8d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042de90u, 2u, 0xd833ull, 0x0ull);
    {   /* 0042de90 XOR EBX,EAX */
        uint32_t r_ = (c->r[3] ^ c->r[0]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042de92u, 5u, 0x63316de8ull, 0x0ull);
    {   /* 0042de92 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x42de97u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0042de97u);
    s3_instruction(c, 0x0042de97u, 2u, 0xd833ull, 0x0ull);
    {   /* 0042de97 XOR EBX,EAX */
        uint32_t r_ = (c->r[3] ^ c->r[0]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042de99u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0042de99 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042de9cu, 3u, 0xf85831ull, 0x0ull);
    {   /* 0042de9c XOR dword ptr [EAX + -0x8],EBX */
        uint32_t ad_ = (c->r[0] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[3]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042de9fu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0042de9f MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042dea2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0042dea2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0042dea4u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0042dea4 MOV EBX,EAX */
    s3_instruction(c, 0x0042dea6u, 3u, 0x7ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x7u);  /* 0042dea6 SHR EBX,0x7 */
    s3_instruction(c, 0x0042dea9u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0042dea9 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0042deacu, 2u, 0xdf23ull, 0x0ull);
    {   /* 0042deac AND EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042deaeu, 2u, 0xc623ull, 0x0ull);
    {   /* 0042deae AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042deb0u, 3u, 0x1bdb6bull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], 0x1bu);  /* 0042deb0 IMUL EBX,EBX,0x1b */
    s3_instruction(c, 0x0042deb3u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0042deb3 SHL EAX,0x1 */
    s3_instruction(c, 0x0042deb5u, 2u, 0xd833ull, 0x0ull);
    {   /* 0042deb5 XOR EBX,EAX */
        uint32_t r_ = (c->r[3] ^ c->r[0]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042deb7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0042deb7 MOV ECX,EBX */
    s3_instruction(c, 0x0042deb9u, 3u, 0x7e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x7u);  /* 0042deb9 SHR ECX,0x7 */
    s3_instruction(c, 0x0042debcu, 2u, 0xcf23ull, 0x0ull);
    {   /* 0042debc AND ECX,EDI */
        uint32_t r_ = (c->r[1] & c->r[7]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042debeu, 3u, 0x1bc96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x1bu);  /* 0042debe IMUL ECX,ECX,0x1b */
    s3_instruction(c, 0x0042dec1u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0042dec1 MOV EAX,EBX */
    s3_instruction(c, 0x0042dec3u, 2u, 0xc623ull, 0x0ull);
    {   /* 0042dec3 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dec5u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0042dec5 SHL EAX,0x1 */
    s3_instruction(c, 0x0042dec7u, 2u, 0xc833ull, 0x0ull);
    {   /* 0042dec7 XOR ECX,EAX */
        uint32_t r_ = (c->r[1] ^ c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dec9u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0042dec9 MOV EAX,ECX */
    s3_instruction(c, 0x0042decbu, 3u, 0x7e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x7u);  /* 0042decb SHR EAX,0x7 */
    s3_instruction(c, 0x0042deceu, 2u, 0xc723ull, 0x0ull);
    {   /* 0042dece AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042ded0u, 3u, 0x1bc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1bu);  /* 0042ded0 IMUL EAX,EAX,0x1b */
    s3_instruction(c, 0x0042ded3u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0042ded3 MOV EDX,ECX */
    s3_instruction(c, 0x0042ded5u, 2u, 0xd623ull, 0x0ull);
    {   /* 0042ded5 AND EDX,ESI */
        uint32_t r_ = (c->r[2] & c->r[6]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042ded7u, 2u, 0xe2d1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x1u);  /* 0042ded7 SHL EDX,0x1 */
    s3_instruction(c, 0x0042ded9u, 2u, 0xc233ull, 0x0ull);
    {   /* 0042ded9 XOR EAX,EDX */
        uint32_t r_ = (c->r[0] ^ c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dedbu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0042dedb MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042dedeu, 2u, 0xd033ull, 0x0ull);
    {   /* 0042dede XOR EDX,EAX */
        uint32_t r_ = (c->r[2] ^ c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dee0u, 2u, 0xc133ull, 0x0ull);
    {   /* 0042dee0 XOR EAX,ECX */
        uint32_t r_ = (c->r[0] ^ c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dee2u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 0042dee2 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x0042dee5u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0042dee5 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042dee8u, 2u, 0xc333ull, 0x0ull);
    {   /* 0042dee8 XOR EAX,EBX */
        uint32_t r_ = (c->r[0] ^ c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042deeau, 3u, 0xfc4289ull, 0x0ull);
    wr32((c->r[2] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0042deea MOV dword ptr [EDX + -0x4],EAX */
    s3_instruction(c, 0x0042deedu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0042deed MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042def0u, 2u, 0xc133ull, 0x0ull);
    {   /* 0042def0 XOR EAX,ECX */
        uint32_t r_ = (c->r[0] ^ c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042def2u, 2u, 0x106aull, 0x0ull);
    {   /* 0042def2 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042def4u, 1u, 0x50ull, 0x0ull);
    {   /* 0042def4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042def5u, 5u, 0x63310ae8ull, 0x0ull);
    {   /* 0042def5 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x42defau);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0042defau);
    s3_instruction(c, 0x0042defau, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0042defa MOV EDX,EAX */
    s3_instruction(c, 0x0042defcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0042defc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042deffu, 2u, 0xc333ull, 0x0ull);
    {   /* 0042deff XOR EAX,EBX */
        uint32_t r_ = (c->r[0] ^ c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df01u, 2u, 0x86aull, 0x0ull);
    {   /* 0042df01 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042df03u, 1u, 0x50ull, 0x0ull);
    {   /* 0042df03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042df04u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0042df04 MOV EBX,EDX */
    s3_instruction(c, 0x0042df06u, 5u, 0x6330f9e8ull, 0x0ull);
    {   /* 0042df06 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x42df0bu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0042df0bu);
    s3_instruction(c, 0x0042df0bu, 2u, 0x186aull, 0x0ull);
    {   /* 0042df0b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042df0du, 3u, 0x875ffull, 0x0ull);
    {   /* 0042df0d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042df10u, 2u, 0xd833ull, 0x0ull);
    {   /* 0042df10 XOR EBX,EAX */
        uint32_t r_ = (c->r[3] ^ c->r[0]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df12u, 5u, 0x6330ede8ull, 0x0ull);
    {   /* 0042df12 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x42df17u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0042df17u);
    s3_instruction(c, 0x0042df17u, 2u, 0xd833ull, 0x0ull);
    {   /* 0042df17 XOR EBX,EAX */
        uint32_t r_ = (c->r[3] ^ c->r[0]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df19u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0042df19 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042df1cu, 3u, 0xfc5831ull, 0x0ull);
    {   /* 0042df1c XOR dword ptr [EAX + -0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) ^ c->r[3]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df1fu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0042df1f MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042df22u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0042df22 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0042df25u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0042df25 MOV EBX,EAX */
    s3_instruction(c, 0x0042df27u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0042df27 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0042df2au, 3u, 0x7ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x7u);  /* 0042df2a SHR EBX,0x7 */
    s3_instruction(c, 0x0042df2du, 2u, 0xc623ull, 0x0ull);
    {   /* 0042df2d AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df2fu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0042df2f SHL EAX,0x1 */
    s3_instruction(c, 0x0042df31u, 2u, 0xdf23ull, 0x0ull);
    {   /* 0042df31 AND EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df33u, 3u, 0x1bdb6bull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], 0x1bu);  /* 0042df33 IMUL EBX,EBX,0x1b */
    s3_instruction(c, 0x0042df36u, 2u, 0xd833ull, 0x0ull);
    {   /* 0042df36 XOR EBX,EAX */
        uint32_t r_ = (c->r[3] ^ c->r[0]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df38u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0042df38 MOV ECX,EBX */
    s3_instruction(c, 0x0042df3au, 3u, 0x7e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x7u);  /* 0042df3a SHR ECX,0x7 */
    s3_instruction(c, 0x0042df3du, 2u, 0xcf23ull, 0x0ull);
    {   /* 0042df3d AND ECX,EDI */
        uint32_t r_ = (c->r[1] & c->r[7]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df3fu, 3u, 0x1bc96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x1bu);  /* 0042df3f IMUL ECX,ECX,0x1b */
    s3_instruction(c, 0x0042df42u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0042df42 MOV EAX,EBX */
    s3_instruction(c, 0x0042df44u, 2u, 0xc623ull, 0x0ull);
    {   /* 0042df44 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df46u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0042df46 SHL EAX,0x1 */
    s3_instruction(c, 0x0042df48u, 2u, 0xc833ull, 0x0ull);
    {   /* 0042df48 XOR ECX,EAX */
        uint32_t r_ = (c->r[1] ^ c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df4au, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0042df4a MOV EAX,ECX */
    s3_instruction(c, 0x0042df4cu, 3u, 0x7e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x7u);  /* 0042df4c SHR EAX,0x7 */
    s3_instruction(c, 0x0042df4fu, 2u, 0xc723ull, 0x0ull);
    {   /* 0042df4f AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df51u, 3u, 0x1bc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1bu);  /* 0042df51 IMUL EAX,EAX,0x1b */
    s3_instruction(c, 0x0042df54u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0042df54 MOV EDX,ECX */
    s3_instruction(c, 0x0042df56u, 2u, 0xd623ull, 0x0ull);
    {   /* 0042df56 AND EDX,ESI */
        uint32_t r_ = (c->r[2] & c->r[6]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df58u, 2u, 0xe2d1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x1u);  /* 0042df58 SHL EDX,0x1 */
    s3_instruction(c, 0x0042df5au, 2u, 0xc233ull, 0x0ull);
    {   /* 0042df5a XOR EAX,EDX */
        uint32_t r_ = (c->r[0] ^ c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df5cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0042df5c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042df5fu, 2u, 0xd033ull, 0x0ull);
    {   /* 0042df5f XOR EDX,EAX */
        uint32_t r_ = (c->r[2] ^ c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df61u, 2u, 0xc133ull, 0x0ull);
    {   /* 0042df61 XOR EAX,ECX */
        uint32_t r_ = (c->r[0] ^ c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df63u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 0042df63 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x0042df66u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0042df66 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042df69u, 2u, 0xc333ull, 0x0ull);
    {   /* 0042df69 XOR EAX,EBX */
        uint32_t r_ = (c->r[0] ^ c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df6bu, 2u, 0x289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 0042df6b MOV dword ptr [EDX],EAX */
    s3_instruction(c, 0x0042df6du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0042df6d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042df70u, 2u, 0xc133ull, 0x0ull);
    {   /* 0042df70 XOR EAX,ECX */
        uint32_t r_ = (c->r[0] ^ c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df72u, 2u, 0x106aull, 0x0ull);
    {   /* 0042df72 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042df74u, 1u, 0x50ull, 0x0ull);
    {   /* 0042df74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042df75u, 5u, 0x63308ae8ull, 0x0ull);
    {   /* 0042df75 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x42df7au);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0042df7au);
    s3_instruction(c, 0x0042df7au, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0042df7a MOV EDX,EAX */
    s3_instruction(c, 0x0042df7cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0042df7c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042df7fu, 2u, 0xc333ull, 0x0ull);
    {   /* 0042df7f XOR EAX,EBX */
        uint32_t r_ = (c->r[0] ^ c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df81u, 2u, 0x86aull, 0x0ull);
    {   /* 0042df81 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042df83u, 1u, 0x50ull, 0x0ull);
    {   /* 0042df83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042df84u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0042df84 MOV EBX,EDX */
    s3_instruction(c, 0x0042df86u, 5u, 0x633079e8ull, 0x0ull);
    {   /* 0042df86 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x42df8bu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0042df8bu);
    s3_instruction(c, 0x0042df8bu, 3u, 0x40c483ull, 0x0ull);
    {   /* 0042df8b ADD ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x0042df8eu, 2u, 0x186aull, 0x0ull);
    {   /* 0042df8e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042df90u, 3u, 0x875ffull, 0x0ull);
    {   /* 0042df90 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042df93u, 2u, 0xd833ull, 0x0ull);
    {   /* 0042df93 XOR EBX,EAX */
        uint32_t r_ = (c->r[3] ^ c->r[0]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df95u, 5u, 0x63306ae8ull, 0x0ull);
    {   /* 0042df95 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x42df9au);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0042df9au);
    s3_instruction(c, 0x0042df9au, 2u, 0xd833ull, 0x0ull);
    {   /* 0042df9a XOR EBX,EAX */
        uint32_t r_ = (c->r[3] ^ c->r[0]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042df9cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0042df9c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042df9fu, 2u, 0x1831ull, 0x0ull);
    {   /* 0042df9f XOR dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) ^ c->r[3]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dfa1u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0042dfa1 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042dfa4u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 0042dfa4 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0042dfa7u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0042dfa7 MOV EBX,EAX */
    s3_instruction(c, 0x0042dfa9u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0042dfa9 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0042dfacu, 3u, 0x7ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x7u);  /* 0042dfac SHR EBX,0x7 */
    s3_instruction(c, 0x0042dfafu, 2u, 0xc623ull, 0x0ull);
    {   /* 0042dfaf AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dfb1u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0042dfb1 SHL EAX,0x1 */
    s3_instruction(c, 0x0042dfb3u, 2u, 0xdf23ull, 0x0ull);
    {   /* 0042dfb3 AND EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dfb5u, 3u, 0x1bdb6bull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], 0x1bu);  /* 0042dfb5 IMUL EBX,EBX,0x1b */
    s3_instruction(c, 0x0042dfb8u, 2u, 0xd833ull, 0x0ull);
    {   /* 0042dfb8 XOR EBX,EAX */
        uint32_t r_ = (c->r[3] ^ c->r[0]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dfbau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0042dfba MOV ECX,EBX */
    s3_instruction(c, 0x0042dfbcu, 3u, 0x7e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x7u);  /* 0042dfbc SHR ECX,0x7 */
    s3_instruction(c, 0x0042dfbfu, 2u, 0xcf23ull, 0x0ull);
    {   /* 0042dfbf AND ECX,EDI */
        uint32_t r_ = (c->r[1] & c->r[7]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dfc1u, 3u, 0x1bc96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x1bu);  /* 0042dfc1 IMUL ECX,ECX,0x1b */
    s3_instruction(c, 0x0042dfc4u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0042dfc4 MOV EAX,EBX */
    s3_instruction(c, 0x0042dfc6u, 2u, 0xc623ull, 0x0ull);
    {   /* 0042dfc6 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dfc8u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0042dfc8 SHL EAX,0x1 */
    s3_instruction(c, 0x0042dfcau, 2u, 0xc833ull, 0x0ull);
    {   /* 0042dfca XOR ECX,EAX */
        uint32_t r_ = (c->r[1] ^ c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dfccu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0042dfcc MOV EAX,ECX */
    s3_instruction(c, 0x0042dfceu, 3u, 0x7e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x7u);  /* 0042dfce SHR EAX,0x7 */
    s3_instruction(c, 0x0042dfd1u, 2u, 0xc723ull, 0x0ull);
    {   /* 0042dfd1 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dfd3u, 3u, 0x1bc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1bu);  /* 0042dfd3 IMUL EAX,EAX,0x1b */
    s3_instruction(c, 0x0042dfd6u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0042dfd6 MOV EDX,ECX */
    s3_instruction(c, 0x0042dfd8u, 2u, 0xd623ull, 0x0ull);
    {   /* 0042dfd8 AND EDX,ESI */
        uint32_t r_ = (c->r[2] & c->r[6]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dfdau, 2u, 0xe2d1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x1u);  /* 0042dfda SHL EDX,0x1 */
    s3_instruction(c, 0x0042dfdcu, 2u, 0xc233ull, 0x0ull);
    {   /* 0042dfdc XOR EAX,EDX */
        uint32_t r_ = (c->r[0] ^ c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dfdeu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0042dfde MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042dfe1u, 2u, 0xd033ull, 0x0ull);
    {   /* 0042dfe1 XOR EDX,EAX */
        uint32_t r_ = (c->r[2] ^ c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dfe3u, 2u, 0xc133ull, 0x0ull);
    {   /* 0042dfe3 XOR EAX,ECX */
        uint32_t r_ = (c->r[0] ^ c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dfe5u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 0042dfe5 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x0042dfe8u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0042dfe8 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042dfebu, 2u, 0xc333ull, 0x0ull);
    {   /* 0042dfeb XOR EAX,EBX */
        uint32_t r_ = (c->r[0] ^ c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dfedu, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 0042dfed MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x0042dff0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0042dff0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042dff3u, 2u, 0xc133ull, 0x0ull);
    {   /* 0042dff3 XOR EAX,ECX */
        uint32_t r_ = (c->r[0] ^ c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042dff5u, 2u, 0x106aull, 0x0ull);
    {   /* 0042dff5 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042dff7u, 1u, 0x50ull, 0x0ull);
    {   /* 0042dff7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042dff8u, 5u, 0x633007e8ull, 0x0ull);
    {   /* 0042dff8 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x42dffdu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0042dffdu);
    s3_instruction(c, 0x0042dffdu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0042dffd MOV EDX,EAX */
    s3_instruction(c, 0x0042dfffu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0042dfff MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042e002u, 2u, 0xc333ull, 0x0ull);
    {   /* 0042e002 XOR EAX,EBX */
        uint32_t r_ = (c->r[0] ^ c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042e004u, 2u, 0x86aull, 0x0ull);
    {   /* 0042e004 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042e006u, 1u, 0x50ull, 0x0ull);
    {   /* 0042e006 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042e007u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0042e007 MOV EBX,EDX */
    s3_instruction(c, 0x0042e009u, 5u, 0x632ff6e8ull, 0x0ull);
    {   /* 0042e009 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x42e00eu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0042e00eu);
    s3_instruction(c, 0x0042e00eu, 2u, 0x186aull, 0x0ull);
    {   /* 0042e00e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042e010u, 3u, 0x875ffull, 0x0ull);
    {   /* 0042e010 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042e013u, 2u, 0xd833ull, 0x0ull);
    {   /* 0042e013 XOR EBX,EAX */
        uint32_t r_ = (c->r[3] ^ c->r[0]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042e015u, 5u, 0x632feae8ull, 0x0ull);
    {   /* 0042e015 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x42e01au);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0042e01au);
    s3_instruction(c, 0x0042e01au, 4u, 0x10f46d83ull, 0x0ull);
    {   /* 0042e01a SUB dword ptr [EBP + -0xc],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042e01eu, 2u, 0xd833ull, 0x0ull);
    {   /* 0042e01e XOR EBX,EAX */
        uint32_t r_ = (c->r[3] ^ c->r[0]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042e020u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0042e020 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042e023u, 3u, 0x45831ull, 0x0ull);
    {   /* 0042e023 XOR dword ptr [EAX + 0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) ^ c->r[3]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042e026u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0042e026 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x0042e029u, 3u, 0x20c483ull, 0x0ull);
    {   /* 0042e029 ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x0042e02cu, 3u, 0xf04dffull, 0x0ull);
    {   /* 0042e02c DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042e02fu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0042e02f MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0042e032u, 6u, 0xfffffde6850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0042de1e; }  /* 0042e032 JNE 0x42de1e */
    s3_instruction(c, 0x0042e038u, 6u, 0xfffffef08d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffef0u));  /* 0042e038 MOV ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x0042e03eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0042e03e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0042e041u, 6u, 0x1088889ull, 0x0ull);
    wr32((c->r[0] + 0x108u), (uint32_t)(c->r[1]));  /* 0042e041 MOV dword ptr [EAX + 0x108],ECX */
    s3_instruction(c, 0x0042e047u, 6u, 0xfffffef48d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffef4u));  /* 0042e047 MOV ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x0042e04du, 6u, 0x10c8889ull, 0x0ull);
    wr32((c->r[0] + 0x10cu), (uint32_t)(c->r[1]));  /* 0042e04d MOV dword ptr [EAX + 0x10c],ECX */
    s3_instruction(c, 0x0042e053u, 6u, 0xfffffef88d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffef8u));  /* 0042e053 MOV ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x0042e059u, 1u, 0x5full, 0x0ull);
    {   /* 0042e059 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0042e05au, 6u, 0x1108889ull, 0x0ull);
    wr32((c->r[0] + 0x110u), (uint32_t)(c->r[1]));  /* 0042e05a MOV dword ptr [EAX + 0x110],ECX */
    s3_instruction(c, 0x0042e060u, 6u, 0xfffffefc8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffefcu));  /* 0042e060 MOV ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x0042e066u, 1u, 0x5eull, 0x0ull);
    {   /* 0042e066 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042e067u, 6u, 0x1148889ull, 0x0ull);
    wr32((c->r[0] + 0x114u), (uint32_t)(c->r[1]));  /* 0042e067 MOV dword ptr [EAX + 0x114],ECX */
    s3_instruction(c, 0x0042e06du, 1u, 0x5bull, 0x0ull);
    {   /* 0042e06d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0042e06eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0042e06e LEAVE */
    s3_instruction(c, 0x0042e06fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042e06f RET */
}
void fn_0042eef5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042eef5u, 1u, 0x55ull, 0x0ull);
    {   /* 0042eef5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042eef6u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0042eef6 MOV EBP,ESP */
    s3_instruction(c, 0x0042eef8u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 0042eef8 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x0042eefbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0042eefb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042eefeu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0042eefe MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0042ef01u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 0042ef01 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0042ef04u, 1u, 0x53ull, 0x0ull);
    {   /* 0042ef04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042ef05u, 2u, 0x198bull, 0x0ull);
    c->r[3] = rd32(c->r[1]);  /* 0042ef05 MOV EBX,dword ptr [ECX] */
    s3_instruction(c, 0x0042ef07u, 1u, 0x56ull, 0x0ull);
    {   /* 0042ef07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042ef08u, 3u, 0x8718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x8u));  /* 0042ef08 MOV ESI,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x0042ef0bu, 3u, 0xc7033ull, 0x0ull);
    {   /* 0042ef0b XOR ESI,dword ptr [EAX + 0xc] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0xcu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042ef0eu, 3u, 0x45833ull, 0x0ull);
    {   /* 0042ef0e XOR EBX,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[3] ^ rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042ef11u, 3u, 0x85033ull, 0x0ull);
    {   /* 0042ef11 XOR EDX,dword ptr [EAX + 0x8] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[0] + 0x8u))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042ef14u, 1u, 0x57ull, 0x0ull);
    {   /* 0042ef14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042ef15u, 3u, 0xc798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0xcu));  /* 0042ef15 MOV EDI,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0042ef18u, 3u, 0x107833ull, 0x0ull);
    {   /* 0042ef18 XOR EDI,dword ptr [EAX + 0x10] */
        uint32_t r_ = (c->r[7] ^ rd32((c->r[0] + 0x10u))) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042ef1bu, 3u, 0xf87589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 0042ef1b MOV dword ptr [EBP + -0x8],ESI */
    s3_instruction(c, 0x0042ef1eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0042ef1e MOV ECX,EDI */
    s3_instruction(c, 0x0042ef20u, 3u, 0x8e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x8u);  /* 0042ef20 SHR ECX,0x8 */
    s3_instruction(c, 0x0042ef23u, 3u, 0xc9b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[1]);  /* 0042ef23 MOVZX ECX,CL */
    s3_instruction(c, 0x0042ef26u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0042ef26 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0042ef29u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0042ef29 MOV ECX,ESI */
    s3_instruction(c, 0x0042ef2bu, 3u, 0x10e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x10u);  /* 0042ef2b SHR ECX,0x10 */
    s3_instruction(c, 0x0042ef2eu, 3u, 0xf1b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[1]);  /* 0042ef2e MOVZX ESI,CL */
    s3_instruction(c, 0x0042ef31u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0042ef31 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042ef34u, 7u, 0xbe9f3c8d0c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] * 4u + 0xbe9f3cu));  /* 0042ef34 MOV ECX,dword ptr [ECX*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042ef3bu, 7u, 0xbea33cb50c33ull, 0x0ull);
    {   /* 0042ef3b XOR ECX,dword ptr [ESI*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042ef42u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0042ef42 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0042ef45u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 0042ef45 MOV ESI,EDX */
    s3_instruction(c, 0x0042ef47u, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042ef47 SHR ESI,0x18 */
    s3_instruction(c, 0x0042ef4au, 7u, 0xbea73cb50c33ull, 0x0ull);
    {   /* 0042ef4a XOR ECX,dword ptr [ESI*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042ef51u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042ef51 MOVZX ESI,BL */
    s3_instruction(c, 0x0042ef54u, 7u, 0xbe9b3cb50c33ull, 0x0ull);
    {   /* 0042ef54 XOR ECX,dword ptr [ESI*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042ef5bu, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 0042ef5b MOV EBX,EDI */
    s3_instruction(c, 0x0042ef5du, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042ef5d SHR EBX,0x10 */
    s3_instruction(c, 0x0042ef60u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042ef60 MOVZX ESI,BL */
    s3_instruction(c, 0x0042ef63u, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042ef63 MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042ef6au, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042ef6a MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042ef6du, 3u, 0x18ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x18u);  /* 0042ef6d SHR EBX,0x18 */
    s3_instruction(c, 0x0042ef70u, 7u, 0xbea73c9d3433ull, 0x0ull);
    {   /* 0042ef70 XOR ESI,dword ptr [EBX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042ef77u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 0042ef77 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0042ef7au, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042ef7a SHR EBX,0x8 */
    s3_instruction(c, 0x0042ef7du, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042ef7d MOVZX EBX,BL */
    s3_instruction(c, 0x0042ef80u, 7u, 0xbe9f3c9d3433ull, 0x0ull);
    {   /* 0042ef80 XOR ESI,dword ptr [EBX*0x4 + 0xbe9f3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9f3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042ef87u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0042ef87 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042ef89u, 2u, 0xda8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[2]) & 0xffu);  /* 0042ef89 MOV BL,DL */
    s3_instruction(c, 0x0042ef8bu, 3u, 0x14c083ull, 0x0ull);
    {   /* 0042ef8b ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x0042ef8eu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0042ef8e MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0042ef91u, 3u, 0x18efc1ull, 0x0ull);
    c->r[7] = shr32_f(c, c->r[7], 0x18u);  /* 0042ef91 SHR EDI,0x18 */
    s3_instruction(c, 0x0042ef94u, 2u, 0x833ull, 0x0ull);
    {   /* 0042ef94 XOR ECX,dword ptr [EAX] */
        uint32_t r_ = (c->r[1] ^ rd32(c->r[0])) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042ef96u, 2u, 0x106aull, 0x0ull);
    {   /* 0042ef96 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042ef98u, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042ef98 XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042ef9fu, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0042ef9f MOV EBX,EDX */
    s3_instruction(c, 0x0042efa1u, 3u, 0x47033ull, 0x0ull);
    {   /* 0042efa1 XOR ESI,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042efa4u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042efa4 SHR EBX,0x8 */
    s3_instruction(c, 0x0042efa7u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0042efa7 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0042efaau, 7u, 0xbea73cbd348bull, 0x0ull);
    c->r[6] = rd32((c->r[7] * 4u + 0xbea73cu));  /* 0042efaa MOV ESI,dword ptr [EDI*0x4 + 0xbea73c] */
    s3_instruction(c, 0x0042efb1u, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042efb1 MOVZX EBX,BL */
    s3_instruction(c, 0x0042efb4u, 7u, 0xbe9f3c9d3433ull, 0x0ull);
    {   /* 0042efb4 XOR ESI,dword ptr [EBX*0x4 + 0xbe9f3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9f3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042efbbu, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 0042efbb MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0042efbeu, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042efbe SHR EBX,0x10 */
    s3_instruction(c, 0x0042efc1u, 3u, 0xfbb60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[3]);  /* 0042efc1 MOVZX EDI,BL */
    s3_instruction(c, 0x0042efc4u, 7u, 0xbea33cbd3433ull, 0x0ull);
    {   /* 0042efc4 XOR ESI,dword ptr [EDI*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[7] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042efcbu, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042efcb MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042efceu, 3u, 0xfbb60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[3]);  /* 0042efce MOVZX EDI,BL */
    s3_instruction(c, 0x0042efd1u, 7u, 0xbe9b3cbd3433ull, 0x0ull);
    {   /* 0042efd1 XOR ESI,dword ptr [EDI*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[7] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042efd8u, 3u, 0x10eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x10u);  /* 0042efd8 SHR EDX,0x10 */
    s3_instruction(c, 0x0042efdbu, 3u, 0x87033ull, 0x0ull);
    {   /* 0042efdb XOR ESI,dword ptr [EAX + 0x8] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x8u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042efdeu, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042efde SHR EBX,0x8 */
    s3_instruction(c, 0x0042efe1u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0042efe1 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0042efe4u, 3u, 0xd2b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 0042efe4 MOVZX EDX,DL */
    s3_instruction(c, 0x0042efe7u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042efe7 MOVZX ESI,BL */
    s3_instruction(c, 0x0042efeau, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042efea MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042eff1u, 7u, 0xbea33c953433ull, 0x0ull);
    {   /* 0042eff1 XOR ESI,dword ptr [EDX*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[2] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042eff8u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0042eff8 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0042effbu, 3u, 0x18eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x18u);  /* 0042effb SHR EDX,0x18 */
    s3_instruction(c, 0x0042effeu, 7u, 0xbea73c953433ull, 0x0ull);
    {   /* 0042effe XOR ESI,dword ptr [EDX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[2] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f005u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 0042f005 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x0042f008u, 4u, 0xfc55b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xfffffffcu)));  /* 0042f008 MOVZX EDX,byte ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042f00cu, 7u, 0xbe9b3c953433ull, 0x0ull);
    {   /* 0042f00c XOR ESI,dword ptr [EDX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[2] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f013u, 1u, 0x5full, 0x0ull);
    {   /* 0042f013 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0042f014u, 3u, 0xc7033ull, 0x0ull);
    {   /* 0042f014 XOR ESI,dword ptr [EAX + 0xc] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0xcu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f017u, 2u, 0xc703ull, 0x0ull);
    {   /* 0042f017 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0042f019u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0042f019 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0042f01cu, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0042f01c MOV EDX,ESI */
    s3_instruction(c, 0x0042f01eu, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 0042f01e MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f021u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f021 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f024u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f024 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f027u, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 0042f027 MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042f02au, 3u, 0x8eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x8u);  /* 0042f02a SHR EDX,0x8 */
    s3_instruction(c, 0x0042f02du, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f02d SHR EBX,0x10 */
    s3_instruction(c, 0x0042f030u, 3u, 0xd2b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 0042f030 MOVZX EDX,DL */
    s3_instruction(c, 0x0042f033u, 7u, 0xbe9f3c95148bull, 0x0ull);
    c->r[2] = rd32((c->r[2] * 4u + 0xbe9f3cu));  /* 0042f033 MOV EDX,dword ptr [EDX*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f03au, 7u, 0xbea33cb51433ull, 0x0ull);
    {   /* 0042f03a XOR EDX,dword ptr [ESI*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[6] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f041u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 0042f041 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f044u, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f044 SHR ESI,0x18 */
    s3_instruction(c, 0x0042f047u, 7u, 0xbea73cb51433ull, 0x0ull);
    {   /* 0042f047 XOR EDX,dword ptr [ESI*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[6] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f04eu, 3u, 0xf1b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[1]);  /* 0042f04e MOVZX ESI,CL */
    s3_instruction(c, 0x0042f051u, 7u, 0xbe9b3cb51433ull, 0x0ull);
    {   /* 0042f051 XOR EDX,dword ptr [ESI*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[6] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f058u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f058 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f05bu, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f05b MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f062u, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 0042f062 MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f065u, 3u, 0x18ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x18u);  /* 0042f065 SHR EBX,0x18 */
    s3_instruction(c, 0x0042f068u, 7u, 0xbea73c9d3433ull, 0x0ull);
    {   /* 0042f068 XOR ESI,dword ptr [EBX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f06fu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0042f06f MOV EBX,ECX */
    s3_instruction(c, 0x0042f071u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f071 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f074u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f074 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f077u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f077 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f07au, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f07a MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f081u, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f081 XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f084u, 4u, 0xe45db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xffffffe4u)));  /* 0042f084 MOVZX EBX,byte ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f088u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f088 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f08bu, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f08b XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f092u, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 0042f092 MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f095u, 3u, 0x47033ull, 0x0ull);
    {   /* 0042f095 XOR ESI,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f098u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f098 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f09bu, 3u, 0xf47589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 0042f09b MOV dword ptr [EBP + -0xc],ESI */
    s3_instruction(c, 0x0042f09eu, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0042f09e MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042f0a1u, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f0a1 SHR ESI,0x18 */
    s3_instruction(c, 0x0042f0a4u, 7u, 0xbea73cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea73cu));  /* 0042f0a4 MOV ESI,dword ptr [ESI*0x4 + 0xbea73c] */
    s3_instruction(c, 0x0042f0abu, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f0ab MOVZX EBX,BL */
    s3_instruction(c, 0x0042f0aeu, 7u, 0xbe9f3c9d3433ull, 0x0ull);
    {   /* 0042f0ae XOR ESI,dword ptr [EBX*0x4 + 0xbe9f3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9f3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f0b5u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0042f0b5 MOV EBX,ECX */
    s3_instruction(c, 0x0042f0b7u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f0b7 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f0bau, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f0ba SHR EBX,0x10 */
    s3_instruction(c, 0x0042f0bdu, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f0bd MOVZX ESI,BL */
    s3_instruction(c, 0x0042f0c0u, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f0c0 MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f0c7u, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f0c7 XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f0cau, 4u, 0xe85db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xffffffe8u)));  /* 0042f0ca MOVZX EBX,byte ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f0ceu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f0ce MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f0d1u, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f0d1 XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f0d8u, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 0042f0d8 MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f0dbu, 3u, 0x87033ull, 0x0ull);
    {   /* 0042f0db XOR ESI,dword ptr [EAX + 0x8] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x8u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f0deu, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f0de SHR EBX,0x8 */
    s3_instruction(c, 0x0042f0e1u, 3u, 0xf87589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 0042f0e1 MOV dword ptr [EBP + -0x8],ESI */
    s3_instruction(c, 0x0042f0e4u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f0e4 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f0e7u, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f0e7 MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f0eeu, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 0042f0ee MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f0f1u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f0f1 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f0f4u, 3u, 0x18e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x18u);  /* 0042f0f4 SHR ECX,0x18 */
    s3_instruction(c, 0x0042f0f7u, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f0f7 MOVZX EBX,BL */
    s3_instruction(c, 0x0042f0fau, 7u, 0xbea33c9d3433ull, 0x0ull);
    {   /* 0042f0fa XOR ESI,dword ptr [EBX*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f101u, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042f101 MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f104u, 7u, 0xbea73c8d3433ull, 0x0ull);
    {   /* 0042f104 XOR ESI,dword ptr [ECX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[1] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f10bu, 4u, 0xec4db60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0xffffffecu)));  /* 0042f10b MOVZX ECX,byte ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042f10fu, 7u, 0xbe9b3c8d3433ull, 0x0ull);
    {   /* 0042f10f XOR ESI,dword ptr [ECX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[1] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f116u, 2u, 0x1033ull, 0x0ull);
    {   /* 0042f116 XOR EDX,dword ptr [EAX] */
        uint32_t r_ = (c->r[2] ^ rd32(c->r[0])) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f118u, 3u, 0xc7033ull, 0x0ull);
    {   /* 0042f118 XOR ESI,dword ptr [EAX + 0xc] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0xcu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f11bu, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f11b SHR EBX,0x10 */
    s3_instruction(c, 0x0042f11eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0042f11e MOV ECX,ESI */
    s3_instruction(c, 0x0042f120u, 3u, 0x8e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x8u);  /* 0042f120 SHR ECX,0x8 */
    s3_instruction(c, 0x0042f123u, 3u, 0xc9b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[1]);  /* 0042f123 MOVZX ECX,CL */
    s3_instruction(c, 0x0042f126u, 7u, 0xbe9f3c8d0c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] * 4u + 0xbe9f3cu));  /* 0042f126 MOV ECX,dword ptr [ECX*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f12du, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0042f12d MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0042f130u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f130 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f133u, 7u, 0xbea33cb50c33ull, 0x0ull);
    {   /* 0042f133 XOR ECX,dword ptr [ESI*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f13au, 3u, 0xf4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff4u));  /* 0042f13a MOV ESI,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f13du, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 0042f13d MOV EBX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042f140u, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f140 SHR ESI,0x18 */
    s3_instruction(c, 0x0042f143u, 7u, 0xbea73cb50c33ull, 0x0ull);
    {   /* 0042f143 XOR ECX,dword ptr [ESI*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f14au, 3u, 0xf2b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[2]);  /* 0042f14a MOVZX ESI,DL */
    s3_instruction(c, 0x0042f14du, 7u, 0xbe9b3cb50c33ull, 0x0ull);
    {   /* 0042f14d XOR ECX,dword ptr [ESI*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f154u, 2u, 0xc703ull, 0x0ull);
    {   /* 0042f154 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0042f156u, 2u, 0x833ull, 0x0ull);
    {   /* 0042f156 XOR ECX,dword ptr [EAX] */
        uint32_t r_ = (c->r[1] ^ rd32(c->r[0])) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f158u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f158 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f15bu, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f15b MOVZX ESI,BL */
    s3_instruction(c, 0x0042f15eu, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f15e MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f165u, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042f165 MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f168u, 3u, 0x18ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x18u);  /* 0042f168 SHR EBX,0x18 */
    s3_instruction(c, 0x0042f16bu, 7u, 0xbea73c9d3433ull, 0x0ull);
    {   /* 0042f16b XOR ESI,dword ptr [EBX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f172u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0042f172 MOV EBX,EDX */
    s3_instruction(c, 0x0042f174u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f174 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f177u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f177 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f17au, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f17a MOVZX ESI,BL */
    s3_instruction(c, 0x0042f17du, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f17d MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f184u, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f184 XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f187u, 4u, 0xf45db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xfffffff4u)));  /* 0042f187 MOVZX EBX,byte ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f18bu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f18b MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f18eu, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f18e XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f195u, 3u, 0xf45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 0042f195 MOV EBX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f198u, 3u, 0x47033ull, 0x0ull);
    {   /* 0042f198 XOR ESI,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f19bu, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f19b SHR EBX,0x8 */
    s3_instruction(c, 0x0042f19eu, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0042f19e MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0042f1a1u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 0042f1a1 MOV ESI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042f1a4u, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f1a4 SHR ESI,0x18 */
    s3_instruction(c, 0x0042f1a7u, 7u, 0xbea73cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea73cu));  /* 0042f1a7 MOV ESI,dword ptr [ESI*0x4 + 0xbea73c] */
    s3_instruction(c, 0x0042f1aeu, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f1ae MOVZX EBX,BL */
    s3_instruction(c, 0x0042f1b1u, 7u, 0xbe9f3c9d3433ull, 0x0ull);
    {   /* 0042f1b1 XOR ESI,dword ptr [EBX*0x4 + 0xbe9f3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9f3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f1b8u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0042f1b8 MOV EBX,EDX */
    s3_instruction(c, 0x0042f1bau, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f1ba MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f1bdu, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f1bd SHR EBX,0x10 */
    s3_instruction(c, 0x0042f1c0u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f1c0 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f1c3u, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f1c3 MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f1cau, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f1ca XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f1cdu, 4u, 0xf85db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xfffffff8u)));  /* 0042f1cd MOVZX EBX,byte ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f1d1u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f1d1 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f1d4u, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f1d4 XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f1dbu, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042f1db MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f1deu, 3u, 0x87033ull, 0x0ull);
    {   /* 0042f1de XOR ESI,dword ptr [EAX + 0x8] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x8u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f1e1u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f1e1 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f1e4u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0042f1e4 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0042f1e7u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f1e7 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f1eau, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f1ea MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f1f1u, 3u, 0xf45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 0042f1f1 MOV EBX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f1f4u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f1f4 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f1f7u, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f1f7 MOVZX EBX,BL */
    s3_instruction(c, 0x0042f1fau, 7u, 0xbea33c9d3433ull, 0x0ull);
    {   /* 0042f1fa XOR ESI,dword ptr [EBX*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f201u, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 0042f201 MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f204u, 3u, 0x18eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x18u);  /* 0042f204 SHR EDX,0x18 */
    s3_instruction(c, 0x0042f207u, 7u, 0xbea73c953433ull, 0x0ull);
    {   /* 0042f207 XOR ESI,dword ptr [EDX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[2] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f20eu, 4u, 0xfc55b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xfffffffcu)));  /* 0042f20e MOVZX EDX,byte ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042f212u, 7u, 0xbe9b3c953433ull, 0x0ull);
    {   /* 0042f212 XOR ESI,dword ptr [EDX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[2] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f219u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f219 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f21cu, 3u, 0xc7033ull, 0x0ull);
    {   /* 0042f21c XOR ESI,dword ptr [EAX + 0xc] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0xcu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f21fu, 2u, 0xc703ull, 0x0ull);
    {   /* 0042f21f ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0042f221u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0042f221 MOV EDX,ESI */
    s3_instruction(c, 0x0042f223u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0042f223 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0042f226u, 3u, 0x8eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x8u);  /* 0042f226 SHR EDX,0x8 */
    s3_instruction(c, 0x0042f229u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f229 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f22cu, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 0042f22c MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042f22fu, 3u, 0xd2b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 0042f22f MOVZX EDX,DL */
    s3_instruction(c, 0x0042f232u, 7u, 0xbe9f3c95148bull, 0x0ull);
    c->r[2] = rd32((c->r[2] * 4u + 0xbe9f3cu));  /* 0042f232 MOV EDX,dword ptr [EDX*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f239u, 7u, 0xbea33cb51433ull, 0x0ull);
    {   /* 0042f239 XOR EDX,dword ptr [ESI*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[6] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f240u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 0042f240 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f243u, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f243 SHR ESI,0x18 */
    s3_instruction(c, 0x0042f246u, 7u, 0xbea73cb51433ull, 0x0ull);
    {   /* 0042f246 XOR EDX,dword ptr [ESI*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[6] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f24du, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f24d SHR EBX,0x10 */
    s3_instruction(c, 0x0042f250u, 3u, 0xf1b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[1]);  /* 0042f250 MOVZX ESI,CL */
    s3_instruction(c, 0x0042f253u, 7u, 0xbe9b3cb51433ull, 0x0ull);
    {   /* 0042f253 XOR EDX,dword ptr [ESI*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[6] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f25au, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f25a MOVZX ESI,BL */
    s3_instruction(c, 0x0042f25du, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f25d MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f264u, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 0042f264 MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f267u, 2u, 0x1033ull, 0x0ull);
    {   /* 0042f267 XOR EDX,dword ptr [EAX] */
        uint32_t r_ = (c->r[2] ^ rd32(c->r[0])) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f269u, 3u, 0x18ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x18u);  /* 0042f269 SHR EBX,0x18 */
    s3_instruction(c, 0x0042f26cu, 7u, 0xbea73c9d3433ull, 0x0ull);
    {   /* 0042f26c XOR ESI,dword ptr [EBX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f273u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0042f273 MOV EBX,ECX */
    s3_instruction(c, 0x0042f275u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f275 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f278u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f278 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f27bu, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f27b MOVZX ESI,BL */
    s3_instruction(c, 0x0042f27eu, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f27e MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f285u, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f285 XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f288u, 4u, 0xe45db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xffffffe4u)));  /* 0042f288 MOVZX EBX,byte ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f28cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f28c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f28fu, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f28f XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f296u, 3u, 0x47033ull, 0x0ull);
    {   /* 0042f296 XOR ESI,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f299u, 3u, 0xf47589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 0042f299 MOV dword ptr [EBP + -0xc],ESI */
    s3_instruction(c, 0x0042f29cu, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 0042f29c MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f29fu, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0042f29f MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042f2a2u, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f2a2 SHR ESI,0x18 */
    s3_instruction(c, 0x0042f2a5u, 7u, 0xbea73cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea73cu));  /* 0042f2a5 MOV ESI,dword ptr [ESI*0x4 + 0xbea73c] */
    s3_instruction(c, 0x0042f2acu, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f2ac SHR EBX,0x8 */
    s3_instruction(c, 0x0042f2afu, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f2af MOVZX EBX,BL */
    s3_instruction(c, 0x0042f2b2u, 7u, 0xbe9f3c9d3433ull, 0x0ull);
    {   /* 0042f2b2 XOR ESI,dword ptr [EBX*0x4 + 0xbe9f3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9f3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f2b9u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0042f2b9 MOV EBX,ECX */
    s3_instruction(c, 0x0042f2bbu, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f2bb MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f2beu, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f2be SHR EBX,0x10 */
    s3_instruction(c, 0x0042f2c1u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f2c1 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f2c4u, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f2c4 MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f2cbu, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f2cb XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f2ceu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f2ce MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f2d1u, 4u, 0xe85db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xffffffe8u)));  /* 0042f2d1 MOVZX EBX,byte ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f2d5u, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f2d5 XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f2dcu, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 0042f2dc MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f2dfu, 3u, 0x87033ull, 0x0ull);
    {   /* 0042f2df XOR ESI,dword ptr [EAX + 0x8] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x8u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f2e2u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f2e2 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f2e5u, 3u, 0xf87589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 0042f2e5 MOV dword ptr [EBP + -0x8],ESI */
    s3_instruction(c, 0x0042f2e8u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f2e8 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f2ebu, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f2eb MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f2f2u, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 0042f2f2 MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f2f5u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f2f5 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f2f8u, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f2f8 MOVZX EBX,BL */
    s3_instruction(c, 0x0042f2fbu, 7u, 0xbea33c9d3433ull, 0x0ull);
    {   /* 0042f2fb XOR ESI,dword ptr [EBX*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f302u, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042f302 MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f305u, 3u, 0x18e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x18u);  /* 0042f305 SHR ECX,0x18 */
    s3_instruction(c, 0x0042f308u, 7u, 0xbea73c8d3433ull, 0x0ull);
    {   /* 0042f308 XOR ESI,dword ptr [ECX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[1] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f30fu, 4u, 0xec4db60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0xffffffecu)));  /* 0042f30f MOVZX ECX,byte ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042f313u, 7u, 0xbe9b3c8d3433ull, 0x0ull);
    {   /* 0042f313 XOR ESI,dword ptr [ECX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[1] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f31au, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f31a SHR EBX,0x10 */
    s3_instruction(c, 0x0042f31du, 3u, 0xc7033ull, 0x0ull);
    {   /* 0042f31d XOR ESI,dword ptr [EAX + 0xc] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0xcu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f320u, 2u, 0xc703ull, 0x0ull);
    {   /* 0042f320 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0042f322u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0042f322 MOV ECX,ESI */
    s3_instruction(c, 0x0042f324u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0042f324 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0042f327u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f327 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f32au, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 0042f32a MOV EBX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042f32du, 3u, 0x8e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x8u);  /* 0042f32d SHR ECX,0x8 */
    s3_instruction(c, 0x0042f330u, 3u, 0xc9b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[1]);  /* 0042f330 MOVZX ECX,CL */
    s3_instruction(c, 0x0042f333u, 7u, 0xbe9f3c8d0c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] * 4u + 0xbe9f3cu));  /* 0042f333 MOV ECX,dword ptr [ECX*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f33au, 7u, 0xbea33cb50c33ull, 0x0ull);
    {   /* 0042f33a XOR ECX,dword ptr [ESI*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f341u, 3u, 0xf4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff4u));  /* 0042f341 MOV ESI,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f344u, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f344 SHR ESI,0x18 */
    s3_instruction(c, 0x0042f347u, 7u, 0xbea73cb50c33ull, 0x0ull);
    {   /* 0042f347 XOR ECX,dword ptr [ESI*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f34eu, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f34e SHR EBX,0x10 */
    s3_instruction(c, 0x0042f351u, 3u, 0xf2b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[2]);  /* 0042f351 MOVZX ESI,DL */
    s3_instruction(c, 0x0042f354u, 7u, 0xbe9b3cb50c33ull, 0x0ull);
    {   /* 0042f354 XOR ECX,dword ptr [ESI*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f35bu, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f35b MOVZX ESI,BL */
    s3_instruction(c, 0x0042f35eu, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f35e MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f365u, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042f365 MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f368u, 3u, 0x18ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x18u);  /* 0042f368 SHR EBX,0x18 */
    s3_instruction(c, 0x0042f36bu, 7u, 0xbea73c9d3433ull, 0x0ull);
    {   /* 0042f36b XOR ESI,dword ptr [EBX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f372u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0042f372 MOV EBX,EDX */
    s3_instruction(c, 0x0042f374u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f374 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f377u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f377 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f37au, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f37a MOVZX ESI,BL */
    s3_instruction(c, 0x0042f37du, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f37d MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f384u, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f384 XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f387u, 4u, 0xf45db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xfffffff4u)));  /* 0042f387 MOVZX EBX,byte ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f38bu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f38b MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f38eu, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f38e XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f395u, 3u, 0xf45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 0042f395 MOV EBX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f398u, 3u, 0x47033ull, 0x0ull);
    {   /* 0042f398 XOR ESI,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f39bu, 2u, 0x833ull, 0x0ull);
    {   /* 0042f39b XOR ECX,dword ptr [EAX] */
        uint32_t r_ = (c->r[1] ^ rd32(c->r[0])) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f39du, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0042f39d MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0042f3a0u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 0042f3a0 MOV ESI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042f3a3u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f3a3 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f3a6u, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f3a6 SHR ESI,0x18 */
    s3_instruction(c, 0x0042f3a9u, 7u, 0xbea73cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea73cu));  /* 0042f3a9 MOV ESI,dword ptr [ESI*0x4 + 0xbea73c] */
    s3_instruction(c, 0x0042f3b0u, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f3b0 MOVZX EBX,BL */
    s3_instruction(c, 0x0042f3b3u, 7u, 0xbe9f3c9d3433ull, 0x0ull);
    {   /* 0042f3b3 XOR ESI,dword ptr [EBX*0x4 + 0xbe9f3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9f3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f3bau, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0042f3ba MOV EBX,EDX */
    s3_instruction(c, 0x0042f3bcu, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f3bc MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f3bfu, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f3bf SHR EBX,0x10 */
    s3_instruction(c, 0x0042f3c2u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f3c2 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f3c5u, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f3c5 MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f3ccu, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f3cc XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f3cfu, 4u, 0xf85db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xfffffff8u)));  /* 0042f3cf MOVZX EBX,byte ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f3d3u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f3d3 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f3d6u, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f3d6 XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f3ddu, 3u, 0x87033ull, 0x0ull);
    {   /* 0042f3dd XOR ESI,dword ptr [EAX + 0x8] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x8u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f3e0u, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042f3e0 MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f3e3u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0042f3e3 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0042f3e6u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f3e6 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f3e9u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f3e9 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f3ecu, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f3ec MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f3f3u, 3u, 0xf45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 0042f3f3 MOV EBX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f3f6u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f3f6 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f3f9u, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f3f9 MOVZX EBX,BL */
    s3_instruction(c, 0x0042f3fcu, 7u, 0xbea33c9d3433ull, 0x0ull);
    {   /* 0042f3fc XOR ESI,dword ptr [EBX*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f403u, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 0042f403 MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f406u, 3u, 0x18eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x18u);  /* 0042f406 SHR EDX,0x18 */
    s3_instruction(c, 0x0042f409u, 7u, 0xbea73c953433ull, 0x0ull);
    {   /* 0042f409 XOR ESI,dword ptr [EDX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[2] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f410u, 4u, 0xfc55b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xfffffffcu)));  /* 0042f410 MOVZX EDX,byte ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042f414u, 7u, 0xbe9b3c953433ull, 0x0ull);
    {   /* 0042f414 XOR ESI,dword ptr [EDX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[2] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f41bu, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f41b SHR EBX,0x10 */
    s3_instruction(c, 0x0042f41eu, 3u, 0xc7033ull, 0x0ull);
    {   /* 0042f41e XOR ESI,dword ptr [EAX + 0xc] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0xcu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f421u, 2u, 0xc703ull, 0x0ull);
    {   /* 0042f421 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0042f423u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0042f423 MOV EDX,ESI */
    s3_instruction(c, 0x0042f425u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0042f425 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0042f428u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f428 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f42bu, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 0042f42b MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042f42eu, 3u, 0x8eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x8u);  /* 0042f42e SHR EDX,0x8 */
    s3_instruction(c, 0x0042f431u, 3u, 0xd2b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 0042f431 MOVZX EDX,DL */
    s3_instruction(c, 0x0042f434u, 7u, 0xbe9f3c95148bull, 0x0ull);
    c->r[2] = rd32((c->r[2] * 4u + 0xbe9f3cu));  /* 0042f434 MOV EDX,dword ptr [EDX*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f43bu, 7u, 0xbea33cb51433ull, 0x0ull);
    {   /* 0042f43b XOR EDX,dword ptr [ESI*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[6] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f442u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 0042f442 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f445u, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f445 SHR ESI,0x18 */
    s3_instruction(c, 0x0042f448u, 7u, 0xbea73cb51433ull, 0x0ull);
    {   /* 0042f448 XOR EDX,dword ptr [ESI*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[6] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f44fu, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f44f SHR EBX,0x10 */
    s3_instruction(c, 0x0042f452u, 3u, 0xf1b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[1]);  /* 0042f452 MOVZX ESI,CL */
    s3_instruction(c, 0x0042f455u, 7u, 0xbe9b3cb51433ull, 0x0ull);
    {   /* 0042f455 XOR EDX,dword ptr [ESI*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[6] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f45cu, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f45c MOVZX ESI,BL */
    s3_instruction(c, 0x0042f45fu, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f45f MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f466u, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 0042f466 MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f469u, 3u, 0x18ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x18u);  /* 0042f469 SHR EBX,0x18 */
    s3_instruction(c, 0x0042f46cu, 7u, 0xbea73c9d3433ull, 0x0ull);
    {   /* 0042f46c XOR ESI,dword ptr [EBX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f473u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0042f473 MOV EBX,ECX */
    s3_instruction(c, 0x0042f475u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f475 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f478u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f478 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f47bu, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f47b MOVZX ESI,BL */
    s3_instruction(c, 0x0042f47eu, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f47e MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f485u, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f485 XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f488u, 4u, 0xe45db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xffffffe4u)));  /* 0042f488 MOVZX EBX,byte ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f48cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f48c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f48fu, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f48f XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f496u, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 0042f496 MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f499u, 3u, 0x47033ull, 0x0ull);
    {   /* 0042f499 XOR ESI,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f49cu, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f49c SHR EBX,0x8 */
    s3_instruction(c, 0x0042f49fu, 3u, 0xf47589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 0042f49f MOV dword ptr [EBP + -0xc],ESI */
    s3_instruction(c, 0x0042f4a2u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0042f4a2 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042f4a5u, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f4a5 SHR ESI,0x18 */
    s3_instruction(c, 0x0042f4a8u, 7u, 0xbea73cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea73cu));  /* 0042f4a8 MOV ESI,dword ptr [ESI*0x4 + 0xbea73c] */
    s3_instruction(c, 0x0042f4afu, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f4af MOVZX EBX,BL */
    s3_instruction(c, 0x0042f4b2u, 7u, 0xbe9f3c9d3433ull, 0x0ull);
    {   /* 0042f4b2 XOR ESI,dword ptr [EBX*0x4 + 0xbe9f3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9f3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f4b9u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0042f4b9 MOV EBX,ECX */
    s3_instruction(c, 0x0042f4bbu, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f4bb MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f4beu, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f4be SHR EBX,0x10 */
    s3_instruction(c, 0x0042f4c1u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f4c1 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f4c4u, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f4c4 MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f4cbu, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f4cb XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f4ceu, 4u, 0xe85db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xffffffe8u)));  /* 0042f4ce MOVZX EBX,byte ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f4d2u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f4d2 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f4d5u, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f4d5 XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f4dcu, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 0042f4dc MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f4dfu, 3u, 0x87033ull, 0x0ull);
    {   /* 0042f4df XOR ESI,dword ptr [EAX + 0x8] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x8u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f4e2u, 2u, 0x1033ull, 0x0ull);
    {   /* 0042f4e2 XOR EDX,dword ptr [EAX] */
        uint32_t r_ = (c->r[2] ^ rd32(c->r[0])) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f4e4u, 3u, 0xf87589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 0042f4e4 MOV dword ptr [EBP + -0x8],ESI */
    s3_instruction(c, 0x0042f4e7u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f4e7 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f4eau, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f4ea MOVZX ESI,BL */
    s3_instruction(c, 0x0042f4edu, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 0042f4ed MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f4f0u, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f4f0 MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f4f7u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f4f7 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f4fau, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f4fa MOVZX EBX,BL */
    s3_instruction(c, 0x0042f4fdu, 7u, 0xbea33c9d3433ull, 0x0ull);
    {   /* 0042f4fd XOR ESI,dword ptr [EBX*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f504u, 3u, 0x18e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x18u);  /* 0042f504 SHR ECX,0x18 */
    s3_instruction(c, 0x0042f507u, 7u, 0xbea73c8d3433ull, 0x0ull);
    {   /* 0042f507 XOR ESI,dword ptr [ECX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[1] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f50eu, 4u, 0xec4db60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0xffffffecu)));  /* 0042f50e MOVZX ECX,byte ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042f512u, 7u, 0xbe9b3c8d3433ull, 0x0ull);
    {   /* 0042f512 XOR ESI,dword ptr [ECX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[1] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f519u, 3u, 0xc7033ull, 0x0ull);
    {   /* 0042f519 XOR ESI,dword ptr [EAX + 0xc] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0xcu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f51cu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0042f51c MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0042f51fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0042f51f MOV ECX,ESI */
    s3_instruction(c, 0x0042f521u, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042f521 MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f524u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f524 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f527u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f527 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f52au, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 0042f52a MOV EBX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042f52du, 3u, 0x8e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x8u);  /* 0042f52d SHR ECX,0x8 */
    s3_instruction(c, 0x0042f530u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f530 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f533u, 3u, 0xc9b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[1]);  /* 0042f533 MOVZX ECX,CL */
    s3_instruction(c, 0x0042f536u, 7u, 0xbe9f3c8d0c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] * 4u + 0xbe9f3cu));  /* 0042f536 MOV ECX,dword ptr [ECX*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f53du, 7u, 0xbea33cb50c33ull, 0x0ull);
    {   /* 0042f53d XOR ECX,dword ptr [ESI*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f544u, 3u, 0xf4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff4u));  /* 0042f544 MOV ESI,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f547u, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f547 SHR ESI,0x18 */
    s3_instruction(c, 0x0042f54au, 7u, 0xbea73cb50c33ull, 0x0ull);
    {   /* 0042f54a XOR ECX,dword ptr [ESI*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f551u, 3u, 0xf2b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[2]);  /* 0042f551 MOVZX ESI,DL */
    s3_instruction(c, 0x0042f554u, 7u, 0xbe9b3cb50c33ull, 0x0ull);
    {   /* 0042f554 XOR ECX,dword ptr [ESI*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f55bu, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f55b MOVZX ESI,BL */
    s3_instruction(c, 0x0042f55eu, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f55e MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f565u, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042f565 MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f568u, 3u, 0x18ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x18u);  /* 0042f568 SHR EBX,0x18 */
    s3_instruction(c, 0x0042f56bu, 7u, 0xbea73c9d3433ull, 0x0ull);
    {   /* 0042f56b XOR ESI,dword ptr [EBX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f572u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0042f572 MOV EBX,EDX */
    s3_instruction(c, 0x0042f574u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f574 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f577u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f577 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f57au, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f57a MOVZX ESI,BL */
    s3_instruction(c, 0x0042f57du, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f57d MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f584u, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f584 XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f587u, 4u, 0xf45db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xfffffff4u)));  /* 0042f587 MOVZX EBX,byte ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f58bu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f58b MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f58eu, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f58e XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f595u, 3u, 0xf45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 0042f595 MOV EBX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f598u, 4u, 0x4387433ull, 0x0ull);
    {   /* 0042f598 XOR ESI,dword ptr [EAX + EDI*0x1 + 0x4] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + c->r[7] + 0x4u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f59cu, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f59c SHR EBX,0x8 */
    s3_instruction(c, 0x0042f59fu, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0042f59f MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0042f5a2u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 0042f5a2 MOV ESI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042f5a5u, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f5a5 SHR ESI,0x18 */
    s3_instruction(c, 0x0042f5a8u, 7u, 0xbea73cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea73cu));  /* 0042f5a8 MOV ESI,dword ptr [ESI*0x4 + 0xbea73c] */
    s3_instruction(c, 0x0042f5afu, 2u, 0xc703ull, 0x0ull);
    {   /* 0042f5af ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0042f5b1u, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f5b1 MOVZX EBX,BL */
    s3_instruction(c, 0x0042f5b4u, 7u, 0xbe9f3c9d3433ull, 0x0ull);
    {   /* 0042f5b4 XOR ESI,dword ptr [EBX*0x4 + 0xbe9f3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9f3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f5bbu, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0042f5bb MOV EBX,EDX */
    s3_instruction(c, 0x0042f5bdu, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f5bd MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f5c0u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f5c0 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f5c3u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f5c3 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f5c6u, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f5c6 MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f5cdu, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f5cd XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f5d0u, 4u, 0xf85db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xfffffff8u)));  /* 0042f5d0 MOVZX EBX,byte ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f5d4u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f5d4 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f5d7u, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f5d7 XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f5deu, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042f5de MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f5e1u, 3u, 0x87033ull, 0x0ull);
    {   /* 0042f5e1 XOR ESI,dword ptr [EAX + 0x8] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x8u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f5e4u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f5e4 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f5e7u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0042f5e7 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0042f5eau, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f5ea MOVZX ESI,BL */
    s3_instruction(c, 0x0042f5edu, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f5ed MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f5f4u, 3u, 0xf45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 0042f5f4 MOV EBX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f5f7u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f5f7 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f5fau, 3u, 0x18eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x18u);  /* 0042f5fa SHR EDX,0x18 */
    s3_instruction(c, 0x0042f5fdu, 2u, 0x833ull, 0x0ull);
    {   /* 0042f5fd XOR ECX,dword ptr [EAX] */
        uint32_t r_ = (c->r[1] ^ rd32(c->r[0])) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f5ffu, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f5ff MOVZX EBX,BL */
    s3_instruction(c, 0x0042f602u, 7u, 0xbea33c9d3433ull, 0x0ull);
    {   /* 0042f602 XOR ESI,dword ptr [EBX*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f609u, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 0042f609 MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f60cu, 7u, 0xbea73c953433ull, 0x0ull);
    {   /* 0042f60c XOR ESI,dword ptr [EDX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[2] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f613u, 4u, 0xfc55b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xfffffffcu)));  /* 0042f613 MOVZX EDX,byte ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042f617u, 7u, 0xbe9b3c953433ull, 0x0ull);
    {   /* 0042f617 XOR ESI,dword ptr [EDX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[2] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f61eu, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f61e SHR EBX,0x10 */
    s3_instruction(c, 0x0042f621u, 3u, 0xc7033ull, 0x0ull);
    {   /* 0042f621 XOR ESI,dword ptr [EAX + 0xc] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0xcu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f624u, 2u, 0xc703ull, 0x0ull);
    {   /* 0042f624 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0042f626u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0042f626 MOV EDX,ESI */
    s3_instruction(c, 0x0042f628u, 3u, 0x8eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x8u);  /* 0042f628 SHR EDX,0x8 */
    s3_instruction(c, 0x0042f62bu, 3u, 0xd2b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 0042f62b MOVZX EDX,DL */
    s3_instruction(c, 0x0042f62eu, 7u, 0xbe9f3c95148bull, 0x0ull);
    c->r[2] = rd32((c->r[2] * 4u + 0xbe9f3cu));  /* 0042f62e MOV EDX,dword ptr [EDX*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f635u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0042f635 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0042f638u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f638 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f63bu, 7u, 0xbea33cb51433ull, 0x0ull);
    {   /* 0042f63b XOR EDX,dword ptr [ESI*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[6] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f642u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 0042f642 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f645u, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 0042f645 MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042f648u, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f648 SHR ESI,0x18 */
    s3_instruction(c, 0x0042f64bu, 7u, 0xbea73cb51433ull, 0x0ull);
    {   /* 0042f64b XOR EDX,dword ptr [ESI*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[6] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f652u, 3u, 0xf1b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[1]);  /* 0042f652 MOVZX ESI,CL */
    s3_instruction(c, 0x0042f655u, 7u, 0xbe9b3cb51433ull, 0x0ull);
    {   /* 0042f655 XOR EDX,dword ptr [ESI*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[6] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f65cu, 2u, 0x1033ull, 0x0ull);
    {   /* 0042f65c XOR EDX,dword ptr [EAX] */
        uint32_t r_ = (c->r[2] ^ rd32(c->r[0])) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f65eu, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f65e SHR EBX,0x10 */
    s3_instruction(c, 0x0042f661u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f661 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f664u, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f664 MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f66bu, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 0042f66b MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f66eu, 3u, 0x18ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x18u);  /* 0042f66e SHR EBX,0x18 */
    s3_instruction(c, 0x0042f671u, 7u, 0xbea73c9d3433ull, 0x0ull);
    {   /* 0042f671 XOR ESI,dword ptr [EBX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f678u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0042f678 MOV EBX,ECX */
    s3_instruction(c, 0x0042f67au, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f67a MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f67du, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f67d SHR EBX,0x8 */
    s3_instruction(c, 0x0042f680u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f680 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f683u, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f683 MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f68au, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f68a XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f68du, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f68d MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f690u, 4u, 0xe45db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xffffffe4u)));  /* 0042f690 MOVZX EBX,byte ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f694u, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f694 XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f69bu, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 0042f69b MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f69eu, 3u, 0x47033ull, 0x0ull);
    {   /* 0042f69e XOR ESI,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f6a1u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f6a1 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f6a4u, 3u, 0xf47589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 0042f6a4 MOV dword ptr [EBP + -0xc],ESI */
    s3_instruction(c, 0x0042f6a7u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0042f6a7 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042f6aau, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f6aa SHR ESI,0x18 */
    s3_instruction(c, 0x0042f6adu, 7u, 0xbea73cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea73cu));  /* 0042f6ad MOV ESI,dword ptr [ESI*0x4 + 0xbea73c] */
    s3_instruction(c, 0x0042f6b4u, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f6b4 MOVZX EBX,BL */
    s3_instruction(c, 0x0042f6b7u, 7u, 0xbe9f3c9d3433ull, 0x0ull);
    {   /* 0042f6b7 XOR ESI,dword ptr [EBX*0x4 + 0xbe9f3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9f3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f6beu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0042f6be MOV EBX,ECX */
    s3_instruction(c, 0x0042f6c0u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f6c0 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f6c3u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f6c3 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f6c6u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f6c6 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f6c9u, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f6c9 MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f6d0u, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f6d0 XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f6d3u, 4u, 0xe85db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xffffffe8u)));  /* 0042f6d3 MOVZX EBX,byte ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f6d7u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f6d7 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f6dau, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f6da XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f6e1u, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 0042f6e1 MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f6e4u, 3u, 0x87033ull, 0x0ull);
    {   /* 0042f6e4 XOR ESI,dword ptr [EAX + 0x8] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x8u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f6e7u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f6e7 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f6eau, 3u, 0xf87589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 0042f6ea MOV dword ptr [EBP + -0x8],ESI */
    s3_instruction(c, 0x0042f6edu, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f6ed MOVZX ESI,BL */
    s3_instruction(c, 0x0042f6f0u, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f6f0 MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f6f7u, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 0042f6f7 MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f6fau, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f6fa SHR EBX,0x10 */
    s3_instruction(c, 0x0042f6fdu, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f6fd MOVZX EBX,BL */
    s3_instruction(c, 0x0042f700u, 7u, 0xbea33c9d3433ull, 0x0ull);
    {   /* 0042f700 XOR ESI,dword ptr [EBX*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f707u, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042f707 MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f70au, 3u, 0x18e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x18u);  /* 0042f70a SHR ECX,0x18 */
    s3_instruction(c, 0x0042f70du, 7u, 0xbea73c8d3433ull, 0x0ull);
    {   /* 0042f70d XOR ESI,dword ptr [ECX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[1] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f714u, 4u, 0xec4db60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0xffffffecu)));  /* 0042f714 MOVZX ECX,byte ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042f718u, 7u, 0xbe9b3c8d3433ull, 0x0ull);
    {   /* 0042f718 XOR ESI,dword ptr [ECX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[1] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f71fu, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f71f SHR EBX,0x10 */
    s3_instruction(c, 0x0042f722u, 3u, 0xc7033ull, 0x0ull);
    {   /* 0042f722 XOR ESI,dword ptr [EAX + 0xc] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0xcu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f725u, 2u, 0xc703ull, 0x0ull);
    {   /* 0042f725 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0042f727u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0042f727 MOV ECX,ESI */
    s3_instruction(c, 0x0042f729u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0042f729 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0042f72cu, 3u, 0x8e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x8u);  /* 0042f72c SHR ECX,0x8 */
    s3_instruction(c, 0x0042f72fu, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f72f MOVZX ESI,BL */
    s3_instruction(c, 0x0042f732u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 0042f732 MOV EBX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042f735u, 3u, 0xc9b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[1]);  /* 0042f735 MOVZX ECX,CL */
    s3_instruction(c, 0x0042f738u, 7u, 0xbe9f3c8d0c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] * 4u + 0xbe9f3cu));  /* 0042f738 MOV ECX,dword ptr [ECX*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f73fu, 7u, 0xbea33cb50c33ull, 0x0ull);
    {   /* 0042f73f XOR ECX,dword ptr [ESI*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f746u, 3u, 0xf4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff4u));  /* 0042f746 MOV ESI,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f749u, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f749 SHR ESI,0x18 */
    s3_instruction(c, 0x0042f74cu, 7u, 0xbea73cb50c33ull, 0x0ull);
    {   /* 0042f74c XOR ECX,dword ptr [ESI*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f753u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f753 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f756u, 3u, 0xf2b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[2]);  /* 0042f756 MOVZX ESI,DL */
    s3_instruction(c, 0x0042f759u, 7u, 0xbe9b3cb50c33ull, 0x0ull);
    {   /* 0042f759 XOR ECX,dword ptr [ESI*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f760u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f760 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f763u, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f763 MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f76au, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042f76a MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f76du, 2u, 0x833ull, 0x0ull);
    {   /* 0042f76d XOR ECX,dword ptr [EAX] */
        uint32_t r_ = (c->r[1] ^ rd32(c->r[0])) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f76fu, 3u, 0x18ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x18u);  /* 0042f76f SHR EBX,0x18 */
    s3_instruction(c, 0x0042f772u, 7u, 0xbea73c9d3433ull, 0x0ull);
    {   /* 0042f772 XOR ESI,dword ptr [EBX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f779u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0042f779 MOV EBX,EDX */
    s3_instruction(c, 0x0042f77bu, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f77b MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f77eu, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f77e SHR EBX,0x8 */
    s3_instruction(c, 0x0042f781u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f781 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f784u, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f784 MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f78bu, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f78b XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f78eu, 4u, 0xf45db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xfffffff4u)));  /* 0042f78e MOVZX EBX,byte ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f792u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f792 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f795u, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f795 XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f79cu, 3u, 0x47033ull, 0x0ull);
    {   /* 0042f79c XOR ESI,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f79fu, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0042f79f MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0042f7a2u, 3u, 0xf45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 0042f7a2 MOV EBX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f7a5u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 0042f7a5 MOV ESI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042f7a8u, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f7a8 SHR ESI,0x18 */
    s3_instruction(c, 0x0042f7abu, 7u, 0xbea73cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea73cu));  /* 0042f7ab MOV ESI,dword ptr [ESI*0x4 + 0xbea73c] */
    s3_instruction(c, 0x0042f7b2u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f7b2 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f7b5u, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f7b5 MOVZX EBX,BL */
    s3_instruction(c, 0x0042f7b8u, 7u, 0xbe9f3c9d3433ull, 0x0ull);
    {   /* 0042f7b8 XOR ESI,dword ptr [EBX*0x4 + 0xbe9f3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9f3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f7bfu, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0042f7bf MOV EBX,EDX */
    s3_instruction(c, 0x0042f7c1u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f7c1 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f7c4u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f7c4 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f7c7u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f7c7 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f7cau, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f7ca MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f7d1u, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f7d1 XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f7d4u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f7d4 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f7d7u, 4u, 0xf85db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xfffffff8u)));  /* 0042f7d7 MOVZX EBX,byte ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f7dbu, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f7db XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f7e2u, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042f7e2 MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f7e5u, 3u, 0x87033ull, 0x0ull);
    {   /* 0042f7e5 XOR ESI,dword ptr [EAX + 0x8] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x8u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f7e8u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f7e8 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f7ebu, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0042f7eb MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0042f7eeu, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f7ee MOVZX ESI,BL */
    s3_instruction(c, 0x0042f7f1u, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f7f1 MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f7f8u, 3u, 0xf45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 0042f7f8 MOV EBX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f7fbu, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f7fb SHR EBX,0x10 */
    s3_instruction(c, 0x0042f7feu, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f7fe MOVZX EBX,BL */
    s3_instruction(c, 0x0042f801u, 7u, 0xbea33c9d3433ull, 0x0ull);
    {   /* 0042f801 XOR ESI,dword ptr [EBX*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f808u, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 0042f808 MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f80bu, 3u, 0x18eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x18u);  /* 0042f80b SHR EDX,0x18 */
    s3_instruction(c, 0x0042f80eu, 7u, 0xbea73c953433ull, 0x0ull);
    {   /* 0042f80e XOR ESI,dword ptr [EDX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[2] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f815u, 4u, 0xfc55b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xfffffffcu)));  /* 0042f815 MOVZX EDX,byte ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042f819u, 7u, 0xbe9b3c953433ull, 0x0ull);
    {   /* 0042f819 XOR ESI,dword ptr [EDX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[2] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f820u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f820 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f823u, 3u, 0xc7033ull, 0x0ull);
    {   /* 0042f823 XOR ESI,dword ptr [EAX + 0xc] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0xcu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f826u, 2u, 0xc703ull, 0x0ull);
    {   /* 0042f826 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0042f828u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0042f828 MOV EDX,ESI */
    s3_instruction(c, 0x0042f82au, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0042f82a MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0042f82du, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f82d MOVZX ESI,BL */
    s3_instruction(c, 0x0042f830u, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 0042f830 MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042f833u, 3u, 0x8eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x8u);  /* 0042f833 SHR EDX,0x8 */
    s3_instruction(c, 0x0042f836u, 3u, 0xd2b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 0042f836 MOVZX EDX,DL */
    s3_instruction(c, 0x0042f839u, 7u, 0xbe9f3c95148bull, 0x0ull);
    c->r[2] = rd32((c->r[2] * 4u + 0xbe9f3cu));  /* 0042f839 MOV EDX,dword ptr [EDX*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f840u, 7u, 0xbea33cb51433ull, 0x0ull);
    {   /* 0042f840 XOR EDX,dword ptr [ESI*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[6] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f847u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 0042f847 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f84au, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f84a SHR ESI,0x18 */
    s3_instruction(c, 0x0042f84du, 7u, 0xbea73cb51433ull, 0x0ull);
    {   /* 0042f84d XOR EDX,dword ptr [ESI*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[6] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f854u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f854 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f857u, 3u, 0xf1b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[1]);  /* 0042f857 MOVZX ESI,CL */
    s3_instruction(c, 0x0042f85au, 7u, 0xbe9b3cb51433ull, 0x0ull);
    {   /* 0042f85a XOR EDX,dword ptr [ESI*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[6] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f861u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f861 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f864u, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f864 MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f86bu, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 0042f86b MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f86eu, 3u, 0x18ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x18u);  /* 0042f86e SHR EBX,0x18 */
    s3_instruction(c, 0x0042f871u, 7u, 0xbea73c9d3433ull, 0x0ull);
    {   /* 0042f871 XOR ESI,dword ptr [EBX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f878u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0042f878 MOV EBX,ECX */
    s3_instruction(c, 0x0042f87au, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f87a MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f87du, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f87d SHR EBX,0x8 */
    s3_instruction(c, 0x0042f880u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f880 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f883u, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f883 MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f88au, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f88a XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f88du, 4u, 0xe45db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xffffffe4u)));  /* 0042f88d MOVZX EBX,byte ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f891u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f891 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f894u, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f894 XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f89bu, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 0042f89b MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f89eu, 3u, 0x47033ull, 0x0ull);
    {   /* 0042f89e XOR ESI,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f8a1u, 2u, 0x1033ull, 0x0ull);
    {   /* 0042f8a1 XOR EDX,dword ptr [EAX] */
        uint32_t r_ = (c->r[2] ^ rd32(c->r[0])) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f8a3u, 3u, 0xf47589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 0042f8a3 MOV dword ptr [EBP + -0xc],ESI */
    s3_instruction(c, 0x0042f8a6u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0042f8a6 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042f8a9u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f8a9 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f8acu, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f8ac SHR ESI,0x18 */
    s3_instruction(c, 0x0042f8afu, 7u, 0xbea73cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea73cu));  /* 0042f8af MOV ESI,dword ptr [ESI*0x4 + 0xbea73c] */
    s3_instruction(c, 0x0042f8b6u, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f8b6 MOVZX EBX,BL */
    s3_instruction(c, 0x0042f8b9u, 7u, 0xbe9f3c9d3433ull, 0x0ull);
    {   /* 0042f8b9 XOR ESI,dword ptr [EBX*0x4 + 0xbe9f3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9f3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f8c0u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0042f8c0 MOV EBX,ECX */
    s3_instruction(c, 0x0042f8c2u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f8c2 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f8c5u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f8c5 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f8c8u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f8c8 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f8cbu, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f8cb MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f8d2u, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f8d2 XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f8d5u, 4u, 0xe85db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xffffffe8u)));  /* 0042f8d5 MOVZX EBX,byte ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f8d9u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f8d9 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f8dcu, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f8dc XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f8e3u, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 0042f8e3 MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042f8e6u, 3u, 0x87033ull, 0x0ull);
    {   /* 0042f8e6 XOR ESI,dword ptr [EAX + 0x8] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x8u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f8e9u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f8e9 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f8ecu, 3u, 0xf87589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 0042f8ec MOV dword ptr [EBP + -0x8],ESI */
    s3_instruction(c, 0x0042f8efu, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f8ef MOVZX ESI,BL */
    s3_instruction(c, 0x0042f8f2u, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f8f2 MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f8f9u, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 0042f8f9 MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042f8fcu, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f8fc SHR EBX,0x10 */
    s3_instruction(c, 0x0042f8ffu, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f8ff MOVZX EBX,BL */
    s3_instruction(c, 0x0042f902u, 7u, 0xbea33c9d3433ull, 0x0ull);
    {   /* 0042f902 XOR ESI,dword ptr [EBX*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f909u, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042f909 MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f90cu, 3u, 0x18e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x18u);  /* 0042f90c SHR ECX,0x18 */
    s3_instruction(c, 0x0042f90fu, 7u, 0xbea73c8d3433ull, 0x0ull);
    {   /* 0042f90f XOR ESI,dword ptr [ECX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[1] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f916u, 4u, 0xec4db60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0xffffffecu)));  /* 0042f916 MOVZX ECX,byte ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042f91au, 7u, 0xbe9b3c8d3433ull, 0x0ull);
    {   /* 0042f91a XOR ESI,dword ptr [ECX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[1] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f921u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f921 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f924u, 3u, 0xc7033ull, 0x0ull);
    {   /* 0042f924 XOR ESI,dword ptr [EAX + 0xc] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0xcu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f927u, 2u, 0xc703ull, 0x0ull);
    {   /* 0042f927 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0042f929u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0042f929 MOV ECX,ESI */
    s3_instruction(c, 0x0042f92bu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0042f92b MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0042f92eu, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f92e MOVZX ESI,BL */
    s3_instruction(c, 0x0042f931u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 0042f931 MOV EBX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042f934u, 3u, 0x8e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x8u);  /* 0042f934 SHR ECX,0x8 */
    s3_instruction(c, 0x0042f937u, 3u, 0xc9b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[1]);  /* 0042f937 MOVZX ECX,CL */
    s3_instruction(c, 0x0042f93au, 7u, 0xbe9f3c8d0c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] * 4u + 0xbe9f3cu));  /* 0042f93a MOV ECX,dword ptr [ECX*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f941u, 7u, 0xbea33cb50c33ull, 0x0ull);
    {   /* 0042f941 XOR ECX,dword ptr [ESI*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f948u, 3u, 0xf4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff4u));  /* 0042f948 MOV ESI,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f94bu, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f94b SHR ESI,0x18 */
    s3_instruction(c, 0x0042f94eu, 7u, 0xbea73cb50c33ull, 0x0ull);
    {   /* 0042f94e XOR ECX,dword ptr [ESI*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f955u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f955 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f958u, 3u, 0xf2b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[2]);  /* 0042f958 MOVZX ESI,DL */
    s3_instruction(c, 0x0042f95bu, 7u, 0xbe9b3cb50c33ull, 0x0ull);
    {   /* 0042f95b XOR ECX,dword ptr [ESI*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f962u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f962 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f965u, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f965 MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f96cu, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042f96c MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f96fu, 3u, 0x18ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x18u);  /* 0042f96f SHR EBX,0x18 */
    s3_instruction(c, 0x0042f972u, 7u, 0xbea73c9d3433ull, 0x0ull);
    {   /* 0042f972 XOR ESI,dword ptr [EBX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f979u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0042f979 MOV EBX,EDX */
    s3_instruction(c, 0x0042f97bu, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f97b MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f97eu, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f97e SHR EBX,0x8 */
    s3_instruction(c, 0x0042f981u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f981 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f984u, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f984 MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f98bu, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f98b XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f98eu, 4u, 0xf45db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xfffffff4u)));  /* 0042f98e MOVZX EBX,byte ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f992u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f992 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f995u, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f995 XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f99cu, 3u, 0xf45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 0042f99c MOV EBX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f99fu, 3u, 0x47033ull, 0x0ull);
    {   /* 0042f99f XOR ESI,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f9a2u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f9a2 SHR EBX,0x8 */
    s3_instruction(c, 0x0042f9a5u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0042f9a5 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0042f9a8u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 0042f9a8 MOV ESI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042f9abu, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042f9ab SHR ESI,0x18 */
    s3_instruction(c, 0x0042f9aeu, 7u, 0xbea73cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea73cu));  /* 0042f9ae MOV ESI,dword ptr [ESI*0x4 + 0xbea73c] */
    s3_instruction(c, 0x0042f9b5u, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f9b5 MOVZX EBX,BL */
    s3_instruction(c, 0x0042f9b8u, 7u, 0xbe9f3c9d3433ull, 0x0ull);
    {   /* 0042f9b8 XOR ESI,dword ptr [EBX*0x4 + 0xbe9f3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9f3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f9bfu, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0042f9bf MOV EBX,EDX */
    s3_instruction(c, 0x0042f9c1u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042f9c1 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042f9c4u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f9c4 SHR EBX,0x10 */
    s3_instruction(c, 0x0042f9c7u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f9c7 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f9cau, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042f9ca MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042f9d1u, 3u, 0x87531ull, 0x0ull);
    {   /* 0042f9d1 XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f9d4u, 4u, 0xf85db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xfffffff8u)));  /* 0042f9d4 MOVZX EBX,byte ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f9d8u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042f9d8 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042f9dbu, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042f9db XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f9e2u, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042f9e2 MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042f9e5u, 3u, 0x87033ull, 0x0ull);
    {   /* 0042f9e5 XOR ESI,dword ptr [EAX + 0x8] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x8u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f9e8u, 2u, 0x833ull, 0x0ull);
    {   /* 0042f9e8 XOR ECX,dword ptr [EAX] */
        uint32_t r_ = (c->r[1] ^ rd32(c->r[0])) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042f9eau, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0042f9ea MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0042f9edu, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042f9ed SHR EBX,0x8 */
    s3_instruction(c, 0x0042f9f0u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042f9f0 MOVZX ESI,BL */
    s3_instruction(c, 0x0042f9f3u, 3u, 0xf45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 0042f9f3 MOV EBX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042f9f6u, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042f9f6 MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042f9fdu, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042f9fd SHR EBX,0x10 */
    s3_instruction(c, 0x0042fa00u, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042fa00 MOVZX EBX,BL */
    s3_instruction(c, 0x0042fa03u, 7u, 0xbea33c9d3433ull, 0x0ull);
    {   /* 0042fa03 XOR ESI,dword ptr [EBX*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fa0au, 3u, 0x18eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x18u);  /* 0042fa0a SHR EDX,0x18 */
    s3_instruction(c, 0x0042fa0du, 7u, 0xbea73c953433ull, 0x0ull);
    {   /* 0042fa0d XOR ESI,dword ptr [EDX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[2] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fa14u, 4u, 0xfc55b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xfffffffcu)));  /* 0042fa14 MOVZX EDX,byte ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042fa18u, 7u, 0xbe9b3c953433ull, 0x0ull);
    {   /* 0042fa18 XOR ESI,dword ptr [EDX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[2] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fa1fu, 3u, 0xc7033ull, 0x0ull);
    {   /* 0042fa1f XOR ESI,dword ptr [EAX + 0xc] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0xcu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fa22u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0042fa22 MOV EDX,ESI */
    s3_instruction(c, 0x0042fa24u, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 0042fa24 MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042fa27u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0042fa27 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0042fa2au, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042fa2a SHR EBX,0x10 */
    s3_instruction(c, 0x0042fa2du, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042fa2d MOVZX ESI,BL */
    s3_instruction(c, 0x0042fa30u, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 0042fa30 MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042fa33u, 3u, 0x8eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x8u);  /* 0042fa33 SHR EDX,0x8 */
    s3_instruction(c, 0x0042fa36u, 3u, 0xd2b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 0042fa36 MOVZX EDX,DL */
    s3_instruction(c, 0x0042fa39u, 7u, 0xbe9f3c95148bull, 0x0ull);
    c->r[2] = rd32((c->r[2] * 4u + 0xbe9f3cu));  /* 0042fa39 MOV EDX,dword ptr [EDX*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042fa40u, 7u, 0xbea33cb51433ull, 0x0ull);
    {   /* 0042fa40 XOR EDX,dword ptr [ESI*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[6] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fa47u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 0042fa47 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042fa4au, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042fa4a SHR ESI,0x18 */
    s3_instruction(c, 0x0042fa4du, 7u, 0xbea73cb51433ull, 0x0ull);
    {   /* 0042fa4d XOR EDX,dword ptr [ESI*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[6] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fa54u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042fa54 SHR EBX,0x10 */
    s3_instruction(c, 0x0042fa57u, 3u, 0xf1b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[1]);  /* 0042fa57 MOVZX ESI,CL */
    s3_instruction(c, 0x0042fa5au, 7u, 0xbe9b3cb51433ull, 0x0ull);
    {   /* 0042fa5a XOR EDX,dword ptr [ESI*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[6] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fa61u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042fa61 MOVZX ESI,BL */
    s3_instruction(c, 0x0042fa64u, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042fa64 MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042fa6bu, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 0042fa6b MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042fa6eu, 3u, 0x18ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x18u);  /* 0042fa6e SHR EBX,0x18 */
    s3_instruction(c, 0x0042fa71u, 7u, 0xbea73c9d3433ull, 0x0ull);
    {   /* 0042fa71 XOR ESI,dword ptr [EBX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fa78u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0042fa78 MOV EBX,ECX */
    s3_instruction(c, 0x0042fa7au, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042fa7a MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042fa7du, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042fa7d SHR EBX,0x8 */
    s3_instruction(c, 0x0042fa80u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042fa80 MOVZX ESI,BL */
    s3_instruction(c, 0x0042fa83u, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042fa83 MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042fa8au, 3u, 0x87531ull, 0x0ull);
    {   /* 0042fa8a XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fa8du, 4u, 0xe45db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xffffffe4u)));  /* 0042fa8d MOVZX EBX,byte ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042fa91u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042fa91 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042fa94u, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042fa94 XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fa9bu, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 0042fa9b MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042fa9eu, 4u, 0x4387433ull, 0x0ull);
    {   /* 0042fa9e XOR ESI,dword ptr [EAX + EDI*0x1 + 0x4] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + c->r[7] + 0x4u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042faa2u, 2u, 0xc703ull, 0x0ull);
    {   /* 0042faa2 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0042faa4u, 3u, 0xf47589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 0042faa4 MOV dword ptr [EBP + -0xc],ESI */
    s3_instruction(c, 0x0042faa7u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0042faa7 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042faaau, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042faaa SHR ESI,0x18 */
    s3_instruction(c, 0x0042faadu, 7u, 0xbea73cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea73cu));  /* 0042faad MOV ESI,dword ptr [ESI*0x4 + 0xbea73c] */
    s3_instruction(c, 0x0042fab4u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042fab4 SHR EBX,0x8 */
    s3_instruction(c, 0x0042fab7u, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042fab7 MOVZX EBX,BL */
    s3_instruction(c, 0x0042fabau, 7u, 0xbe9f3c9d3433ull, 0x0ull);
    {   /* 0042faba XOR ESI,dword ptr [EBX*0x4 + 0xbe9f3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9f3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fac1u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0042fac1 MOV EBX,ECX */
    s3_instruction(c, 0x0042fac3u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042fac3 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042fac6u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042fac6 SHR EBX,0x10 */
    s3_instruction(c, 0x0042fac9u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042fac9 MOVZX ESI,BL */
    s3_instruction(c, 0x0042faccu, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042facc MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042fad3u, 3u, 0x87531ull, 0x0ull);
    {   /* 0042fad3 XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fad6u, 4u, 0xe85db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xffffffe8u)));  /* 0042fad6 MOVZX EBX,byte ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042fadau, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042fada MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042faddu, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042fadd XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fae4u, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 0042fae4 MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042fae7u, 3u, 0x87033ull, 0x0ull);
    {   /* 0042fae7 XOR ESI,dword ptr [EAX + 0x8] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x8u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042faeau, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042faea SHR EBX,0x8 */
    s3_instruction(c, 0x0042faedu, 3u, 0xf87589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 0042faed MOV dword ptr [EBP + -0x8],ESI */
    s3_instruction(c, 0x0042faf0u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042faf0 MOVZX ESI,BL */
    s3_instruction(c, 0x0042faf3u, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042faf3 MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042fafau, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 0042fafa MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042fafdu, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042fafd SHR EBX,0x10 */
    s3_instruction(c, 0x0042fb00u, 3u, 0x18e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x18u);  /* 0042fb00 SHR ECX,0x18 */
    s3_instruction(c, 0x0042fb03u, 2u, 0x1033ull, 0x0ull);
    {   /* 0042fb03 XOR EDX,dword ptr [EAX] */
        uint32_t r_ = (c->r[2] ^ rd32(c->r[0])) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fb05u, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042fb05 MOVZX EBX,BL */
    s3_instruction(c, 0x0042fb08u, 7u, 0xbea33c9d3433ull, 0x0ull);
    {   /* 0042fb08 XOR ESI,dword ptr [EBX*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fb0fu, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042fb0f MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042fb12u, 7u, 0xbea73c8d3433ull, 0x0ull);
    {   /* 0042fb12 XOR ESI,dword ptr [ECX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[1] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fb19u, 4u, 0xec4db60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0xffffffecu)));  /* 0042fb19 MOVZX ECX,byte ptr [EBP + -0x14] */
    s3_instruction(c, 0x0042fb1du, 7u, 0xbe9b3c8d3433ull, 0x0ull);
    {   /* 0042fb1d XOR ESI,dword ptr [ECX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[1] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fb24u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042fb24 SHR EBX,0x10 */
    s3_instruction(c, 0x0042fb27u, 3u, 0xc7033ull, 0x0ull);
    {   /* 0042fb27 XOR ESI,dword ptr [EAX + 0xc] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0xcu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fb2au, 2u, 0xc703ull, 0x0ull);
    {   /* 0042fb2a ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0042fb2cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0042fb2c MOV ECX,ESI */
    s3_instruction(c, 0x0042fb2eu, 3u, 0x8e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x8u);  /* 0042fb2e SHR ECX,0x8 */
    s3_instruction(c, 0x0042fb31u, 3u, 0xc9b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[1]);  /* 0042fb31 MOVZX ECX,CL */
    s3_instruction(c, 0x0042fb34u, 7u, 0xbe9f3c8d0c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] * 4u + 0xbe9f3cu));  /* 0042fb34 MOV ECX,dword ptr [ECX*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042fb3bu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0042fb3b MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0042fb3eu, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042fb3e MOVZX ESI,BL */
    s3_instruction(c, 0x0042fb41u, 7u, 0xbea33cb50c33ull, 0x0ull);
    {   /* 0042fb41 XOR ECX,dword ptr [ESI*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fb48u, 3u, 0xf4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff4u));  /* 0042fb48 MOV ESI,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042fb4bu, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042fb4b SHR ESI,0x18 */
    s3_instruction(c, 0x0042fb4eu, 7u, 0xbea73cb50c33ull, 0x0ull);
    {   /* 0042fb4e XOR ECX,dword ptr [ESI*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fb55u, 3u, 0xf2b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[2]);  /* 0042fb55 MOVZX ESI,DL */
    s3_instruction(c, 0x0042fb58u, 7u, 0xbe9b3cb50c33ull, 0x0ull);
    {   /* 0042fb58 XOR ECX,dword ptr [ESI*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[1] ^ rd32((c->r[6] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fb5fu, 2u, 0x833ull, 0x0ull);
    {   /* 0042fb5f XOR ECX,dword ptr [EAX] */
        uint32_t r_ = (c->r[1] ^ rd32(c->r[0])) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fb61u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 0042fb61 MOV EBX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042fb64u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042fb64 SHR EBX,0x10 */
    s3_instruction(c, 0x0042fb67u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042fb67 MOVZX ESI,BL */
    s3_instruction(c, 0x0042fb6au, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042fb6a MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042fb71u, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042fb71 MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042fb74u, 3u, 0x18ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x18u);  /* 0042fb74 SHR EBX,0x18 */
    s3_instruction(c, 0x0042fb77u, 7u, 0xbea73c9d3433ull, 0x0ull);
    {   /* 0042fb77 XOR ESI,dword ptr [EBX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fb7eu, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0042fb7e MOV EBX,EDX */
    s3_instruction(c, 0x0042fb80u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042fb80 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042fb83u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042fb83 SHR EBX,0x8 */
    s3_instruction(c, 0x0042fb86u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042fb86 MOVZX ESI,BL */
    s3_instruction(c, 0x0042fb89u, 7u, 0xbe9f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042fb89 MOV ESI,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042fb90u, 3u, 0x87531ull, 0x0ull);
    {   /* 0042fb90 XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fb93u, 4u, 0xf45db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xfffffff4u)));  /* 0042fb93 MOVZX EBX,byte ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042fb97u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042fb97 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042fb9au, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042fb9a XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fba1u, 3u, 0xf45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 0042fba1 MOV EBX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042fba4u, 3u, 0x47033ull, 0x0ull);
    {   /* 0042fba4 XOR ESI,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fba7u, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042fba7 SHR EBX,0x8 */
    s3_instruction(c, 0x0042fbaau, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0042fbaa MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0042fbadu, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 0042fbad MOV ESI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042fbb0u, 3u, 0x18eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x18u);  /* 0042fbb0 SHR ESI,0x18 */
    s3_instruction(c, 0x0042fbb3u, 7u, 0xbea73cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea73cu));  /* 0042fbb3 MOV ESI,dword ptr [ESI*0x4 + 0xbea73c] */
    s3_instruction(c, 0x0042fbbau, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042fbba MOVZX EBX,BL */
    s3_instruction(c, 0x0042fbbdu, 7u, 0xbe9f3c9d3433ull, 0x0ull);
    {   /* 0042fbbd XOR ESI,dword ptr [EBX*0x4 + 0xbe9f3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9f3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fbc4u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0042fbc4 MOV EBX,EDX */
    s3_instruction(c, 0x0042fbc6u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0042fbc6 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0042fbc9u, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042fbc9 SHR EBX,0x10 */
    s3_instruction(c, 0x0042fbccu, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042fbcc MOVZX ESI,BL */
    s3_instruction(c, 0x0042fbcfu, 7u, 0xbea33cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbea33cu));  /* 0042fbcf MOV ESI,dword ptr [ESI*0x4 + 0xbea33c] */
    s3_instruction(c, 0x0042fbd6u, 3u, 0x87531ull, 0x0ull);
    {   /* 0042fbd6 XOR dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fbd9u, 4u, 0xf85db60full, 0x0ull);
    c->r[3] = (uint32_t)(rd8((c->r[5] + 0xfffffff8u)));  /* 0042fbd9 MOVZX EBX,byte ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042fbddu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042fbdd MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042fbe0u, 7u, 0xbe9b3c9d3433ull, 0x0ull);
    {   /* 0042fbe0 XOR ESI,dword ptr [EBX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[3] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fbe7u, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0042fbe7 MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042fbeau, 3u, 0x87033ull, 0x0ull);
    {   /* 0042fbea XOR ESI,dword ptr [EAX + 0x8] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[0] + 0x8u))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fbedu, 3u, 0x8ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x8u);  /* 0042fbed SHR EBX,0x8 */
    s3_instruction(c, 0x0042fbf0u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0042fbf0 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0042fbf3u, 3u, 0xf3b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[3]);  /* 0042fbf3 MOVZX ESI,BL */
    s3_instruction(c, 0x0042fbf6u, 3u, 0xf45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 0042fbf6 MOV EBX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042fbf9u, 3u, 0x18eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x18u);  /* 0042fbf9 SHR EDX,0x18 */
    s3_instruction(c, 0x0042fbfcu, 3u, 0x10ebc1ull, 0x0ull);
    c->r[3] = shr32_f(c, c->r[3], 0x10u);  /* 0042fbfc SHR EBX,0x10 */
    s3_instruction(c, 0x0042fbffu, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 0042fbff MOVZX EBX,BL */
    s3_instruction(c, 0x0042fc02u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0042fc02 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0042fc05u, 7u, 0xbe9f3cb51c8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] * 4u + 0xbe9f3cu));  /* 0042fc05 MOV EBX,dword ptr [ESI*0x4 + 0xbe9f3c] */
    s3_instruction(c, 0x0042fc0cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0042fc0c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042fc0fu, 7u, 0xbea33cb51c33ull, 0x0ull);
    {   /* 0042fc0f XOR EBX,dword ptr [ESI*0x4 + 0xbea33c] */
        uint32_t r_ = (c->r[3] ^ rd32((c->r[6] * 4u + 0xbea33cu))) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fc16u, 7u, 0xbea73c951c33ull, 0x0ull);
    {   /* 0042fc16 XOR EBX,dword ptr [EDX*0x4 + 0xbea73c] */
        uint32_t r_ = (c->r[3] ^ rd32((c->r[2] * 4u + 0xbea73cu))) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fc1du, 4u, 0xfc55b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xfffffffcu)));  /* 0042fc1d MOVZX EDX,byte ptr [EBP + -0x4] */
    s3_instruction(c, 0x0042fc21u, 7u, 0xbe9b3c951c33ull, 0x0ull);
    {   /* 0042fc21 XOR EBX,dword ptr [EDX*0x4 + 0xbe9b3c] */
        uint32_t r_ = (c->r[3] ^ rd32((c->r[2] * 4u + 0xbe9b3cu))) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fc28u, 3u, 0xc5833ull, 0x0ull);
    {   /* 0042fc28 XOR EBX,dword ptr [EAX + 0xc] */
        uint32_t r_ = (c->r[3] ^ rd32((c->r[0] + 0xcu))) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fc2bu, 2u, 0xc703ull, 0x0ull);
    {   /* 0042fc2b ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0042fc2du, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 0042fc2d MOV EDX,EBX */
    s3_instruction(c, 0x0042fc2fu, 3u, 0x8eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x8u);  /* 0042fc2f SHR EDX,0x8 */
    s3_instruction(c, 0x0042fc32u, 3u, 0xf2b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[2]);  /* 0042fc32 MOVZX ESI,DL */
    s3_instruction(c, 0x0042fc35u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 0042fc35 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042fc38u, 7u, 0xbe7f3cb5348bull, 0x0ull);
    c->r[6] = rd32((c->r[6] * 4u + 0xbe7f3cu));  /* 0042fc38 MOV ESI,dword ptr [ESI*0x4 + 0xbe7f3c] */
    s3_instruction(c, 0x0042fc3fu, 3u, 0x10eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x10u);  /* 0042fc3f SHR EDX,0x10 */
    s3_instruction(c, 0x0042fc42u, 3u, 0xd2b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 0042fc42 MOVZX EDX,DL */
    s3_instruction(c, 0x0042fc45u, 7u, 0xbe833c953433ull, 0x0ull);
    {   /* 0042fc45 XOR ESI,dword ptr [EDX*0x4 + 0xbe833c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[2] * 4u + 0xbe833cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fc4cu, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 0042fc4c MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042fc4fu, 3u, 0x18eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x18u);  /* 0042fc4f SHR EDX,0x18 */
    s3_instruction(c, 0x0042fc52u, 7u, 0xbe873c953433ull, 0x0ull);
    {   /* 0042fc52 XOR ESI,dword ptr [EDX*0x4 + 0xbe873c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[2] * 4u + 0xbe873cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fc59u, 2u, 0xd233ull, 0x0ull);
    {   /* 0042fc59 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fc5bu, 2u, 0xd18aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((uint8_t)c->r[1]) & 0xffu);  /* 0042fc5b MOV DL,CL */
    s3_instruction(c, 0x0042fc5du, 7u, 0xbe7b3c953433ull, 0x0ull);
    {   /* 0042fc5d XOR ESI,dword ptr [EDX*0x4 + 0xbe7b3c] */
        uint32_t r_ = (c->r[6] ^ rd32((c->r[2] * 4u + 0xbe7b3cu))) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fc64u, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 0042fc64 MOV EDX,EBX */
    s3_instruction(c, 0x0042fc66u, 2u, 0x3033ull, 0x0ull);
    {   /* 0042fc66 XOR ESI,dword ptr [EAX] */
        uint32_t r_ = (c->r[6] ^ rd32(c->r[0])) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fc68u, 3u, 0x10eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x10u);  /* 0042fc68 SHR EDX,0x10 */
    s3_instruction(c, 0x0042fc6bu, 3u, 0xfab60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[2]);  /* 0042fc6b MOVZX EDI,DL */
    s3_instruction(c, 0x0042fc6eu, 7u, 0xbe833cbd3c8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] * 4u + 0xbe833cu));  /* 0042fc6e MOV EDI,dword ptr [EDI*0x4 + 0xbe833c] */
    s3_instruction(c, 0x0042fc75u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 0042fc75 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042fc78u, 3u, 0x18eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x18u);  /* 0042fc78 SHR EDX,0x18 */
    s3_instruction(c, 0x0042fc7bu, 7u, 0xbe873c953c33ull, 0x0ull);
    {   /* 0042fc7b XOR EDI,dword ptr [EDX*0x4 + 0xbe873c] */
        uint32_t r_ = (c->r[7] ^ rd32((c->r[2] * 4u + 0xbe873cu))) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fc82u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0042fc82 MOV EDX,ECX */
    s3_instruction(c, 0x0042fc84u, 3u, 0x8eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x8u);  /* 0042fc84 SHR EDX,0x8 */
    s3_instruction(c, 0x0042fc87u, 3u, 0xd2b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 0042fc87 MOVZX EDX,DL */
    s3_instruction(c, 0x0042fc8au, 7u, 0xbe7f3c953c33ull, 0x0ull);
    {   /* 0042fc8a XOR EDI,dword ptr [EDX*0x4 + 0xbe7f3c] */
        uint32_t r_ = (c->r[7] ^ rd32((c->r[2] * 4u + 0xbe7f3cu))) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fc91u, 4u, 0xe455b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xffffffe4u)));  /* 0042fc91 MOVZX EDX,byte ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042fc95u, 7u, 0xbe7b3c953c33ull, 0x0ull);
    {   /* 0042fc95 XOR EDI,dword ptr [EDX*0x4 + 0xbe7b3c] */
        uint32_t r_ = (c->r[7] ^ rd32((c->r[2] * 4u + 0xbe7b3cu))) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fc9cu, 3u, 0x47833ull, 0x0ull);
    {   /* 0042fc9c XOR EDI,dword ptr [EAX + 0x4] */
        uint32_t r_ = (c->r[7] ^ rd32((c->r[0] + 0x4u))) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fc9fu, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 0042fc9f MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042fca2u, 3u, 0x8eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x8u);  /* 0042fca2 SHR EDX,0x8 */
    s3_instruction(c, 0x0042fca5u, 3u, 0xd2b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 0042fca5 MOVZX EDX,DL */
    s3_instruction(c, 0x0042fca8u, 3u, 0xf47d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 0042fca8 MOV dword ptr [EBP + -0xc],EDI */
    s3_instruction(c, 0x0042fcabu, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 0042fcab MOV EDI,EBX */
    s3_instruction(c, 0x0042fcadu, 3u, 0x18efc1ull, 0x0ull);
    c->r[7] = shr32_f(c, c->r[7], 0x18u);  /* 0042fcad SHR EDI,0x18 */
    s3_instruction(c, 0x0042fcb0u, 7u, 0xbe873cbd3c8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] * 4u + 0xbe873cu));  /* 0042fcb0 MOV EDI,dword ptr [EDI*0x4 + 0xbe873c] */
    s3_instruction(c, 0x0042fcb7u, 7u, 0xbe7f3c953c33ull, 0x0ull);
    {   /* 0042fcb7 XOR EDI,dword ptr [EDX*0x4 + 0xbe7f3c] */
        uint32_t r_ = (c->r[7] ^ rd32((c->r[2] * 4u + 0xbe7f3cu))) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fcbeu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0042fcbe MOV EDX,ECX */
    s3_instruction(c, 0x0042fcc0u, 3u, 0x10eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x10u);  /* 0042fcc0 SHR EDX,0x10 */
    s3_instruction(c, 0x0042fcc3u, 3u, 0xd2b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 0042fcc3 MOVZX EDX,DL */
    s3_instruction(c, 0x0042fcc6u, 7u, 0xbe833c953c33ull, 0x0ull);
    {   /* 0042fcc6 XOR EDI,dword ptr [EDX*0x4 + 0xbe833c] */
        uint32_t r_ = (c->r[7] ^ rd32((c->r[2] * 4u + 0xbe833cu))) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fccdu, 4u, 0xe855b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xffffffe8u)));  /* 0042fccd MOVZX EDX,byte ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042fcd1u, 7u, 0xbe7b3c953c33ull, 0x0ull);
    {   /* 0042fcd1 XOR EDI,dword ptr [EDX*0x4 + 0xbe7b3c] */
        uint32_t r_ = (c->r[7] ^ rd32((c->r[2] * 4u + 0xbe7b3cu))) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fcd8u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 0042fcd8 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0042fcdbu, 3u, 0x87833ull, 0x0ull);
    {   /* 0042fcdb XOR EDI,dword ptr [EAX + 0x8] */
        uint32_t r_ = (c->r[7] ^ rd32((c->r[0] + 0x8u))) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fcdeu, 3u, 0x8eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x8u);  /* 0042fcde SHR EDX,0x8 */
    s3_instruction(c, 0x0042fce1u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 0042fce1 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x0042fce4u, 3u, 0xfab60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[2]);  /* 0042fce4 MOVZX EDI,DL */
    s3_instruction(c, 0x0042fce7u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 0042fce7 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0042fceau, 3u, 0x10eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x10u);  /* 0042fcea SHR EDX,0x10 */
    s3_instruction(c, 0x0042fcedu, 3u, 0xd2b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 0042fced MOVZX EDX,DL */
    s3_instruction(c, 0x0042fcf0u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 0042fcf0 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x0042fcf3u, 7u, 0xbe7f3cbd148bull, 0x0ull);
    c->r[2] = rd32((c->r[7] * 4u + 0xbe7f3cu));  /* 0042fcf3 MOV EDX,dword ptr [EDI*0x4 + 0xbe7f3c] */
    s3_instruction(c, 0x0042fcfau, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0042fcfa MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0042fcfdu, 7u, 0xbe833cbd1433ull, 0x0ull);
    {   /* 0042fcfd XOR EDX,dword ptr [EDI*0x4 + 0xbe833c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[7] * 4u + 0xbe833cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fd04u, 3u, 0x18e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x18u);  /* 0042fd04 SHR ECX,0x18 */
    s3_instruction(c, 0x0042fd07u, 7u, 0xbe873c8d1433ull, 0x0ull);
    {   /* 0042fd07 XOR EDX,dword ptr [ECX*0x4 + 0xbe873c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[1] * 4u + 0xbe873cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fd0eu, 2u, 0xc933ull, 0x0ull);
    {   /* 0042fd0e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fd10u, 2u, 0xcb8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 0042fd10 MOV CL,BL */
    s3_instruction(c, 0x0042fd12u, 1u, 0x5full, 0x0ull);
    {   /* 0042fd12 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0042fd13u, 7u, 0xbe7b3c8d1433ull, 0x0ull);
    {   /* 0042fd13 XOR EDX,dword ptr [ECX*0x4 + 0xbe7b3c] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[1] * 4u + 0xbe7b3cu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fd1au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0042fd1a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042fd1du, 3u, 0xc5033ull, 0x0ull);
    {   /* 0042fd1d XOR EDX,dword ptr [EAX + 0xc] */
        uint32_t r_ = (c->r[2] ^ rd32((c->r[0] + 0xcu))) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042fd20u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0042fd20 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0042fd23u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0042fd23 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x0042fd25u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 0042fd25 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x0042fd28u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0042fd28 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0042fd2bu, 1u, 0x5eull, 0x0ull);
    {   /* 0042fd2b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042fd2cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0042fd2c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0042fd2fu, 3u, 0xc5089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 0042fd2f MOV dword ptr [EAX + 0xc],EDX */
    s3_instruction(c, 0x0042fd32u, 1u, 0x5bull, 0x0ull);
    {   /* 0042fd32 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0042fd33u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0042fd33 LEAVE */
    s3_instruction(c, 0x0042fd34u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042fd34 RET */
}
