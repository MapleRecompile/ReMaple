#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007b001e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b001eu, 1u, 0x56ull, 0x0ull);
    {   /* 007b001e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b001fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007b001f MOV ESI,ECX */
    s3_instruction(c, 0x007b0021u, 6u, 0xb3732006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37320u));  /* 007b0021 MOV dword ptr [ESI],0xb37320 */
    s3_instruction(c, 0x007b0027u, 5u, 0x1c2e8ull, 0x0ull);
    {   /* 007b0027 CALL 0x7b01ee */
        c->r[4] -= 4; wr32(c->r[4], 0x7b002cu);
        recomp_call(c, 0x7b01eeu);
    }
    s3_verify_return(c, 0x007b002cu);
    s3_instruction(c, 0x007b002cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007b002c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b0031u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b003e; }  /* 007b0031 JE 0x7b003e */
    s3_instruction(c, 0x007b0033u, 1u, 0x56ull, 0x0ull);
    {   /* 007b0033 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b0034u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007b0034 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007b0039u, 5u, 0xffc531afe8ull, 0x0ull);
    {   /* 007b0039 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7b003eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007b003eu);
L_007b003e: ;
    s3_instruction(c, 0x007b003eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007b003e MOV EAX,ESI */
    s3_instruction(c, 0x007b0040u, 1u, 0x5eull, 0x0ull);
    {   /* 007b0040 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b0041u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007b0041 RET 0x4 */
}
void fn_007b01cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b01ccu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 007b01cc TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b01d1u, 1u, 0x56ull, 0x0ull);
    {   /* 007b01d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b01d2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007b01d2 MOV ESI,ECX */
    s3_instruction(c, 0x007b01d4u, 6u, 0xb3735406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37354u));  /* 007b01d4 MOV dword ptr [ESI],0xb37354 */
    s3_instruction(c, 0x007b01dau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b01e8; }  /* 007b01da JE 0x7b01e8 */
    s3_instruction(c, 0x007b01dcu, 6u, 0xbf66e40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66e4u);  /* 007b01dc MOV ECX,dword ptr [0xbf66e4] */
    s3_instruction(c, 0x007b01e2u, 1u, 0x56ull, 0x0ull);
    {   /* 007b01e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b01e3u, 5u, 0x7be8ull, 0x0ull);
    {   /* 007b01e3 CALL 0x7b0263 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b01e8u);
        recomp_call(c, 0x7b0263u);
    }
    s3_verify_return(c, 0x007b01e8u);
L_007b01e8: ;
    s3_instruction(c, 0x007b01e8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007b01e8 MOV EAX,ESI */
    s3_instruction(c, 0x007b01eau, 1u, 0x5eull, 0x0ull);
    {   /* 007b01ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b01ebu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007b01eb RET 0x4 */
}
void fn_007b6f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b6f48u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 007b6f48 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b6f4du, 1u, 0x56ull, 0x0ull);
    {   /* 007b6f4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b6f4eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007b6f4e MOV ESI,ECX */
    s3_instruction(c, 0x007b6f50u, 6u, 0xb3739806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37398u));  /* 007b6f50 MOV dword ptr [ESI],0xb37398 */
    s3_instruction(c, 0x007b6f56u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b6f64; }  /* 007b6f56 JE 0x7b6f64 */
    s3_instruction(c, 0x007b6f58u, 6u, 0xbf6a1c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a1cu);  /* 007b6f58 MOV ECX,dword ptr [0xbf6a1c] */
    s3_instruction(c, 0x007b6f5eu, 1u, 0x56ull, 0x0ull);
    {   /* 007b6f5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b6f5fu, 5u, 0xffffff8be8ull, 0x0ull);
    {   /* 007b6f5f CALL 0x7b6eef */
        c->r[4] -= 4; wr32(c->r[4], 0x7b6f64u);
        recomp_call(c, 0x7b6eefu);
    }
    s3_verify_return(c, 0x007b6f64u);
L_007b6f64: ;
    s3_instruction(c, 0x007b6f64u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007b6f64 MOV EAX,ESI */
    s3_instruction(c, 0x007b6f66u, 1u, 0x5eull, 0x0ull);
    {   /* 007b6f66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b6f67u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007b6f67 RET 0x4 */
}
void fn_007b7037(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b7037u, 3u, 0xce983ull, 0x0ull);
    {   /* 007b7037 SUB ECX,0xc */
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
    s3_instruction(c, 0x007b703au, 5u, 0xffffff2be9ull, 0x0ull);
    c->eip = 0x7b703au; recomp_jump(c, 0x7b6f6au); return;  /* 007b703a JMP 0x7b6f6a */
}
void fn_007be855(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007be855u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 007be855 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007be85au, 1u, 0x56ull, 0x0ull);
    {   /* 007be85a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be85bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007be85b MOV ESI,ECX */
    s3_instruction(c, 0x007be85du, 6u, 0xb373cc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb373ccu));  /* 007be85d MOV dword ptr [ESI],0xb373cc */
    s3_instruction(c, 0x007be863u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007be871; }  /* 007be863 JE 0x7be871 */
    s3_instruction(c, 0x007be865u, 6u, 0xbf683c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf683cu);  /* 007be865 MOV ECX,dword ptr [0xbf683c] */
    s3_instruction(c, 0x007be86bu, 1u, 0x56ull, 0x0ull);
    {   /* 007be86b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007be86cu, 5u, 0x1c4e8ull, 0x0ull);
    {   /* 007be86c CALL 0x7bea35 */
        c->r[4] -= 4; wr32(c->r[4], 0x7be871u);
        recomp_call(c, 0x7bea35u);
    }
    s3_verify_return(c, 0x007be871u);
L_007be871: ;
    s3_instruction(c, 0x007be871u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007be871 MOV EAX,ESI */
    s3_instruction(c, 0x007be873u, 1u, 0x5eull, 0x0ull);
    {   /* 007be873 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007be874u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007be874 RET 0x4 */
}
void fn_007bfffa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007bfffau, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 007bfffa TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bffffu, 1u, 0x56ull, 0x0ull);
    {   /* 007bffff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c0000u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c0000 MOV ESI,ECX */
    s3_instruction(c, 0x007c0002u, 6u, 0xb373d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb373d8u));  /* 007c0002 MOV dword ptr [ESI],0xb373d8 */
    s3_instruction(c, 0x007c0008u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c0016; }  /* 007c0008 JE 0x7c0016 */
    s3_instruction(c, 0x007c000au, 6u, 0xbf682c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf682cu);  /* 007c000a MOV ECX,dword ptr [0xbf682c] */
    s3_instruction(c, 0x007c0010u, 1u, 0x56ull, 0x0ull);
    {   /* 007c0010 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c0011u, 5u, 0xffffea8be8ull, 0x0ull);
    {   /* 007c0011 CALL 0x7beaa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c0016u);
        recomp_call(c, 0x7beaa1u);
    }
    s3_verify_return(c, 0x007c0016u);
L_007c0016: ;
    s3_instruction(c, 0x007c0016u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007c0016 MOV EAX,ESI */
    s3_instruction(c, 0x007c0018u, 1u, 0x5eull, 0x0ull);
    {   /* 007c0018 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c0019u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007c0019 RET 0x4 */
}
