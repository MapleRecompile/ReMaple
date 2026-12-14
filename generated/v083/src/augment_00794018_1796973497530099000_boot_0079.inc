#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00793d89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00793d89u, 5u, 0xfff91406e8ull, 0x0ull);
    {   /* 00793d89 CALL 0x725194 */
        c->r[4] -= 4; wr32(c->r[4], 0x793d8eu);
        recomp_call(c, 0x725194u);
    }
    s3_verify_return(c, 0x00793d8eu);
    s3_instruction(c, 0x00793d8eu, 3u, 0x3883ull, 0x0ull);
    {   /* 00793d8e CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00793d91u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00793d91 SETNE AL */
    s3_instruction(c, 0x00793d94u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00793d94 RET */
}
void fn_00793d95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00793d95u, 2u, 0xc033ull, 0x0ull);
    {   /* 00793d95 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793d97u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00793d97 RET */
}
void fn_00793dbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00793dbbu, 4u, 0x3041b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[1] + 0x30u)));  /* 00793dbb MOVZX EAX,word ptr [ECX + 0x30] */
    s3_instruction(c, 0x00793dbfu, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 00793dbf IMUL EAX,EAX,0x3e8 */
    s3_instruction(c, 0x00793dc5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00793dc5 RET */
}
void fn_00793dc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00793dc6u, 5u, 0xab6a50b8ull, 0x0ull);
    c->r[0] = 0xab6a50u;  /* 00793dc6 MOV EAX,0xab6a50 */
    s3_instruction(c, 0x00793dcbu, 5u, 0x2ccdc8e8ull, 0x0ull);
    {   /* 00793dcb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x793dd0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00793dd0u);
    s3_instruction(c, 0x00793dd0u, 1u, 0x51ull, 0x0ull);
    {   /* 00793dd0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793dd1u, 1u, 0x56ull, 0x0ull);
    {   /* 00793dd1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793dd2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00793dd2 MOV ESI,ECX */
    s3_instruction(c, 0x00793dd4u, 1u, 0x57ull, 0x0ull);
    {   /* 00793dd4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793dd5u, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 00793dd5 LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00793dd8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00793dd8 MOV ECX,EDI */
    s3_instruction(c, 0x00793ddau, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00793dda MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00793dddu, 5u, 0xffc6f384e8ull, 0x0ull);
    {   /* 00793ddd CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x793de2u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00793de2u);
    s3_instruction(c, 0x00793de2u, 3u, 0x875ffull, 0x0ull);
    {   /* 00793de2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793de5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00793de5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793de9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00793de9 MOV ECX,ESI */
    s3_instruction(c, 0x00793debu, 5u, 0x9de8ull, 0x0ull);
    {   /* 00793deb CALL 0x793e8d */
        c->r[4] -= 4; wr32(c->r[4], 0x793df0u);
        recomp_call(c, 0x793e8du);
    }
    s3_verify_return(c, 0x00793df0u);
    s3_instruction(c, 0x00793df0u, 3u, 0x2876ffull, 0x0ull);
    {   /* 00793df0 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793df3u, 3u, 0x875ffull, 0x0ull);
    {   /* 00793df3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793df6u, 5u, 0xfffe7dc3e8ull, 0x0ull);
    {   /* 00793df6 CALL 0x77bbbe */
        c->r[4] -= 4; wr32(c->r[4], 0x793dfbu);
        recomp_call(c, 0x77bbbeu);
    }
    s3_verify_return(c, 0x00793dfbu);
    s3_instruction(c, 0x00793dfbu, 2u, 0xc033ull, 0x0ull);
    {   /* 00793dfb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793dfdu, 4u, 0x30468b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x30u))) & 0xffffu);  /* 00793dfd MOV AX,word ptr [ESI + 0x30] */
    s3_instruction(c, 0x00793e01u, 1u, 0x59ull, 0x0ull);
    {   /* 00793e01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793e02u, 1u, 0x59ull, 0x0ull);
    {   /* 00793e02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793e03u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00793e03 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00793e06u, 1u, 0x50ull, 0x0ull);
    {   /* 00793e06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793e07u, 5u, 0xffc94168e8ull, 0x0ull);
    {   /* 00793e07 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x793e0cu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00793e0cu);
    s3_instruction(c, 0x00793e0cu, 2u, 0xff85ull, 0x0ull);
    {   /* 00793e0c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793e0eu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00793e18; }  /* 00793e0e JE 0x793e18 */
    s3_instruction(c, 0x00793e10u, 3u, 0x44fffull, 0x0ull);
    {   /* 00793e10 DEC dword ptr [EDI + 0x4] */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x00793e13u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00793e18; }  /* 00793e13 JNE 0x793e18 */
    s3_instruction(c, 0x00793e15u, 3u, 0x2783ull, 0x0ull);
    {   /* 00793e15 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00793e18: ;
    s3_instruction(c, 0x00793e18u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00793e18 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00793e1bu, 1u, 0x5full, 0x0ull);
    {   /* 00793e1b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00793e1cu, 1u, 0x5eull, 0x0ull);
    {   /* 00793e1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00793e1du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00793e1d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00793e24u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00793e24 LEAVE */
    s3_instruction(c, 0x00793e25u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00793e25 RET 0x4 */
}
void fn_00793f8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00793f8cu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00793f8c MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00793f90u, 3u, 0x8412bull, 0x0ull);
    {   /* 00793f90 SUB EAX,dword ptr [ECX + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x8u));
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
    s3_instruction(c, 0x00793f93u, 4u, 0x1049b70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16((c->r[1] + 0x10u)));  /* 00793f93 MOVZX ECX,word ptr [ECX + 0x10] */
    s3_instruction(c, 0x00793f97u, 6u, 0x3e8c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x3e8u);  /* 00793f97 IMUL ECX,ECX,0x3e8 */
    s3_instruction(c, 0x00793f9du, 2u, 0xc83bull, 0x0ull);
    {   /* 00793f9d CMP ECX,EAX */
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
    s3_instruction(c, 0x00793f9fu, 2u, 0xc01bull, 0x0ull);
    {   /* 00793f9f SBB EAX,EAX */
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
    s3_instruction(c, 0x00793fa1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00793fa1 NEG EAX */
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
    s3_instruction(c, 0x00793fa3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00793fa3 RET 0x8 */
}
void fn_00793fa6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00793fa6u, 4u, 0x1041b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[1] + 0x10u)));  /* 00793fa6 MOVZX EAX,word ptr [ECX + 0x10] */
    s3_instruction(c, 0x00793faau, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 00793faa IMUL EAX,EAX,0x3e8 */
    s3_instruction(c, 0x00793fb0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00793fb0 RET */
}
void fn_00793ff7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00793ff7u, 1u, 0x56ull, 0x0ull);
    {   /* 00793ff7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793ff8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00793ff8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793ffcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00793ffc MOV ESI,ECX */
    s3_instruction(c, 0x00793ffeu, 5u, 0xfffe7beee8ull, 0x0ull);
    {   /* 00793ffe CALL 0x77bbf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x794003u);
        recomp_call(c, 0x77bbf1u);
    }
    s3_verify_return(c, 0x00794003u);
    s3_instruction(c, 0x00794003u, 1u, 0x59ull, 0x0ull);
    {   /* 00794003 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00794004u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00794004 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00794008u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00794008 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x0079400bu, 5u, 0xffc906fce8ull, 0x0ull);
    {   /* 0079400b CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x794010u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00794010u);
    s3_instruction(c, 0x00794010u, 4u, 0x10468966ull, 0x0ull);
    wr16((c->r[6] + 0x10u), (uint16_t)((uint16_t)c->r[0]));  /* 00794010 MOV word ptr [ESI + 0x10],AX */
    s3_instruction(c, 0x00794014u, 1u, 0x5eull, 0x0ull);
    {   /* 00794014 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00794015u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00794015 RET 0x4 */
}
void fn_0079425a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079425au, 4u, 0xc41b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[1] + 0xcu)));  /* 0079425a MOVZX EAX,word ptr [ECX + 0xc] */
    s3_instruction(c, 0x0079425eu, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 0079425e IMUL EAX,EAX,0x3e8 */
    s3_instruction(c, 0x00794264u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00794264 RET */
}
void fn_007942a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007942a2u, 5u, 0xfff90eede8ull, 0x0ull);
    {   /* 007942a2 CALL 0x725194 */
        c->r[4] -= 4; wr32(c->r[4], 0x7942a7u);
        recomp_call(c, 0x725194u);
    }
    s3_verify_return(c, 0x007942a7u);
    s3_instruction(c, 0x007942a7u, 3u, 0x3883ull, 0x0ull);
    {   /* 007942a7 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x007942aau, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007942aa SETNE AL */
    s3_instruction(c, 0x007942adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007942ad RET */
}
void fn_007942ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007942aeu, 2u, 0xc033ull, 0x0ull);
    {   /* 007942ae XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007942b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007942b0 RET */
}
void fn_007942d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007942d2u, 4u, 0x2c41b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[1] + 0x2cu)));  /* 007942d2 MOVZX EAX,word ptr [ECX + 0x2c] */
    s3_instruction(c, 0x007942d6u, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 007942d6 IMUL EAX,EAX,0x3e8 */
    s3_instruction(c, 0x007942dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007942dc RET */
}
void fn_007942dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007942ddu, 5u, 0xab6af0b8ull, 0x0ull);
    c->r[0] = 0xab6af0u;  /* 007942dd MOV EAX,0xab6af0 */
    s3_instruction(c, 0x007942e2u, 5u, 0x2cc8b1e8ull, 0x0ull);
    {   /* 007942e2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7942e7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007942e7u);
    s3_instruction(c, 0x007942e7u, 1u, 0x51ull, 0x0ull);
    {   /* 007942e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007942e8u, 1u, 0x56ull, 0x0ull);
    {   /* 007942e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007942e9u, 1u, 0x57ull, 0x0ull);
    {   /* 007942e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007942eau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007942ea MOV EDI,ECX */
    s3_instruction(c, 0x007942ecu, 3u, 0x18778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x18u);  /* 007942ec LEA ESI,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x007942efu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007942ef MOV ECX,ESI */
    s3_instruction(c, 0x007942f1u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007942f1 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007942f4u, 5u, 0xffc6ee6de8ull, 0x0ull);
    {   /* 007942f4 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x7942f9u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x007942f9u);
    s3_instruction(c, 0x007942f9u, 3u, 0x875ffull, 0x0ull);
    {   /* 007942f9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007942fcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007942fc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794300u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00794300 MOV ECX,EDI */
    s3_instruction(c, 0x00794302u, 5u, 0xfffffb86e8ull, 0x0ull);
    {   /* 00794302 CALL 0x793e8d */
        c->r[4] -= 4; wr32(c->r[4], 0x794307u);
        recomp_call(c, 0x793e8du);
    }
    s3_verify_return(c, 0x00794307u);
    s3_instruction(c, 0x00794307u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00794307 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079430au, 2u, 0xc033ull, 0x0ull);
    {   /* 0079430a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079430cu, 4u, 0x2c478b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[7] + 0x2cu))) & 0xffffu);  /* 0079430c MOV AX,word ptr [EDI + 0x2c] */
    s3_instruction(c, 0x00794310u, 1u, 0x50ull, 0x0ull);
    {   /* 00794310 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00794311u, 5u, 0xffc93c5ee8ull, 0x0ull);
    {   /* 00794311 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x794316u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00794316u);
    s3_instruction(c, 0x00794316u, 2u, 0xf685ull, 0x0ull);
    {   /* 00794316 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794318u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00794322; }  /* 00794318 JE 0x794322 */
    s3_instruction(c, 0x0079431au, 3u, 0x44effull, 0x0ull);
    {   /* 0079431a DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0079431du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00794322; }  /* 0079431d JNE 0x794322 */
    s3_instruction(c, 0x0079431fu, 3u, 0x2683ull, 0x0ull);
    {   /* 0079431f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00794322: ;
    s3_instruction(c, 0x00794322u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00794322 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00794325u, 1u, 0x5full, 0x0ull);
    {   /* 00794325 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00794326u, 1u, 0x5eull, 0x0ull);
    {   /* 00794326 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00794327u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00794327 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0079432eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0079432e LEAVE */
    s3_instruction(c, 0x0079432fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0079432f RET 0x4 */
}
void fn_00795ee7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795ee7u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00795ee7 SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00795eeau, 5u, 0xfffe6991e9ull, 0x0ull);
    c->eip = 0x795eeau; recomp_jump(c, 0x77c880u); return;  /* 00795eea JMP 0x77c880 */
}
void fn_00795eef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795eefu, 3u, 0x4e983ull, 0x0ull);
    {   /* 00795eef SUB ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00795ef2u, 5u, 0xfffe684be9ull, 0x0ull);
    c->eip = 0x795ef2u; recomp_jump(c, 0x77c742u); return;  /* 00795ef2 JMP 0x77c742 */
}
void fn_00795ef7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795ef7u, 3u, 0x20e983ull, 0x0ull);
    {   /* 00795ef7 SUB ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x00795efau, 5u, 0xffffdebce9ull, 0x0ull);
    TAIL_FN(00793dbb); return;  /* 00795efa JMP 0x793dbb */
}
void fn_00795eff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795effu, 3u, 0x24e983ull, 0x0ull);
    {   /* 00795eff SUB ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x00795f02u, 5u, 0xfffe6898e9ull, 0x0ull);
    c->eip = 0x795f02u; recomp_jump(c, 0x77c79fu); return;  /* 00795f02 JMP 0x77c79f */
}
void fn_00795f07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795f07u, 3u, 0x2ce983ull, 0x0ull);
    {   /* 00795f07 SUB ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x00795f0au, 5u, 0xfffe6890e9ull, 0x0ull);
    c->eip = 0x795f0au; recomp_jump(c, 0x77c79fu); return;  /* 00795f0a JMP 0x77c79f */
}
void fn_00795f37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795f37u, 3u, 0x24e983ull, 0x0ull);
    {   /* 00795f37 SUB ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x00795f3au, 5u, 0xfffe673be9ull, 0x0ull);
    c->eip = 0x795f3au; recomp_jump(c, 0x77c67au); return;  /* 00795f3a JMP 0x77c67a */
}
void fn_00795f3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795f3fu, 3u, 0x2ce983ull, 0x0ull);
    {   /* 00795f3f SUB ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x00795f42u, 5u, 0xfffe6733e9ull, 0x0ull);
    c->eip = 0x795f42u; recomp_jump(c, 0x77c67au); return;  /* 00795f42 JMP 0x77c67a */
}
void fn_00795f57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795f57u, 3u, 0x20e983ull, 0x0ull);
    {   /* 00795f57 SUB ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x00795f5au, 5u, 0xffffe373e9ull, 0x0ull);
    TAIL_FN(007942d2); return;  /* 00795f5a JMP 0x7942d2 */
}
void fn_00795f5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795f5fu, 3u, 0x24e983ull, 0x0ull);
    {   /* 00795f5f SUB ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x00795f62u, 5u, 0xfffe6782e9ull, 0x0ull);
    c->eip = 0x795f62u; recomp_jump(c, 0x77c6e9u); return;  /* 00795f62 JMP 0x77c6e9 */
}
void fn_00795f67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795f67u, 3u, 0x28e983ull, 0x0ull);
    {   /* 00795f67 SUB ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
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
    s3_instruction(c, 0x00795f6au, 5u, 0xfffe677ae9ull, 0x0ull);
    c->eip = 0x795f6au; recomp_jump(c, 0x77c6e9u); return;  /* 00795f6a JMP 0x77c6e9 */
}
