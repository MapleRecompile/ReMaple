#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00793d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00793d98u, 1u, 0x56ull, 0x0ull);
    {   /* 00793d98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793d99u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00793d99 MOV ESI,ECX */
    s3_instruction(c, 0x00793d9bu, 5u, 0x655e8ull, 0x0ull);
    {   /* 00793d9b CALL 0x7943f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x793da0u);
        CALL_FN(007943f5);
    }
    s3_verify_return(c, 0x00793da0u);
    s3_instruction(c, 0x00793da0u, 4u, 0x304eb70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16((c->r[6] + 0x30u)));  /* 00793da0 MOVZX ECX,word ptr [ESI + 0x30] */
    s3_instruction(c, 0x00793da4u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00793da4 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00793da8u, 6u, 0x3e8c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x3e8u);  /* 00793da8 IMUL ECX,ECX,0x3e8 */
    s3_instruction(c, 0x00793daeu, 3u, 0x28462bull, 0x0ull);
    {   /* 00793dae SUB EAX,dword ptr [ESI + 0x28] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x28u));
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
    s3_instruction(c, 0x00793db1u, 1u, 0x5eull, 0x0ull);
    {   /* 00793db1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00793db2u, 2u, 0xc83bull, 0x0ull);
    {   /* 00793db2 CMP ECX,EAX */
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
    s3_instruction(c, 0x00793db4u, 2u, 0xc01bull, 0x0ull);
    {   /* 00793db4 SBB EAX,EAX */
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
    s3_instruction(c, 0x00793db6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00793db6 NEG EAX */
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
    s3_instruction(c, 0x00793db8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00793db8 RET 0x4 */
}
void fn_00793e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00793e28u, 5u, 0xab6a64b8ull, 0x0ull);
    c->r[0] = 0xab6a64u;  /* 00793e28 MOV EAX,0xab6a64 */
    s3_instruction(c, 0x00793e2du, 5u, 0x2ccd66e8ull, 0x0ull);
    {   /* 00793e2d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x793e32u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00793e32u);
    s3_instruction(c, 0x00793e32u, 1u, 0x51ull, 0x0ull);
    {   /* 00793e32 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793e33u, 1u, 0x56ull, 0x0ull);
    {   /* 00793e33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793e34u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00793e34 MOV ESI,ECX */
    s3_instruction(c, 0x00793e36u, 1u, 0x57ull, 0x0ull);
    {   /* 00793e36 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793e37u, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 00793e37 LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00793e3au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00793e3a MOV ECX,EDI */
    s3_instruction(c, 0x00793e3cu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00793e3c MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00793e3fu, 5u, 0xffc6f322e8ull, 0x0ull);
    {   /* 00793e3f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x793e44u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00793e44u);
    s3_instruction(c, 0x00793e44u, 3u, 0x875ffull, 0x0ull);
    {   /* 00793e44 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793e47u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00793e47 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793e4bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00793e4b MOV ECX,ESI */
    s3_instruction(c, 0x00793e4du, 5u, 0xa0e8ull, 0x0ull);
    {   /* 00793e4d CALL 0x793ef2 */
        c->r[4] -= 4; wr32(c->r[4], 0x793e52u);
        CALL_FN(00793ef2);
    }
    s3_verify_return(c, 0x00793e52u);
    s3_instruction(c, 0x00793e52u, 3u, 0x875ffull, 0x0ull);
    {   /* 00793e52 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793e55u, 5u, 0xfffe7d97e8ull, 0x0ull);
    {   /* 00793e55 CALL 0x77bbf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x793e5au);
        CALL_FN(0077bbf1);
    }
    s3_verify_return(c, 0x00793e5au);
    s3_instruction(c, 0x00793e5au, 1u, 0x59ull, 0x0ull);
    {   /* 00793e5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793e5bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00793e5b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00793e5eu, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 00793e5e MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x00793e61u, 5u, 0xffc908a6e8ull, 0x0ull);
    {   /* 00793e61 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x793e66u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00793e66u);
    s3_instruction(c, 0x00793e66u, 2u, 0xff85ull, 0x0ull);
    {   /* 00793e66 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793e68u, 4u, 0x30468966ull, 0x0ull);
    wr16((c->r[6] + 0x30u), (uint16_t)((uint16_t)c->r[0]));  /* 00793e68 MOV word ptr [ESI + 0x30],AX */
    s3_instruction(c, 0x00793e6cu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00793e76; }  /* 00793e6c JE 0x793e76 */
    s3_instruction(c, 0x00793e6eu, 3u, 0x44fffull, 0x0ull);
    {   /* 00793e6e DEC dword ptr [EDI + 0x4] */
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
    s3_instruction(c, 0x00793e71u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00793e76; }  /* 00793e71 JNE 0x793e76 */
    s3_instruction(c, 0x00793e73u, 3u, 0x2783ull, 0x0ull);
    {   /* 00793e73 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00793e76: ;
    s3_instruction(c, 0x00793e76u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00793e76 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00793e79u, 1u, 0x5full, 0x0ull);
    {   /* 00793e79 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00793e7au, 1u, 0x5eull, 0x0ull);
    {   /* 00793e7a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00793e7bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00793e7b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00793e82u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00793e82 LEAVE */
    s3_instruction(c, 0x00793e83u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00793e83 RET 0x4 */
}
void fn_00793e8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00793e8du, 5u, 0xab6a78b8ull, 0x0ull);
    c->r[0] = 0xab6a78u;  /* 00793e8d MOV EAX,0xab6a78 */
    s3_instruction(c, 0x00793e92u, 5u, 0x2ccd01e8ull, 0x0ull);
    {   /* 00793e92 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x793e97u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00793e97u);
    s3_instruction(c, 0x00793e97u, 1u, 0x51ull, 0x0ull);
    {   /* 00793e97 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793e98u, 1u, 0x56ull, 0x0ull);
    {   /* 00793e98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793e99u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00793e99 MOV ESI,ECX */
    s3_instruction(c, 0x00793e9bu, 1u, 0x57ull, 0x0ull);
    {   /* 00793e9b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793e9cu, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 00793e9c LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00793e9fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00793e9f MOV ECX,EDI */
    s3_instruction(c, 0x00793ea1u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00793ea1 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00793ea4u, 5u, 0xffc6f2bde8ull, 0x0ull);
    {   /* 00793ea4 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x793ea9u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00793ea9u);
    s3_instruction(c, 0x00793ea9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00793ea9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00793eacu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00793eac AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793eb0u, 2u, 0x46aull, 0x0ull);
    {   /* 00793eb0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793eb2u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 00793eb2 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00793eb5u, 1u, 0x50ull, 0x0ull);
    {   /* 00793eb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793eb6u, 5u, 0xffcd8151e8ull, 0x0ull);
    {   /* 00793eb6 CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x793ebbu);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x00793ebbu);
    s3_instruction(c, 0x00793ebbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00793ebb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00793ebeu, 2u, 0x46aull, 0x0ull);
    {   /* 00793ebe PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793ec0u, 3u, 0x10468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x10u);  /* 00793ec0 LEA EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00793ec3u, 1u, 0x50ull, 0x0ull);
    {   /* 00793ec3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793ec4u, 5u, 0xffcd8143e8ull, 0x0ull);
    {   /* 00793ec4 CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x793ec9u);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x00793ec9u);
    s3_instruction(c, 0x00793ec9u, 3u, 0x1476ffull, 0x0ull);
    {   /* 00793ec9 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793eccu, 3u, 0x875ffull, 0x0ull);
    {   /* 00793ecc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793ecfu, 5u, 0xfffe7ceae8ull, 0x0ull);
    {   /* 00793ecf CALL 0x77bbbe */
        c->r[4] -= 4; wr32(c->r[4], 0x793ed4u);
        CALL_FN(0077bbbe);
    }
    s3_verify_return(c, 0x00793ed4u);
    s3_instruction(c, 0x00793ed4u, 2u, 0xff85ull, 0x0ull);
    {   /* 00793ed4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793ed6u, 1u, 0x59ull, 0x0ull);
    {   /* 00793ed6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793ed7u, 1u, 0x59ull, 0x0ull);
    {   /* 00793ed7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793ed8u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00793ee2; }  /* 00793ed8 JE 0x793ee2 */
    s3_instruction(c, 0x00793edau, 3u, 0x44fffull, 0x0ull);
    {   /* 00793eda DEC dword ptr [EDI + 0x4] */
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
    s3_instruction(c, 0x00793eddu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00793ee2; }  /* 00793edd JNE 0x793ee2 */
    s3_instruction(c, 0x00793edfu, 3u, 0x2783ull, 0x0ull);
    {   /* 00793edf AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00793ee2: ;
    s3_instruction(c, 0x00793ee2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00793ee2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00793ee5u, 1u, 0x5full, 0x0ull);
    {   /* 00793ee5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00793ee6u, 1u, 0x5eull, 0x0ull);
    {   /* 00793ee6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00793ee7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00793ee7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00793eeeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00793eee LEAVE */
    s3_instruction(c, 0x00793eefu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00793eef RET 0x4 */
}
void fn_00793ef2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00793ef2u, 5u, 0xab6a8cb8ull, 0x0ull);
    c->r[0] = 0xab6a8cu;  /* 00793ef2 MOV EAX,0xab6a8c */
    s3_instruction(c, 0x00793ef7u, 5u, 0x2ccc9ce8ull, 0x0ull);
    {   /* 00793ef7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x793efcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00793efcu);
    s3_instruction(c, 0x00793efcu, 1u, 0x51ull, 0x0ull);
    {   /* 00793efc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793efdu, 1u, 0x56ull, 0x0ull);
    {   /* 00793efd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793efeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00793efe MOV ESI,ECX */
    s3_instruction(c, 0x00793f00u, 1u, 0x57ull, 0x0ull);
    {   /* 00793f00 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793f01u, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 00793f01 LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00793f04u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00793f04 MOV ECX,EDI */
    s3_instruction(c, 0x00793f06u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00793f06 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00793f09u, 5u, 0xffc6f258e8ull, 0x0ull);
    {   /* 00793f09 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x793f0eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00793f0eu);
    s3_instruction(c, 0x00793f0eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00793f0e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00793f11u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00793f11 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793f15u, 2u, 0x46aull, 0x0ull);
    {   /* 00793f15 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793f17u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 00793f17 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00793f1au, 1u, 0x50ull, 0x0ull);
    {   /* 00793f1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793f1bu, 5u, 0xffc9e337e8ull, 0x0ull);
    {   /* 00793f1b CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x793f20u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x00793f20u);
    s3_instruction(c, 0x00793f20u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00793f20 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00793f23u, 2u, 0x46aull, 0x0ull);
    {   /* 00793f23 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793f25u, 3u, 0x10468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x10u);  /* 00793f25 LEA EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00793f28u, 1u, 0x50ull, 0x0ull);
    {   /* 00793f28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793f29u, 5u, 0xffc9e329e8ull, 0x0ull);
    {   /* 00793f29 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x793f2eu);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x00793f2eu);
    s3_instruction(c, 0x00793f2eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00793f2e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793f31u, 5u, 0xfffe7cbbe8ull, 0x0ull);
    {   /* 00793f31 CALL 0x77bbf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x793f36u);
        CALL_FN(0077bbf1);
    }
    s3_verify_return(c, 0x00793f36u);
    s3_instruction(c, 0x00793f36u, 2u, 0xff85ull, 0x0ull);
    {   /* 00793f36 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793f38u, 1u, 0x59ull, 0x0ull);
    {   /* 00793f38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793f39u, 3u, 0x144689ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 00793f39 MOV dword ptr [ESI + 0x14],EAX */
    s3_instruction(c, 0x00793f3cu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00793f46; }  /* 00793f3c JE 0x793f46 */
    s3_instruction(c, 0x00793f3eu, 3u, 0x44fffull, 0x0ull);
    {   /* 00793f3e DEC dword ptr [EDI + 0x4] */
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
    s3_instruction(c, 0x00793f41u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00793f46; }  /* 00793f41 JNE 0x793f46 */
    s3_instruction(c, 0x00793f43u, 3u, 0x2783ull, 0x0ull);
    {   /* 00793f43 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00793f46: ;
    s3_instruction(c, 0x00793f46u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00793f46 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00793f49u, 1u, 0x5full, 0x0ull);
    {   /* 00793f49 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00793f4au, 1u, 0x5eull, 0x0ull);
    {   /* 00793f4a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00793f4bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00793f4b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00793f52u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00793f52 LEAVE */
    s3_instruction(c, 0x00793f53u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00793f53 RET 0x4 */
}
void fn_00793f56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00793f56u, 1u, 0x56ull, 0x0ull);
    {   /* 00793f56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793f57u, 3u, 0xfc418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffffcu);  /* 00793f57 LEA EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00793f5au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00793f5a MOV ESI,EAX */
    s3_instruction(c, 0x00793f5cu, 2u, 0xdef7ull, 0x0ull);
    {   /* 00793f5c NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793f5eu, 2u, 0xf61bull, 0x0ull);
    {   /* 00793f5e SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793f60u, 3u, 0x8518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x8u);  /* 00793f60 LEA EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00793f63u, 2u, 0xf223ull, 0x0ull);
    {   /* 00793f63 AND ESI,EDX */
        uint32_t r_ = (c->r[6] & c->r[2]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793f65u, 7u, 0xafe7d4fc41c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(0xafe7d4u));  /* 00793f65 MOV dword ptr [ECX + -0x4],0xafe7d4 */
    s3_instruction(c, 0x00793f6cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00793f6c NEG EAX */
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
    s3_instruction(c, 0x00793f6eu, 6u, 0xafe7d001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe7d0u));  /* 00793f6e MOV dword ptr [ECX],0xafe7d0 */
    s3_instruction(c, 0x00793f74u, 2u, 0xc01bull, 0x0ull);
    {   /* 00793f74 SBB EAX,EAX */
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
    s3_instruction(c, 0x00793f76u, 6u, 0xafe7cc02c7ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(0xafe7ccu));  /* 00793f76 MOV dword ptr [EDX],0xafe7cc */
    s3_instruction(c, 0x00793f7cu, 6u, 0xafe71006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe710u));  /* 00793f7c MOV dword ptr [ESI],0xafe710 */
    s3_instruction(c, 0x00793f82u, 2u, 0xc123ull, 0x0ull);
    {   /* 00793f82 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793f84u, 6u, 0xafe7ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafe7ecu));  /* 00793f84 MOV dword ptr [EAX],0xafe7ec */
    s3_instruction(c, 0x00793f8au, 1u, 0x5eull, 0x0ull);
    {   /* 00793f8a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00793f8bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00793f8b RET */
}
void fn_00793fb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00793fb1u, 1u, 0x56ull, 0x0ull);
    {   /* 00793fb1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793fb2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00793fb2 MOV ESI,ECX */
    s3_instruction(c, 0x00793fb4u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00793fb4 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x793fbau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00793fbau);
    s3_instruction(c, 0x00793fbau, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00793fba MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x00793fbdu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00793fbd MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00793fc1u, 2u, 0xd233ull, 0x0ull);
    {   /* 00793fc1 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793fc3u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00793fc3 MOV ECX,0x3e8 */
    s3_instruction(c, 0x00793fc8u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x793fc8u);  /* 00793fc8 DIV ECX */
    s3_instruction(c, 0x00793fcau, 4u, 0x10468966ull, 0x0ull);
    wr16((c->r[6] + 0x10u), (uint16_t)((uint16_t)c->r[0]));  /* 00793fca MOV word ptr [ESI + 0x10],AX */
    s3_instruction(c, 0x00793fceu, 1u, 0x5eull, 0x0ull);
    {   /* 00793fce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00793fcfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00793fcf RET 0x4 */
}
void fn_00793fd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00793fd2u, 1u, 0x56ull, 0x0ull);
    {   /* 00793fd2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793fd3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00793fd3 MOV ESI,ECX */
    s3_instruction(c, 0x00793fd5u, 3u, 0x876ffull, 0x0ull);
    {   /* 00793fd5 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793fd8u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00793fd8 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793fdcu, 5u, 0xfffe7bdde8ull, 0x0ull);
    {   /* 00793fdc CALL 0x77bbbe */
        c->r[4] -= 4; wr32(c->r[4], 0x793fe1u);
        CALL_FN(0077bbbe);
    }
    s3_verify_return(c, 0x00793fe1u);
    s3_instruction(c, 0x00793fe1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00793fe1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793fe3u, 4u, 0x10468b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x10u))) & 0xffffu);  /* 00793fe3 MOV AX,word ptr [ESI + 0x10] */
    s3_instruction(c, 0x00793fe7u, 1u, 0x59ull, 0x0ull);
    {   /* 00793fe7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793fe8u, 1u, 0x59ull, 0x0ull);
    {   /* 00793fe8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793fe9u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00793fe9 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00793fedu, 1u, 0x50ull, 0x0ull);
    {   /* 00793fed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793feeu, 5u, 0xffc93f81e8ull, 0x0ull);
    {   /* 00793fee CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x793ff3u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00793ff3u);
    s3_instruction(c, 0x00793ff3u, 1u, 0x5eull, 0x0ull);
    {   /* 00793ff3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00793ff4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00793ff4 RET 0x4 */
}
void fn_00794037(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00794037u, 5u, 0xab6aa0b8ull, 0x0ull);
    c->r[0] = 0xab6aa0u;  /* 00794037 MOV EAX,0xab6aa0 */
    s3_instruction(c, 0x0079403cu, 5u, 0x2ccb57e8ull, 0x0ull);
    {   /* 0079403c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x794041u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00794041u);
    s3_instruction(c, 0x00794041u, 1u, 0x51ull, 0x0ull);
    {   /* 00794041 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00794042u, 1u, 0x56ull, 0x0ull);
    {   /* 00794042 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00794043u, 1u, 0x57ull, 0x0ull);
    {   /* 00794043 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00794044u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00794044 MOV EDI,ECX */
    s3_instruction(c, 0x00794046u, 3u, 0x18778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x18u);  /* 00794046 LEA ESI,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x00794049u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00794049 MOV ECX,ESI */
    s3_instruction(c, 0x0079404bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0079404b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0079404eu, 5u, 0xffc6f113e8ull, 0x0ull);
    {   /* 0079404e CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x794053u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00794053u);
    s3_instruction(c, 0x00794053u, 3u, 0x875ffull, 0x0ull);
    {   /* 00794053 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00794056u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00794056 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079405au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0079405a MOV ECX,EDI */
    s3_instruction(c, 0x0079405cu, 5u, 0xfffffe2ce8ull, 0x0ull);
    {   /* 0079405c CALL 0x793e8d */
        c->r[4] -= 4; wr32(c->r[4], 0x794061u);
        CALL_FN(00793e8d);
    }
    s3_verify_return(c, 0x00794061u);
    s3_instruction(c, 0x00794061u, 2u, 0xf685ull, 0x0ull);
    {   /* 00794061 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794063u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079406d; }  /* 00794063 JE 0x79406d */
    s3_instruction(c, 0x00794065u, 3u, 0x44effull, 0x0ull);
    {   /* 00794065 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00794068u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079406d; }  /* 00794068 JNE 0x79406d */
    s3_instruction(c, 0x0079406au, 3u, 0x2683ull, 0x0ull);
    {   /* 0079406a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0079406d: ;
    s3_instruction(c, 0x0079406du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0079406d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00794070u, 1u, 0x5full, 0x0ull);
    {   /* 00794070 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00794071u, 1u, 0x5eull, 0x0ull);
    {   /* 00794071 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00794072u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00794072 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00794079u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00794079 LEAVE */
    s3_instruction(c, 0x0079407au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0079407a RET 0x4 */
}
void fn_0079407d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079407du, 5u, 0xab6ab4b8ull, 0x0ull);
    c->r[0] = 0xab6ab4u;  /* 0079407d MOV EAX,0xab6ab4 */
    s3_instruction(c, 0x00794082u, 5u, 0x2ccb11e8ull, 0x0ull);
    {   /* 00794082 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x794087u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00794087u);
    s3_instruction(c, 0x00794087u, 1u, 0x51ull, 0x0ull);
    {   /* 00794087 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00794088u, 1u, 0x56ull, 0x0ull);
    {   /* 00794088 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00794089u, 1u, 0x57ull, 0x0ull);
    {   /* 00794089 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079408au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0079408a MOV EDI,ECX */
    s3_instruction(c, 0x0079408cu, 3u, 0x18778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x18u);  /* 0079408c LEA ESI,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x0079408fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0079408f MOV ECX,ESI */
    s3_instruction(c, 0x00794091u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00794091 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00794094u, 5u, 0xffc6f0cde8ull, 0x0ull);
    {   /* 00794094 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x794099u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00794099u);
    s3_instruction(c, 0x00794099u, 3u, 0x875ffull, 0x0ull);
    {   /* 00794099 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079409cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0079409c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007940a0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007940a0 MOV ECX,EDI */
    s3_instruction(c, 0x007940a2u, 5u, 0xfffffe4be8ull, 0x0ull);
    {   /* 007940a2 CALL 0x793ef2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7940a7u);
        CALL_FN(00793ef2);
    }
    s3_verify_return(c, 0x007940a7u);
    s3_instruction(c, 0x007940a7u, 2u, 0xf685ull, 0x0ull);
    {   /* 007940a7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007940a9u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007940b3; }  /* 007940a9 JE 0x7940b3 */
    s3_instruction(c, 0x007940abu, 3u, 0x44effull, 0x0ull);
    {   /* 007940ab DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x007940aeu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007940b3; }  /* 007940ae JNE 0x7940b3 */
    s3_instruction(c, 0x007940b0u, 3u, 0x2683ull, 0x0ull);
    {   /* 007940b0 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007940b3: ;
    s3_instruction(c, 0x007940b3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007940b3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007940b6u, 1u, 0x5full, 0x0ull);
    {   /* 007940b6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007940b7u, 1u, 0x5eull, 0x0ull);
    {   /* 007940b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007940b8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007940b8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007940bfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007940bf LEAVE */
    s3_instruction(c, 0x007940c0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007940c0 RET 0x4 */
}
void fn_00794136(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00794136u, 1u, 0x56ull, 0x0ull);
    {   /* 00794136 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00794137u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00794137 MOV ESI,ECX */
    s3_instruction(c, 0x00794139u, 5u, 0x2b7e8ull, 0x0ull);
    {   /* 00794139 CALL 0x7943f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x79413eu);
        CALL_FN(007943f5);
    }
    s3_verify_return(c, 0x0079413eu);
    s3_instruction(c, 0x0079413eu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0079413e MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00794142u, 2u, 0xc82bull, 0x0ull);
    {   /* 00794142 SUB ECX,EAX */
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
    s3_instruction(c, 0x00794144u, 4u, 0x2c46b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[6] + 0x2cu)));  /* 00794144 MOVZX EAX,word ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00794148u, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 00794148 IMUL EAX,EAX,0x3e8 */
    s3_instruction(c, 0x0079414eu, 2u, 0xc83bull, 0x0ull);
    {   /* 0079414e CMP ECX,EAX */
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
    s3_instruction(c, 0x00794150u, 3u, 0xc0970full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((((!c->eflags_cf && !c->eflags_zf)) ? 1u : 0u) & 0xffu);  /* 00794150 SETA AL */
    s3_instruction(c, 0x00794153u, 1u, 0x5eull, 0x0ull);
    {   /* 00794153 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00794154u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00794154 RET 0x4 */
}
void fn_007941b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007941b7u, 5u, 0xab6adcb8ull, 0x0ull);
    c->r[0] = 0xab6adcu;  /* 007941b7 MOV EAX,0xab6adc */
    s3_instruction(c, 0x007941bcu, 5u, 0x2cc9d7e8ull, 0x0ull);
    {   /* 007941bc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7941c1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007941c1u);
    s3_instruction(c, 0x007941c1u, 1u, 0x51ull, 0x0ull);
    {   /* 007941c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007941c2u, 1u, 0x56ull, 0x0ull);
    {   /* 007941c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007941c3u, 1u, 0x57ull, 0x0ull);
    {   /* 007941c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007941c4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007941c4 MOV EDI,ECX */
    s3_instruction(c, 0x007941c6u, 3u, 0x18778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x18u);  /* 007941c6 LEA ESI,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x007941c9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007941c9 MOV ECX,ESI */
    s3_instruction(c, 0x007941cbu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007941cb MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007941ceu, 5u, 0xffc6ef93e8ull, 0x0ull);
    {   /* 007941ce CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x7941d3u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x007941d3u);
    s3_instruction(c, 0x007941d3u, 3u, 0x875ffull, 0x0ull);
    {   /* 007941d3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007941d6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007941d6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007941dau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007941da MOV ECX,EDI */
    s3_instruction(c, 0x007941dcu, 5u, 0xfffffd11e8ull, 0x0ull);
    {   /* 007941dc CALL 0x793ef2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7941e1u);
        CALL_FN(00793ef2);
    }
    s3_verify_return(c, 0x007941e1u);
    s3_instruction(c, 0x007941e1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007941e1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007941e4u, 5u, 0xffc90523e8ull, 0x0ull);
    {   /* 007941e4 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x7941e9u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x007941e9u);
    s3_instruction(c, 0x007941e9u, 2u, 0xf685ull, 0x0ull);
    {   /* 007941e9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007941ebu, 4u, 0x2c478966ull, 0x0ull);
    wr16((c->r[7] + 0x2cu), (uint16_t)((uint16_t)c->r[0]));  /* 007941eb MOV word ptr [EDI + 0x2c],AX */
    s3_instruction(c, 0x007941efu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007941f9; }  /* 007941ef JE 0x7941f9 */
    s3_instruction(c, 0x007941f1u, 3u, 0x44effull, 0x0ull);
    {   /* 007941f1 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x007941f4u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007941f9; }  /* 007941f4 JNE 0x7941f9 */
    s3_instruction(c, 0x007941f6u, 3u, 0x2683ull, 0x0ull);
    {   /* 007941f6 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007941f9: ;
    s3_instruction(c, 0x007941f9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007941f9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007941fcu, 1u, 0x5full, 0x0ull);
    {   /* 007941fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007941fdu, 1u, 0x5eull, 0x0ull);
    {   /* 007941fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007941feu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007941fe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00794205u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00794205 LEAVE */
    s3_instruction(c, 0x00794206u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00794206 RET 0x4 */
}
void fn_00794209(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00794209u, 1u, 0x56ull, 0x0ull);
    {   /* 00794209 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079420au, 3u, 0xfc418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffffcu);  /* 0079420a LEA EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0079420du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0079420d MOV ESI,EAX */
    s3_instruction(c, 0x0079420fu, 2u, 0xdef7ull, 0x0ull);
    {   /* 0079420f NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794211u, 2u, 0xf61bull, 0x0ull);
    {   /* 00794211 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794213u, 3u, 0x4518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x4u);  /* 00794213 LEA EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00794216u, 2u, 0xf223ull, 0x0ull);
    {   /* 00794216 AND ESI,EDX */
        uint32_t r_ = (c->r[6] & c->r[2]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794218u, 7u, 0xafe6f8fc41c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(0xafe6f8u));  /* 00794218 MOV dword ptr [ECX + -0x4],0xafe6f8 */
    s3_instruction(c, 0x0079421fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0079421f NEG EAX */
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
    s3_instruction(c, 0x00794221u, 6u, 0xafe6f401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe6f4u));  /* 00794221 MOV dword ptr [ECX],0xafe6f4 */
    s3_instruction(c, 0x00794227u, 2u, 0xc01bull, 0x0ull);
    {   /* 00794227 SBB EAX,EAX */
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
    s3_instruction(c, 0x00794229u, 6u, 0xafe6f002c7ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(0xafe6f0u));  /* 00794229 MOV dword ptr [EDX],0xafe6f0 */
    s3_instruction(c, 0x0079422fu, 6u, 0xafe71006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe710u));  /* 0079422f MOV dword ptr [ESI],0xafe710 */
    s3_instruction(c, 0x00794235u, 2u, 0xc123ull, 0x0ull);
    {   /* 00794235 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794237u, 6u, 0xafe71400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafe714u));  /* 00794237 MOV dword ptr [EAX],0xafe714 */
    s3_instruction(c, 0x0079423du, 1u, 0x5eull, 0x0ull);
    {   /* 0079423d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079423eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079423e RET */
}
void fn_0079428e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079428eu, 1u, 0x56ull, 0x0ull);
    {   /* 0079428e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079428fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0079428f MOV ESI,ECX */
    s3_instruction(c, 0x00794291u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00794291 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00794295u, 5u, 0xffc90472e8ull, 0x0ull);
    {   /* 00794295 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x79429au);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0079429au);
    s3_instruction(c, 0x0079429au, 4u, 0xc468966ull, 0x0ull);
    wr16((c->r[6] + 0xcu), (uint16_t)((uint16_t)c->r[0]));  /* 0079429a MOV word ptr [ESI + 0xc],AX */
    s3_instruction(c, 0x0079429eu, 1u, 0x5eull, 0x0ull);
    {   /* 0079429e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079429fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0079429f RET 0x4 */
}
void fn_007942b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007942b1u, 1u, 0x56ull, 0x0ull);
    {   /* 007942b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007942b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007942b2 MOV ESI,ECX */
    s3_instruction(c, 0x007942b4u, 5u, 0x13ce8ull, 0x0ull);
    {   /* 007942b4 CALL 0x7943f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7942b9u);
        CALL_FN(007943f5);
    }
    s3_verify_return(c, 0x007942b9u);
    s3_instruction(c, 0x007942b9u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 007942b9 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x007942bdu, 2u, 0xc82bull, 0x0ull);
    {   /* 007942bd SUB ECX,EAX */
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
    s3_instruction(c, 0x007942bfu, 4u, 0x2c46b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[6] + 0x2cu)));  /* 007942bf MOVZX EAX,word ptr [ESI + 0x2c] */
    s3_instruction(c, 0x007942c3u, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 007942c3 IMUL EAX,EAX,0x3e8 */
    s3_instruction(c, 0x007942c9u, 2u, 0xc83bull, 0x0ull);
    {   /* 007942c9 CMP ECX,EAX */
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
    s3_instruction(c, 0x007942cbu, 3u, 0xc0970full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((((!c->eflags_cf && !c->eflags_zf)) ? 1u : 0u) & 0xffu);  /* 007942cb SETA AL */
    s3_instruction(c, 0x007942ceu, 1u, 0x5eull, 0x0ull);
    {   /* 007942ce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007942cfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007942cf RET 0x4 */
}
void fn_00794332(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00794332u, 5u, 0xab6b04b8ull, 0x0ull);
    c->r[0] = 0xab6b04u;  /* 00794332 MOV EAX,0xab6b04 */
    s3_instruction(c, 0x00794337u, 5u, 0x2cc85ce8ull, 0x0ull);
    {   /* 00794337 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x79433cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0079433cu);
    s3_instruction(c, 0x0079433cu, 1u, 0x51ull, 0x0ull);
    {   /* 0079433c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079433du, 1u, 0x56ull, 0x0ull);
    {   /* 0079433d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079433eu, 1u, 0x57ull, 0x0ull);
    {   /* 0079433e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079433fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0079433f MOV EDI,ECX */
    s3_instruction(c, 0x00794341u, 3u, 0x18778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x18u);  /* 00794341 LEA ESI,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x00794344u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00794344 MOV ECX,ESI */
    s3_instruction(c, 0x00794346u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00794346 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00794349u, 5u, 0xffc6ee18e8ull, 0x0ull);
    {   /* 00794349 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x79434eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0079434eu);
    s3_instruction(c, 0x0079434eu, 3u, 0x875ffull, 0x0ull);
    {   /* 0079434e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00794351u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00794351 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794355u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00794355 MOV ECX,EDI */
    s3_instruction(c, 0x00794357u, 5u, 0xfffffb96e8ull, 0x0ull);
    {   /* 00794357 CALL 0x793ef2 */
        c->r[4] -= 4; wr32(c->r[4], 0x79435cu);
        CALL_FN(00793ef2);
    }
    s3_verify_return(c, 0x0079435cu);
    s3_instruction(c, 0x0079435cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0079435c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079435fu, 5u, 0xffc903a8e8ull, 0x0ull);
    {   /* 0079435f CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x794364u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00794364u);
    s3_instruction(c, 0x00794364u, 2u, 0xf685ull, 0x0ull);
    {   /* 00794364 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794366u, 4u, 0x2c478966ull, 0x0ull);
    wr16((c->r[7] + 0x2cu), (uint16_t)((uint16_t)c->r[0]));  /* 00794366 MOV word ptr [EDI + 0x2c],AX */
    s3_instruction(c, 0x0079436au, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00794374; }  /* 0079436a JE 0x794374 */
    s3_instruction(c, 0x0079436cu, 3u, 0x44effull, 0x0ull);
    {   /* 0079436c DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0079436fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00794374; }  /* 0079436f JNE 0x794374 */
    s3_instruction(c, 0x00794371u, 3u, 0x2683ull, 0x0ull);
    {   /* 00794371 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00794374: ;
    s3_instruction(c, 0x00794374u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00794374 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00794377u, 1u, 0x5full, 0x0ull);
    {   /* 00794377 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00794378u, 1u, 0x5eull, 0x0ull);
    {   /* 00794378 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00794379u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00794379 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00794380u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00794380 LEAVE */
    s3_instruction(c, 0x00794381u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00794381 RET 0x4 */
}
void fn_007943f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007943f5u, 1u, 0x56ull, 0x0ull);
    {   /* 007943f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007943f6u, 1u, 0x57ull, 0x0ull);
    {   /* 007943f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007943f7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007943f7 MOV EDI,ECX */
    s3_instruction(c, 0x007943f9u, 3u, 0x18778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x18u);  /* 007943f9 LEA ESI,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x007943fcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007943fc MOV ECX,ESI */
    s3_instruction(c, 0x007943feu, 5u, 0xffc6ed63e8ull, 0x0ull);
    {   /* 007943fe CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x794403u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00794403u);
    s3_instruction(c, 0x00794403u, 2u, 0xf685ull, 0x0ull);
    {   /* 00794403 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794405u, 3u, 0x14478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 00794405 MOV EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00794408u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00794412; }  /* 00794408 JE 0x794412 */
    s3_instruction(c, 0x0079440au, 3u, 0x44effull, 0x0ull);
    {   /* 0079440a DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0079440du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00794412; }  /* 0079440d JNE 0x794412 */
    s3_instruction(c, 0x0079440fu, 3u, 0x2683ull, 0x0ull);
    {   /* 0079440f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00794412: ;
    s3_instruction(c, 0x00794412u, 1u, 0x5full, 0x0ull);
    {   /* 00794412 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00794413u, 1u, 0x5eull, 0x0ull);
    {   /* 00794413 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00794414u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00794414 RET */
}
void fn_0079482d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079482du, 1u, 0x56ull, 0x0ull);
    {   /* 0079482d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079482eu, 1u, 0x57ull, 0x0ull);
    {   /* 0079482e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079482fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0079482f MOV EDI,ECX */
    s3_instruction(c, 0x00794831u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00794831 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00794834u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00794834 MOV ECX,ESI */
    s3_instruction(c, 0x00794836u, 5u, 0xffc6e92be8ull, 0x0ull);
    {   /* 00794836 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x79483bu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0079483bu);
    s3_instruction(c, 0x0079483bu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0079483b MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0079483eu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0079483e MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00794842u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00794842 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00794844u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00794844 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00794847u, 3u, 0x44effull, 0x0ull);
    {   /* 00794847 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0079484au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079484f; }  /* 0079484a JNE 0x79484f */
    s3_instruction(c, 0x0079484cu, 3u, 0x2683ull, 0x0ull);
    {   /* 0079484c AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0079484f: ;
    s3_instruction(c, 0x0079484fu, 1u, 0x5full, 0x0ull);
    {   /* 0079484f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00794850u, 1u, 0x5eull, 0x0ull);
    {   /* 00794850 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00794851u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00794851 RET 0x4 */
}
void fn_00795619(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795619u, 1u, 0x56ull, 0x0ull);
    {   /* 00795619 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079561au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0079561a MOV ESI,ECX */
    s3_instruction(c, 0x0079561cu, 5u, 0x39e8ull, 0x0ull);
    {   /* 0079561c CALL 0x79565a */
        c->r[4] -= 4; wr32(c->r[4], 0x795621u);
        CALL_FN(0079565a);
    }
    s3_verify_return(c, 0x00795621u);
    s3_instruction(c, 0x00795621u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00795621 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00795626u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00795634; }  /* 00795626 JE 0x795634 */
    s3_instruction(c, 0x00795628u, 6u, 0xbf67800d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6780u);  /* 00795628 MOV ECX,dword ptr [0xbf6780] */
    s3_instruction(c, 0x0079562eu, 1u, 0x56ull, 0x0ull);
    {   /* 0079562e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079562fu, 5u, 0xfffff1f9e8ull, 0x0ull);
    {   /* 0079562f CALL 0x79482d */
        c->r[4] -= 4; wr32(c->r[4], 0x795634u);
        CALL_FN(0079482d);
    }
    s3_verify_return(c, 0x00795634u);
L_00795634: ;
    s3_instruction(c, 0x00795634u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00795634 MOV EAX,ESI */
    s3_instruction(c, 0x00795636u, 1u, 0x5eull, 0x0ull);
    {   /* 00795636 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00795637u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00795637 RET 0x4 */
}
void fn_0079563a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079563au, 1u, 0x56ull, 0x0ull);
    {   /* 0079563a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079563bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0079563b MOV ESI,ECX */
    s3_instruction(c, 0x0079563du, 5u, 0x5fe8ull, 0x0ull);
    {   /* 0079563d CALL 0x7956a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x795642u);
        CALL_FN(007956a1);
    }
    s3_verify_return(c, 0x00795642u);
    s3_instruction(c, 0x00795642u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00795642 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00795647u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00795654; }  /* 00795647 JE 0x795654 */
    s3_instruction(c, 0x00795649u, 1u, 0x56ull, 0x0ull);
    {   /* 00795649 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079564au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0079564a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0079564fu, 5u, 0xffc6db99e8ull, 0x0ull);
    {   /* 0079564f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x795654u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00795654u);
L_00795654: ;
    s3_instruction(c, 0x00795654u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00795654 MOV EAX,ESI */
    s3_instruction(c, 0x00795656u, 1u, 0x5eull, 0x0ull);
    {   /* 00795656 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00795657u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00795657 RET 0x4 */
}
void fn_0079565a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079565au, 5u, 0xab6b18b8ull, 0x0ull);
    c->r[0] = 0xab6b18u;  /* 0079565a MOV EAX,0xab6b18 */
    s3_instruction(c, 0x0079565fu, 5u, 0x2cb534e8ull, 0x0ull);
    {   /* 0079565f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x795664u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00795664u);
    s3_instruction(c, 0x00795664u, 1u, 0x51ull, 0x0ull);
    {   /* 00795664 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795665u, 1u, 0x56ull, 0x0ull);
    {   /* 00795665 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795666u, 1u, 0x57ull, 0x0ull);
    {   /* 00795666 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795667u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00795667 MOV EDI,ECX */
    s3_instruction(c, 0x00795669u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00795669 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0079566cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0079566c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00795670u, 4u, 0x107f83ull, 0x0ull);
    {   /* 00795670 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x00795674u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00795674 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00795677u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00795686; }  /* 00795677 JE 0x795686 */
    s3_instruction(c, 0x00795679u, 2u, 0x6aull, 0x0ull);
    {   /* 00795679 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079567bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0079567b MOV ECX,ESI */
    s3_instruction(c, 0x0079567du, 5u, 0xffffedd7e8ull, 0x0ull);
    {   /* 0079567d CALL 0x794459 */
        c->r[4] -= 4; wr32(c->r[4], 0x795682u);
        recomp_call(c, 0x794459u);
    }
    s3_verify_return(c, 0x00795682u);
    s3_instruction(c, 0x00795682u, 4u, 0x46683ull, 0x0ull);
    {   /* 00795682 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00795686: ;
    s3_instruction(c, 0x00795686u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00795686 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00795689u, 6u, 0xafe9ac07c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xafe9acu));  /* 00795689 MOV dword ptr [EDI],0xafe9ac */
    s3_instruction(c, 0x0079568fu, 1u, 0x5full, 0x0ull);
    {   /* 0079568f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00795690u, 1u, 0x5eull, 0x0ull);
    {   /* 00795690 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00795691u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00795691 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00795698u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00795698 LEAVE */
    s3_instruction(c, 0x00795699u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00795699 RET */
}
void fn_007956a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007956a1u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 007956a1 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x007956a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007956a7 RET */
}
void fn_00795dc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795dc2u, 1u, 0x56ull, 0x0ull);
    {   /* 00795dc2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795dc3u, 1u, 0x57ull, 0x0ull);
    {   /* 00795dc3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795dc4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00795dc4 MOV EDI,ECX */
    s3_instruction(c, 0x00795dc6u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00795dc6 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00795dc9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00795dc9 MOV ECX,ESI */
    s3_instruction(c, 0x00795dcbu, 5u, 0xffc6d396e8ull, 0x0ull);
    {   /* 00795dcb CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x795dd0u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00795dd0u);
    s3_instruction(c, 0x00795dd0u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00795dd0 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00795dd3u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00795dd3 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00795dd7u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00795dd7 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00795dd9u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00795dd9 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00795ddcu, 3u, 0x44effull, 0x0ull);
    {   /* 00795ddc DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00795ddfu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00795de4; }  /* 00795ddf JNE 0x795de4 */
    s3_instruction(c, 0x00795de1u, 3u, 0x2683ull, 0x0ull);
    {   /* 00795de1 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00795de4: ;
    s3_instruction(c, 0x00795de4u, 1u, 0x5full, 0x0ull);
    {   /* 00795de4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00795de5u, 1u, 0x5eull, 0x0ull);
    {   /* 00795de5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00795de6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00795de6 RET 0x4 */
}
void fn_00795e5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795e5du, 1u, 0x56ull, 0x0ull);
    {   /* 00795e5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795e5eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00795e5e MOV ESI,ECX */
    s3_instruction(c, 0x00795e60u, 5u, 0x19e8ull, 0x0ull);
    {   /* 00795e60 CALL 0x795e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x795e65u);
        CALL_FN(00795e7e);
    }
    s3_verify_return(c, 0x00795e65u);
    s3_instruction(c, 0x00795e65u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00795e65 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00795e6au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00795e78; }  /* 00795e6a JE 0x795e78 */
    s3_instruction(c, 0x00795e6cu, 6u, 0xbf6acc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6accu);  /* 00795e6c MOV ECX,dword ptr [0xbf6acc] */
    s3_instruction(c, 0x00795e72u, 1u, 0x56ull, 0x0ull);
    {   /* 00795e72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795e73u, 5u, 0xffffff4ae8ull, 0x0ull);
    {   /* 00795e73 CALL 0x795dc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x795e78u);
        CALL_FN(00795dc2);
    }
    s3_verify_return(c, 0x00795e78u);
L_00795e78: ;
    s3_instruction(c, 0x00795e78u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00795e78 MOV EAX,ESI */
    s3_instruction(c, 0x00795e7au, 1u, 0x5eull, 0x0ull);
    {   /* 00795e7a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00795e7bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00795e7b RET 0x4 */
}
void fn_00795e7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795e7eu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00795e7e MOV EAX,ECX */
    s3_instruction(c, 0x00795e80u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00795e80 NEG EAX */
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
    s3_instruction(c, 0x00795e82u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 00795e82 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00795e85u, 2u, 0xc01bull, 0x0ull);
    {   /* 00795e85 SBB EAX,EAX */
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
    s3_instruction(c, 0x00795e87u, 2u, 0xc223ull, 0x0ull);
    {   /* 00795e87 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00795e89u, 6u, 0xafe9bc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafe9bcu));  /* 00795e89 MOV dword ptr [EAX],0xafe9bc */
    s3_instruction(c, 0x00795e8fu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00795e8f MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00795e95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00795e95 RET */
}
void fn_0079a090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079a090u, 5u, 0xab6c04b8ull, 0x0ull);
    c->r[0] = 0xab6c04u;  /* 0079a090 MOV EAX,0xab6c04 */
    s3_instruction(c, 0x0079a095u, 5u, 0x2c6afee8ull, 0x0ull);
    {   /* 0079a095 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a09au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0079a09au);
    s3_instruction(c, 0x0079a09au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0079a09a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0079a09du, 1u, 0x56ull, 0x0ull);
    {   /* 0079a09d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a09eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0079a09e MOV ESI,ECX */
    s3_instruction(c, 0x0079a0a0u, 2u, 0x406aull, 0x0ull);
    {   /* 0079a0a0 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a0a2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0079a0a2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0079a0a5u, 5u, 0xfff52924e8ull, 0x0ull);
    {   /* 0079a0a5 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x79a0aau);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0079a0aau);
    s3_instruction(c, 0x0079a0aau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0079a0aa AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a0aeu, 2u, 0x1c6aull, 0x0ull);
    {   /* 0079a0ae PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a0b0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0079a0b0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0079a0b3u, 5u, 0xffc6c491e8ull, 0x0ull);
    {   /* 0079a0b3 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a0b8u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0079a0b8u);
    s3_instruction(c, 0x0079a0b8u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0079a0b8 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0079a0beu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0079a0be LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0079a0c1u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a0c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a0c2u, 5u, 0xffcfc2b4e8ull, 0x0ull);
    {   /* 0079a0c2 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x79a0c7u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0079a0c7u);
    s3_instruction(c, 0x0079a0c7u, 3u, 0x875ffull, 0x0ull);
    {   /* 0079a0c7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a0cau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0079a0ca MOV ECX,ESI */
    s3_instruction(c, 0x0079a0ccu, 5u, 0xffc8a3e0e8ull, 0x0ull);
    {   /* 0079a0cc CALL 0x4244b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a0d1u);
        recomp_call(c, 0x4244b1u);
    }
    s3_verify_return(c, 0x0079a0d1u);
    s3_instruction(c, 0x0079a0d1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0079a0d1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a0d5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0079a0d5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0079a0d8u, 5u, 0xffc8ec14e8ull, 0x0ull);
    {   /* 0079a0d8 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a0ddu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0079a0ddu);
    s3_instruction(c, 0x0079a0ddu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0079a0dd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0079a0e0u, 1u, 0x5eull, 0x0ull);
    {   /* 0079a0e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079a0e1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0079a0e1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0079a0e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0079a0e8 LEAVE */
    s3_instruction(c, 0x0079a0e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0079a0e9 RET 0x4 */
}
void fn_0079a0ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079a0ecu, 1u, 0x56ull, 0x0ull);
    {   /* 0079a0ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a0edu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0079a0ed MOV ESI,ECX */
    s3_instruction(c, 0x0079a0efu, 5u, 0x53ee8ull, 0x0ull);
    {   /* 0079a0ef CALL 0x79a632 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a0f4u);
        recomp_call(c, 0x79a632u);
    }
    s3_verify_return(c, 0x0079a0f4u);
    s3_instruction(c, 0x0079a0f4u, 2u, 0x6aull, 0x0ull);
    {   /* 0079a0f4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a0f6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0079a0f6 MOV ECX,ESI */
    s3_instruction(c, 0x0079a0f8u, 5u, 0x2463cce8ull, 0x0ull);
    {   /* 0079a0f8 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a0fdu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0079a0fdu);
    s3_instruction(c, 0x0079a0fdu, 1u, 0x5eull, 0x0ull);
    {   /* 0079a0fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079a0feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079a0fe RET */
}
void fn_0079a0ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079a0ffu, 5u, 0xab6ca9b8ull, 0x0ull);
    c->r[0] = 0xab6ca9u;  /* 0079a0ff MOV EAX,0xab6ca9 */
    s3_instruction(c, 0x0079a104u, 5u, 0x2c6a8fe8ull, 0x0ull);
    {   /* 0079a104 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a109u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0079a109u);
    s3_instruction(c, 0x0079a109u, 3u, 0x78ec83ull, 0x0ull);
    {   /* 0079a109 SUB ESP,0x78 */
        uint32_t a_ = c->r[4], b_ = 0x78u;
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
    s3_instruction(c, 0x0079a10cu, 1u, 0x53ull, 0x0ull);
    {   /* 0079a10c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a10du, 1u, 0x56ull, 0x0ull);
    {   /* 0079a10d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a10eu, 1u, 0x57ull, 0x0ull);
    {   /* 0079a10e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a10fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0079a10f MOV ESI,ECX */
    s3_instruction(c, 0x0079a111u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0079a111 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0079a116u, 1u, 0x57ull, 0x0ull);
    {   /* 0079a116 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a117u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0079a117 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0079a11au, 5u, 0xffc68e66e8ull, 0x0ull);
    {   /* 0079a11a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a11fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0079a11fu);
    s3_instruction(c, 0x0079a11fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0079a11f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a121u, 1u, 0x57ull, 0x0ull);
    {   /* 0079a121 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a122u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0079a122 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0079a125u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0079a125 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0079a128u, 5u, 0xffc68e58e8ull, 0x0ull);
    {   /* 0079a128 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a12du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0079a12du);
    s3_instruction(c, 0x0079a12du, 1u, 0x53ull, 0x0ull);
    {   /* 0079a12d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a12eu, 1u, 0x53ull, 0x0ull);
    {   /* 0079a12e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a12fu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0079a12f LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0079a132u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a132 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a133u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0079a133 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0079a136u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a136 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a137u, 1u, 0x51ull, 0x0ull);
    {   /* 0079a137 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a138u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0079a138 MOV EAX,ESP */
    s3_instruction(c, 0x0079a13au, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0079a13a MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0079a13du, 5u, 0x72368ull, 0x0ull);
    {   /* 0079a13d PUSH 0x723 */
        uint32_t v_ = 0x723u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a142u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a142 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a143u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0079a143 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0079a147u, 5u, 0x46b9e8ull, 0x0ull);
    {   /* 0079a147 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a14cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0079a14cu);
    s3_instruction(c, 0x0079a14cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079a14c MOV ECX,EAX */
    s3_instruction(c, 0x0079a14eu, 5u, 0xffc6c13fe8ull, 0x0ull);
    {   /* 0079a14e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a153u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0079a153u);
    s3_instruction(c, 0x0079a153u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0079a153 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0079a156u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a157u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0079a157 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0079a15bu, 5u, 0xffc6c312e8ull, 0x0ull);
    {   /* 0079a15b CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a160u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0079a160u);
    s3_instruction(c, 0x0079a160u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079a160 MOV ECX,EAX */
    s3_instruction(c, 0x0079a162u, 5u, 0xffc68519e8ull, 0x0ull);
    {   /* 0079a162 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a167u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0079a167u);
    s3_instruction(c, 0x0079a167u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079a167 MOV ECX,EAX */
    s3_instruction(c, 0x0079a169u, 5u, 0xffc69925e8ull, 0x0ull);
    {   /* 0079a169 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a16eu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0079a16eu);
    s3_instruction(c, 0x0079a16eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079a16e MOV ECX,EAX */
    s3_instruction(c, 0x0079a170u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0079a170 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0079a174u, 5u, 0xffc69139e8ull, 0x0ull);
    {   /* 0079a174 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a179u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0079a179u);
    s3_instruction(c, 0x0079a179u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0079a179 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0079a17cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0079a17c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079a17fu, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 0079a17f LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0079a185u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a185 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a186u, 5u, 0xffc8439ce8ull, 0x0ull);
    {   /* 0079a186 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a18bu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0079a18bu);
    s3_instruction(c, 0x0079a18bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a18b CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a18du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a19c; }  /* 0079a18d JGE 0x79a19c */
    s3_instruction(c, 0x0079a18fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0079a18f CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a194u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079a19c; }  /* 0079a194 JE 0x79a19c */
    s3_instruction(c, 0x0079a196u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a196 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a197u, 5u, 0x2c5c48e8ull, 0x0ull);
    {   /* 0079a197 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a19cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a19cu);
L_0079a19c: ;
    s3_instruction(c, 0x0079a19cu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0079a19c LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0079a19fu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a19f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a1a0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0079a1a0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0079a1a4u, 5u, 0xffc68774e8ull, 0x0ull);
    {   /* 0079a1a4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79a1a9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079a1a9u);
    s3_instruction(c, 0x0079a1a9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a1a9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a1abu, 1u, 0x59ull, 0x0ull);
    {   /* 0079a1ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a1acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a1b4; }  /* 0079a1ac JGE 0x79a1b4 */
    s3_instruction(c, 0x0079a1aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a1ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a1afu, 5u, 0x2c5c30e8ull, 0x0ull);
    {   /* 0079a1af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a1b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a1b4u);
L_0079a1b4: ;
    s3_instruction(c, 0x0079a1b4u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0079a1b4 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0079a1b7u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a1b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a1b8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0079a1b8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0079a1bbu, 5u, 0xffc6875de8ull, 0x0ull);
    {   /* 0079a1bb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79a1c0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079a1c0u);
    s3_instruction(c, 0x0079a1c0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a1c0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a1c2u, 1u, 0x59ull, 0x0ull);
    {   /* 0079a1c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a1c3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a1cb; }  /* 0079a1c3 JGE 0x79a1cb */
    s3_instruction(c, 0x0079a1c5u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a1c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a1c6u, 5u, 0x2c5c19e8ull, 0x0ull);
    {   /* 0079a1c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a1cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a1cbu);
L_0079a1cb: ;
    s3_instruction(c, 0x0079a1cbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0079a1cb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a1cfu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0079a1cf LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0079a1d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a1d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a1d3u, 5u, 0xffc68745e8ull, 0x0ull);
    {   /* 0079a1d3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79a1d8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079a1d8u);
    s3_instruction(c, 0x0079a1d8u, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a1d8 CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a1dau, 1u, 0x59ull, 0x0ull);
    {   /* 0079a1da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a1dbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a1e3; }  /* 0079a1db JGE 0x79a1e3 */
    s3_instruction(c, 0x0079a1ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a1dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a1deu, 5u, 0x2c5c01e8ull, 0x0ull);
    {   /* 0079a1de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a1e3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a1e3u);
L_0079a1e3: ;
    s3_instruction(c, 0x0079a1e3u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0079a1e3 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0079a1e6u, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 0079a1e6 MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x0079a1edu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0079a1ed MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0079a1f0u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0079a1f0 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0079a1f3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0079a1f3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079a1f6u, 5u, 0xb2d68ull, 0x0ull);
    {   /* 0079a1f6 PUSH 0xb2d */
        uint32_t v_ = 0xb2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a1fbu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a1fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a1fcu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0079a1fc MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0079a203u, 5u, 0x45fde8ull, 0x0ull);
    {   /* 0079a203 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a208u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0079a208u);
    s3_instruction(c, 0x0079a208u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079a208 MOV ECX,EAX */
    s3_instruction(c, 0x0079a20au, 5u, 0xffc6c067e8ull, 0x0ull);
    {   /* 0079a20a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a20fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0079a20fu);
    s3_instruction(c, 0x0079a20fu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a20f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a210u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0079a210 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0079a213u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0079a213 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0079a217u, 5u, 0xffc82d77e8ull, 0x0ull);
    {   /* 0079a217 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a21cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0079a21cu);
    s3_instruction(c, 0x0079a21cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0079a21c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079a21fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a21f CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a221u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0079a221 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0079a225u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079a231; }  /* 0079a225 JE 0x79a231 */
    s3_instruction(c, 0x0079a227u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0079a227 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0079a22au, 1u, 0x50ull, 0x0ull);
    {   /* 0079a22a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a22bu, 5u, 0xffc69177e8ull, 0x0ull);
    {   /* 0079a22b CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a230u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0079a230u);
    s3_instruction(c, 0x0079a230u, 1u, 0x59ull, 0x0ull);
    {   /* 0079a230 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0079a231: ;
    s3_instruction(c, 0x0079a231u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0079a231 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a236u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0079a236 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0079a23bu, 5u, 0xffc68e25e8ull, 0x0ull);
    {   /* 0079a23b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a240u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0079a240u);
    TAIL_FN(0079a240); return;
}
void fn_0079a240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079a240u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0079a240 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0079a243u, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a243 CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a245u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0079a245 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0079a249u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079a254; }  /* 0079a249 JE 0x79a254 */
    s3_instruction(c, 0x0079a24bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079a24b MOV ECX,EAX */
    s3_instruction(c, 0x0079a24du, 5u, 0xffc8b692e8ull, 0x0ull);
    {   /* 0079a24d CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a252u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0079a252u);
    s3_instruction(c, 0x0079a252u, 2u, 0x2ebull, 0x0ull);
    goto L_0079a256;  /* 0079a252 JMP 0x79a256 */
L_0079a254: ;
    s3_instruction(c, 0x0079a254u, 2u, 0xc033ull, 0x0ull);
    {   /* 0079a254 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0079a256: ;
    s3_instruction(c, 0x0079a256u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a256 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a257u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 0079a257 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0079a25du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0079a25d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0079a261u, 5u, 0xffc8e299e8ull, 0x0ull);
    {   /* 0079a261 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x79a266u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0079a266u);
    s3_instruction(c, 0x0079a266u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 0079a266 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0079a26cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0079a26c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0079a26eu, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0079a26e LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0079a271u, 1u, 0x52ull, 0x0ull);
    {   /* 0079a271 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a272u, 1u, 0x53ull, 0x0ull);
    {   /* 0079a272 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a273u, 2u, 0xf6aull, 0x0ull);
    {   /* 0079a273 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a275u, 5u, 0x9a68ull, 0x0ull);
    {   /* 0079a275 PUSH 0x9a */
        uint32_t v_ = 0x9au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a27au, 2u, 0x26aull, 0x0ull);
    {   /* 0079a27a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a27cu, 1u, 0x56ull, 0x0ull);
    {   /* 0079a27c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a27du, 3u, 0x2050ffull, 0x0ull);
    {   /* 0079a27d CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x79a280u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079a280u);
    s3_instruction(c, 0x0079a280u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0079a280 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079a283u, 5u, 0x72468ull, 0x0ull);
    {   /* 0079a283 PUSH 0x724 */
        uint32_t v_ = 0x724u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a288u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a288 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a289u, 5u, 0x4577e8ull, 0x0ull);
    {   /* 0079a289 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a28eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0079a28eu);
    s3_instruction(c, 0x0079a28eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079a28e MOV ECX,EAX */
    s3_instruction(c, 0x0079a290u, 5u, 0xffc6bfe1e8ull, 0x0ull);
    {   /* 0079a290 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a295u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0079a295u);
    s3_instruction(c, 0x0079a295u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a295 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a296u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0079a296 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0079a299u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0079a299 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0079a29du, 5u, 0xffc82cf1e8ull, 0x0ull);
    {   /* 0079a29d CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a2a2u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0079a2a2u);
    s3_instruction(c, 0x0079a2a2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0079a2a2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079a2a5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a2a5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a2a7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0079a2a7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0079a2abu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079a2b7; }  /* 0079a2ab JE 0x79a2b7 */
    s3_instruction(c, 0x0079a2adu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0079a2ad ADD EAX,-0xc */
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
    s3_instruction(c, 0x0079a2b0u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a2b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a2b1u, 5u, 0xffc690f1e8ull, 0x0ull);
    {   /* 0079a2b1 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a2b6u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0079a2b6u);
    s3_instruction(c, 0x0079a2b6u, 1u, 0x59ull, 0x0ull);
    {   /* 0079a2b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0079a2b7: ;
    s3_instruction(c, 0x0079a2b7u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0079a2b7 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a2bcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0079a2bc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0079a2c1u, 5u, 0xffc68d9fe8ull, 0x0ull);
    {   /* 0079a2c1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a2c6u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0079a2c6u);
    s3_instruction(c, 0x0079a2c6u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0079a2c6 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0079a2c9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a2c9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a2cbu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0079a2cb MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0079a2cfu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079a2da; }  /* 0079a2cf JE 0x79a2da */
    s3_instruction(c, 0x0079a2d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079a2d1 MOV ECX,EAX */
    s3_instruction(c, 0x0079a2d3u, 5u, 0xffc8b60ce8ull, 0x0ull);
    {   /* 0079a2d3 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a2d8u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0079a2d8u);
    s3_instruction(c, 0x0079a2d8u, 2u, 0x2ebull, 0x0ull);
    goto L_0079a2dc;  /* 0079a2d8 JMP 0x79a2dc */
L_0079a2da: ;
    s3_instruction(c, 0x0079a2dau, 2u, 0xc033ull, 0x0ull);
    {   /* 0079a2da XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0079a2dc: ;
    s3_instruction(c, 0x0079a2dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a2dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a2ddu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0079a2dd LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0079a2e3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0079a2e3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0079a2e7u, 5u, 0xffc8e213e8ull, 0x0ull);
    {   /* 0079a2e7 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x79a2ecu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0079a2ecu);
    s3_instruction(c, 0x0079a2ecu, 6u, 0x8c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8cu));  /* 0079a2ec MOV ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x0079a2f2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0079a2f2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0079a2f4u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0079a2f4 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0079a2f7u, 1u, 0x52ull, 0x0ull);
    {   /* 0079a2f7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a2f8u, 1u, 0x53ull, 0x0ull);
    {   /* 0079a2f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a2f9u, 2u, 0x236aull, 0x0ull);
    {   /* 0079a2f9 PUSH 0x23 */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a2fbu, 5u, 0x9a68ull, 0x0ull);
    {   /* 0079a2fb PUSH 0x9a */
        uint32_t v_ = 0x9au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0079a300); return;
}
void fn_0079a300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079a300u, 5u, 0x3e868ull, 0x0ull);
    {   /* 0079a300 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a305u, 1u, 0x56ull, 0x0ull);
    {   /* 0079a305 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a306u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0079a306 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x79a309u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079a309u);
    s3_instruction(c, 0x0079a309u, 2u, 0x746aull, 0x0ull);
    {   /* 0079a309 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a30bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0079a30b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0079a310u, 5u, 0xffc68d50e8ull, 0x0ull);
    {   /* 0079a310 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a315u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0079a315u);
    s3_instruction(c, 0x0079a315u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0079a315 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0079a318u, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a318 CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a31au, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0079a31a MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0079a31eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079a329; }  /* 0079a31e JE 0x79a329 */
    s3_instruction(c, 0x0079a320u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079a320 MOV ECX,EAX */
    s3_instruction(c, 0x0079a322u, 5u, 0xffd3c9ace8ull, 0x0ull);
    {   /* 0079a322 CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a327u);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x0079a327u);
    s3_instruction(c, 0x0079a327u, 2u, 0x2ebull, 0x0ull);
    goto L_0079a32b;  /* 0079a327 JMP 0x79a32b */
L_0079a329: ;
    s3_instruction(c, 0x0079a329u, 2u, 0xc033ull, 0x0ull);
    {   /* 0079a329 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0079a32b: ;
    s3_instruction(c, 0x0079a32bu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a32b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a32cu, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 0079a32c LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0079a332u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0079a332 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0079a336u, 5u, 0xffc8e25ce8ull, 0x0ull);
    {   /* 0079a336 CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a33bu);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x0079a33bu);
    s3_instruction(c, 0x0079a33bu, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 0079a33b MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0079a341u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0079a341 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0079a343u, 1u, 0x53ull, 0x0ull);
    {   /* 0079a343 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a344u, 5u, 0xc568ull, 0x0ull);
    {   /* 0079a344 PUSH 0xc5 */
        uint32_t v_ = 0xc5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a349u, 2u, 0x586aull, 0x0ull);
    {   /* 0079a349 PUSH 0x58 */
        uint32_t v_ = 0x58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a34bu, 5u, 0xd268ull, 0x0ull);
    {   /* 0079a34b PUSH 0xd2 */
        uint32_t v_ = 0xd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a350u, 2u, 0x36aull, 0x0ull);
    {   /* 0079a350 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a352u, 2u, 0x16aull, 0x0ull);
    {   /* 0079a352 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a354u, 5u, 0x3e968ull, 0x0ull);
    {   /* 0079a354 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a359u, 1u, 0x56ull, 0x0ull);
    {   /* 0079a359 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a35au, 3u, 0x2050ffull, 0x0ull);
    {   /* 0079a35a CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x79a35du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079a35du);
    s3_instruction(c, 0x0079a35du, 6u, 0x94868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x94u));  /* 0079a35d MOV EAX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0079a363u, 7u, 0xb43440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0xb4u));  /* 0079a363 MOV dword ptr [EAX + 0x34],0xb4 */
    s3_instruction(c, 0x0079a36au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0079a36a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079a36du, 2u, 0x126aull, 0x0ull);
    {   /* 0079a36d PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a36fu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a36f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a370u, 5u, 0x1f0392e8ull, 0x0ull);
    {   /* 0079a370 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a375u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0079a375u);
    s3_instruction(c, 0x0079a375u, 1u, 0x59ull, 0x0ull);
    {   /* 0079a375 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a376u, 1u, 0x59ull, 0x0ull);
    {   /* 0079a376 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a377u, 2u, 0x30ffull, 0x0ull);
    {   /* 0079a377 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a379u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 0079a379 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0079a37fu, 5u, 0xffc8e553e8ull, 0x0ull);
    {   /* 0079a37f CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a384u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x0079a384u);
    s3_instruction(c, 0x0079a384u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0079a384 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079a387u, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a387 CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a389u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079a391; }  /* 0079a389 JE 0x79a391 */
    s3_instruction(c, 0x0079a38bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0079a38b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0079a38du, 1u, 0x50ull, 0x0ull);
    {   /* 0079a38d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a38eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0079a38e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x79a391u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079a391u);
L_0079a391: ;
    s3_instruction(c, 0x0079a391u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0079a391 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0079a394u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a394 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a395u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0079a395 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x79a39bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079a39bu);
    s3_instruction(c, 0x0079a39bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0079a39b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0079a39eu, 1u, 0x57ull, 0x0ull);
    {   /* 0079a39e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a39fu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a39f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a3a0u, 5u, 0xffc687e7e8ull, 0x0ull);
    {   /* 0079a3a0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x79a3a5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0079a3a5u);
    s3_instruction(c, 0x0079a3a5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a3a5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a3a7u, 1u, 0x59ull, 0x0ull);
    {   /* 0079a3a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a3a8u, 1u, 0x59ull, 0x0ull);
    {   /* 0079a3a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a3a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a3b1; }  /* 0079a3a9 JGE 0x79a3b1 */
    s3_instruction(c, 0x0079a3abu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a3ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a3acu, 5u, 0x2c5a33e8ull, 0x0ull);
    {   /* 0079a3ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a3b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a3b1u);
L_0079a3b1: ;
    s3_instruction(c, 0x0079a3b1u, 1u, 0x57ull, 0x0ull);
    {   /* 0079a3b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a3b2u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0079a3b2 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0079a3b5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0079a3b5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0079a3b9u, 5u, 0xffc68bc7e8ull, 0x0ull);
    {   /* 0079a3b9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a3beu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0079a3beu);
    s3_instruction(c, 0x0079a3beu, 1u, 0x53ull, 0x0ull);
    {   /* 0079a3be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a3bfu, 1u, 0x53ull, 0x0ull);
    {   /* 0079a3bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0079a3c0); return;
}
void fn_0079a3c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079a3c0u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0079a3c0 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0079a3c3u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a3c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a3c4u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0079a3c4 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0079a3c7u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a3c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a3c8u, 1u, 0x51ull, 0x0ull);
    {   /* 0079a3c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a3c9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0079a3c9 MOV EAX,ESP */
    s3_instruction(c, 0x0079a3cbu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0079a3cb MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0079a3ceu, 5u, 0x4e568ull, 0x0ull);
    {   /* 0079a3ce PUSH 0x4e5 */
        uint32_t v_ = 0x4e5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a3d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a3d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a3d4u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0079a3d4 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0079a3d8u, 5u, 0x4428e8ull, 0x0ull);
    {   /* 0079a3d8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a3ddu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0079a3ddu);
    s3_instruction(c, 0x0079a3ddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079a3dd MOV ECX,EAX */
    s3_instruction(c, 0x0079a3dfu, 5u, 0xffc6beaee8ull, 0x0ull);
    {   /* 0079a3df CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a3e4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0079a3e4u);
    s3_instruction(c, 0x0079a3e4u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0079a3e4 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0079a3e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a3e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a3e8u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0079a3e8 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0079a3ecu, 5u, 0xffc6c081e8ull, 0x0ull);
    {   /* 0079a3ec CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a3f1u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0079a3f1u);
    s3_instruction(c, 0x0079a3f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079a3f1 MOV ECX,EAX */
    s3_instruction(c, 0x0079a3f3u, 5u, 0xffc68288e8ull, 0x0ull);
    {   /* 0079a3f3 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a3f8u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0079a3f8u);
    s3_instruction(c, 0x0079a3f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079a3f8 MOV ECX,EAX */
    s3_instruction(c, 0x0079a3fau, 5u, 0xffc69694e8ull, 0x0ull);
    {   /* 0079a3fa CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a3ffu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0079a3ffu);
    s3_instruction(c, 0x0079a3ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079a3ff MOV ECX,EAX */
    s3_instruction(c, 0x0079a401u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0079a401 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0079a405u, 5u, 0xffc68ea8e8ull, 0x0ull);
    {   /* 0079a405 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a40au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0079a40au);
    s3_instruction(c, 0x0079a40au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0079a40a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0079a40du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0079a40d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079a410u, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 0079a410 LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0079a416u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a416 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a417u, 5u, 0xffc6ae91e8ull, 0x0ull);
    {   /* 0079a417 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x79a41cu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0079a41cu);
    s3_instruction(c, 0x0079a41cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a41c CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a41eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a42d; }  /* 0079a41e JGE 0x79a42d */
    s3_instruction(c, 0x0079a420u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0079a420 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a425u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079a42d; }  /* 0079a425 JE 0x79a42d */
    s3_instruction(c, 0x0079a427u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a427 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a428u, 5u, 0x2c59b7e8ull, 0x0ull);
    {   /* 0079a428 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a42du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a42du);
L_0079a42d: ;
    s3_instruction(c, 0x0079a42du, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0079a42d LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0079a430u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a430 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a431u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0079a431 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0079a435u, 5u, 0xffc684e3e8ull, 0x0ull);
    {   /* 0079a435 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79a43au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079a43au);
    s3_instruction(c, 0x0079a43au, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a43a CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a43cu, 1u, 0x59ull, 0x0ull);
    {   /* 0079a43c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a43du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a445; }  /* 0079a43d JGE 0x79a445 */
    s3_instruction(c, 0x0079a43fu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a43f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a440u, 5u, 0x2c599fe8ull, 0x0ull);
    {   /* 0079a440 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a445u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a445u);
L_0079a445: ;
    s3_instruction(c, 0x0079a445u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0079a445 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0079a448u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a448 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a449u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0079a449 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0079a44du, 5u, 0xffc684cbe8ull, 0x0ull);
    {   /* 0079a44d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79a452u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079a452u);
    s3_instruction(c, 0x0079a452u, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a452 CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a454u, 1u, 0x59ull, 0x0ull);
    {   /* 0079a454 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a455u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a45d; }  /* 0079a455 JGE 0x79a45d */
    s3_instruction(c, 0x0079a457u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a457 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a458u, 5u, 0x2c5987e8ull, 0x0ull);
    {   /* 0079a458 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a45du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a45du);
L_0079a45d: ;
    s3_instruction(c, 0x0079a45du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0079a45d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0079a460u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a460 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a461u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0079a461 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0079a465u, 5u, 0xffc684b3e8ull, 0x0ull);
    {   /* 0079a465 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79a46au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079a46au);
    s3_instruction(c, 0x0079a46au, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a46a CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a46cu, 1u, 0x59ull, 0x0ull);
    {   /* 0079a46c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a46du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a475; }  /* 0079a46d JGE 0x79a475 */
    s3_instruction(c, 0x0079a46fu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a46f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a470u, 5u, 0x2c596fe8ull, 0x0ull);
    {   /* 0079a470 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a475u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a475u);
L_0079a475: ;
    s3_instruction(c, 0x0079a475u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0079a475 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0079a478u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a479u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0079a479 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x79a47fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079a47fu);
    TAIL_FN(0079a47f); return;
}
void fn_0079a47f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079a47fu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0079a47f LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0079a482u, 1u, 0x57ull, 0x0ull);
    {   /* 0079a482 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a483u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a483 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a484u, 5u, 0xffc68703e8ull, 0x0ull);
    {   /* 0079a484 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x79a489u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0079a489u);
    s3_instruction(c, 0x0079a489u, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a489 CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a48bu, 1u, 0x59ull, 0x0ull);
    {   /* 0079a48b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a48cu, 1u, 0x59ull, 0x0ull);
    {   /* 0079a48c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a48du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a495; }  /* 0079a48d JGE 0x79a495 */
    s3_instruction(c, 0x0079a48fu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a48f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a490u, 5u, 0x2c594fe8ull, 0x0ull);
    {   /* 0079a490 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a495u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a495u);
L_0079a495: ;
    s3_instruction(c, 0x0079a495u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0079a495 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0079a498u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a498 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a499u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0079a499 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0079a49du, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0079a49d CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x79a4a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079a4a3u);
    s3_instruction(c, 0x0079a4a3u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0079a4a3 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0079a4a6u, 1u, 0x57ull, 0x0ull);
    {   /* 0079a4a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a4a7u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a4a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a4a8u, 5u, 0xffc686dfe8ull, 0x0ull);
    {   /* 0079a4a8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x79a4adu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0079a4adu);
    s3_instruction(c, 0x0079a4adu, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a4ad CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a4afu, 1u, 0x59ull, 0x0ull);
    {   /* 0079a4af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a4b0u, 1u, 0x59ull, 0x0ull);
    {   /* 0079a4b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a4b1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a4b9; }  /* 0079a4b1 JGE 0x79a4b9 */
    s3_instruction(c, 0x0079a4b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a4b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a4b4u, 5u, 0x2c592be8ull, 0x0ull);
    {   /* 0079a4b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a4b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a4b9u);
L_0079a4b9: ;
    s3_instruction(c, 0x0079a4b9u, 1u, 0x53ull, 0x0ull);
    {   /* 0079a4b9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a4bau, 1u, 0x53ull, 0x0ull);
    {   /* 0079a4ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a4bbu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0079a4bb LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0079a4beu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a4be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a4bfu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0079a4bf LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0079a4c2u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a4c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a4c3u, 1u, 0x51ull, 0x0ull);
    {   /* 0079a4c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a4c4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0079a4c4 MOV EAX,ESP */
    s3_instruction(c, 0x0079a4c6u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0079a4c6 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0079a4c9u, 5u, 0x93868ull, 0x0ull);
    {   /* 0079a4c9 PUSH 0x938 */
        uint32_t v_ = 0x938u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a4ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a4ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a4cfu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0079a4cf MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0079a4d3u, 5u, 0x432de8ull, 0x0ull);
    {   /* 0079a4d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a4d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0079a4d8u);
    s3_instruction(c, 0x0079a4d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079a4d8 MOV ECX,EAX */
    s3_instruction(c, 0x0079a4dau, 5u, 0xffc6bdb3e8ull, 0x0ull);
    {   /* 0079a4da CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a4dfu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0079a4dfu);
    s3_instruction(c, 0x0079a4dfu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0079a4df LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0079a4e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a4e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a4e6u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0079a4e6 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0079a4eau, 5u, 0xffc6bf83e8ull, 0x0ull);
    {   /* 0079a4ea CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a4efu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0079a4efu);
    s3_instruction(c, 0x0079a4efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079a4ef MOV ECX,EAX */
    s3_instruction(c, 0x0079a4f1u, 5u, 0xffc6818ae8ull, 0x0ull);
    {   /* 0079a4f1 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a4f6u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0079a4f6u);
    s3_instruction(c, 0x0079a4f6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079a4f6 MOV ECX,EAX */
    s3_instruction(c, 0x0079a4f8u, 5u, 0xffc69596e8ull, 0x0ull);
    {   /* 0079a4f8 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a4fdu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0079a4fdu);
    s3_instruction(c, 0x0079a4fdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079a4fd MOV ECX,EAX */
    s3_instruction(c, 0x0079a4ffu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0079a4ff MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0079a503u, 5u, 0xffc68daae8ull, 0x0ull);
    {   /* 0079a503 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a508u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0079a508u);
    s3_instruction(c, 0x0079a508u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0079a508 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0079a50bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0079a50b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0079a50eu, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 0079a50e LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0079a514u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a514 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a515u, 5u, 0xffc8400de8ull, 0x0ull);
    {   /* 0079a515 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a51au);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0079a51au);
    s3_instruction(c, 0x0079a51au, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a51a CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a51cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a52b; }  /* 0079a51c JGE 0x79a52b */
    s3_instruction(c, 0x0079a51eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0079a51e CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a523u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079a52b; }  /* 0079a523 JE 0x79a52b */
    s3_instruction(c, 0x0079a525u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a525 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a526u, 5u, 0x2c58b9e8ull, 0x0ull);
    {   /* 0079a526 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a52bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a52bu);
L_0079a52b: ;
    s3_instruction(c, 0x0079a52bu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0079a52b LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0079a531u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a531 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a532u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0079a532 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0079a536u, 5u, 0xffc683e2e8ull, 0x0ull);
    {   /* 0079a536 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79a53bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079a53bu);
    s3_instruction(c, 0x0079a53bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a53b CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a53du, 1u, 0x59ull, 0x0ull);
    {   /* 0079a53d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    TAIL_FN(0079a53e); return;
}
void fn_0079a53e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079a53eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a546; }  /* 0079a53e JGE 0x79a546 */
    s3_instruction(c, 0x0079a540u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a540 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a541u, 5u, 0x2c589ee8ull, 0x0ull);
    {   /* 0079a541 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a546u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a546u);
L_0079a546: ;
    s3_instruction(c, 0x0079a546u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0079a546 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0079a549u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a549 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a54au, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0079a54a MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0079a54eu, 5u, 0xffc683cae8ull, 0x0ull);
    {   /* 0079a54e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79a553u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079a553u);
    s3_instruction(c, 0x0079a553u, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a553 CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a555u, 1u, 0x59ull, 0x0ull);
    {   /* 0079a555 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a556u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a55e; }  /* 0079a556 JGE 0x79a55e */
    s3_instruction(c, 0x0079a558u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a558 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a559u, 5u, 0x2c5886e8ull, 0x0ull);
    {   /* 0079a559 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a55eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a55eu);
L_0079a55e: ;
    s3_instruction(c, 0x0079a55eu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0079a55e LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0079a561u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a561 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a562u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0079a562 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0079a566u, 5u, 0xffc683b2e8ull, 0x0ull);
    {   /* 0079a566 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79a56bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079a56bu);
    s3_instruction(c, 0x0079a56bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a56b CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a56du, 1u, 0x59ull, 0x0ull);
    {   /* 0079a56d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a56eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a576; }  /* 0079a56e JGE 0x79a576 */
    s3_instruction(c, 0x0079a570u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a570 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a571u, 5u, 0x2c586ee8ull, 0x0ull);
    {   /* 0079a571 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a576u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a576u);
L_0079a576: ;
    s3_instruction(c, 0x0079a576u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0079a576 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a57au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0079a57a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0079a57du, 6u, 0xbc9e89ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[3]));  /* 0079a57d MOV dword ptr [ESI + 0xbc],EBX */
    s3_instruction(c, 0x0079a583u, 5u, 0xffc680d6e8ull, 0x0ull);
    {   /* 0079a583 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x79a588u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0079a588u);
    s3_instruction(c, 0x0079a588u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0079a588 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0079a58bu, 1u, 0x5full, 0x0ull);
    {   /* 0079a58b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0079a58cu, 1u, 0x5eull, 0x0ull);
    {   /* 0079a58c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079a58du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0079a58d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0079a594u, 1u, 0x5bull, 0x0ull);
    {   /* 0079a594 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0079a595u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0079a595 LEAVE */
    s3_instruction(c, 0x0079a596u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0079a596 RET 0x4 */
}
void fn_0079a599(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079a599u, 1u, 0x56ull, 0x0ull);
    {   /* 0079a599 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a59au, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 0079a59a MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0079a59eu, 1u, 0x56ull, 0x0ull);
    {   /* 0079a59e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a59fu, 4u, 0x102474ffull, 0x0ull);
    {   /* 0079a59f PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a5a3u, 4u, 0x102474ffull, 0x0ull);
    {   /* 0079a5a3 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a5a7u, 5u, 0x245c3be8ull, 0x0ull);
    {   /* 0079a5a7 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a5acu);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x0079a5acu);
    s3_instruction(c, 0x0079a5acu, 2u, 0xc085ull, 0x0ull);
    {   /* 0079a5ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a5aeu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079a5c4; }  /* 0079a5ae JE 0x79a5c4 */
    s3_instruction(c, 0x0079a5b0u, 2u, 0xf685ull, 0x0ull);
    {   /* 0079a5b0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a5b2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079a5b9; }  /* 0079a5b2 JE 0x79a5b9 */
    s3_instruction(c, 0x0079a5b4u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0079a5b4 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0079a5b7u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079a5c4; }  /* 0079a5b7 JNE 0x79a5c4 */
L_0079a5b9: ;
    s3_instruction(c, 0x0079a5b9u, 2u, 0xc033ull, 0x0ull);
    {   /* 0079a5b9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a5bbu, 5u, 0x400c247c83ull, 0x0ull);
    {   /* 0079a5bb CMP dword ptr [ESP + 0xc],0x40 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a5c0u, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0079a5c0 SETGE AL */
    s3_instruction(c, 0x0079a5c3u, 1u, 0x40ull, 0x0ull);
    {   /* 0079a5c3 INC EAX */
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
L_0079a5c4: ;
    s3_instruction(c, 0x0079a5c4u, 1u, 0x5eull, 0x0ull);
    {   /* 0079a5c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079a5c5u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0079a5c5 RET 0xc */
}
void fn_0079a5c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079a5c8u, 1u, 0x55ull, 0x0ull);
    {   /* 0079a5c8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a5c9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0079a5c9 MOV EBP,ESP */
    s3_instruction(c, 0x0079a5cbu, 7u, 0x3e9087d81ull, 0x0ull);
    {   /* 0079a5cb CMP dword ptr [EBP + 0x8],0x3e9 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a5d2u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079a5ef; }  /* 0079a5d2 JNE 0x79a5ef */
    s3_instruction(c, 0x0079a5d4u, 7u, 0x12c0c7d81ull, 0x0ull);
    {   /* 0079a5d4 CMP dword ptr [EBP + 0xc],0x12c */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a5dbu, 2u, 0x1272ull, 0x0ull);
    if (c->eflags_cf) { goto L_0079a5ef; }  /* 0079a5db JB 0x79a5ef */
    s3_instruction(c, 0x0079a5ddu, 7u, 0x1300c7d81ull, 0x0ull);
    {   /* 0079a5dd CMP dword ptr [EBP + 0xc],0x130 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a5e4u, 2u, 0x977ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0079a5ef; }  /* 0079a5e4 JA 0x79a5ef */
    s3_instruction(c, 0x0079a5e6u, 2u, 0x6aull, 0x0ull);
    {   /* 0079a5e6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a5e8u, 5u, 0x245edce8ull, 0x0ull);
    {   /* 0079a5e8 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a5edu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0079a5edu);
    s3_instruction(c, 0x0079a5edu, 2u, 0xeebull, 0x0ull);
    goto L_0079a5fd;  /* 0079a5ed JMP 0x79a5fd */
L_0079a5ef: ;
    s3_instruction(c, 0x0079a5efu, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 0079a5ef CMP dword ptr [EBP + 0xc],0x64 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a5f3u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079a5fd; }  /* 0079a5f3 JNE 0x79a5fd */
    s3_instruction(c, 0x0079a5f5u, 3u, 0x875ffull, 0x0ull);
    {   /* 0079a5f5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a5f8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0079a5f8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0079a5fau, 3u, 0x2050ffull, 0x0ull);
    {   /* 0079a5fa CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x79a5fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079a5fdu);
L_0079a5fd: ;
    s3_instruction(c, 0x0079a5fdu, 1u, 0x5dull, 0x0ull);
    {   /* 0079a5fd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0079a5feu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0079a5fe RET 0xc */
}
void fn_0079aba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079aba0u, 5u, 0xab6d54b8ull, 0x0ull);
    c->r[0] = 0xab6d54u;  /* 0079aba0 MOV EAX,0xab6d54 */
    s3_instruction(c, 0x0079aba5u, 5u, 0x2c5feee8ull, 0x0ull);
    {   /* 0079aba5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x79abaau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0079abaau);
    s3_instruction(c, 0x0079abaau, 3u, 0xcec83ull, 0x0ull);
    {   /* 0079abaa SUB ESP,0xc */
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
    s3_instruction(c, 0x0079abadu, 1u, 0x56ull, 0x0ull);
    {   /* 0079abad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079abaeu, 3u, 0x875ffull, 0x0ull);
    {   /* 0079abae PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079abb1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0079abb1 MOV ESI,ECX */
    s3_instruction(c, 0x0079abb3u, 5u, 0x24594ae8ull, 0x0ull);
    {   /* 0079abb3 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x79abb8u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x0079abb8u);
    s3_instruction(c, 0x0079abb8u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0079abb8 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0079abbeu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0079abbe LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0079abc1u, 1u, 0x50ull, 0x0ull);
    {   /* 0079abc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079abc2u, 5u, 0xffc8b144e8ull, 0x0ull);
    {   /* 0079abc2 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x79abc7u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0079abc7u);
    s3_instruction(c, 0x0079abc7u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 0079abc7 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0079abcbu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079abdb; }  /* 0079abcb JE 0x79abdb */
    s3_instruction(c, 0x0079abcdu, 2u, 0x6aull, 0x0ull);
    {   /* 0079abcd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079abcfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0079abcf LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0079abd2u, 5u, 0xffc8e06de8ull, 0x0ull);
    {   /* 0079abd2 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x79abd7u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0079abd7u);
    s3_instruction(c, 0x0079abd7u, 4u, 0xec6583ull, 0x0ull);
    {   /* 0079abd7 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0079abdb: ;
    s3_instruction(c, 0x0079abdbu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0079abdb LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079abdeu, 1u, 0x50ull, 0x0ull);
    {   /* 0079abde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079abdfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0079abdf MOV ECX,ESI */
    s3_instruction(c, 0x0079abe1u, 5u, 0xffc8b066e8ull, 0x0ull);
    {   /* 0079abe1 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x79abe6u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0079abe6u);
    s3_instruction(c, 0x0079abe6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0079abe6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079abeau, 1u, 0x51ull, 0x0ull);
    {   /* 0079abea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079abebu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0079abeb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079abeeu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0079abee MOV EAX,ESP */
    s3_instruction(c, 0x0079abf0u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0079abf0 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0079abf2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0079abf2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079abf5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079abf5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079abf7u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0079abf7 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0079abfau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079ac02; }  /* 0079abfa JE 0x79ac02 */
    s3_instruction(c, 0x0079abfcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0079abfc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0079abfeu, 1u, 0x50ull, 0x0ull);
    {   /* 0079abfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079abffu, 3u, 0x451ffull, 0x0ull);
    {   /* 0079abff CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x79ac02u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079ac02u);
L_0079ac02: ;
    s3_instruction(c, 0x0079ac02u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0079ac02 MOV ECX,ESI */
    s3_instruction(c, 0x0079ac04u, 5u, 0x41e8ull, 0x0ull);
    {   /* 0079ac04 CALL 0x79ac4a */
        c->r[4] -= 4; wr32(c->r[4], 0x79ac09u);
        CALL_FN(0079ac4a);
    }
    s3_verify_return(c, 0x0079ac09u);
    s3_instruction(c, 0x0079ac09u, 5u, 0xc368ull, 0x0ull);
    {   /* 0079ac09 PUSH 0xc3 */
        uint32_t v_ = 0xc3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ac0eu, 6u, 0xb8b6ffull, 0x0ull);
    {   /* 0079ac0e PUSH dword ptr [ESI + 0xb8] */
        uint32_t v_ = rd32((c->r[6] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ac14u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0079ac14 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079ac17u, 1u, 0x51ull, 0x0ull);
    {   /* 0079ac17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ac18u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0079ac18 MOV ECX,ESP */
    s3_instruction(c, 0x0079ac1au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0079ac1a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0079ac1du, 1u, 0x50ull, 0x0ull);
    {   /* 0079ac1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ac1eu, 5u, 0xffc8d5bae8ull, 0x0ull);
    {   /* 0079ac1e CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x79ac23u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x0079ac23u);
    s3_instruction(c, 0x0079ac23u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0079ac23 MOV ECX,ESI */
    s3_instruction(c, 0x0079ac25u, 5u, 0x40ae8ull, 0x0ull);
    {   /* 0079ac25 CALL 0x79b034 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ac2au);
        CALL_FN(0079b034);
    }
    s3_verify_return(c, 0x0079ac2au);
    s3_instruction(c, 0x0079ac2au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0079ac2a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079ac2du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0079ac2d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079ac31u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079ac31 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079ac33u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079ac3b; }  /* 0079ac33 JE 0x79ac3b */
    s3_instruction(c, 0x0079ac35u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0079ac35 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0079ac37u, 1u, 0x50ull, 0x0ull);
    {   /* 0079ac37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ac38u, 3u, 0x851ffull, 0x0ull);
    {   /* 0079ac38 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x79ac3bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079ac3bu);
L_0079ac3b: ;
    s3_instruction(c, 0x0079ac3bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0079ac3b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0079ac3eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0079ac3e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0079ac45u, 1u, 0x5eull, 0x0ull);
    {   /* 0079ac45 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079ac46u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0079ac46 LEAVE */
    s3_instruction(c, 0x0079ac47u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0079ac47 RET 0x4 */
}
void fn_0079ac4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079ac4au, 5u, 0xab6da0b8ull, 0x0ull);
    c->r[0] = 0xab6da0u;  /* 0079ac4a MOV EAX,0xab6da0 */
    s3_instruction(c, 0x0079ac4fu, 5u, 0x2c5f44e8ull, 0x0ull);
    {   /* 0079ac4f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ac54u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0079ac54u);
    s3_instruction(c, 0x0079ac54u, 3u, 0x70ec83ull, 0x0ull);
    {   /* 0079ac54 SUB ESP,0x70 */
        uint32_t a_ = c->r[4], b_ = 0x70u;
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
    s3_instruction(c, 0x0079ac57u, 1u, 0x53ull, 0x0ull);
    {   /* 0079ac57 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ac58u, 1u, 0x56ull, 0x0ull);
    {   /* 0079ac58 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ac59u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0079ac59 MOV EBX,ECX */
    s3_instruction(c, 0x0079ac5bu, 1u, 0x57ull, 0x0ull);
    {   /* 0079ac5b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ac5cu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0079ac5c MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0079ac5fu, 6u, 0x94838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x94u));  /* 0079ac5f MOV EAX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x0079ac65u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 0079ac65 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x0079ac68u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0079ac68 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079ac6cu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0079ac6c MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0079ac6fu, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 0079ac6f IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x0079ac72u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0079ac72 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0079ac75u, 7u, 0x58f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x58u));  /* 0079ac75 MOV dword ptr [EBP + -0x10],0x58 */
L_0079ac7c: ;
    s3_instruction(c, 0x0079ac7cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0079ac7c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0079ac7fu, 6u, 0xb4833bull, 0x0ull);
    {   /* 0079ac7f CMP EAX,dword ptr [EBX + 0xb4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0xb4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079ac85u, 2u, 0x7a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079ad01; }  /* 0079ac85 JGE 0x79ad01 */
    s3_instruction(c, 0x0079ac87u, 2u, 0x36aull, 0x0ull);
    {   /* 0079ac87 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ac89u, 5u, 0xff68ull, 0x0ull);
    {   /* 0079ac89 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ac8eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0079ac8e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0079ac91u, 5u, 0xffc68315e8ull, 0x0ull);
    {   /* 0079ac91 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x79ac96u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0079ac96u);
    s3_instruction(c, 0x0079ac96u, 6u, 0xb0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb0u));  /* 0079ac96 MOV EAX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x0079ac9cu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0079ac9c MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0079ac9fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0079ac9f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079aca2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079aca2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079aca4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0079aca4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0079aca8u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079acb7; }  /* 0079aca8 JNE 0x79acb7 */
    s3_instruction(c, 0x0079acaau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0079acaa PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079acafu, 5u, 0x2c5130e8ull, 0x0ull);
    {   /* 0079acaf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79acb4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079acb4u);
    s3_instruction(c, 0x0079acb4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0079acb4 MOV EAX,dword ptr [EBP + 0x8] */
L_0079acb7: ;
    s3_instruction(c, 0x0079acb7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0079acb7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0079acb9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0079acb9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0079acbcu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0079acbc MOV EDI,ESP */
    s3_instruction(c, 0x0079acbeu, 3u, 0xe075ffull, 0x0ull);
    {   /* 0079acbe PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079acc1u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 0079acc1 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0079acc4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0079acc4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079acc7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079acc7 MOVSD */
    s3_instruction(c, 0x0079acc8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079acc8 MOVSD */
    s3_instruction(c, 0x0079acc9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079acc9 MOVSD */
    s3_instruction(c, 0x0079accau, 2u, 0x76aull, 0x0ull);
    {   /* 0079acca PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079acccu, 1u, 0x50ull, 0x0ull);
    {   /* 0079accc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079accdu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0079accd MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0079acd0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079acd0 MOVSD */
    s3_instruction(c, 0x0079acd1u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0079acd1 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x79acd7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079acd7u);
    s3_instruction(c, 0x0079acd7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079acd7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079acd9u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079ace9; }  /* 0079acd9 JGE 0x79ace9 */
    s3_instruction(c, 0x0079acdbu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0079acdb PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ace0u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0079ace0 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ace3u, 1u, 0x50ull, 0x0ull);
    {   /* 0079ace3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ace4u, 5u, 0x2c5109e8ull, 0x0ull);
    {   /* 0079ace4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ace9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0079ace9u);
L_0079ace9: ;
    s3_instruction(c, 0x0079ace9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0079ace9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079acedu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0079aced LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0079acf0u, 1u, 0x50ull, 0x0ull);
    {   /* 0079acf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079acf1u, 5u, 0xffc67c27e8ull, 0x0ull);
    {   /* 0079acf1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79acf6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079acf6u);
    s3_instruction(c, 0x0079acf6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079acf6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079acf8u, 1u, 0x59ull, 0x0ull);
    {   /* 0079acf8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079acf9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079ad01; }  /* 0079acf9 JGE 0x79ad01 */
    s3_instruction(c, 0x0079acfbu, 1u, 0x50ull, 0x0ull);
    {   /* 0079acfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079acfcu, 5u, 0x2c50e3e8ull, 0x0ull);
    {   /* 0079acfc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ad01u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079ad01u);
L_0079ad01: ;
    s3_instruction(c, 0x0079ad01u, 6u, 0xa4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa4u));  /* 0079ad01 MOV EAX,dword ptr [EBX + 0xa4] */
    s3_instruction(c, 0x0079ad07u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079ad07 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079ad09u, 6u, 0x2eb840full, 0x0ull);
    if (c->eflags_zf) { goto L_0079affa; }  /* 0079ad09 JE 0x79affa */
    s3_instruction(c, 0x0079ad0fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0079ad0f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0079ad12u, 3u, 0xfc483bull, 0x0ull);
    {   /* 0079ad12 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079ad15u, 6u, 0x2df830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0079affa; }  /* 0079ad15 JAE 0x79affa */
    s3_instruction(c, 0x0079ad1bu, 2u, 0x36aull, 0x0ull);
    {   /* 0079ad1b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ad1du, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0079ad1d MOV EBX,EAX */
    s3_instruction(c, 0x0079ad1fu, 3u, 0xe45d03ull, 0x0ull);
    {   /* 0079ad1f ADD EBX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x0079ad22u, 5u, 0xff68ull, 0x0ull);
    {   /* 0079ad22 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ad27u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0079ad27 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0079ad2au, 5u, 0xffc6827ce8ull, 0x0ull);
    {   /* 0079ad2a CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x79ad2fu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0079ad2fu);
    s3_instruction(c, 0x0079ad2fu, 3u, 0x10438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 0079ad2f MOV EAX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x0079ad32u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079ad32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079ad34u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0079ad34 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0079ad38u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0079ad38 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0079ad3bu, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 0079ad3b MOV ESI,0x80004003 */
    s3_instruction(c, 0x0079ad40u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079ad48; }  /* 0079ad40 JNE 0x79ad48 */
    s3_instruction(c, 0x0079ad42u, 1u, 0x56ull, 0x0ull);
    {   /* 0079ad42 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ad43u, 5u, 0x2c509ce8ull, 0x0ull);
    {   /* 0079ad43 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ad48u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079ad48u);
L_0079ad48: ;
    s3_instruction(c, 0x0079ad48u, 3u, 0x10438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 0079ad48 MOV EAX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x0079ad4bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0079ad4b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079ad4du, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0079ad4d MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0079ad50u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079ad58; }  /* 0079ad50 JNE 0x79ad58 */
    s3_instruction(c, 0x0079ad52u, 1u, 0x56ull, 0x0ull);
    {   /* 0079ad52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ad53u, 5u, 0x2c508ce8ull, 0x0ull);
    {   /* 0079ad53 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ad58u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079ad58u);
L_0079ad58: ;
    s3_instruction(c, 0x0079ad58u, 4u, 0x87d83ull, 0x0ull);
    {   /* 0079ad58 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0079ad5cu, 3u, 0x107b8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x10u));  /* 0079ad5c MOV EDI,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x0079ad5fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079ad67; }  /* 0079ad5f JNE 0x79ad67 */
    s3_instruction(c, 0x0079ad61u, 1u, 0x56ull, 0x0ull);
    {   /* 0079ad61 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ad62u, 5u, 0x2c507de8ull, 0x0ull);
    {   /* 0079ad62 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ad67u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079ad67u);
L_0079ad67: ;
    s3_instruction(c, 0x0079ad67u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0079ad67 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079ad6au, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 0079ad6a MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0079ad6du, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 0079ad6d MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x0079ad70u, 5u, 0xffc7434de8ull, 0x0ull);
    {   /* 0079ad70 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ad75u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x0079ad75u);
    s3_instruction(c, 0x0079ad75u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079ad75 MOV ECX,EAX */
    s3_instruction(c, 0x0079ad77u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0079ad77 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079ad7au, 2u, 0xc12bull, 0x0ull);
    {   /* 0079ad7a SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0079ad7cu, 3u, 0x22c083ull, 0x0ull);
    {   /* 0079ad7c ADD EAX,0x22 */
        uint32_t a_ = c->r[0], b_ = 0x22u;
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
    s3_instruction(c, 0x0079ad7fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0079ad7f MOV ECX,EDI */
    s3_instruction(c, 0x0079ad81u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0079ad81 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0079ad84u, 5u, 0xffc74312e8ull, 0x0ull);
    {   /* 0079ad84 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x79ad89u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x0079ad89u);
    s3_instruction(c, 0x0079ad89u, 2u, 0xa6aull, 0x0ull);
    {   /* 0079ad89 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ad8bu, 1u, 0x59ull, 0x0ull);
    {   /* 0079ad8b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079ad8cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0079ad8c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0079ad8fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0079ad8f MOV EDI,ESP */
    s3_instruction(c, 0x0079ad91u, 3u, 0xd475ffull, 0x0ull);
    {   /* 0079ad91 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ad94u, 2u, 0xc82bull, 0x0ull);
    {   /* 0079ad94 SUB ECX,EAX */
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
    s3_instruction(c, 0x0079ad96u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0079ad96 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0079ad98u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0079ad98 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ad9bu, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 0079ad9b LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0079ad9eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079ad9e MOVSD */
    s3_instruction(c, 0x0079ad9fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079ad9f MOVSD */
    s3_instruction(c, 0x0079ada0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079ada0 MOVSD */
    s3_instruction(c, 0x0079ada1u, 1u, 0x51ull, 0x0ull);
    {   /* 0079ada1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ada2u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0079ada2 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ada5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079ada5 MOVSD */
    s3_instruction(c, 0x0079ada6u, 6u, 0x8090ffull, 0x0ull);
    {   /* 0079ada6 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x79adacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079adacu);
    s3_instruction(c, 0x0079adacu, 2u, 0xc085ull, 0x0ull);
    {   /* 0079adac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079adaeu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079adbe; }  /* 0079adae JGE 0x79adbe */
    s3_instruction(c, 0x0079adb0u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0079adb0 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079adb5u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0079adb5 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079adb8u, 1u, 0x50ull, 0x0ull);
    {   /* 0079adb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079adb9u, 5u, 0x2c5034e8ull, 0x0ull);
    {   /* 0079adb9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x79adbeu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0079adbeu);
L_0079adbe: ;
    s3_instruction(c, 0x0079adbeu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0079adbe AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079adc2u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0079adc2 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0079adc5u, 1u, 0x50ull, 0x0ull);
    {   /* 0079adc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079adc6u, 5u, 0xffc67b52e8ull, 0x0ull);
    {   /* 0079adc6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79adcbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079adcbu);
    s3_instruction(c, 0x0079adcbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0079adcb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079adcdu, 1u, 0x59ull, 0x0ull);
    {   /* 0079adcd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079adceu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079add6; }  /* 0079adce JGE 0x79add6 */
    s3_instruction(c, 0x0079add0u, 1u, 0x50ull, 0x0ull);
    {   /* 0079add0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079add1u, 5u, 0x2c500ee8ull, 0x0ull);
    {   /* 0079add1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79add6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079add6u);
L_0079add6: ;
    s3_instruction(c, 0x0079add6u, 3u, 0xc4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 0079add6 MOV ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x0079add9u, 2u, 0xc985ull, 0x0ull);
    {   /* 0079add9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079addbu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079ade4; }  /* 0079addb JE 0x79ade4 */
    s3_instruction(c, 0x0079adddu, 5u, 0xffc70549e8ull, 0x0ull);
    {   /* 0079addd CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x79ade2u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x0079ade2u);
    s3_instruction(c, 0x0079ade2u, 2u, 0x2ebull, 0x0ull);
    goto L_0079ade6;  /* 0079ade2 JMP 0x79ade6 */
L_0079ade4: ;
    s3_instruction(c, 0x0079ade4u, 2u, 0xc033ull, 0x0ull);
    {   /* 0079ade4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0079ade6: ;
    s3_instruction(c, 0x0079ade6u, 4u, 0xec6583ull, 0x0ull);
    {   /* 0079ade6 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079adeau, 2u, 0xff6aull, 0x0ull);
    {   /* 0079adea PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079adecu, 1u, 0x50ull, 0x0ull);
    {   /* 0079adec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079adedu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0079aded LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0079adf0u, 5u, 0xffc79822e8ull, 0x0ull);
    {   /* 0079adf0 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x79adf5u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0079adf5u);
    s3_instruction(c, 0x0079adf5u, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 0079adf5 MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0079adf8u, 5u, 0xa068ull, 0x0ull);
    {   /* 0079adf8 PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079adfdu, 1u, 0x51ull, 0x0ull);
    {   /* 0079adfd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079adfeu, 6u, 0xa8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa8u);  /* 0079adfe LEA EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0079ae04u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0079ae04 MOV ECX,ESP */
    s3_instruction(c, 0x0079ae06u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 0079ae06 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0079ae09u, 1u, 0x50ull, 0x0ull);
    {   /* 0079ae09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ae0au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0079ae0a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0079ae0eu, 5u, 0xffc8d66ae8ull, 0x0ull);
    {   /* 0079ae0e CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x79ae13u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x0079ae13u);
    s3_instruction(c, 0x0079ae13u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0079ae13 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0079ae16u, 1u, 0x50ull, 0x0ull);
    {   /* 0079ae16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ae17u, 5u, 0x1eded7e8ull, 0x0ull);
    {   /* 0079ae17 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ae1cu);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x0079ae1cu);
    s3_instruction(c, 0x0079ae1cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0079ae1c ADD ESP,0xc */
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
    s3_instruction(c, 0x0079ae1fu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0079ae1f MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0079ae24u, 1u, 0x57ull, 0x0ull);
    {   /* 0079ae24 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ae25u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0079ae25 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0079ae28u, 5u, 0xffc68158e8ull, 0x0ull);
    {   /* 0079ae28 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ae2du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0079ae2du);
    s3_instruction(c, 0x0079ae2du, 1u, 0x57ull, 0x0ull);
    {   /* 0079ae2d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ae2eu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0079ae2e LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0079ae31u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0079ae31 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0079ae35u, 5u, 0xffc6814be8ull, 0x0ull);
    {   /* 0079ae35 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ae3au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0079ae3au);
    s3_instruction(c, 0x0079ae3au, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0079ae3a LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0079ae3du, 1u, 0x50ull, 0x0ull);
    {   /* 0079ae3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ae3eu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0079ae3e LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0079ae41u, 1u, 0x50ull, 0x0ull);
    {   /* 0079ae41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ae42u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0079ae42 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079ae45u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0079ae45 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0079ae49u, 5u, 0xffc8d3aae8ull, 0x0ull);
    {   /* 0079ae49 CALL 0x4281f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ae4eu);
        recomp_call(c, 0x4281f8u);
    }
    s3_verify_return(c, 0x0079ae4eu);
    s3_instruction(c, 0x0079ae4eu, 1u, 0x50ull, 0x0ull);
    {   /* 0079ae4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ae4fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0079ae4f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0079ae52u, 5u, 0xffc8d3cfe8ull, 0x0ull);
    {   /* 0079ae52 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ae57u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0079ae57u);
    s3_instruction(c, 0x0079ae57u, 1u, 0x51ull, 0x0ull);
    {   /* 0079ae57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ae58u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0079ae58 MOV ECX,ESP */
    s3_instruction(c, 0x0079ae5au, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 0079ae5a MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0079ae5du, 1u, 0x50ull, 0x0ull);
    {   /* 0079ae5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ae5eu, 5u, 0xffc8ac7ae8ull, 0x0ull);
    {   /* 0079ae5e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x79ae63u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0079ae63u);
    s3_instruction(c, 0x0079ae63u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0079ae63 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079ae66u, 3u, 0x14788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x14u);  /* 0079ae66 LEA EDI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x0079ae69u, 3u, 0xef478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xffffffefu);  /* 0079ae69 LEA EAX,dword ptr [EDI + -0x11] */
    s3_instruction(c, 0x0079ae6cu, 1u, 0x50ull, 0x0ull);
    {   /* 0079ae6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ae6du, 2u, 0x336aull, 0x0ull);
    {   /* 0079ae6d PUSH 0x33 */
        uint32_t v_ = 0x33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ae6fu, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 0079ae6f LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0079ae75u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0079ae75 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0079ae79u, 5u, 0xffc8d62ae8ull, 0x0ull);
    {   /* 0079ae79 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ae7eu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0079ae7eu);
    s3_instruction(c, 0x0079ae7eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079ae7e MOV ECX,EAX */
    s3_instruction(c, 0x0079ae80u, 5u, 0xffc8c2b3e8ull, 0x0ull);
    {   /* 0079ae80 CALL 0x427138 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ae85u);
        recomp_call(c, 0x427138u);
    }
    s3_verify_return(c, 0x0079ae85u);
    s3_instruction(c, 0x0079ae85u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0079ae85 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0079ae88u, 1u, 0x50ull, 0x0ull);
    {   /* 0079ae88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ae89u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0079ae89 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0079ae8du, 5u, 0xffc67a8be8ull, 0x0ull);
    {   /* 0079ae8d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79ae92u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079ae92u);
    s3_instruction(c, 0x0079ae92u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079ae92 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079ae94u, 1u, 0x59ull, 0x0ull);
    {   /* 0079ae94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079ae95u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079ae9d; }  /* 0079ae95 JGE 0x79ae9d */
    s3_instruction(c, 0x0079ae97u, 1u, 0x50ull, 0x0ull);
    {   /* 0079ae97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ae98u, 5u, 0x2c4f47e8ull, 0x0ull);
    {   /* 0079ae98 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ae9du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079ae9du);
L_0079ae9d: ;
    s3_instruction(c, 0x0079ae9du, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0079ae9d LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0079aea0u, 1u, 0x50ull, 0x0ull);
    {   /* 0079aea0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aea1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0079aea1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0079aea5u, 5u, 0xffc67a73e8ull, 0x0ull);
    {   /* 0079aea5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79aeaau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079aeaau);
    s3_instruction(c, 0x0079aeaau, 2u, 0xc085ull, 0x0ull);
    {   /* 0079aeaa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079aeacu, 1u, 0x59ull, 0x0ull);
    {   /* 0079aeac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079aeadu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079aeb5; }  /* 0079aead JGE 0x79aeb5 */
    s3_instruction(c, 0x0079aeafu, 1u, 0x50ull, 0x0ull);
    {   /* 0079aeaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aeb0u, 5u, 0x2c4f2fe8ull, 0x0ull);
    {   /* 0079aeb0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79aeb5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079aeb5u);
L_0079aeb5: ;
    s3_instruction(c, 0x0079aeb5u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0079aeb5 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0079aeb7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0079aeb7 CDQ */
    s3_instruction(c, 0x0079aeb8u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 0079aeb8 MOV ECX,0xf4240 */
    s3_instruction(c, 0x0079aebdu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x79aebdu);  /* 0079aebd IDIV ECX */
    s3_instruction(c, 0x0079aebfu, 3u, 0x2f883ull, 0x0ull);
    {   /* 0079aebf CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079aec2u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079aee6; }  /* 0079aec2 JE 0x79aee6 */
    s3_instruction(c, 0x0079aec4u, 3u, 0x3f883ull, 0x0ull);
    {   /* 0079aec4 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079aec7u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079aee6; }  /* 0079aec7 JE 0x79aee6 */
    s3_instruction(c, 0x0079aec9u, 3u, 0x4f883ull, 0x0ull);
    {   /* 0079aec9 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079aeccu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079aee6; }  /* 0079aecc JE 0x79aee6 */
    s3_instruction(c, 0x0079aeceu, 2u, 0x33ffull, 0x0ull);
    {   /* 0079aece PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aed0u, 5u, 0xffceb500e8ull, 0x0ull);
    {   /* 0079aed0 CALL 0x4863d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x79aed5u);
        recomp_call(c, 0x4863d5u);
    }
    s3_verify_return(c, 0x0079aed5u);
    s3_instruction(c, 0x0079aed5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079aed5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079aed7u, 1u, 0x59ull, 0x0ull);
    {   /* 0079aed7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079aed8u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079aee6; }  /* 0079aed8 JNE 0x79aee6 */
    s3_instruction(c, 0x0079aedau, 2u, 0x33ffull, 0x0ull);
    {   /* 0079aeda PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aedcu, 5u, 0xffceb964e8ull, 0x0ull);
    {   /* 0079aedc CALL 0x486845 */
        c->r[4] -= 4; wr32(c->r[4], 0x79aee1u);
        recomp_call(c, 0x486845u);
    }
    s3_verify_return(c, 0x0079aee1u);
    s3_instruction(c, 0x0079aee1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079aee1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079aee3u, 1u, 0x59ull, 0x0ull);
    {   /* 0079aee3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079aee4u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079af22; }  /* 0079aee4 JE 0x79af22 */
L_0079aee6: ;
    s3_instruction(c, 0x0079aee6u, 3u, 0x184b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x18u));  /* 0079aee6 MOV ECX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x0079aee9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0079aee9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0079aeebu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0079aeeb CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x79aeeeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079aeeeu);
    s3_instruction(c, 0x0079aeeeu, 2u, 0x6aull, 0x0ull);
    {   /* 0079aeee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aef0u, 1u, 0x51ull, 0x0ull);
    {   /* 0079aef0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aef1u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0079aef1 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0079aef4u, 6u, 0xac868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xacu);  /* 0079aef4 LEA EAX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0079aefau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0079aefa MOV ECX,ESP */
    s3_instruction(c, 0x0079aefcu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0079aefc MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0079aeffu, 1u, 0x50ull, 0x0ull);
    {   /* 0079aeff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079af00u, 5u, 0xffc8d2bde8ull, 0x0ull);
    {   /* 0079af00 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x79af05u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0079af05u);
    s3_instruction(c, 0x0079af05u, 3u, 0xd475ffull, 0x0ull);
    {   /* 0079af05 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079af08u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0079af08 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079af0bu, 1u, 0x57ull, 0x0ull);
    {   /* 0079af0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079af0cu, 2u, 0x86aull, 0x0ull);
    {   /* 0079af0c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079af0eu, 1u, 0x51ull, 0x0ull);
    {   /* 0079af0e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079af0fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0079af0f MOV ECX,ESP */
    s3_instruction(c, 0x0079af11u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 0079af11 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0079af14u, 1u, 0x50ull, 0x0ull);
    {   /* 0079af14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079af15u, 5u, 0xffc8d2c3e8ull, 0x0ull);
    {   /* 0079af15 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x79af1au);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x0079af1au);
    s3_instruction(c, 0x0079af1au, 5u, 0x1ed426e8ull, 0x0ull);
    {   /* 0079af1a CALL 0x988345 */
        c->r[4] -= 4; wr32(c->r[4], 0x79af1fu);
        recomp_call(c, 0x988345u);
    }
    s3_verify_return(c, 0x0079af1fu);
    s3_instruction(c, 0x0079af1fu, 3u, 0x18c483ull, 0x0ull);
    {   /* 0079af1f ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
L_0079af22: ;
    s3_instruction(c, 0x0079af22u, 2u, 0x33ffull, 0x0ull);
    {   /* 0079af22 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079af24u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0079af24 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0079af2au, 5u, 0xffe39afce8ull, 0x0ull);
    {   /* 0079af2a CALL 0x5d4a2b */
        c->r[4] -= 4; wr32(c->r[4], 0x79af2fu);
        recomp_call(c, 0x5d4a2bu);
    }
    s3_verify_return(c, 0x0079af2fu);
    s3_instruction(c, 0x0079af2fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0079af2f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079af31u, 6u, 0xb4840full, 0x0ull);
    if (c->eflags_zf) { goto L_0079afeb; }  /* 0079af31 JE 0x79afeb */
    s3_instruction(c, 0x0079af37u, 2u, 0x36aull, 0x0ull);
    {   /* 0079af37 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079af39u, 5u, 0xff68ull, 0x0ull);
    {   /* 0079af39 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079af3eu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 0079af3e LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0079af41u, 5u, 0xffc68065e8ull, 0x0ull);
    {   /* 0079af41 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x79af46u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0079af46u);
    s3_instruction(c, 0x0079af46u, 6u, 0xc4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc4u));  /* 0079af46 MOV EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0079af4cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0079af4c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079af4eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0079af4e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0079af52u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0079af52 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0079af55u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0079af55 MOV EDI,0x80004003 */
    s3_instruction(c, 0x0079af5au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079af62; }  /* 0079af5a JNE 0x79af62 */
    s3_instruction(c, 0x0079af5cu, 1u, 0x57ull, 0x0ull);
    {   /* 0079af5c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079af5du, 5u, 0x2c4e82e8ull, 0x0ull);
    {   /* 0079af5d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79af62u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079af62u);
L_0079af62: ;
    s3_instruction(c, 0x0079af62u, 6u, 0xc49e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0xc4u));  /* 0079af62 MOV EBX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0079af68u, 2u, 0xdb85ull, 0x0ull);
    {   /* 0079af68 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079af6au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079af72; }  /* 0079af6a JNE 0x79af72 */
    s3_instruction(c, 0x0079af6cu, 1u, 0x57ull, 0x0ull);
    {   /* 0079af6c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079af6du, 5u, 0x2c4e72e8ull, 0x0ull);
    {   /* 0079af6d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79af72u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079af72u);
L_0079af72: ;
    s3_instruction(c, 0x0079af72u, 4u, 0x87d83ull, 0x0ull);
    {   /* 0079af72 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0079af76u, 6u, 0xc4b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xc4u));  /* 0079af76 MOV ESI,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0079af7cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079af84; }  /* 0079af7c JNE 0x79af84 */
    s3_instruction(c, 0x0079af7eu, 1u, 0x57ull, 0x0ull);
    {   /* 0079af7e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079af7fu, 5u, 0x2c4e60e8ull, 0x0ull);
    {   /* 0079af7f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79af84u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079af84u);
L_0079af84: ;
    s3_instruction(c, 0x0079af84u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0079af84 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079af87u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0079af87 MOV ECX,EBX */
    s3_instruction(c, 0x0079af89u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 0079af89 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x0079af8cu, 5u, 0xffc74131e8ull, 0x0ull);
    {   /* 0079af8c CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x79af91u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x0079af91u);
    s3_instruction(c, 0x0079af91u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 0079af91 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079af94u, 2u, 0xd82bull, 0x0ull);
    {   /* 0079af94 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x0079af96u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0079af96 MOV ECX,ESI */
    s3_instruction(c, 0x0079af98u, 3u, 0x20c383ull, 0x0ull);
    {   /* 0079af98 ADD EBX,0x20 */
        uint32_t a_ = c->r[3], b_ = 0x20u;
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
    s3_instruction(c, 0x0079af9bu, 5u, 0xffc740fbe8ull, 0x0ull);
    {   /* 0079af9b CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x79afa0u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x0079afa0u);
    s3_instruction(c, 0x0079afa0u, 2u, 0x286aull, 0x0ull);
    {   /* 0079afa0 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079afa2u, 1u, 0x59ull, 0x0ull);
    {   /* 0079afa2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079afa3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0079afa3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0079afa6u, 2u, 0xc82bull, 0x0ull);
    {   /* 0079afa6 SUB ECX,EAX */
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
    s3_instruction(c, 0x0079afa8u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0079afa8 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0079afaau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0079afaa MOV EDI,ESP */
    s3_instruction(c, 0x0079afacu, 3u, 0xd475ffull, 0x0ull);
    {   /* 0079afac PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079afafu, 3u, 0x84758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff84u);  /* 0079afaf LEA ESI,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0079afb2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079afb2 MOVSD */
    s3_instruction(c, 0x0079afb3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079afb3 MOVSD */
    s3_instruction(c, 0x0079afb4u, 1u, 0x53ull, 0x0ull);
    {   /* 0079afb4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079afb5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079afb5 MOVSD */
    s3_instruction(c, 0x0079afb6u, 1u, 0x51ull, 0x0ull);
    {   /* 0079afb6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079afb7u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0079afb7 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079afbau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079afba MOVSD */
    s3_instruction(c, 0x0079afbbu, 6u, 0x8090ffull, 0x0ull);
    {   /* 0079afbb CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x79afc1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079afc1u);
    s3_instruction(c, 0x0079afc1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079afc1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079afc3u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079afd3; }  /* 0079afc3 JGE 0x79afd3 */
    s3_instruction(c, 0x0079afc5u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0079afc5 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079afcau, 3u, 0xe075ffull, 0x0ull);
    {   /* 0079afca PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079afcdu, 1u, 0x50ull, 0x0ull);
    {   /* 0079afcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079afceu, 5u, 0x2c4e1fe8ull, 0x0ull);
    {   /* 0079afce CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x79afd3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0079afd3u);
L_0079afd3: ;
    s3_instruction(c, 0x0079afd3u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0079afd3 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0079afd6u, 1u, 0x50ull, 0x0ull);
    {   /* 0079afd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079afd7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0079afd7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0079afdbu, 5u, 0xffc6793de8ull, 0x0ull);
    {   /* 0079afdb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79afe0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079afe0u);
    s3_instruction(c, 0x0079afe0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079afe0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079afe2u, 1u, 0x59ull, 0x0ull);
    {   /* 0079afe2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079afe3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079afeb; }  /* 0079afe3 JGE 0x79afeb */
    s3_instruction(c, 0x0079afe5u, 1u, 0x50ull, 0x0ull);
    {   /* 0079afe5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079afe6u, 5u, 0x2c4df9e8ull, 0x0ull);
    {   /* 0079afe6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79afebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079afebu);
L_0079afeb: ;
    s3_instruction(c, 0x0079afebu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0079afeb AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079afefu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0079afef LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0079aff2u, 5u, 0xffc6b2e8e8ull, 0x0ull);
    {   /* 0079aff2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x79aff7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0079aff7u);
    s3_instruction(c, 0x0079aff7u, 3u, 0xdc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffdcu));  /* 0079aff7 MOV EBX,dword ptr [EBP + -0x24] */
L_0079affa: ;
    s3_instruction(c, 0x0079affau, 4u, 0x1ce44583ull, 0x0ull);
    {   /* 0079affa ADD dword ptr [EBP + -0x1c],0x1c */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079affeu, 4u, 0x28f04583ull, 0x0ull);
    {   /* 0079affe ADD dword ptr [EBP + -0x10],0x28 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b002u, 3u, 0xe845ffull, 0x0ull);
    {   /* 0079b002 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b005u, 7u, 0x120f07d81ull, 0x0ull);
    {   /* 0079b005 CMP dword ptr [EBP + -0x10],0x120 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x120u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b00cu, 6u, 0xfffffc6a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0079ac7c; }  /* 0079b00c JL 0x79ac7c */
    s3_instruction(c, 0x0079b012u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0079b012 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079b015u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0079b015 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b019u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079b019 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b01bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b023; }  /* 0079b01b JE 0x79b023 */
    s3_instruction(c, 0x0079b01du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0079b01d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0079b01fu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b01f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b020u, 3u, 0x851ffull, 0x0ull);
    {   /* 0079b020 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x79b023u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079b023u);
L_0079b023: ;
    s3_instruction(c, 0x0079b023u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0079b023 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0079b026u, 1u, 0x5full, 0x0ull);
    {   /* 0079b026 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0079b027u, 1u, 0x5eull, 0x0ull);
    {   /* 0079b027 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079b028u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0079b028 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0079b02fu, 1u, 0x5bull, 0x0ull);
    {   /* 0079b02f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0079b030u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0079b030 LEAVE */
    s3_instruction(c, 0x0079b031u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0079b031 RET 0x4 */
}
void fn_0079b034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079b034u, 5u, 0xab6df4b8ull, 0x0ull);
    c->r[0] = 0xab6df4u;  /* 0079b034 MOV EAX,0xab6df4 */
    s3_instruction(c, 0x0079b039u, 5u, 0x2c5b5ae8ull, 0x0ull);
    {   /* 0079b039 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b03eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0079b03eu);
    s3_instruction(c, 0x0079b03eu, 3u, 0x28ec83ull, 0x0ull);
    {   /* 0079b03e SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x0079b041u, 1u, 0x56ull, 0x0ull);
    {   /* 0079b041 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b042u, 1u, 0x57ull, 0x0ull);
    {   /* 0079b042 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b043u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0079b043 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b047u, 4u, 0xf06583ull, 0x0ull);
    {   /* 0079b047 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b04bu, 2u, 0x16aull, 0x0ull);
    {   /* 0079b04b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b04du, 3u, 0xc75ffull, 0x0ull);
    {   /* 0079b04d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b050u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0079b050 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079b053u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b053 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b054u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0079b054 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0079b058u, 5u, 0x1ed633e8ull, 0x0ull);
    {   /* 0079b058 CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b05du);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x0079b05du);
    s3_instruction(c, 0x0079b05du, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0079b05d MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0079b063u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0079b063 ADD ESP,0xc */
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
    s3_instruction(c, 0x0079b066u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0079b066 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0079b069u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b069 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b06au, 2u, 0xd6ffull, 0x0ull);
    {   /* 0079b06a CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x79b06cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079b06cu);
    s3_instruction(c, 0x0079b06cu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0079b06c MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0079b071u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0079b071 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0079b074u, 1u, 0x57ull, 0x0ull);
    {   /* 0079b074 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b075u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b075 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b076u, 5u, 0xffc67b11e8ull, 0x0ull);
    {   /* 0079b076 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x79b07bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0079b07bu);
    s3_instruction(c, 0x0079b07bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0079b07b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b07du, 1u, 0x59ull, 0x0ull);
    {   /* 0079b07d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079b07eu, 1u, 0x59ull, 0x0ull);
    {   /* 0079b07e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079b07fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079b087; }  /* 0079b07f JGE 0x79b087 */
    s3_instruction(c, 0x0079b081u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b081 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b082u, 5u, 0x2c4d5de8ull, 0x0ull);
    {   /* 0079b082 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b087u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079b087u);
L_0079b087: ;
    s3_instruction(c, 0x0079b087u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0079b087 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0079b08au, 1u, 0x50ull, 0x0ull);
    {   /* 0079b08a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b08bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0079b08b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079b08eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0079b08e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0079b092u, 5u, 0xffc8d18fe8ull, 0x0ull);
    {   /* 0079b092 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b097u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0079b097u);
    s3_instruction(c, 0x0079b097u, 1u, 0x51ull, 0x0ull);
    {   /* 0079b097 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b098u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0079b098 MOV ECX,ESP */
    s3_instruction(c, 0x0079b09au, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0079b09a MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0079b09du, 1u, 0x50ull, 0x0ull);
    {   /* 0079b09d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b09eu, 5u, 0xffc8aa3ae8ull, 0x0ull);
    {   /* 0079b09e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x79b0a3u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0079b0a3u);
    s3_instruction(c, 0x0079b0a3u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0079b0a3 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0079b0a6u, 2u, 0x186aull, 0x0ull);
    {   /* 0079b0a6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b0a8u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b0a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b0a9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0079b0a9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0079b0adu, 5u, 0x1ef655e8ull, 0x0ull);
    {   /* 0079b0ad CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b0b2u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0079b0b2u);
    s3_instruction(c, 0x0079b0b2u, 1u, 0x59ull, 0x0ull);
    {   /* 0079b0b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079b0b3u, 1u, 0x59ull, 0x0ull);
    {   /* 0079b0b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079b0b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b0b4 MOV ECX,EAX */
    s3_instruction(c, 0x0079b0b6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0079b0b6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0079b0bau, 5u, 0xffc8d3e9e8ull, 0x0ull);
    {   /* 0079b0ba CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b0bfu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0079b0bfu);
    s3_instruction(c, 0x0079b0bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b0bf MOV ECX,EAX */
    s3_instruction(c, 0x0079b0c1u, 5u, 0xffc8c768e8ull, 0x0ull);
    {   /* 0079b0c1 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x79b0c6u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0079b0c6u);
    s3_instruction(c, 0x0079b0c6u, 3u, 0x104529ull, 0x0ull);
    {   /* 0079b0c6 SUB dword ptr [EBP + 0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x0079b0c9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0079b0c9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0079b0ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 0079b0cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b0ceu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0079b0ce MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0079b0d2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b0da; }  /* 0079b0d2 JE 0x79b0da */
    s3_instruction(c, 0x0079b0d4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0079b0d4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0079b0d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b0d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b0d7u, 3u, 0x851ffull, 0x0ull);
    {   /* 0079b0d7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x79b0dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079b0dau);
L_0079b0da: ;
    s3_instruction(c, 0x0079b0dau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0079b0da LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0079b0ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b0dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b0deu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0079b0de MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0079b0e2u, 5u, 0xffc67836e8ull, 0x0ull);
    {   /* 0079b0e2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79b0e7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079b0e7u);
    s3_instruction(c, 0x0079b0e7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079b0e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b0e9u, 1u, 0x59ull, 0x0ull);
    {   /* 0079b0e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079b0eau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079b0f2; }  /* 0079b0ea JGE 0x79b0f2 */
    s3_instruction(c, 0x0079b0ecu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b0ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b0edu, 5u, 0x2c4cf2e8ull, 0x0ull);
    {   /* 0079b0ed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b0f2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079b0f2u);
L_0079b0f2: ;
    s3_instruction(c, 0x0079b0f2u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0079b0f2 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0079b0f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b0f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b0f6u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0079b0f6 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x79b0f8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079b0f8u);
    s3_instruction(c, 0x0079b0f8u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0079b0f8 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0079b0fbu, 1u, 0x57ull, 0x0ull);
    {   /* 0079b0fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b0fcu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b0fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b0fdu, 5u, 0xffc67a8ae8ull, 0x0ull);
    {   /* 0079b0fd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x79b102u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0079b102u);
    s3_instruction(c, 0x0079b102u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079b102 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b104u, 1u, 0x59ull, 0x0ull);
    {   /* 0079b104 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079b105u, 1u, 0x59ull, 0x0ull);
    {   /* 0079b105 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079b106u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079b10e; }  /* 0079b106 JGE 0x79b10e */
    s3_instruction(c, 0x0079b108u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b108 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b109u, 5u, 0x2c4cd6e8ull, 0x0ull);
    {   /* 0079b109 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b10eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079b10eu);
L_0079b10e: ;
    s3_instruction(c, 0x0079b10eu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0079b10e LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0079b111u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b112u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0079b112 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0079b116u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0079b116 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x79b118u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079b118u);
    s3_instruction(c, 0x0079b118u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0079b118 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0079b11bu, 1u, 0x57ull, 0x0ull);
    {   /* 0079b11b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b11cu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b11c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b11du, 5u, 0xffc67a6ae8ull, 0x0ull);
    {   /* 0079b11d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x79b122u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0079b122u);
    s3_instruction(c, 0x0079b122u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079b122 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b124u, 1u, 0x59ull, 0x0ull);
    {   /* 0079b124 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079b125u, 1u, 0x59ull, 0x0ull);
    {   /* 0079b125 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079b126u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079b12e; }  /* 0079b126 JGE 0x79b12e */
    s3_instruction(c, 0x0079b128u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b128 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b129u, 5u, 0x2c4cb6e8ull, 0x0ull);
    {   /* 0079b129 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b12eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079b12eu);
L_0079b12e: ;
    s3_instruction(c, 0x0079b12eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0079b12e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0079b131u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b131 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b132u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0079b132 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0079b135u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b135 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b136u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0079b136 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0079b139u, 2u, 0x196aull, 0x0ull);
    {   /* 0079b139 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b13bu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b13b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b13cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0079b13c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0079b140u, 5u, 0x1ef5c2e8ull, 0x0ull);
    {   /* 0079b140 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b145u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0079b145u);
    s3_instruction(c, 0x0079b145u, 1u, 0x59ull, 0x0ull);
    {   /* 0079b145 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079b146u, 1u, 0x59ull, 0x0ull);
    {   /* 0079b146 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079b147u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b147 MOV ECX,EAX */
    s3_instruction(c, 0x0079b149u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0079b149 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0079b14du, 5u, 0xffc8d353e8ull, 0x0ull);
    {   /* 0079b14d CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b152u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0079b152u);
    s3_instruction(c, 0x0079b152u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b152 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b153u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0079b153 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079b156u, 5u, 0xffc8d0cbe8ull, 0x0ull);
    {   /* 0079b156 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b15bu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0079b15bu);
    s3_instruction(c, 0x0079b15bu, 1u, 0x51ull, 0x0ull);
    {   /* 0079b15b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b15cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0079b15c MOV ECX,ESP */
    s3_instruction(c, 0x0079b15eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0079b15e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0079b161u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b161 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b162u, 5u, 0xffc8a976e8ull, 0x0ull);
    {   /* 0079b162 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x79b167u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0079b167u);
    s3_instruction(c, 0x0079b167u, 5u, 0x12768ull, 0x0ull);
    {   /* 0079b167 PUSH 0x127 */
        uint32_t v_ = 0x127u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b16cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0079b16c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b16fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0079b16f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079b172u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0079b172 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0079b176u, 5u, 0xffc793fbe8ull, 0x0ull);
    {   /* 0079b176 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b17bu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0079b17bu);
    s3_instruction(c, 0x0079b17bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b17b MOV ECX,EAX */
    s3_instruction(c, 0x0079b17du, 5u, 0xffc8c62be8ull, 0x0ull);
    {   /* 0079b17d CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x79b182u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0079b182u);
    s3_instruction(c, 0x0079b182u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0079b182 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0079b185u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079b185 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b187u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0079b187 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0079b18bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b193; }  /* 0079b18b JE 0x79b193 */
    s3_instruction(c, 0x0079b18du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0079b18d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0079b18fu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b18f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b190u, 3u, 0x851ffull, 0x0ull);
    {   /* 0079b190 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x79b193u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079b193u);
L_0079b193: ;
    s3_instruction(c, 0x0079b193u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0079b193 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0079b196u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b196 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b197u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0079b197 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0079b19bu, 5u, 0xffc6777de8ull, 0x0ull);
    {   /* 0079b19b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79b1a0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079b1a0u);
    s3_instruction(c, 0x0079b1a0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079b1a0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b1a2u, 1u, 0x59ull, 0x0ull);
    {   /* 0079b1a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079b1a3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079b1ab; }  /* 0079b1a3 JGE 0x79b1ab */
    s3_instruction(c, 0x0079b1a5u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b1a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b1a6u, 5u, 0x2c4c39e8ull, 0x0ull);
    {   /* 0079b1a6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b1abu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079b1abu);
L_0079b1ab: ;
    s3_instruction(c, 0x0079b1abu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0079b1ab LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0079b1aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b1ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b1afu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0079b1af MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0079b1b3u, 5u, 0xffc67765e8ull, 0x0ull);
    {   /* 0079b1b3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79b1b8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079b1b8u);
    s3_instruction(c, 0x0079b1b8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079b1b8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b1bau, 1u, 0x59ull, 0x0ull);
    {   /* 0079b1ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079b1bbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079b1c3; }  /* 0079b1bb JGE 0x79b1c3 */
    s3_instruction(c, 0x0079b1bdu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b1bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b1beu, 5u, 0x2c4c21e8ull, 0x0ull);
    {   /* 0079b1be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b1c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079b1c3u);
L_0079b1c3: ;
    s3_instruction(c, 0x0079b1c3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0079b1c3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b1c7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0079b1c7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079b1cau, 5u, 0xffc6b110e8ull, 0x0ull);
    {   /* 0079b1ca CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x79b1cfu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0079b1cfu);
    s3_instruction(c, 0x0079b1cfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0079b1cf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079b1d2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0079b1d2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b1d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079b1d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b1d8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b1e0; }  /* 0079b1d8 JE 0x79b1e0 */
    s3_instruction(c, 0x0079b1dau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0079b1da MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0079b1dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b1dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b1ddu, 3u, 0x851ffull, 0x0ull);
    {   /* 0079b1dd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x79b1e0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079b1e0u);
L_0079b1e0: ;
    s3_instruction(c, 0x0079b1e0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0079b1e0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0079b1e3u, 1u, 0x5full, 0x0ull);
    {   /* 0079b1e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0079b1e4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0079b1e4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0079b1ebu, 1u, 0x5eull, 0x0ull);
    {   /* 0079b1eb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079b1ecu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0079b1ec LEAVE */
    s3_instruction(c, 0x0079b1edu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0079b1ed RET 0xc */
}
void fn_0079b951(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079b951u, 1u, 0x56ull, 0x0ull);
    {   /* 0079b951 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b952u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0079b952 MOV ESI,ECX */
    s3_instruction(c, 0x0079b954u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0079b954 CALL 0x79b975 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b959u);
        CALL_FN(0079b975);
    }
    s3_verify_return(c, 0x0079b959u);
    s3_instruction(c, 0x0079b959u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0079b959 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b95eu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b96e; }  /* 0079b95e JE 0x79b96e */
    s3_instruction(c, 0x0079b960u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0079b960 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0079b963u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b963 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b964u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0079b964 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0079b969u, 5u, 0xffc6787fe8ull, 0x0ull);
    {   /* 0079b969 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x79b96eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0079b96eu);
L_0079b96e: ;
    s3_instruction(c, 0x0079b96eu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0079b96e LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0079b971u, 1u, 0x5eull, 0x0ull);
    {   /* 0079b971 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079b972u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0079b972 RET 0x4 */
}
void fn_0079b975(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079b975u, 5u, 0xab7017b8ull, 0x0ull);
    c->r[0] = 0xab7017u;  /* 0079b975 MOV EAX,0xab7017 */
    s3_instruction(c, 0x0079b97au, 5u, 0x2c5219e8ull, 0x0ull);
    {   /* 0079b97a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b97fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0079b97fu);
    s3_instruction(c, 0x0079b97fu, 1u, 0x51ull, 0x0ull);
    {   /* 0079b97f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b980u, 1u, 0x56ull, 0x0ull);
    {   /* 0079b980 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b981u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0079b981 MOV ESI,ECX */
    s3_instruction(c, 0x0079b983u, 7u, 0xb001b0f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb001b0u));  /* 0079b983 MOV dword ptr [ESI + -0x8],0xb001b0 */
    s3_instruction(c, 0x0079b98au, 7u, 0xb00164fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb00164u));  /* 0079b98a MOV dword ptr [ESI + -0x4],0xb00164 */
    s3_instruction(c, 0x0079b991u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0079b991 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0079b994u, 6u, 0xb0016006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb00160u));  /* 0079b994 MOV dword ptr [ESI],0xb00160 */
    s3_instruction(c, 0x0079b99au, 6u, 0xbc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbcu));  /* 0079b99a MOV EAX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x0079b9a0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079b9a0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b9a2u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 0079b9a2 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0079b9a9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b9b1; }  /* 0079b9a9 JE 0x79b9b1 */
    s3_instruction(c, 0x0079b9abu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0079b9ab MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0079b9adu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b9ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b9aeu, 3u, 0x851ffull, 0x0ull);
    {   /* 0079b9ae CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x79b9b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079b9b1u);
L_0079b9b1: ;
    s3_instruction(c, 0x0079b9b1u, 6u, 0xb8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb8u));  /* 0079b9b1 MOV EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0079b9b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079b9b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b9b9u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0079b9b9 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0079b9bdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b9c5; }  /* 0079b9bd JE 0x79b9c5 */
    s3_instruction(c, 0x0079b9bfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0079b9bf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0079b9c1u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b9c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b9c2u, 3u, 0x851ffull, 0x0ull);
    {   /* 0079b9c2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x79b9c5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079b9c5u);
L_0079b9c5: ;
    s3_instruction(c, 0x0079b9c5u, 6u, 0xa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 0079b9c5 MOV EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0079b9cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0079b9cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b9cdu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0079b9cd MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0079b9d1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b9d9; }  /* 0079b9d1 JE 0x79b9d9 */
    s3_instruction(c, 0x0079b9d3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0079b9d3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0079b9d5u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b9d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b9d6u, 3u, 0x851ffull, 0x0ull);
    {   /* 0079b9d6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x79b9d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079b9d9u);
L_0079b9d9: ;
    s3_instruction(c, 0x0079b9d9u, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 0079b9d9 MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0079b9dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0079b9df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b9e1u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0079b9e1 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0079b9e5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b9ed; }  /* 0079b9e5 JE 0x79b9ed */
    s3_instruction(c, 0x0079b9e7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0079b9e7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0079b9e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b9e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b9eau, 3u, 0x851ffull, 0x0ull);
    {   /* 0079b9ea CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x79b9edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079b9edu);
L_0079b9ed: ;
    s3_instruction(c, 0x0079b9edu, 6u, 0xa0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa0u));  /* 0079b9ed MOV EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0079b9f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079b9f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b9f5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0079b9f5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0079b9f9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079ba01; }  /* 0079b9f9 JE 0x79ba01 */
    s3_instruction(c, 0x0079b9fbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0079b9fb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0079b9fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b9fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b9feu, 3u, 0x851ffull, 0x0ull);
    {   /* 0079b9fe CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x79ba01u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079ba01u);
L_0079ba01: ;
    s3_instruction(c, 0x0079ba01u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 0079ba01 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0079ba07u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0079ba07 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0079ba0bu, 5u, 0xd1e8ull, 0x0ull);
    {   /* 0079ba0b CALL 0x79bae1 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ba10u);
        recomp_call(c, 0x79bae1u);
    }
    s3_verify_return(c, 0x0079ba10u);
    s3_instruction(c, 0x0079ba10u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 0079ba10 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0079ba16u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0079ba16 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0079ba1au, 5u, 0xffc8cf32e8ull, 0x0ull);
    {   /* 0079ba1a CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ba1fu);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x0079ba1fu);
    s3_instruction(c, 0x0079ba1fu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0079ba1f LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0079ba25u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0079ba25 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0079ba29u, 5u, 0xffc8cf23e8ull, 0x0ull);
    {   /* 0079ba29 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ba2eu);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x0079ba2eu);
    s3_instruction(c, 0x0079ba2eu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 0079ba2e LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0079ba34u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0079ba34 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0079ba38u, 5u, 0xffc8cee8e8ull, 0x0ull);
    {   /* 0079ba38 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ba3du);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0079ba3du);
    s3_instruction(c, 0x0079ba3du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0079ba3d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079ba41u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 0079ba41 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0079ba44u, 5u, 0xffc8cedce8ull, 0x0ull);
    {   /* 0079ba44 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ba49u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0079ba49u);
    s3_instruction(c, 0x0079ba49u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0079ba49 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079ba4du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0079ba4d MOV ECX,ESI */
    s3_instruction(c, 0x0079ba4fu, 5u, 0xffc889cfe8ull, 0x0ull);
    {   /* 0079ba4f CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ba54u);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x0079ba54u);
    s3_instruction(c, 0x0079ba54u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0079ba54 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0079ba57u, 1u, 0x5eull, 0x0ull);
    {   /* 0079ba57 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079ba58u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0079ba58 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0079ba5fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0079ba5f LEAVE */
    s3_instruction(c, 0x0079ba60u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079ba60 RET */
}
