#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00833c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00833c08u, 5u, 0xac3b0cb8ull, 0x0ull);
    c->r[0] = 0xac3b0cu;  /* 00833c08 MOV EAX,0xac3b0c */
    s3_instruction(c, 0x00833c0du, 5u, 0x22cf86e8ull, 0x0ull);
    {   /* 00833c0d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x833c12u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00833c12u);
    s3_instruction(c, 0x00833c12u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00833c12 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00833c15u, 1u, 0x56ull, 0x0ull);
    {   /* 00833c15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833c16u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00833c16 MOV ESI,ECX */
    s3_instruction(c, 0x00833c18u, 7u, 0xca4be83ull, 0x0ull);
    {   /* 00833c18 CMP dword ptr [ESI + 0xca4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xca4u);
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
    s3_instruction(c, 0x00833c1fu, 2u, 0x6274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00833c83; }  /* 00833c1f JE 0x833c83 */
    s3_instruction(c, 0x00833c21u, 2u, 0x36aull, 0x0ull);
    {   /* 00833c21 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833c23u, 2u, 0xfe6aull, 0x0ull);
    {   /* 00833c23 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833c25u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00833c25 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00833c28u, 5u, 0xffbcf37ee8ull, 0x0ull);
    {   /* 00833c28 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x833c2du);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00833c2du);
    s3_instruction(c, 0x00833c2du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00833c2d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00833c31u, 7u, 0xca4be83ull, 0x0ull);
    {   /* 00833c31 CMP dword ptr [ESI + 0xca4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xca4u);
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
    s3_instruction(c, 0x00833c38u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00833c44; }  /* 00833c38 JNE 0x833c44 */
    s3_instruction(c, 0x00833c3au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00833c3a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833c3fu, 5u, 0x22c1a0e8ull, 0x0ull);
    {   /* 00833c3f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x833c44u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00833c44u);
L_00833c44: ;
    s3_instruction(c, 0x00833c44u, 6u, 0xca48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xca4u));  /* 00833c44 MOV ECX,dword ptr [ESI + 0xca4] */
    s3_instruction(c, 0x00833c4au, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00833c4a LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00833c4du, 1u, 0x50ull, 0x0ull);
    {   /* 00833c4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833c4eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00833c4e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00833c51u, 1u, 0x50ull, 0x0ull);
    {   /* 00833c51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833c52u, 5u, 0xffbe07a4e8ull, 0x0ull);
    {   /* 00833c52 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x833c57u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x00833c57u);
    s3_instruction(c, 0x00833c57u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00833c57 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00833c5au, 2u, 0xc085ull, 0x0ull);
    {   /* 00833c5a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00833c5cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00833c64; }  /* 00833c5c JE 0x833c64 */
    s3_instruction(c, 0x00833c5eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00833c5e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00833c60u, 1u, 0x50ull, 0x0ull);
    {   /* 00833c60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833c61u, 3u, 0x851ffull, 0x0ull);
    {   /* 00833c61 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x833c64u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00833c64u);
L_00833c64: ;
    s3_instruction(c, 0x00833c64u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00833c64 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00833c68u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00833c68 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00833c6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00833c6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833c6cu, 5u, 0xffbcecace8ull, 0x0ull);
    {   /* 00833c6c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x833c71u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00833c71u);
    s3_instruction(c, 0x00833c71u, 2u, 0xc085ull, 0x0ull);
    {   /* 00833c71 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00833c73u, 1u, 0x59ull, 0x0ull);
    {   /* 00833c73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00833c74u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00833c7c; }  /* 00833c74 JGE 0x833c7c */
    s3_instruction(c, 0x00833c76u, 1u, 0x50ull, 0x0ull);
    {   /* 00833c76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00833c77u, 5u, 0x22c168e8ull, 0x0ull);
    {   /* 00833c77 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x833c7cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00833c7cu);
L_00833c7c: ;
    s3_instruction(c, 0x00833c7cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00833c7c MOV ECX,ESI */
    s3_instruction(c, 0x00833c7eu, 5u, 0xde8ull, 0x0ull);
    {   /* 00833c7e CALL 0x833c90 */
        c->r[4] -= 4; wr32(c->r[4], 0x833c83u);
        recomp_call(c, 0x833c90u);
    }
    s3_verify_return(c, 0x00833c83u);
L_00833c83: ;
    s3_instruction(c, 0x00833c83u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00833c83 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00833c86u, 1u, 0x5eull, 0x0ull);
    {   /* 00833c86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00833c87u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00833c87 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00833c8eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00833c8e LEAVE */
    s3_instruction(c, 0x00833c8fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00833c8f RET */
}
void fn_008365a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008365a3u, 5u, 0x504247c83ull, 0x0ull);
    {   /* 008365a3 CMP dword ptr [ESP + 0x4],0x5 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008365a8u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 008365a8 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x008365acu, 1u, 0x56ull, 0x0ull);
    {   /* 008365ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008365adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008365ad MOV ESI,ECX */
    s3_instruction(c, 0x008365afu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008365b9; }  /* 008365af JNE 0x8365b9 */
    s3_instruction(c, 0x008365b1u, 3u, 0xea488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xffffffeau);  /* 008365b1 LEA ECX,dword ptr [EAX + -0x16] */
    s3_instruction(c, 0x008365b4u, 3u, 0x36f983ull, 0x0ull);
    {   /* 008365b4 CMP ECX,0x36 */
        uint32_t a_ = c->r[1], b_ = 0x36u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008365b7u, 2u, 0x1b7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008365d4; }  /* 008365b7 JG 0x8365d4 */
L_008365b9: ;
    s3_instruction(c, 0x008365b9u, 1u, 0x50ull, 0x0ull);
    {   /* 008365b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008365bau, 4u, 0xc2474ffull, 0x0ull);
    {   /* 008365ba PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008365beu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008365be MOV ECX,ESI */
    s3_instruction(c, 0x008365c0u, 5u, 0x69ae8ull, 0x0ull);
    {   /* 008365c0 CALL 0x836c5f */
        c->r[4] -= 4; wr32(c->r[4], 0x8365c5u);
        recomp_call(c, 0x836c5fu);
    }
    s3_verify_return(c, 0x008365c5u);
    s3_instruction(c, 0x008365c5u, 5u, 0xd305ull, 0x0ull);
    {   /* 008365c5 ADD EAX,0xd3 */
        uint32_t a_ = c->r[0], b_ = 0xd3u;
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
    s3_instruction(c, 0x008365cau, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 008365ca LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x008365cdu, 7u, 0x18604c7ull, 0x0ull);
    wr32((c->r[6] + c->r[0] * 4u), (uint32_t)(0x1u));  /* 008365cd MOV dword ptr [ESI + EAX*0x4],0x1 */
L_008365d4: ;
    s3_instruction(c, 0x008365d4u, 1u, 0x5eull, 0x0ull);
    {   /* 008365d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008365d5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008365d5 RET 0x8 */
}
void fn_008367e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008367e9u, 1u, 0x56ull, 0x0ull);
    {   /* 008367e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008367eau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008367ea MOV ESI,ECX */
    s3_instruction(c, 0x008367ecu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 008367ec CALL 0x83680d */
        c->r[4] -= 4; wr32(c->r[4], 0x8367f1u);
        CALL_FN(0083680d);
    }
    s3_verify_return(c, 0x008367f1u);
    s3_instruction(c, 0x008367f1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008367f1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008367f6u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00836806; }  /* 008367f6 JE 0x836806 */
    s3_instruction(c, 0x008367f8u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008367f8 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008367fbu, 1u, 0x50ull, 0x0ull);
    {   /* 008367fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008367fcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008367fc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00836801u, 5u, 0xffbcc9e7e8ull, 0x0ull);
    {   /* 00836801 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x836806u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00836806u);
L_00836806: ;
    s3_instruction(c, 0x00836806u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00836806 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00836809u, 1u, 0x5eull, 0x0ull);
    {   /* 00836809 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0083680au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0083680a RET 0x4 */
}
void fn_0083680d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083680du, 5u, 0xac3f99b8ull, 0x0ull);
    c->r[0] = 0xac3f99u;  /* 0083680d MOV EAX,0xac3f99 */
    s3_instruction(c, 0x00836812u, 5u, 0x22a381e8ull, 0x0ull);
    {   /* 00836812 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x836817u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00836817u);
    s3_instruction(c, 0x00836817u, 1u, 0x51ull, 0x0ull);
    {   /* 00836817 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836818u, 1u, 0x56ull, 0x0ull);
    {   /* 00836818 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00836819u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00836819 MOV ESI,ECX */
    s3_instruction(c, 0x0083681bu, 7u, 0xb3986cf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3986cu));  /* 0083681b MOV dword ptr [ESI + -0x8],0xb3986c */
    s3_instruction(c, 0x00836822u, 7u, 0xb39820fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb39820u));  /* 00836822 MOV dword ptr [ESI + -0x4],0xb39820 */
    s3_instruction(c, 0x00836829u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00836829 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0083682cu, 6u, 0xb3981c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3981cu));  /* 0083682c MOV dword ptr [ESI],0xb3981c */
    s3_instruction(c, 0x00836832u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00836832 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00836838u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00836838 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0083683fu, 5u, 0xb035fe8ull, 0x0ull);
    {   /* 0083683f CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x836844u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x00836844u);
    s3_instruction(c, 0x00836844u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00836844 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0083684au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0083684a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0083684eu, 5u, 0xffbf20d2e8ull, 0x0ull);
    {   /* 0083684e CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x836853u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00836853u);
    s3_instruction(c, 0x00836853u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00836853 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00836857u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 00836857 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0083685au, 5u, 0xffbf20c6e8ull, 0x0ull);
    {   /* 0083685a CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x83685fu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0083685fu);
    s3_instruction(c, 0x0083685fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0083685f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00836863u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00836863 MOV ECX,ESI */
    s3_instruction(c, 0x00836865u, 5u, 0xffcb71e1e8ull, 0x0ull);
    {   /* 00836865 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x83686au);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x0083686au);
    s3_instruction(c, 0x0083686au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0083686a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0083686du, 1u, 0x5eull, 0x0ull);
    {   /* 0083686d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0083686eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0083686e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00836875u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00836875 LEAVE */
    s3_instruction(c, 0x00836876u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00836876 RET */
}
void fn_008391af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008391afu, 1u, 0x56ull, 0x0ull);
    {   /* 008391af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008391b0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008391b0 MOV ESI,ECX */
    s3_instruction(c, 0x008391b2u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 008391b2 CALL 0x8391d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8391b7u);
        CALL_FN(008391d3);
    }
    s3_verify_return(c, 0x008391b7u);
    s3_instruction(c, 0x008391b7u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008391b7 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008391bcu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008391cc; }  /* 008391bc JE 0x8391cc */
    s3_instruction(c, 0x008391beu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008391be LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008391c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008391c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008391c2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008391c2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008391c7u, 5u, 0xffbca021e8ull, 0x0ull);
    {   /* 008391c7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8391ccu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008391ccu);
L_008391cc: ;
    s3_instruction(c, 0x008391ccu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008391cc LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008391cfu, 1u, 0x5eull, 0x0ull);
    {   /* 008391cf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008391d0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008391d0 RET 0x4 */
}
void fn_008391d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008391d3u, 5u, 0xac418eb8ull, 0x0ull);
    c->r[0] = 0xac418eu;  /* 008391d3 MOV EAX,0xac418e */
    s3_instruction(c, 0x008391d8u, 5u, 0x2279bbe8ull, 0x0ull);
    {   /* 008391d8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8391ddu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008391ddu);
    s3_instruction(c, 0x008391ddu, 1u, 0x51ull, 0x0ull);
    {   /* 008391dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008391deu, 1u, 0x56ull, 0x0ull);
    {   /* 008391de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008391dfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008391df MOV ESI,ECX */
    s3_instruction(c, 0x008391e1u, 7u, 0xb39900f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb39900u));  /* 008391e1 MOV dword ptr [ESI + -0x8],0xb39900 */
    s3_instruction(c, 0x008391e8u, 7u, 0xb398b4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb398b4u));  /* 008391e8 MOV dword ptr [ESI + -0x4],0xb398b4 */
    s3_instruction(c, 0x008391efu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008391ef MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008391f2u, 6u, 0xb398b006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb398b0u));  /* 008391f2 MOV dword ptr [ESI],0xb398b0 */
    s3_instruction(c, 0x008391f8u, 6u, 0xe4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe4u));  /* 008391f8 MOV EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x008391feu, 2u, 0xc085ull, 0x0ull);
    {   /* 008391fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00839200u, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 00839200 MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00839207u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083920f; }  /* 00839207 JE 0x83920f */
    s3_instruction(c, 0x00839209u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00839209 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0083920bu, 1u, 0x50ull, 0x0ull);
    {   /* 0083920b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083920cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0083920c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x83920fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083920fu);
L_0083920f: ;
    s3_instruction(c, 0x0083920fu, 6u, 0xe0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe0u));  /* 0083920f MOV EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x00839215u, 2u, 0xc085ull, 0x0ull);
    {   /* 00839215 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00839217u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00839217 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0083921bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00839223; }  /* 0083921b JE 0x839223 */
    s3_instruction(c, 0x0083921du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0083921d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0083921fu, 1u, 0x50ull, 0x0ull);
    {   /* 0083921f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839220u, 3u, 0x851ffull, 0x0ull);
    {   /* 00839220 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x839223u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00839223u);
L_00839223: ;
    s3_instruction(c, 0x00839223u, 6u, 0xdc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xdcu));  /* 00839223 MOV EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x00839229u, 2u, 0xc085ull, 0x0ull);
    {   /* 00839229 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083922bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0083922b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0083922fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00839237; }  /* 0083922f JE 0x839237 */
    s3_instruction(c, 0x00839231u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00839231 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00839233u, 1u, 0x50ull, 0x0ull);
    {   /* 00839233 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839234u, 3u, 0x851ffull, 0x0ull);
    {   /* 00839234 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x839237u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00839237u);
L_00839237: ;
    s3_instruction(c, 0x00839237u, 6u, 0xd8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd8u));  /* 00839237 MOV EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x0083923du, 2u, 0xc085ull, 0x0ull);
    {   /* 0083923d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083923fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0083923f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00839243u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083924b; }  /* 00839243 JE 0x83924b */
    s3_instruction(c, 0x00839245u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00839245 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00839247u, 1u, 0x50ull, 0x0ull);
    {   /* 00839247 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00839248u, 3u, 0x851ffull, 0x0ull);
    {   /* 00839248 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x83924bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0083924bu);
L_0083924b: ;
    s3_instruction(c, 0x0083924bu, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 0083924b LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00839251u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00839251 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00839255u, 5u, 0xffbef6f7e8ull, 0x0ull);
    {   /* 00839255 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x83925au);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x0083925au);
    s3_instruction(c, 0x0083925au, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 0083925a LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00839260u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00839260 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00839264u, 5u, 0xffc3ab86e8ull, 0x0ull);
    {   /* 00839264 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x839269u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x00839269u);
    s3_instruction(c, 0x00839269u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 00839269 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0083926fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0083926f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00839273u, 5u, 0xffbef6ade8ull, 0x0ull);
    {   /* 00839273 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x839278u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00839278u);
    s3_instruction(c, 0x00839278u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00839278 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0083927eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0083927e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00839282u, 5u, 0xffbef69ee8ull, 0x0ull);
    {   /* 00839282 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x839287u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00839287u);
    s3_instruction(c, 0x00839287u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00839287 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0083928du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0083928d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00839291u, 5u, 0xffbef68fe8ull, 0x0ull);
    {   /* 00839291 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x839296u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00839296u);
    s3_instruction(c, 0x00839296u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 00839296 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00839299u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00839299 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0083929du, 5u, 0xffbef683e8ull, 0x0ull);
    {   /* 0083929d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8392a2u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008392a2u);
    s3_instruction(c, 0x008392a2u, 7u, 0xbf0f0c2583ull, 0x0ull);
    {   /* 008392a2 AND dword ptr [0xbf0f0c],0x0 */
        uint32_t ad_ = 0xbf0f0cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008392a9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008392a9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008392adu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008392ad MOV ECX,ESI */
    s3_instruction(c, 0x008392afu, 5u, 0xffcb4797e8ull, 0x0ull);
    {   /* 008392af CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8392b4u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x008392b4u);
    s3_instruction(c, 0x008392b4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008392b4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008392b7u, 1u, 0x5eull, 0x0ull);
    {   /* 008392b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008392b8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008392b8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008392bfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008392bf LEAVE */
    s3_instruction(c, 0x008392c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008392c0 RET */
}
void fn_0083a3c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0083a3c2u, 5u, 0xac4374b8ull, 0x0ull);
    c->r[0] = 0xac4374u;  /* 0083a3c2 MOV EAX,0xac4374 */
    s3_instruction(c, 0x0083a3c7u, 5u, 0x2267cce8ull, 0x0ull);
    {   /* 0083a3c7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a3ccu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0083a3ccu);
    s3_instruction(c, 0x0083a3ccu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0083a3cc SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0083a3cfu, 1u, 0x53ull, 0x0ull);
    {   /* 0083a3cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a3d0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0083a3d0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083a3d2u, 4u, 0x1087d83ull, 0x0ull);
    {   /* 0083a3d2 CMP dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083a3d6u, 1u, 0x56ull, 0x0ull);
    {   /* 0083a3d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a3d7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0083a3d7 MOV ESI,ECX */
    s3_instruction(c, 0x0083a3d9u, 6u, 0x25b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0083a63a; }  /* 0083a3d9 JNE 0x83a63a */
    s3_instruction(c, 0x0083a3dfu, 6u, 0xb0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb0u));  /* 0083a3df MOV EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0083a3e5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0083a3e5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0083a3e7u, 6u, 0x1048d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083a4f1; }  /* 0083a3e7 JGE 0x83a4f1 */
    s3_instruction(c, 0x0083a3edu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0083a3ed MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0083a3f0u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 0083a3f0 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0083a3f6u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0083a3f6 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0083a3f9u, 1u, 0x50ull, 0x0ull);
    {   /* 0083a3f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a3fau, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0083a3fa MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0083a3fdu, 5u, 0xffc36f51e8ull, 0x0ull);
    {   /* 0083a3fd CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a402u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x0083a402u);
    s3_instruction(c, 0x0083a402u, 1u, 0x50ull, 0x0ull);
    {   /* 0083a402 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a403u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0083a403 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083a406u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0083a406 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0083a40au, 5u, 0xffbdddbae8ull, 0x0ull);
    {   /* 0083a40a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a40fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0083a40fu);
    s3_instruction(c, 0x0083a40fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0083a40f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0083a412u, 2u, 0xc33bull, 0x0ull);
    {   /* 0083a412 CMP EAX,EBX */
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
    s3_instruction(c, 0x0083a414u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0083a414 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0083a417u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083a423; }  /* 0083a417 JE 0x83a423 */
    s3_instruction(c, 0x0083a419u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0083a419 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x0083a41cu, 1u, 0x50ull, 0x0ull);
    {   /* 0083a41c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a41du, 5u, 0xffbee8f1e8ull, 0x0ull);
    {   /* 0083a41d CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a422u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0083a422u);
    s3_instruction(c, 0x0083a422u, 1u, 0x59ull, 0x0ull);
    {   /* 0083a422 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0083a423: ;
    s3_instruction(c, 0x0083a423u, 1u, 0x53ull, 0x0ull);
    {   /* 0083a423 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a424u, 1u, 0x53ull, 0x0ull);
    {   /* 0083a424 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a425u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0083a425 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083a428u, 5u, 0xffc39fe7e8ull, 0x0ull);
    {   /* 0083a428 CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a42du);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x0083a42du);
    s3_instruction(c, 0x0083a42du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083a42d MOV ECX,EAX */
    s3_instruction(c, 0x0083a42fu, 5u, 0xffc3a095e8ull, 0x0ull);
    {   /* 0083a42f CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a434u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x0083a434u);
    s3_instruction(c, 0x0083a434u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0083a434 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083a437u, 1u, 0x53ull, 0x0ull);
    {   /* 0083a437 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a438u, 1u, 0x50ull, 0x0ull);
    {   /* 0083a438 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a439u, 5u, 0xfff65836e8ull, 0x0ull);
    {   /* 0083a439 CALL 0x79fc74 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a43eu);
        recomp_call(c, 0x79fc74u);
    }
    s3_verify_return(c, 0x0083a43eu);
    s3_instruction(c, 0x0083a43eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0083a43e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083a440u, 1u, 0x59ull, 0x0ull);
    {   /* 0083a440 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083a441u, 1u, 0x59ull, 0x0ull);
    {   /* 0083a441 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083a442u, 2u, 0x3475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0083a478; }  /* 0083a442 JNE 0x83a478 */
    s3_instruction(c, 0x0083a444u, 1u, 0x53ull, 0x0ull);
    {   /* 0083a444 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a445u, 1u, 0x53ull, 0x0ull);
    {   /* 0083a445 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a446u, 1u, 0x53ull, 0x0ull);
    {   /* 0083a446 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a447u, 1u, 0x53ull, 0x0ull);
    {   /* 0083a447 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a448u, 1u, 0x51ull, 0x0ull);
    {   /* 0083a448 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a449u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0083a449 MOV EAX,ESP */
    s3_instruction(c, 0x0083a44bu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0083a44b MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0083a44eu, 5u, 0x32768ull, 0x0ull);
    {   /* 0083a44e PUSH 0x327 */
        uint32_t v_ = 0x327u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a453u, 1u, 0x50ull, 0x0ull);
    {   /* 0083a453 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a454u, 5u, 0xfff643ace8ull, 0x0ull);
    {   /* 0083a454 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a459u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0083a459u);
    s3_instruction(c, 0x0083a459u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083a459 MOV ECX,EAX */
    s3_instruction(c, 0x0083a45bu, 5u, 0xffbcbff5e8ull, 0x0ull);
    {   /* 0083a45b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a460u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0083a460u);
    s3_instruction(c, 0x0083a460u, 5u, 0x158578e8ull, 0x0ull);
    {   /* 0083a460 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x83a465u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0083a465u);
    s3_instruction(c, 0x0083a465u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0083a465 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0083a468u, 2u, 0xc33bull, 0x0ull);
    {   /* 0083a468 CMP EAX,EBX */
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
    s3_instruction(c, 0x0083a46au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083a478; }  /* 0083a46a JE 0x83a478 */
L_0083a46c: ;
    s3_instruction(c, 0x0083a46cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0083a46c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083a470u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0083a470 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083a473u, 5u, 0x193e9ull, 0x0ull);
    goto L_0083a60b;  /* 0083a473 JMP 0x83a60b */
L_0083a478: ;
    s3_instruction(c, 0x0083a478u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0083a478 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0083a47du, 6u, 0x20b8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20b8u));  /* 0083a47d MOV EAX,dword ptr [EAX + 0x20b8] */
    s3_instruction(c, 0x0083a483u, 2u, 0xc33bull, 0x0ull);
    {   /* 0083a483 CMP EAX,EBX */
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
    s3_instruction(c, 0x0083a485u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083a48c; }  /* 0083a485 JE 0x83a48c */
    s3_instruction(c, 0x0083a487u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0083a487 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x0083a48au, 2u, 0x2ebull, 0x0ull);
    goto L_0083a48e;  /* 0083a48a JMP 0x83a48e */
L_0083a48c: ;
    s3_instruction(c, 0x0083a48cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0083a48c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0083a48e: ;
    s3_instruction(c, 0x0083a48eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0083a48e CMP EAX,EBX */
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
    s3_instruction(c, 0x0083a490u, 6u, 0xbf6b440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b44u);  /* 0083a490 MOV ECX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x0083a496u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0083a49a; }  /* 0083a496 JNE 0x83a49a */
    s3_instruction(c, 0x0083a498u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0083a498 MOV EAX,ECX */
L_0083a49a: ;
    s3_instruction(c, 0x0083a49au, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0083a49a CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0083a49du, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083a4a2; }  /* 0083a49d JE 0x83a4a2 */
    s3_instruction(c, 0x0083a49fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0083a49f MOV ECX,dword ptr [EBP + -0x10] */
L_0083a4a2: ;
    s3_instruction(c, 0x0083a4a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0083a4a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a4a3u, 1u, 0x51ull, 0x0ull);
    {   /* 0083a4a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a4a4u, 5u, 0x231f97e8ull, 0x0ull);
    {   /* 0083a4a4 CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a4a9u);
        recomp_call(c, 0xa6c440u);
    }
    s3_verify_return(c, 0x0083a4a9u);
    s3_instruction(c, 0x0083a4a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0083a4a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083a4abu, 1u, 0x59ull, 0x0ull);
    {   /* 0083a4ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083a4acu, 1u, 0x59ull, 0x0ull);
    {   /* 0083a4ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0083a4adu, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0083a4d7; }  /* 0083a4ad JNE 0x83a4d7 */
    s3_instruction(c, 0x0083a4afu, 1u, 0x53ull, 0x0ull);
    {   /* 0083a4af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a4b0u, 1u, 0x53ull, 0x0ull);
    {   /* 0083a4b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a4b1u, 1u, 0x53ull, 0x0ull);
    {   /* 0083a4b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a4b2u, 1u, 0x53ull, 0x0ull);
    {   /* 0083a4b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a4b3u, 1u, 0x51ull, 0x0ull);
    {   /* 0083a4b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a4b4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0083a4b4 MOV EAX,ESP */
    s3_instruction(c, 0x0083a4b6u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0083a4b6 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0083a4b9u, 5u, 0xb8768ull, 0x0ull);
    {   /* 0083a4b9 PUSH 0xb87 */
        uint32_t v_ = 0xb87u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a4beu, 1u, 0x50ull, 0x0ull);
    {   /* 0083a4be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a4bfu, 5u, 0xfff64341e8ull, 0x0ull);
    {   /* 0083a4bf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a4c4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0083a4c4u);
    s3_instruction(c, 0x0083a4c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083a4c4 MOV ECX,EAX */
    s3_instruction(c, 0x0083a4c6u, 5u, 0xffbcbf8ae8ull, 0x0ull);
    {   /* 0083a4c6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a4cbu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0083a4cbu);
    s3_instruction(c, 0x0083a4cbu, 5u, 0x15850de8ull, 0x0ull);
    {   /* 0083a4cb CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x83a4d0u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0083a4d0u);
    s3_instruction(c, 0x0083a4d0u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0083a4d0 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0083a4d3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0083a4d3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0083a4d5u, 2u, 0x9575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0083a46c; }  /* 0083a4d5 JNE 0x83a46c */
L_0083a4d7: ;
    s3_instruction(c, 0x0083a4d7u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0083a4d7 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a4dau, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 0083a4da MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0083a4e0u, 5u, 0xffc9202de8ull, 0x0ull);
    {   /* 0083a4e0 CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a4e5u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x0083a4e5u);
    s3_instruction(c, 0x0083a4e5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0083a4e5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083a4e9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0083a4e9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083a4ecu, 5u, 0x144e9ull, 0x0ull);
    goto L_0083a635;  /* 0083a4ec JMP 0x83a635 */
L_0083a4f1: ;
    s3_instruction(c, 0x0083a4f1u, 6u, 0xf08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf0u));  /* 0083a4f1 MOV ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x0083a4f7u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0083a4f7 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x0083a4f9u, 2u, 0xc91bull, 0x0ull);
    {   /* 0083a4f9 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083a4fbu, 3u, 0x5e183ull, 0x0ull);
    {   /* 0083a4fb AND ECX,0x5 */
        uint32_t r_ = (c->r[1] & 0x5u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083a4feu, 3u, 0x5c183ull, 0x0ull);
    {   /* 0083a4fe ADD ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083a501u, 2u, 0xc13bull, 0x0ull);
    {   /* 0083a501 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083a503u, 6u, 0x14f8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0083a658; }  /* 0083a503 JGE 0x83a658 */
    s3_instruction(c, 0x0083a509u, 5u, 0xffbfd4fee8ull, 0x0ull);
    {   /* 0083a509 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x83a50eu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0083a50eu);
    s3_instruction(c, 0x0083a50eu, 6u, 0x138888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x138u);  /* 0083a50e LEA ECX,dword ptr [EAX + 0x138] */
    s3_instruction(c, 0x0083a514u, 5u, 0xffcfe93de8ull, 0x0ull);
    {   /* 0083a514 CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a519u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x0083a519u);
    s3_instruction(c, 0x0083a519u, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 0083a519 MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0083a51fu, 7u, 0xb88e8439ull, 0x0ull);
    {   /* 0083a51f CMP dword ptr [ESI + ECX*0x4 + 0xb8],EAX */
        uint32_t ad_ = (c->r[6] + c->r[1] * 4u + 0xb8u);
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
    s3_instruction(c, 0x0083a526u, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0083a554; }  /* 0083a526 JNE 0x83a554 */
    s3_instruction(c, 0x0083a528u, 1u, 0x53ull, 0x0ull);
    {   /* 0083a528 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a529u, 1u, 0x53ull, 0x0ull);
    {   /* 0083a529 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a52au, 1u, 0x53ull, 0x0ull);
    {   /* 0083a52a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a52bu, 1u, 0x53ull, 0x0ull);
    {   /* 0083a52b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a52cu, 1u, 0x51ull, 0x0ull);
    {   /* 0083a52c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a52du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0083a52d MOV EAX,ESP */
    s3_instruction(c, 0x0083a52fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0083a52f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0083a532u, 5u, 0xb8b68ull, 0x0ull);
    {   /* 0083a532 PUSH 0xb8b */
        uint32_t v_ = 0xb8bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a537u, 1u, 0x50ull, 0x0ull);
    {   /* 0083a537 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a538u, 5u, 0xfff642c8e8ull, 0x0ull);
    {   /* 0083a538 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a53du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0083a53du);
    s3_instruction(c, 0x0083a53du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083a53d MOV ECX,EAX */
    s3_instruction(c, 0x0083a53fu, 5u, 0xffbcbf11e8ull, 0x0ull);
    {   /* 0083a53f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a544u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0083a544u);
    s3_instruction(c, 0x0083a544u, 5u, 0x158494e8ull, 0x0ull);
    {   /* 0083a544 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x83a549u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0083a549u);
    s3_instruction(c, 0x0083a549u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0083a549 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0083a54cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0083a54c CMP EAX,EBX */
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
    s3_instruction(c, 0x0083a54eu, 6u, 0x104850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0083a658; }  /* 0083a54e JNE 0x83a658 */
L_0083a554: ;
    s3_instruction(c, 0x0083a554u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0083a554 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0083a557u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0083a557 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083a55au, 5u, 0x6c268ull, 0x0ull);
    {   /* 0083a55a PUSH 0x6c2 */
        uint32_t v_ = 0x6c2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a55fu, 1u, 0x50ull, 0x0ull);
    {   /* 0083a55f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a560u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0083a560 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0083a567u, 5u, 0xfff64299e8ull, 0x0ull);
    {   /* 0083a567 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a56cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0083a56cu);
    s3_instruction(c, 0x0083a56cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083a56c MOV ECX,EAX */
    s3_instruction(c, 0x0083a56eu, 5u, 0xffbcbee2e8ull, 0x0ull);
    {   /* 0083a56e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a573u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0083a573u);
    s3_instruction(c, 0x0083a573u, 2u, 0x30ffull, 0x0ull);
    {   /* 0083a573 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a575u, 6u, 0xb0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb0u));  /* 0083a575 MOV EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0083a57bu, 7u, 0xb886b4ffull, 0x0ull);
    {   /* 0083a57b PUSH dword ptr [ESI + EAX*0x4 + 0xb8] */
        uint32_t v_ = rd32((c->r[6] + c->r[0] * 4u + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a582u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0083a582 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0083a588u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0083a588 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0083a58bu, 1u, 0x50ull, 0x0ull);
    {   /* 0083a58b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a58cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0083a58c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0083a590u, 5u, 0xffd951fde8ull, 0x0ull);
    {   /* 0083a590 CALL 0x5cf792 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a595u);
        recomp_call(c, 0x5cf792u);
    }
    s3_verify_return(c, 0x0083a595u);
    s3_instruction(c, 0x0083a595u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0083a595 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0083a598u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0083a598 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0083a59cu, 5u, 0xffbcbd3ee8ull, 0x0ull);
    {   /* 0083a59c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x83a5a1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0083a5a1u);
    s3_instruction(c, 0x0083a5a1u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0083a5a1 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0083a5a4u, 5u, 0xb8f68ull, 0x0ull);
    {   /* 0083a5a4 PUSH 0xb8f */
        uint32_t v_ = 0xb8fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a5a9u, 1u, 0x50ull, 0x0ull);
    {   /* 0083a5a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a5aau, 5u, 0xfff64256e8ull, 0x0ull);
    {   /* 0083a5aa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a5afu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0083a5afu);
    s3_instruction(c, 0x0083a5afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0083a5af MOV ECX,EAX */
    s3_instruction(c, 0x0083a5b1u, 5u, 0xffbcbe9fe8ull, 0x0ull);
    {   /* 0083a5b1 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a5b6u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0083a5b6u);
    s3_instruction(c, 0x0083a5b6u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0083a5b6 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a5b9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0083a5b9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0083a5bbu, 1u, 0x50ull, 0x0ull);
    {   /* 0083a5bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a5bcu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0083a5bc LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0083a5bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0083a5bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a5c0u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0083a5c0 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0083a5c4u, 5u, 0xffc0b582e8ull, 0x0ull);
    {   /* 0083a5c4 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x83a5c9u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0083a5c9u);
    s3_instruction(c, 0x0083a5c9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0083a5c9 ADD ESP,0xc */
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
    s3_instruction(c, 0x0083a5ccu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0083a5cc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0083a5cfu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0083a5cf MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0083a5d3u, 5u, 0xffbcbd07e8ull, 0x0ull);
    {   /* 0083a5d3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x83a5d8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0083a5d8u);
    s3_instruction(c, 0x0083a5d8u, 1u, 0x53ull, 0x0ull);
    {   /* 0083a5d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a5d9u, 1u, 0x53ull, 0x0ull);
    {   /* 0083a5d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a5dau, 1u, 0x53ull, 0x0ull);
    {   /* 0083a5da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a5dbu, 1u, 0x53ull, 0x0ull);
    {   /* 0083a5db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a5dcu, 1u, 0x51ull, 0x0ull);
    {   /* 0083a5dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a5ddu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0083a5dd LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0083a5e0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0083a5e0 MOV ECX,ESP */
    s3_instruction(c, 0x0083a5e2u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0083a5e2 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0083a5e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0083a5e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a5e6u, 5u, 0xffbedc26e8ull, 0x0ull);
    {   /* 0083a5e6 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a5ebu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0083a5ebu);
    s3_instruction(c, 0x0083a5ebu, 5u, 0x15860de8ull, 0x0ull);
    {   /* 0083a5eb CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x83a5f0u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x0083a5f0u);
    s3_instruction(c, 0x0083a5f0u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0083a5f0 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0083a5f3u, 3u, 0x6f883ull, 0x0ull);
    {   /* 0083a5f3 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083a5f6u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083a612; }  /* 0083a5f6 JE 0x83a612 */
    s3_instruction(c, 0x0083a5f8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0083a5f8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0083a5fbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0083a5fb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0083a5ffu, 5u, 0xffbcbcdbe8ull, 0x0ull);
    {   /* 0083a5ff CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x83a604u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0083a604u);
    s3_instruction(c, 0x0083a604u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0083a604 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083a608u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0083a608 LEA ECX,dword ptr [EBP + -0x14] */
L_0083a60b: ;
    s3_instruction(c, 0x0083a60bu, 5u, 0xffbcbccfe8ull, 0x0ull);
    {   /* 0083a60b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x83a610u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0083a610u);
    s3_instruction(c, 0x0083a610u, 2u, 0x46ebull, 0x0ull);
    goto L_0083a658;  /* 0083a610 JMP 0x83a658 */
L_0083a612: ;
    s3_instruction(c, 0x0083a612u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 0083a612 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0083a618u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 0083a618 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0083a61du, 5u, 0xffc91ef0e8ull, 0x0ull);
    {   /* 0083a61d CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x83a622u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x0083a622u);
    s3_instruction(c, 0x0083a622u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0083a622 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0083a625u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0083a625 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0083a629u, 5u, 0xffbcbcb1e8ull, 0x0ull);
    {   /* 0083a629 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x83a62eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0083a62eu);
    s3_instruction(c, 0x0083a62eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0083a62e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0083a632u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0083a632 LEA ECX,dword ptr [EBP + -0x14] */
L_0083a635: ;
    s3_instruction(c, 0x0083a635u, 5u, 0xffbcbca5e8ull, 0x0ull);
    {   /* 0083a635 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x83a63au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0083a63au);
L_0083a63a: ;
    s3_instruction(c, 0x0083a63au, 3u, 0x705e39ull, 0x0ull);
    {   /* 0083a63a CMP dword ptr [ESI + 0x70],EBX */
        uint32_t ad_ = (c->r[6] + 0x70u);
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
    s3_instruction(c, 0x0083a63du, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0083a658; }  /* 0083a63d JNE 0x83a658 */
    s3_instruction(c, 0x0083a63fu, 3u, 0x145e39ull, 0x0ull);
    {   /* 0083a63f CMP dword ptr [ESI + 0x14],EBX */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x0083a642u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0083a642 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0083a645u, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 0083a645 MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x0083a648u, 7u, 0x17046c7ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(0x1u));  /* 0083a648 MOV dword ptr [ESI + 0x70],0x1 */
    s3_instruction(c, 0x0083a64fu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0083a658; }  /* 0083a64f JE 0x83a658 */
    s3_instruction(c, 0x0083a651u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0083a651 MOV ECX,ESI */
    s3_instruction(c, 0x0083a653u, 5u, 0x1a5a57e8ull, 0x0ull);
    {   /* 0083a653 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x83a658u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0083a658u);
L_0083a658: ;
    s3_instruction(c, 0x0083a658u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0083a658 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0083a65bu, 1u, 0x5eull, 0x0ull);
    {   /* 0083a65b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0083a65cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0083a65c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0083a663u, 1u, 0x5bull, 0x0ull);
    {   /* 0083a663 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0083a664u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0083a664 LEAVE */
    s3_instruction(c, 0x0083a665u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0083a665 RET 0x4 */
}
