#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00882e46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00882e46u, 5u, 0xacaaa8b8ull, 0x0ull);
    c->r[0] = 0xacaaa8u;  /* 00882e46 MOV EAX,0xacaaa8 */
    s3_instruction(c, 0x00882e4bu, 5u, 0x1ddd48e8ull, 0x0ull);
    {   /* 00882e4b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x882e50u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00882e50u);
    s3_instruction(c, 0x00882e50u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00882e50 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00882e53u, 2u, 0xc985ull, 0x0ull);
    {   /* 00882e53 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882e55u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00882e5b; }  /* 00882e55 JNE 0x882e5b */
    s3_instruction(c, 0x00882e57u, 2u, 0xc033ull, 0x0ull);
    {   /* 00882e57 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882e59u, 2u, 0x30ebull, 0x0ull);
    goto L_00882e8b;  /* 00882e59 JMP 0x882e8b */
L_00882e5b: ;
    s3_instruction(c, 0x00882e5bu, 5u, 0xbed614a1ull, 0x0ull);
    c->r[0] = rd32(0xbed614u);  /* 00882e5b MOV EAX,dword ptr [0xbed614] */
    s3_instruction(c, 0x00882e60u, 6u, 0x80808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x80u));  /* 00882e60 MOV EAX,dword ptr [EAX + 0x80] */
    s3_instruction(c, 0x00882e66u, 2u, 0xc085ull, 0x0ull);
    {   /* 00882e66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882e68u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00882e6d; }  /* 00882e68 JE 0x882e6d */
    s3_instruction(c, 0x00882e6au, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00882e6a MOV EAX,dword ptr [EAX + -0x4] */
L_00882e6d: ;
    s3_instruction(c, 0x00882e6du, 3u, 0x9b70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16(c->r[1]));  /* 00882e6d MOVZX ECX,word ptr [ECX] */
    s3_instruction(c, 0x00882e70u, 2u, 0xd233ull, 0x0ull);
    {   /* 00882e70 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882e72u, 2u, 0xc83bull, 0x0ull);
    {   /* 00882e72 CMP ECX,EAX */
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
    s3_instruction(c, 0x00882e74u, 3u, 0xc29c0full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00882e74 SETL DL */
    s3_instruction(c, 0x00882e77u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00882e77 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00882e7bu, 1u, 0x56ull, 0x0ull);
    {   /* 00882e7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882e7cu, 2u, 0x6aull, 0x0ull);
    {   /* 00882e7c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00882e7eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00882e7e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00882e81u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00882e81 MOV ESI,EDX */
    s3_instruction(c, 0x00882e83u, 5u, 0x5f5be8ull, 0x0ull);
    {   /* 00882e83 CALL 0x888de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x882e88u);
        recomp_call(c, 0x888de3u);
    }
    s3_verify_return(c, 0x00882e88u);
    s3_instruction(c, 0x00882e88u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00882e88 MOV EAX,ESI */
    s3_instruction(c, 0x00882e8au, 1u, 0x5eull, 0x0ull);
    {   /* 00882e8a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00882e8b: ;
    s3_instruction(c, 0x00882e8bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00882e8b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00882e8eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00882e8e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00882e95u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00882e95 LEAVE */
    s3_instruction(c, 0x00882e96u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00882e96 RET 0x8 */
}
void fn_008846f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008846f2u, 1u, 0x55ull, 0x0ull);
    {   /* 008846f2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008846f3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008846f3 MOV EBP,ESP */
    s3_instruction(c, 0x008846f5u, 1u, 0x51ull, 0x0ull);
    {   /* 008846f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008846f6u, 1u, 0x51ull, 0x0ull);
    {   /* 008846f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008846f7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008846f7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008846fau, 1u, 0x56ull, 0x0ull);
    {   /* 008846fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008846fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008846fb MOV ESI,ECX */
    s3_instruction(c, 0x008846fdu, 7u, 0x1000005c0be83ull, 0x0ull);
    {   /* 008846fd CMP dword ptr [ESI + 0x5c0],0x1 */
        uint32_t ad_ = (c->r[6] + 0x5c0u);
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
    s3_instruction(c, 0x00884704u, 6u, 0x5c48689ull, 0x0ull);
    wr32((c->r[6] + 0x5c4u), (uint32_t)(c->r[0]));  /* 00884704 MOV dword ptr [ESI + 0x5c4],EAX */
    s3_instruction(c, 0x0088470au, 2u, 0x4975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00884755; }  /* 0088470a JNE 0x884755 */
    s3_instruction(c, 0x0088470cu, 1u, 0x57ull, 0x0ull);
    {   /* 0088470c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088470du, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0088470d LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00884710u, 1u, 0x50ull, 0x0ull);
    {   /* 00884710 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884711u, 5u, 0xffff720be8ull, 0x0ull);
    {   /* 00884711 CALL 0x87b921 */
        c->r[4] -= 4; wr32(c->r[4], 0x884716u);
        recomp_call(c, 0x87b921u);
    }
    s3_verify_return(c, 0x00884716u);
    s3_instruction(c, 0x00884716u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 00884716 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0088471au, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 0088471a MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0088471du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884729; }  /* 0088471d JE 0x884729 */
    s3_instruction(c, 0x0088471fu, 2u, 0x6aull, 0x0ull);
    {   /* 0088471f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884721u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00884721 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00884724u, 5u, 0x46bae8ull, 0x0ull);
    {   /* 00884724 CALL 0x888de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x884729u);
        recomp_call(c, 0x888de3u);
    }
    s3_verify_return(c, 0x00884729u);
L_00884729: ;
    s3_instruction(c, 0x00884729u, 2u, 0xff85ull, 0x0ull);
    {   /* 00884729 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088472bu, 1u, 0x5full, 0x0ull);
    {   /* 0088472b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088472cu, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884755; }  /* 0088472c JE 0x884755 */
    s3_instruction(c, 0x0088472eu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0088472e LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00884731u, 1u, 0x50ull, 0x0ull);
    {   /* 00884731 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884732u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00884732 MOV ECX,ESI */
    s3_instruction(c, 0x00884734u, 5u, 0xffff71e8e8ull, 0x0ull);
    {   /* 00884734 CALL 0x87b921 */
        c->r[4] -= 4; wr32(c->r[4], 0x884739u);
        recomp_call(c, 0x87b921u);
    }
    s3_verify_return(c, 0x00884739u);
    s3_instruction(c, 0x00884739u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 00884739 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0088473du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0088473d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00884740u, 3u, 0xb70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16(c->r[0]));  /* 00884740 MOVZX EAX,word ptr [EAX] */
    s3_instruction(c, 0x00884743u, 6u, 0x5a48689ull, 0x0ull);
    wr32((c->r[6] + 0x5a4u), (uint32_t)(c->r[0]));  /* 00884743 MOV dword ptr [ESI + 0x5a4],EAX */
    s3_instruction(c, 0x00884749u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884755; }  /* 00884749 JE 0x884755 */
    s3_instruction(c, 0x0088474bu, 2u, 0x6aull, 0x0ull);
    {   /* 0088474b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088474du, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0088474d LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00884750u, 5u, 0x468ee8ull, 0x0ull);
    {   /* 00884750 CALL 0x888de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x884755u);
        recomp_call(c, 0x888de3u);
    }
    s3_verify_return(c, 0x00884755u);
L_00884755: ;
    s3_instruction(c, 0x00884755u, 1u, 0x5eull, 0x0ull);
    {   /* 00884755 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00884756u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00884756 LEAVE */
    s3_instruction(c, 0x00884757u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00884757 RET 0x4 */
}
void fn_0088e2de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088e2deu, 5u, 0xacbaebb8ull, 0x0ull);
    c->r[0] = 0xacbaebu;  /* 0088e2de MOV EAX,0xacbaeb */
    s3_instruction(c, 0x0088e2e3u, 5u, 0x1d28b0e8ull, 0x0ull);
    {   /* 0088e2e3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e2e8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0088e2e8u);
    s3_instruction(c, 0x0088e2e8u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0088e2e8 SUB ESP,0xc */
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
    s3_instruction(c, 0x0088e2ebu, 1u, 0x53ull, 0x0ull);
    {   /* 0088e2eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e2ecu, 1u, 0x56ull, 0x0ull);
    {   /* 0088e2ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e2edu, 1u, 0x57ull, 0x0ull);
    {   /* 0088e2ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e2eeu, 2u, 0xff33ull, 0x0ull);
    {   /* 0088e2ee XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e2f0u, 1u, 0x57ull, 0x0ull);
    {   /* 0088e2f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e2f1u, 1u, 0x57ull, 0x0ull);
    {   /* 0088e2f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e2f2u, 2u, 0x16aull, 0x0ull);
    {   /* 0088e2f2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e2f4u, 2u, 0xff6aull, 0x0ull);
    {   /* 0088e2f4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e2f6u, 2u, 0xff6aull, 0x0ull);
    {   /* 0088e2f6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e2f8u, 1u, 0x57ull, 0x0ull);
    {   /* 0088e2f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e2f9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088e2f9 MOV ESI,ECX */
    s3_instruction(c, 0x0088e2fbu, 2u, 0x106aull, 0x0ull);
    {   /* 0088e2fb PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e2fdu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0088e2fd MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0088e300u, 5u, 0x9ddbae8ull, 0x0ull);
    {   /* 0088e300 CALL 0x92c0bf */
        c->r[4] -= 4; wr32(c->r[4], 0x88e305u);
        recomp_call(c, 0x92c0bfu);
    }
    s3_verify_return(c, 0x0088e305u);
    s3_instruction(c, 0x0088e305u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0088e305 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0088e308u, 6u, 0x5b08689ull, 0x0ull);
    wr32((c->r[6] + 0x5b0u), (uint32_t)(c->r[0]));  /* 0088e308 MOV dword ptr [ESI + 0x5b0],EAX */
    s3_instruction(c, 0x0088e30eu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0088e30e MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0088e311u, 6u, 0x5d49e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x5d4u);  /* 0088e311 LEA EBX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x0088e317u, 6u, 0x5b48689ull, 0x0ull);
    wr32((c->r[6] + 0x5b4u), (uint32_t)(c->r[0]));  /* 0088e317 MOV dword ptr [ESI + 0x5b4],EAX */
    s3_instruction(c, 0x0088e31du, 6u, 0x5b8be89ull, 0x0ull);
    wr32((c->r[6] + 0x5b8u), (uint32_t)(c->r[7]));  /* 0088e31d MOV dword ptr [ESI + 0x5b8],EDI */
    s3_instruction(c, 0x0088e323u, 6u, 0x5bcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x5bcu), (uint32_t)(c->r[7]));  /* 0088e323 MOV dword ptr [ESI + 0x5bc],EDI */
    s3_instruction(c, 0x0088e329u, 6u, 0x5c8be89ull, 0x0ull);
    wr32((c->r[6] + 0x5c8u), (uint32_t)(c->r[7]));  /* 0088e329 MOV dword ptr [ESI + 0x5c8],EDI */
    s3_instruction(c, 0x0088e32fu, 6u, 0x5ccbe89ull, 0x0ull);
    wr32((c->r[6] + 0x5ccu), (uint32_t)(c->r[7]));  /* 0088e32f MOV dword ptr [ESI + 0x5cc],EDI */
    s3_instruction(c, 0x0088e335u, 6u, 0x5d0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5d0u), (uint32_t)(c->r[7]));  /* 0088e335 MOV dword ptr [ESI + 0x5d0],EDI */
    s3_instruction(c, 0x0088e33bu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0088e33b MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0088e33eu, 3u, 0x47b89ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[7]));  /* 0088e33e MOV dword ptr [EBX + 0x4],EDI */
    s3_instruction(c, 0x0088e341u, 6u, 0x5e0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5e0u), (uint32_t)(c->r[7]));  /* 0088e341 MOV dword ptr [ESI + 0x5e0],EDI */
    s3_instruction(c, 0x0088e347u, 5u, 0x41456968ull, 0x0ull);
    {   /* 0088e347 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e34cu, 5u, 0x46341468ull, 0x0ull);
    {   /* 0088e34c PUSH 0x463414 */
        uint32_t v_ = 0x463414u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e351u, 2u, 0x46aull, 0x0ull);
    {   /* 0088e351 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e353u, 2u, 0x46aull, 0x0ull);
    {   /* 0088e353 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e355u, 6u, 0x5e4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5e4u);  /* 0088e355 LEA EAX,dword ptr [ESI + 0x5e4] */
    s3_instruction(c, 0x0088e35bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e35b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e35cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0088e35c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0088e360u, 5u, 0x1d36d9e8ull, 0x0ull);
    {   /* 0088e360 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x88e365u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0088e365u);
    s3_instruction(c, 0x0088e365u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0088e365 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088e368u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088e368 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088e36cu, 6u, 0xb3ad0006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ad00u));  /* 0088e36c MOV dword ptr [ESI],0xb3ad00 */
    s3_instruction(c, 0x0088e372u, 7u, 0xb3acb40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3acb4u));  /* 0088e372 MOV dword ptr [ESI + 0x4],0xb3acb4 */
    s3_instruction(c, 0x0088e379u, 7u, 0xb3acb00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3acb0u));  /* 0088e379 MOV dword ptr [ESI + 0x8],0xb3acb0 */
    s3_instruction(c, 0x0088e380u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0088e380 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0088e383u, 5u, 0xde5e8ull, 0x0ull);
    {   /* 0088e383 CALL 0x88f16d */
        c->r[4] -= 4; wr32(c->r[4], 0x88e388u);
        recomp_call(c, 0x88f16du);
    }
    s3_verify_return(c, 0x0088e388u);
    s3_instruction(c, 0x0088e388u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0088e388 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088e38bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088e38b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e38cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0088e38c MOV ECX,EBX */
    s3_instruction(c, 0x0088e38eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0088e38e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0088e392u, 5u, 0xd40e8ull, 0x0ull);
    {   /* 0088e392 CALL 0x88f0d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e397u);
        recomp_call(c, 0x88f0d7u);
    }
    s3_verify_return(c, 0x0088e397u);
    s3_instruction(c, 0x0088e397u, 6u, 0x5d88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5d8u));  /* 0088e397 MOV ECX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0088e39du, 4u, 0x8558b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[5] + 0x8u))) & 0xffffu);  /* 0088e39d MOV DX,word ptr [EBP + 0x8] */
    s3_instruction(c, 0x0088e3a1u, 6u, 0x5d8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5d8u);  /* 0088e3a1 LEA EAX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0088e3a7u, 3u, 0x118966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[2]));  /* 0088e3a7 MOV word ptr [ECX],DX */
    s3_instruction(c, 0x0088e3aau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0088e3aa MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0088e3acu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0088e3ac MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0088e3afu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0088e3af MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0088e3b2u, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 0088e3b2 CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x88e3b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088e3b8u);
    s3_instruction(c, 0x0088e3b8u, 1u, 0x57ull, 0x0ull);
    {   /* 0088e3b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e3b9u, 1u, 0x57ull, 0x0ull);
    {   /* 0088e3b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e3bau, 2u, 0x16aull, 0x0ull);
    {   /* 0088e3ba PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e3bcu, 2u, 0xa6aull, 0x0ull);
    {   /* 0088e3bc PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e3beu, 2u, 0xc6aull, 0x0ull);
    {   /* 0088e3be PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e3c0u, 2u, 0x346aull, 0x0ull);
    {   /* 0088e3c0 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e3c2u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0088e3c2 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e3c5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088e3c5 MOV ECX,ESI */
    s3_instruction(c, 0x0088e3c7u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0088e3c7 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e3cau, 6u, 0x5cc8689ull, 0x0ull);
    wr32((c->r[6] + 0x5ccu), (uint32_t)(c->r[0]));  /* 0088e3ca MOV dword ptr [ESI + 0x5cc],EAX */
    s3_instruction(c, 0x0088e3d0u, 6u, 0x5c0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5c0u), (uint32_t)(c->r[7]));  /* 0088e3d0 MOV dword ptr [ESI + 0x5c0],EDI */
    s3_instruction(c, 0x0088e3d6u, 6u, 0x5c4be89ull, 0x0ull);
    wr32((c->r[6] + 0x5c4u), (uint32_t)(c->r[7]));  /* 0088e3d6 MOV dword ptr [ESI + 0x5c4],EDI */
    s3_instruction(c, 0x0088e3dcu, 5u, 0x1500f1e8ull, 0x0ull);
    {   /* 0088e3dc CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e3e1u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x0088e3e1u);
    s3_instruction(c, 0x0088e3e1u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 0088e3e1 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e3e4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088e3e4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088e3e8u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e3f3; }  /* 0088e3e8 JE 0x88e3f3 */
    s3_instruction(c, 0x0088e3eau, 1u, 0x57ull, 0x0ull);
    {   /* 0088e3ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e3ebu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0088e3eb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088e3eeu, 5u, 0xde0e8ull, 0x0ull);
    {   /* 0088e3ee CALL 0x88f1d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e3f3u);
        recomp_call(c, 0x88f1d3u);
    }
    s3_verify_return(c, 0x0088e3f3u);
L_0088e3f3: ;
    s3_instruction(c, 0x0088e3f3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0088e3f3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088e3f6u, 1u, 0x5full, 0x0ull);
    {   /* 0088e3f6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088e3f7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0088e3f7 MOV EAX,ESI */
    s3_instruction(c, 0x0088e3f9u, 1u, 0x5eull, 0x0ull);
    {   /* 0088e3f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088e3fau, 1u, 0x5bull, 0x0ull);
    {   /* 0088e3fa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0088e3fbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088e3fb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0088e402u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088e402 LEAVE */
    s3_instruction(c, 0x0088e403u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0088e403 RET 0x10 */
}
