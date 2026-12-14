#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007516d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007516d3u, 5u, 0xab30b6b8ull, 0x0ull);
    c->r[0] = 0xab30b6u;  /* 007516d3 MOV EAX,0xab30b6 */
    s3_instruction(c, 0x007516d8u, 5u, 0x30f4bbe8ull, 0x0ull);
    {   /* 007516d8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7516ddu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007516ddu);
    s3_instruction(c, 0x007516ddu, 1u, 0x51ull, 0x0ull);
    {   /* 007516dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007516deu, 6u, 0xbf68e80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68e8u);  /* 007516de MOV ECX,dword ptr [0xbf68e8] */
    s3_instruction(c, 0x007516e4u, 5u, 0x21be8ull, 0x0ull);
    {   /* 007516e4 CALL 0x751904 */
        c->r[4] -= 4; wr32(c->r[4], 0x7516e9u);
        CALL_FN(00751904);
    }
    s3_verify_return(c, 0x007516e9u);
    s3_instruction(c, 0x007516e9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007516e9 MOV ECX,EAX */
    s3_instruction(c, 0x007516ebu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 007516eb MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x007516eeu, 2u, 0xc033ull, 0x0ull);
    {   /* 007516ee XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007516f0u, 2u, 0xc83bull, 0x0ull);
    {   /* 007516f0 CMP ECX,EAX */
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
    s3_instruction(c, 0x007516f2u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 007516f2 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x007516f5u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007516fc; }  /* 007516f5 JE 0x7516fc */
    s3_instruction(c, 0x007516f7u, 5u, 0xafe8ull, 0x0ull);
    {   /* 007516f7 CALL 0x7517ab */
        c->r[4] -= 4; wr32(c->r[4], 0x7516fcu);
        CALL_FN(007517ab);
    }
    s3_verify_return(c, 0x007516fcu);
L_007516fc: ;
    s3_instruction(c, 0x007516fcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007516fc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007516ffu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007516ff MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00751706u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00751706 LEAVE */
    s3_instruction(c, 0x00751707u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00751707 RET */
}
void fn_007517ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007517abu, 1u, 0x56ull, 0x0ull);
    {   /* 007517ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007517acu, 2u, 0xc6aull, 0x0ull);
    {   /* 007517ac PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007517aeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007517ae MOV ESI,ECX */
    s3_instruction(c, 0x007517b0u, 2u, 0x6aull, 0x0ull);
    {   /* 007517b0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007517b2u, 1u, 0x56ull, 0x0ull);
    {   /* 007517b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007517b3u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 007517b3 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x007517b9u, 5u, 0x30f882e8ull, 0x0ull);
    {   /* 007517b9 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x7517beu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x007517beu);
    s3_instruction(c, 0x007517beu, 7u, 0xafe0740c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xafe074u));  /* 007517be MOV dword ptr [ESI + 0xc],0xafe074 */
    s3_instruction(c, 0x007517c5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007517c5 ADD ESP,0xc */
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
    s3_instruction(c, 0x007517c8u, 6u, 0xafe07006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe070u));  /* 007517c8 MOV dword ptr [ESI],0xafe070 */
    s3_instruction(c, 0x007517ceu, 7u, 0xafe06c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xafe06cu));  /* 007517ce MOV dword ptr [ESI + 0xc],0xafe06c */
    s3_instruction(c, 0x007517d5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007517d5 MOV EAX,ESI */
    s3_instruction(c, 0x007517d7u, 1u, 0x5eull, 0x0ull);
    {   /* 007517d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007517d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007517d8 RET */
}
void fn_00751904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00751904u, 5u, 0xab3104b8ull, 0x0ull);
    c->r[0] = 0xab3104u;  /* 00751904 MOV EAX,0xab3104 */
    s3_instruction(c, 0x00751909u, 5u, 0x30f28ae8ull, 0x0ull);
    {   /* 00751909 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x75190eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0075190eu);
    s3_instruction(c, 0x0075190eu, 1u, 0x51ull, 0x0ull);
    {   /* 0075190e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075190fu, 1u, 0x56ull, 0x0ull);
    {   /* 0075190f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751910u, 1u, 0x57ull, 0x0ull);
    {   /* 00751910 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751911u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00751911 MOV EDI,ECX */
    s3_instruction(c, 0x00751913u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00751913 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00751916u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00751916 MOV ECX,ESI */
    s3_instruction(c, 0x00751918u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00751918 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0075191bu, 5u, 0xffcb1846e8ull, 0x0ull);
    {   /* 0075191b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x751920u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00751920u);
    s3_instruction(c, 0x00751920u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00751920 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00751924u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00751924 ADD EDI,0x14 */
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
    s3_instruction(c, 0x00751927u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00751927 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x0075192au, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00751939; }  /* 0075192a JNE 0x751939 */
    s3_instruction(c, 0x0075192cu, 2u, 0x106aull, 0x0ull);
    {   /* 0075192c PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075192eu, 2u, 0x206aull, 0x0ull);
    {   /* 0075192e PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751930u, 5u, 0xffcb1861e8ull, 0x0ull);
    {   /* 00751930 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x751935u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00751935u);
    s3_instruction(c, 0x00751935u, 1u, 0x59ull, 0x0ull);
    {   /* 00751935 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00751936u, 1u, 0x59ull, 0x0ull);
    {   /* 00751936 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00751937u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00751937 MOV dword ptr [EDI],EAX */
L_00751939: ;
    s3_instruction(c, 0x00751939u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00751939 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0075193bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0075193b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0075193du, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0075193d MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0075193fu, 3u, 0x44effull, 0x0ull);
    {   /* 0075193f DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00751942u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00751947; }  /* 00751942 JNE 0x751947 */
    s3_instruction(c, 0x00751944u, 3u, 0x2683ull, 0x0ull);
    {   /* 00751944 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00751947: ;
    s3_instruction(c, 0x00751947u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00751947 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0075194au, 1u, 0x5full, 0x0ull);
    {   /* 0075194a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0075194bu, 1u, 0x5eull, 0x0ull);
    {   /* 0075194b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0075194cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0075194c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00751953u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00751953 LEAVE */
    s3_instruction(c, 0x00751954u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00751954 RET */
}
void fn_007529ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007529adu, 5u, 0xab31e4b8ull, 0x0ull);
    c->r[0] = 0xab31e4u;  /* 007529ad MOV EAX,0xab31e4 */
    s3_instruction(c, 0x007529b2u, 5u, 0x30e1e1e8ull, 0x0ull);
    {   /* 007529b2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7529b7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007529b7u);
    s3_instruction(c, 0x007529b7u, 6u, 0xe8ec81ull, 0x0ull);
    {   /* 007529b7 SUB ESP,0xe8 */
        uint32_t a_ = c->r[4], b_ = 0xe8u;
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
    s3_instruction(c, 0x007529bdu, 1u, 0x53ull, 0x0ull);
    {   /* 007529bd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007529beu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 007529be MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007529c1u, 1u, 0x56ull, 0x0ull);
    {   /* 007529c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007529c2u, 1u, 0x57ull, 0x0ull);
    {   /* 007529c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007529c3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007529c3 MOV EDI,ECX */
    s3_instruction(c, 0x007529c5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007529c5 MOV ECX,EBX */
    s3_instruction(c, 0x007529c7u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 007529c7 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x007529cau, 5u, 0xffcb3c5ae8ull, 0x0ull);
    {   /* 007529ca CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x7529cfu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x007529cfu);
    s3_instruction(c, 0x007529cfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007529cf MOV ECX,EBX */
    s3_instruction(c, 0x007529d1u, 6u, 0xbc8789ull, 0x0ull);
    wr32((c->r[7] + 0xbcu), (uint32_t)(c->r[0]));  /* 007529d1 MOV dword ptr [EDI + 0xbc],EAX */
    s3_instruction(c, 0x007529d7u, 5u, 0xffcd1d30e8ull, 0x0ull);
    {   /* 007529d7 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x7529dcu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x007529dcu);
    s3_instruction(c, 0x007529dcu, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 007529dc MOVZX EAX,AX */
    s3_instruction(c, 0x007529dfu, 2u, 0xf633ull, 0x0ull);
    {   /* 007529df XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007529e1u, 2u, 0xc63bull, 0x0ull);
    {   /* 007529e1 CMP EAX,ESI */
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
    s3_instruction(c, 0x007529e3u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007529e3 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007529e6u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 007529e6 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x007529e9u, 6u, 0x3908e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00752d7f; }  /* 007529e9 JLE 0x752d7f */
    s3_instruction(c, 0x007529efu, 2u, 0x3ebull, 0x0ull);
    goto L_007529f4;  /* 007529ef JMP 0x7529f4 */
L_007529f1: ;
    s3_instruction(c, 0x007529f1u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 007529f1 MOV EBX,dword ptr [EBP + 0x8] */
L_007529f4: ;
    s3_instruction(c, 0x007529f4u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 007529f4 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x007529f7u, 5u, 0x74ae8ull, 0x0ull);
    {   /* 007529f7 CALL 0x753146 */
        c->r[4] -= 4; wr32(c->r[4], 0x7529fcu);
        CALL_FN(00753146);
    }
    s3_verify_return(c, 0x007529fcu);
    s3_instruction(c, 0x007529fcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007529fc MOV ECX,EBX */
    s3_instruction(c, 0x007529feu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 007529fe MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00752a01u, 5u, 0xffcb3c23e8ull, 0x0ull);
    {   /* 00752a01 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x752a06u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00752a06u);
    s3_instruction(c, 0x00752a06u, 1u, 0x50ull, 0x0ull);
    {   /* 00752a06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752a07u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00752a07 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00752a0au, 5u, 0xffcd5de3e8ull, 0x0ull);
    {   /* 00752a0a CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x752a0fu);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x00752a0fu);
    s3_instruction(c, 0x00752a0fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00752a0f MOV ECX,EBX */
    s3_instruction(c, 0x00752a11u, 5u, 0xffcb3c13e8ull, 0x0ull);
    {   /* 00752a11 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x752a16u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00752a16u);
    s3_instruction(c, 0x00752a16u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00752a16 MOV ECX,EBX */
    s3_instruction(c, 0x00752a18u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 00752a18 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x00752a1bu, 5u, 0xffcb3c09e8ull, 0x0ull);
    {   /* 00752a1b CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x752a20u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00752a20u);
    s3_instruction(c, 0x00752a20u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00752a20 MOV ECX,EBX */
    s3_instruction(c, 0x00752a22u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 00752a22 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x00752a25u, 5u, 0xffcb3bffe8ull, 0x0ull);
    {   /* 00752a25 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x752a2au);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00752a2au);
    s3_instruction(c, 0x00752a2au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00752a2a MOV ECX,EBX */
    s3_instruction(c, 0x00752a2cu, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00752a2c MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00752a2fu, 5u, 0xffcb3bf5e8ull, 0x0ull);
    {   /* 00752a2f CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x752a34u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00752a34u);
    s3_instruction(c, 0x00752a34u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 00752a34 FLDZ */
    s3_instruction(c, 0x00752a36u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00752a36 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00752a39u, 3u, 0xb45dddull, 0x0ull);
    {   /* 00752a39 FSTP double ptr [EBP + -0x4c] */
        wrf64((c->r[5] + 0xffffffb4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00752a3cu, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 00752a3c MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x00752a3fu, 5u, 0xffcd5cf9e8ull, 0x0ull);
    {   /* 00752a3f CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x752a44u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00752a44u);
    s3_instruction(c, 0x00752a44u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00752a44 CDQ */
    s3_instruction(c, 0x00752a45u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 00752a45 MOV ECX,0x2710 */
    s3_instruction(c, 0x00752a4au, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x752a4au);  /* 00752a4a IDIV ECX */
    s3_instruction(c, 0x00752a4cu, 5u, 0xcf3dull, 0x0ull);
    {   /* 00752a4c CMP EAX,0xcf */
        uint32_t a_ = c->r[0], b_ = 0xcfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752a51u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00752a5a; }  /* 00752a51 JE 0x752a5a */
    s3_instruction(c, 0x00752a53u, 5u, 0xe93dull, 0x0ull);
    {   /* 00752a53 CMP EAX,0xe9 */
        uint32_t a_ = c->r[0], b_ = 0xe9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752a58u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00752a69; }  /* 00752a58 JNE 0x752a69 */
L_00752a5a: ;
    s3_instruction(c, 0x00752a5au, 2u, 0x86aull, 0x0ull);
    {   /* 00752a5a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752a5cu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00752a5c LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00752a5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00752a5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752a60u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00752a60 MOV ECX,EBX */
    s3_instruction(c, 0x00752a62u, 5u, 0xffcdf7f0e8ull, 0x0ull);
    {   /* 00752a62 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x752a67u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x00752a67u);
    s3_instruction(c, 0x00752a67u, 2u, 0xdebull, 0x0ull);
    goto L_00752a76;  /* 00752a67 JMP 0x752a76 */
L_00752a69: ;
    s3_instruction(c, 0x00752a69u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00752a69 MOV ECX,EBX */
    s3_instruction(c, 0x00752a6bu, 5u, 0xffcd1c9ce8ull, 0x0ull);
    {   /* 00752a6b CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x752a70u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00752a70u);
    s3_instruction(c, 0x00752a70u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00752a70 MOVSX EAX,AX */
    s3_instruction(c, 0x00752a73u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00752a73 MOV dword ptr [EBP + -0x3c],EAX */
L_00752a76: ;
    s3_instruction(c, 0x00752a76u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00752a76 MOV ECX,EBX */
    s3_instruction(c, 0x00752a78u, 5u, 0xffcd1c8fe8ull, 0x0ull);
    {   /* 00752a78 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x752a7du);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00752a7du);
    s3_instruction(c, 0x00752a7du, 6u, 0xbe78d83d8bull, 0x0ull);
    c->r[7] = rd32(0xbe78d8u);  /* 00752a7d MOV EDI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00752a83u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00752a83 MOVSX EAX,AX */
    s3_instruction(c, 0x00752a86u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00752a86 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00752a89u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 00752a89 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x00752a8cu, 3u, 0xc07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[6]));  /* 00752a8c MOV dword ptr [EBP + -0x40],ESI */
    s3_instruction(c, 0x00752a8fu, 5u, 0xffcd5ca9e8ull, 0x0ull);
    {   /* 00752a8f CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x752a94u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00752a94u);
    s3_instruction(c, 0x00752a94u, 1u, 0x50ull, 0x0ull);
    {   /* 00752a94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752a95u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00752a95 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00752a98u, 1u, 0x50ull, 0x0ull);
    {   /* 00752a98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752a99u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00752a99 MOV ECX,EDI */
    s3_instruction(c, 0x00752a9bu, 5u, 0xffe832f5e8ull, 0x0ull);
    {   /* 00752a9b CALL 0x5d5d95 */
        c->r[4] -= 4; wr32(c->r[4], 0x752aa0u);
        recomp_call(c, 0x5d5d95u);
    }
    s3_verify_return(c, 0x00752aa0u);
    s3_instruction(c, 0x00752aa0u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00752aa0 MOV EBX,EAX */
    s3_instruction(c, 0x00752aa2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00752aa2 MOV ECX,EBX */
    s3_instruction(c, 0x00752aa4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00752aa4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00752aa8u, 5u, 0xffcd5e02e8ull, 0x0ull);
    {   /* 00752aa8 CALL 0x4288af */
        c->r[4] -= 4; wr32(c->r[4], 0x752aadu);
        recomp_call(c, 0x4288afu);
    }
    s3_verify_return(c, 0x00752aadu);
    s3_instruction(c, 0x00752aadu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00752aad LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00752ab0u, 5u, 0xffcd5e0ce8ull, 0x0ull);
    {   /* 00752ab0 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x752ab5u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x00752ab5u);
    s3_instruction(c, 0x00752ab5u, 3u, 0x45b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x4u));  /* 00752ab5 MOV EBX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00752ab8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00752ab8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752abau, 2u, 0xde3bull, 0x0ull);
    {   /* 00752aba CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752abcu, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00752abc SETE AL */
    s3_instruction(c, 0x00752abfu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00752abf AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752ac3u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00752ac3 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00752ac6u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 00752ac6 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x00752ac9u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00752ac9 MOV EDI,EAX */
    s3_instruction(c, 0x00752acbu, 5u, 0xffcd5df1e8ull, 0x0ull);
    {   /* 00752acb CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x752ad0u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x00752ad0u);
    s3_instruction(c, 0x00752ad0u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00752ad0 CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752ad2u, 6u, 0x651850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00753129; }  /* 00752ad2 JNE 0x753129 */
    s3_instruction(c, 0x00752ad8u, 6u, 0xbe78d81d8bull, 0x0ull);
    c->r[3] = rd32(0xbe78d8u);  /* 00752ad8 MOV EBX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00752adeu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00752ade LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00752ae1u, 5u, 0xffcd5c57e8ull, 0x0ull);
    {   /* 00752ae1 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x752ae6u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00752ae6u);
    s3_instruction(c, 0x00752ae6u, 1u, 0x50ull, 0x0ull);
    {   /* 00752ae6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ae7u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00752ae7 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00752aeau, 1u, 0x50ull, 0x0ull);
    {   /* 00752aea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752aebu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00752aeb MOV ECX,EBX */
    s3_instruction(c, 0x00752aedu, 5u, 0xffe7cb4ce8ull, 0x0ull);
    {   /* 00752aed CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x752af2u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x00752af2u);
    s3_instruction(c, 0x00752af2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00752af2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00752af4u, 1u, 0x56ull, 0x0ull);
    {   /* 00752af4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752af5u, 1u, 0x56ull, 0x0ull);
    {   /* 00752af5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752af6u, 2u, 0xff6aull, 0x0ull);
    {   /* 00752af6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752af8u, 1u, 0x50ull, 0x0ull);
    {   /* 00752af8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752af9u, 1u, 0x56ull, 0x0ull);
    {   /* 00752af9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752afau, 1u, 0x56ull, 0x0ull);
    {   /* 00752afa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752afbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00752afb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00752affu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00752aff CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x752b05u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00752b05u);
    s3_instruction(c, 0x00752b05u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00752b05 SHL EAX,0x1 */
    s3_instruction(c, 0x00752b07u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00752b07 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00752b0au, 3u, 0xfce083ull, 0x0ull);
    {   /* 00752b0a AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752b0du, 5u, 0x30e67ee8ull, 0x0ull);
    {   /* 00752b0d CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x752b12u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00752b12u);
    s3_instruction(c, 0x00752b12u, 6u, 0xbe78d81d8bull, 0x0ull);
    c->r[3] = rd32(0xbe78d8u);  /* 00752b12 MOV EBX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00752b18u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00752b18 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00752b1bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00752b1b MOV EDI,ESP */
    s3_instruction(c, 0x00752b1du, 5u, 0xffcd5c1be8ull, 0x0ull);
    {   /* 00752b1d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x752b22u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00752b22u);
    s3_instruction(c, 0x00752b22u, 1u, 0x50ull, 0x0ull);
    {   /* 00752b22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752b23u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00752b23 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00752b26u, 1u, 0x50ull, 0x0ull);
    {   /* 00752b26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752b27u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00752b27 MOV ECX,EBX */
    s3_instruction(c, 0x00752b29u, 5u, 0xffe7cb10e8ull, 0x0ull);
    {   /* 00752b29 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x752b2eu);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x00752b2eu);
    s3_instruction(c, 0x00752b2eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00752b2e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00752b30u, 5u, 0x3fffffff68ull, 0x0ull);
    {   /* 00752b30 PUSH 0x3fffffff */
        uint32_t v_ = 0x3fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752b35u, 1u, 0x57ull, 0x0ull);
    {   /* 00752b35 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752b36u, 2u, 0xff6aull, 0x0ull);
    {   /* 00752b36 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752b38u, 1u, 0x50ull, 0x0ull);
    {   /* 00752b38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752b39u, 1u, 0x56ull, 0x0ull);
    {   /* 00752b39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752b3au, 1u, 0x56ull, 0x0ull);
    {   /* 00752b3a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752b3bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00752b3b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00752b3fu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00752b3f CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x752b45u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00752b45u);
    s3_instruction(c, 0x00752b45u, 1u, 0x57ull, 0x0ull);
    {   /* 00752b45 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752b46u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00752b46 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00752b49u, 5u, 0xffcb009ae8ull, 0x0ull);
    {   /* 00752b49 CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x752b4eu);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x00752b4eu);
    s3_instruction(c, 0x00752b4eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00752b4e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00752b51u, 1u, 0x50ull, 0x0ull);
    {   /* 00752b51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752b52u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00752b52 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00752b55u, 5u, 0xffcb0141e8ull, 0x0ull);
    {   /* 00752b55 CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x752b5au);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x00752b5au);
    s3_instruction(c, 0x00752b5au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00752b5a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00752b5du, 5u, 0xffcb0238e8ull, 0x0ull);
    {   /* 00752b5d CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x752b62u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00752b62u);
    s3_instruction(c, 0x00752b62u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00752b62 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00752b65u, 2u, 0xc63bull, 0x0ull);
    {   /* 00752b65 CMP EAX,ESI */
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
    s3_instruction(c, 0x00752b67u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00752b67 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00752b6bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00752b77; }  /* 00752b6b JE 0x752b77 */
    s3_instruction(c, 0x00752b6du, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00752b6d ADD EAX,-0xc */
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
    s3_instruction(c, 0x00752b70u, 1u, 0x50ull, 0x0ull);
    {   /* 00752b70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752b71u, 5u, 0xffcd619de8ull, 0x0ull);
    {   /* 00752b71 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x752b76u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00752b76u);
    s3_instruction(c, 0x00752b76u, 1u, 0x59ull, 0x0ull);
    {   /* 00752b76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00752b77: ;
    s3_instruction(c, 0x00752b77u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00752b77 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00752b7au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00752b7a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752b7eu, 2u, 0xc63bull, 0x0ull);
    {   /* 00752b7e CMP EAX,ESI */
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
    s3_instruction(c, 0x00752b80u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00752b8c; }  /* 00752b80 JE 0x752b8c */
    s3_instruction(c, 0x00752b82u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00752b82 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00752b85u, 1u, 0x50ull, 0x0ull);
    {   /* 00752b85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752b86u, 5u, 0xffcd6188e8ull, 0x0ull);
    {   /* 00752b86 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x752b8bu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00752b8bu);
    s3_instruction(c, 0x00752b8bu, 1u, 0x59ull, 0x0ull);
    {   /* 00752b8b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00752b8c: ;
    s3_instruction(c, 0x00752b8cu, 6u, 0xbe78d83d8bull, 0x0ull);
    c->r[7] = rd32(0xbe78d8u);  /* 00752b8c MOV EDI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00752b92u, 1u, 0x56ull, 0x0ull);
    {   /* 00752b92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752b93u, 2u, 0x16aull, 0x0ull);
    {   /* 00752b93 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752b95u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00752b95 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00752b98u, 5u, 0xffcd5ba0e8ull, 0x0ull);
    {   /* 00752b98 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x752b9du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00752b9du);
    s3_instruction(c, 0x00752b9du, 1u, 0x50ull, 0x0ull);
    {   /* 00752b9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752b9eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00752b9e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00752ba1u, 1u, 0x50ull, 0x0ull);
    {   /* 00752ba1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ba2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00752ba2 MOV ECX,EDI */
    s3_instruction(c, 0x00752ba4u, 5u, 0xffe8102fe8ull, 0x0ull);
    {   /* 00752ba4 CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x752ba9u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x00752ba9u);
    s3_instruction(c, 0x00752ba9u, 2u, 0x30ffull, 0x0ull);
    {   /* 00752ba9 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752babu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00752bab LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00752baeu, 5u, 0xffcb2632e8ull, 0x0ull);
    {   /* 00752bae CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x752bb3u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x00752bb3u);
    s3_instruction(c, 0x00752bb3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00752bb3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00752bb6u, 5u, 0xffcc2af0e8ull, 0x0ull);
    {   /* 00752bb6 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x752bbbu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00752bbbu);
    s3_instruction(c, 0x00752bbbu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00752bbb LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00752bbeu, 5u, 0xffcd5b7ae8ull, 0x0ull);
    {   /* 00752bbe CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x752bc3u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00752bc3u);
    s3_instruction(c, 0x00752bc3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00752bc3 CDQ */
    s3_instruction(c, 0x00752bc4u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 00752bc4 MOV ECX,0x2710 */
    s3_instruction(c, 0x00752bc9u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x752bc9u);  /* 00752bc9 IDIV ECX */
    s3_instruction(c, 0x00752bcbu, 5u, 0xcf3dull, 0x0ull);
    {   /* 00752bcb CMP EAX,0xcf */
        uint32_t a_ = c->r[0], b_ = 0xcfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752bd0u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00752bd9; }  /* 00752bd0 JE 0x752bd9 */
    s3_instruction(c, 0x00752bd2u, 5u, 0xe93dull, 0x0ull);
    {   /* 00752bd2 CMP EAX,0xe9 */
        uint32_t a_ = c->r[0], b_ = 0xe9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752bd7u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00752bf4; }  /* 00752bd7 JNE 0x752bf4 */
L_00752bd9: ;
    s3_instruction(c, 0x00752bd9u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00752bd9 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00752bdcu, 2u, 0xff6aull, 0x0ull);
    {   /* 00752bdc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752bdeu, 6u, 0xd0888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xd0u);  /* 00752bde LEA ECX,dword ptr [EAX + 0xd0] */
    s3_instruction(c, 0x00752be4u, 5u, 0x4b6ae8ull, 0x0ull);
    {   /* 00752be4 CALL 0x757753 */
        c->r[4] -= 4; wr32(c->r[4], 0x752be9u);
        CALL_FN(00757753);
    }
    s3_verify_return(c, 0x00752be9u);
    s3_instruction(c, 0x00752be9u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00752be9 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00752becu, 1u, 0x51ull, 0x0ull);
    {   /* 00752bec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752bedu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00752bed MOV ECX,EAX */
    s3_instruction(c, 0x00752befu, 5u, 0x5dde8ull, 0x0ull);
    {   /* 00752bef CALL 0x7531d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x752bf4u);
        CALL_FN(007531d1);
    }
    s3_verify_return(c, 0x00752bf4u);
L_00752bf4: ;
    s3_instruction(c, 0x00752bf4u, 3u, 0xa47539ull, 0x0ull);
    {   /* 00752bf4 CMP dword ptr [EBP + -0x5c],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffa4u);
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
    s3_instruction(c, 0x00752bf7u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00752c02; }  /* 00752bf7 JNE 0x752c02 */
    s3_instruction(c, 0x00752bf9u, 3u, 0xa87539ull, 0x0ull);
    {   /* 00752bf9 CMP dword ptr [EBP + -0x58],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffa8u);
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
    s3_instruction(c, 0x00752bfcu, 6u, 0x15f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00752d61; }  /* 00752bfc JE 0x752d61 */
L_00752c02: ;
    s3_instruction(c, 0x00752c02u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00752c02 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00752c05u, 6u, 0xc4888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xc4u);  /* 00752c05 LEA ECX,dword ptr [EAX + 0xc4] */
    s3_instruction(c, 0x00752c0bu, 2u, 0xff6aull, 0x0ull);
    {   /* 00752c0b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752c0du, 5u, 0x4b41e8ull, 0x0ull);
    {   /* 00752c0d CALL 0x757753 */
        c->r[4] -= 4; wr32(c->r[4], 0x752c12u);
        CALL_FN(00757753);
    }
    s3_verify_return(c, 0x00752c12u);
    s3_instruction(c, 0x00752c12u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00752c12 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00752c15u, 1u, 0x51ull, 0x0ull);
    {   /* 00752c15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752c16u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00752c16 MOV ECX,EAX */
    s3_instruction(c, 0x00752c18u, 5u, 0x5b4e8ull, 0x0ull);
    {   /* 00752c18 CALL 0x7531d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x752c1du);
        CALL_FN(007531d1);
    }
    s3_verify_return(c, 0x00752c1du);
    s3_instruction(c, 0x00752c1du, 6u, 0xbe78d83d8bull, 0x0ull);
    c->r[7] = rd32(0xbe78d8u);  /* 00752c1d MOV EDI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00752c23u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00752c23 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00752c26u, 5u, 0xffcd5b12e8ull, 0x0ull);
    {   /* 00752c26 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x752c2bu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00752c2bu);
    s3_instruction(c, 0x00752c2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00752c2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752c2cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00752c2c MOV ECX,EDI */
    s3_instruction(c, 0x00752c2eu, 5u, 0xffe77b52e8ull, 0x0ull);
    {   /* 00752c2e CALL 0x5ca785 */
        c->r[4] -= 4; wr32(c->r[4], 0x752c33u);
        recomp_call(c, 0x5ca785u);
    }
    s3_verify_return(c, 0x00752c33u);
    s3_instruction(c, 0x00752c33u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00752c33 MOV EBX,EAX */
    s3_instruction(c, 0x00752c35u, 2u, 0xde3bull, 0x0ull);
    {   /* 00752c35 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752c37u, 6u, 0x124840full, 0x0ull);
    if (c->eflags_zf) { goto L_00752d61; }  /* 00752c37 JE 0x752d61 */
    s3_instruction(c, 0x00752c3du, 3u, 0xa87539ull, 0x0ull);
    {   /* 00752c3d CMP dword ptr [EBP + -0x58],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffa8u);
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
    s3_instruction(c, 0x00752c40u, 6u, 0x11b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00752d61; }  /* 00752c40 JNE 0x752d61 */
    s3_instruction(c, 0x00752c46u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00752c46 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00752c4cu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00752c4c LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00752c52u, 1u, 0x50ull, 0x0ull);
    {   /* 00752c52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752c53u, 5u, 0xffcd30b3e8ull, 0x0ull);
    {   /* 00752c53 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x752c58u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00752c58u);
    s3_instruction(c, 0x00752c58u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00752c58 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00752c5bu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00752c5b LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00752c61u, 5u, 0xffcd5d51e8ull, 0x0ull);
    {   /* 00752c61 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x752c66u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x00752c66u);
    s3_instruction(c, 0x00752c66u, 3u, 0x3576ffull, 0x0ull);
    {   /* 00752c66 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752c69u, 3u, 0x33468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x33u);  /* 00752c69 LEA EAX,dword ptr [ESI + 0x33] */
    s3_instruction(c, 0x00752c6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00752c6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752c6du, 5u, 0xffd219ebe8ull, 0x0ull);
    {   /* 00752c6d CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x752c72u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00752c72u);
    s3_instruction(c, 0x00752c72u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00752c72 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752c75u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00752c75 MOVZX EAX,AL */
    s3_instruction(c, 0x00752c78u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00752c78 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00752c7bu, 3u, 0x39468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x39u);  /* 00752c7b LEA EAX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x00752c7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00752c7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752c7fu, 5u, 0xffd21a59e8ull, 0x0ull);
    {   /* 00752c7f CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x752c84u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00752c84u);
    s3_instruction(c, 0x00752c84u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00752c84 MOVSX EAX,AX */
    s3_instruction(c, 0x00752c87u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00752c87 CDQ */
    s3_instruction(c, 0x00752c88u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00752c88 MOV ECX,0x3e8 */
    s3_instruction(c, 0x00752c8du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x752c8du);  /* 00752c8d IDIV ECX */
    s3_instruction(c, 0x00752c8fu, 2u, 0x646aull, 0x0ull);
    {   /* 00752c8f PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752c91u, 1u, 0x59ull, 0x0ull);
    {   /* 00752c91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752c92u, 2u, 0x16aull, 0x0ull);
    {   /* 00752c92 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752c94u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00752c94 MOV EAX,EDX */
    s3_instruction(c, 0x00752c96u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00752c96 CDQ */
    s3_instruction(c, 0x00752c97u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x752c97u);  /* 00752c97 IDIV ECX */
    s3_instruction(c, 0x00752c99u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00752c99 MOV EDI,EAX */
    s3_instruction(c, 0x00752c9bu, 3u, 0xff488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xffffffffu);  /* 00752c9b LEA ECX,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x00752c9eu, 1u, 0x58ull, 0x0ull);
    {   /* 00752c9e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00752c9fu, 3u, 0x6873ffull, 0x0ull);
    {   /* 00752c9f PUSH dword ptr [EBX + 0x68] */
        uint32_t v_ = rd32((c->r[3] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ca2u, 2u, 0xe0d3ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 00752ca2 SHL EAX,CL */
    s3_instruction(c, 0x00752ca4u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00752ca4 NEG EDI */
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
    s3_instruction(c, 0x00752ca6u, 2u, 0xff1bull, 0x0ull);
    {   /* 00752ca6 SBB EDI,EDI */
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
    s3_instruction(c, 0x00752ca8u, 2u, 0xf823ull, 0x0ull);
    {   /* 00752ca8 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752caau, 3u, 0x60438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x60u);  /* 00752caa LEA EAX,dword ptr [EBX + 0x60] */
    s3_instruction(c, 0x00752cadu, 1u, 0x50ull, 0x0ull);
    {   /* 00752cad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752caeu, 5u, 0xffcc38b0e8ull, 0x0ull);
    {   /* 00752cae CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x752cb3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00752cb3u);
    s3_instruction(c, 0x00752cb3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00752cb3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00752cb6u, 2u, 0xc82bull, 0x0ull);
    {   /* 00752cb6 SUB ECX,EAX */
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
    s3_instruction(c, 0x00752cb8u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00752cb8 ADD ESP,0x18 */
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
    s3_instruction(c, 0x00752cbbu, 3u, 0x5f983ull, 0x0ull);
    {   /* 00752cbb CMP ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752cbeu, 6u, 0x9b8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00752d5f; }  /* 00752cbe JG 0x752d5f */
    s3_instruction(c, 0x00752cc4u, 3u, 0x6873ffull, 0x0ull);
    {   /* 00752cc4 PUSH dword ptr [EBX + 0x68] */
        uint32_t v_ = rd32((c->r[3] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752cc7u, 3u, 0x60438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x60u);  /* 00752cc7 LEA EAX,dword ptr [EBX + 0x60] */
    s3_instruction(c, 0x00752ccau, 1u, 0x50ull, 0x0ull);
    {   /* 00752cca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ccbu, 5u, 0xffcc3893e8ull, 0x0ull);
    {   /* 00752ccb CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x752cd0u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00752cd0u);
    s3_instruction(c, 0x00752cd0u, 3u, 0xf0452bull, 0x0ull);
    {   /* 00752cd0 SUB EAX,dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x00752cd3u, 1u, 0x59ull, 0x0ull);
    {   /* 00752cd3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752cd4u, 3u, 0x5f883ull, 0x0ull);
    {   /* 00752cd4 CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752cd7u, 1u, 0x59ull, 0x0ull);
    {   /* 00752cd7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752cd8u, 6u, 0x818f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00752d5f; }  /* 00752cd8 JG 0x752d5f */
    s3_instruction(c, 0x00752cdeu, 3u, 0x5c73ffull, 0x0ull);
    {   /* 00752cde PUSH dword ptr [EBX + 0x5c] */
        uint32_t v_ = rd32((c->r[3] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ce1u, 3u, 0x54438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x54u);  /* 00752ce1 LEA EAX,dword ptr [EBX + 0x54] */
    s3_instruction(c, 0x00752ce4u, 1u, 0x50ull, 0x0ull);
    {   /* 00752ce4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ce5u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00752ce5 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00752ce8u, 5u, 0xffcc3876e8ull, 0x0ull);
    {   /* 00752ce8 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x752cedu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00752cedu);
    s3_instruction(c, 0x00752cedu, 2u, 0xc085ull, 0x0ull);
    {   /* 00752ced TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752cefu, 1u, 0x59ull, 0x0ull);
    {   /* 00752cef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752cf0u, 1u, 0x59ull, 0x0ull);
    {   /* 00752cf0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752cf1u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00752d04; }  /* 00752cf1 JE 0x752d04 */
    s3_instruction(c, 0x00752cf3u, 3u, 0x5c73ffull, 0x0ull);
    {   /* 00752cf3 PUSH dword ptr [EBX + 0x5c] */
        uint32_t v_ = rd32((c->r[3] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752cf6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00752cf6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752cf9u, 5u, 0xffcc3865e8ull, 0x0ull);
    {   /* 00752cf9 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x752cfeu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00752cfeu);
    s3_instruction(c, 0x00752cfeu, 2u, 0xc785ull, 0x0ull);
    {   /* 00752cfe TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752d00u, 1u, 0x59ull, 0x0ull);
    {   /* 00752d00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752d01u, 1u, 0x59ull, 0x0ull);
    {   /* 00752d01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752d02u, 2u, 0x5b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00752d5f; }  /* 00752d02 JE 0x752d5f */
L_00752d04: ;
    s3_instruction(c, 0x00752d04u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00752d04 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00752d07u, 5u, 0xffcd5a31e8ull, 0x0ull);
    {   /* 00752d07 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x752d0cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00752d0cu);
    s3_instruction(c, 0x00752d0cu, 4u, 0x1176b60full, 0x0ull);
    c->r[6] = (uint32_t)(rd8((c->r[6] + 0x11u)));  /* 00752d0c MOVZX ESI,byte ptr [ESI + 0x11] */
    s3_instruction(c, 0x00752d10u, 1u, 0x50ull, 0x0ull);
    {   /* 00752d10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752d11u, 5u, 0xffd0ddc6e8ull, 0x0ull);
    {   /* 00752d11 CALL 0x460adc */
        c->r[4] -= 4; wr32(c->r[4], 0x752d16u);
        recomp_call(c, 0x460adcu);
    }
    s3_verify_return(c, 0x00752d16u);
    s3_instruction(c, 0x00752d16u, 3u, 0x2fe83ull, 0x0ull);
    {   /* 00752d16 CMP ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752d19u, 1u, 0x59ull, 0x0ull);
    {   /* 00752d19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752d1au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00752d25; }  /* 00752d1a JE 0x752d25 */
    s3_instruction(c, 0x00752d1cu, 3u, 0x2f883ull, 0x0ull);
    {   /* 00752d1c CMP EAX,0x2 */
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
    s3_instruction(c, 0x00752d1fu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00752d25; }  /* 00752d1f JE 0x752d25 */
    s3_instruction(c, 0x00752d21u, 2u, 0xc63bull, 0x0ull);
    {   /* 00752d21 CMP EAX,ESI */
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
    s3_instruction(c, 0x00752d23u, 2u, 0x3a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00752d5f; }  /* 00752d23 JNE 0x752d5f */
L_00752d25: ;
    s3_instruction(c, 0x00752d25u, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 00752d25 MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00752d28u, 2u, 0xff6aull, 0x0ull);
    {   /* 00752d28 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752d2au, 6u, 0xc88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc8u);  /* 00752d2a LEA ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x00752d30u, 5u, 0x4a1ee8ull, 0x0ull);
    {   /* 00752d30 CALL 0x757753 */
        c->r[4] -= 4; wr32(c->r[4], 0x752d35u);
        CALL_FN(00757753);
    }
    s3_verify_return(c, 0x00752d35u);
    s3_instruction(c, 0x00752d35u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00752d35 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00752d38u, 1u, 0x51ull, 0x0ull);
    {   /* 00752d38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752d39u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00752d39 MOV ECX,EAX */
    s3_instruction(c, 0x00752d3bu, 5u, 0x491e8ull, 0x0ull);
    {   /* 00752d3b CALL 0x7531d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x752d40u);
        CALL_FN(007531d1);
    }
    s3_verify_return(c, 0x00752d40u);
    s3_instruction(c, 0x00752d40u, 6u, 0xc4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc4u));  /* 00752d40 MOV EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00752d46u, 2u, 0xc085ull, 0x0ull);
    {   /* 00752d46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752d48u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00752d4d; }  /* 00752d48 JE 0x752d4d */
    s3_instruction(c, 0x00752d4au, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00752d4a MOV EAX,dword ptr [EAX + -0x4] */
L_00752d4d: ;
    s3_instruction(c, 0x00752d4du, 2u, 0xff6aull, 0x0ull);
    {   /* 00752d4d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752d4fu, 6u, 0xcc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xccu);  /* 00752d4f LEA ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x00752d55u, 3u, 0xff788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xffffffffu);  /* 00752d55 LEA EDI,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x00752d58u, 5u, 0xffd21ed1e8ull, 0x0ull);
    {   /* 00752d58 CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x752d5du);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x00752d5du);
    s3_instruction(c, 0x00752d5du, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00752d5d MOV dword ptr [EAX],EDI */
L_00752d5f: ;
    s3_instruction(c, 0x00752d5fu, 2u, 0xf633ull, 0x0ull);
    {   /* 00752d5f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00752d61: ;
    s3_instruction(c, 0x00752d61u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00752d61 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752d65u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00752d65 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00752d68u, 5u, 0x3f0e8ull, 0x0ull);
    {   /* 00752d68 CALL 0x75315d */
        c->r[4] -= 4; wr32(c->r[4], 0x752d6du);
        CALL_FN(0075315d);
    }
    s3_verify_return(c, 0x00752d6du);
    s3_instruction(c, 0x00752d6du, 3u, 0xec45ffull, 0x0ull);
    {   /* 00752d6d INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00752d70u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00752d70 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00752d73u, 3u, 0xdc453bull, 0x0ull);
    {   /* 00752d73 CMP EAX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffdcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00752d76u, 6u, 0xfffffc758c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007529f1; }  /* 00752d76 JL 0x7529f1 */
    s3_instruction(c, 0x00752d7cu, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 00752d7c MOV EDI,dword ptr [EBP + -0x20] */
L_00752d7f: ;
    s3_instruction(c, 0x00752d7fu, 6u, 0xc8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xc8u));  /* 00752d7f MOV EAX,dword ptr [EDI + 0xc8] */
    s3_instruction(c, 0x00752d85u, 2u, 0xc63bull, 0x0ull);
    {   /* 00752d85 CMP EAX,ESI */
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
    s3_instruction(c, 0x00752d87u, 6u, 0x359840full, 0x0ull);
    if (c->eflags_zf) { goto L_007530e6; }  /* 00752d87 JE 0x7530e6 */
    s3_instruction(c, 0x00752d8du, 3u, 0xfc7039ull, 0x0ull);
    {   /* 00752d8d CMP dword ptr [EAX + -0x4],ESI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00752d90u, 6u, 0x350840full, 0x0ull);
    if (c->eflags_zf) { goto L_007530e6; }  /* 00752d90 JE 0x7530e6 */
    s3_instruction(c, 0x00752d96u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00752d96 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00752d9bu, 1u, 0x53ull, 0x0ull);
    {   /* 00752d9b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752d9cu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00752d9c LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00752da2u, 5u, 0xffcb01dee8ull, 0x0ull);
    {   /* 00752da2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x752da7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00752da7u);
    s3_instruction(c, 0x00752da7u, 1u, 0x53ull, 0x0ull);
    {   /* 00752da7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752da8u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00752da8 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00752daeu, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00752dae MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00752db5u, 5u, 0xffcb01cbe8ull, 0x0ull);
    {   /* 00752db5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x752dbau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00752dbau);
    s3_instruction(c, 0x00752dbau, 1u, 0x56ull, 0x0ull);
    {   /* 00752dba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752dbbu, 1u, 0x56ull, 0x0ull);
    {   /* 00752dbb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752dbcu, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00752dbc LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00752dc2u, 1u, 0x50ull, 0x0ull);
    {   /* 00752dc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752dc3u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00752dc3 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00752dc9u, 1u, 0x50ull, 0x0ull);
    {   /* 00752dc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752dcau, 1u, 0x51ull, 0x0ull);
    {   /* 00752dca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752dcbu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00752dcb MOV EAX,ESP */
    s3_instruction(c, 0x00752dcdu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00752dcd MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00752dd0u, 5u, 0xa7668ull, 0x0ull);
    {   /* 00752dd0 PUSH 0xa76 */
        uint32_t v_ = 0xa76u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752dd5u, 1u, 0x50ull, 0x0ull);
    {   /* 00752dd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752dd6u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00752dd6 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00752ddau, 5u, 0x4ba26e8ull, 0x0ull);
    {   /* 00752dda CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x752ddfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00752ddfu);
    s3_instruction(c, 0x00752ddfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00752ddf MOV ECX,EAX */
    s3_instruction(c, 0x00752de1u, 5u, 0xffcb34ace8ull, 0x0ull);
    {   /* 00752de1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x752de6u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00752de6u);
    s3_instruction(c, 0x00752de6u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 00752de6 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00752decu, 1u, 0x50ull, 0x0ull);
    {   /* 00752dec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752dedu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00752ded MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00752df1u, 5u, 0xffcb367ce8ull, 0x0ull);
    {   /* 00752df1 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x752df6u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00752df6u);
    s3_instruction(c, 0x00752df6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00752df6 MOV ECX,EAX */
    s3_instruction(c, 0x00752df8u, 5u, 0xffcaf883e8ull, 0x0ull);
    {   /* 00752df8 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x752dfdu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00752dfdu);
    s3_instruction(c, 0x00752dfdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00752dfd MOV ECX,EAX */
    s3_instruction(c, 0x00752dffu, 5u, 0xffcb0c8fe8ull, 0x0ull);
    {   /* 00752dff CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x752e04u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00752e04u);
    s3_instruction(c, 0x00752e04u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00752e04 MOV ECX,EAX */
    s3_instruction(c, 0x00752e06u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00752e06 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00752e0au, 5u, 0xffcb04a3e8ull, 0x0ull);
    {   /* 00752e0a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x752e0fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00752e0fu);
    s3_instruction(c, 0x00752e0fu, 2u, 0xc63bull, 0x0ull);
    {   /* 00752e0f CMP EAX,ESI */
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
    s3_instruction(c, 0x00752e11u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00752e11 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00752e14u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00752e14 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00752e17u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00752e36; }  /* 00752e17 JE 0x752e36 */
    s3_instruction(c, 0x00752e19u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00752e19 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00752e1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00752e1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752e1du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00752e1d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00752e20u, 5u, 0xffcb2488e8ull, 0x0ull);
    {   /* 00752e20 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x752e25u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00752e25u);
    s3_instruction(c, 0x00752e25u, 2u, 0xc63bull, 0x0ull);
    {   /* 00752e25 CMP EAX,ESI */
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
    s3_instruction(c, 0x00752e27u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00752e36; }  /* 00752e27 JGE 0x752e36 */
    s3_instruction(c, 0x00752e29u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00752e29 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00752e2eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00752e36; }  /* 00752e2e JE 0x752e36 */
    s3_instruction(c, 0x00752e30u, 1u, 0x50ull, 0x0ull);
    {   /* 00752e30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752e31u, 5u, 0x30cfaee8ull, 0x0ull);
    {   /* 00752e31 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x752e36u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00752e36u);
L_00752e36: ;
    s3_instruction(c, 0x00752e36u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 00752e36 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00752e3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00752e3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752e3du, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00752e3d MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00752e41u, 5u, 0xffcafad7e8ull, 0x0ull);
    {   /* 00752e41 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x752e46u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00752e46u);
    s3_instruction(c, 0x00752e46u, 2u, 0xc63bull, 0x0ull);
    {   /* 00752e46 CMP EAX,ESI */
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
    s3_instruction(c, 0x00752e48u, 1u, 0x59ull, 0x0ull);
    {   /* 00752e48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752e49u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00752e51; }  /* 00752e49 JGE 0x752e51 */
    s3_instruction(c, 0x00752e4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00752e4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752e4cu, 5u, 0x30cf93e8ull, 0x0ull);
    {   /* 00752e4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x752e51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00752e51u);
L_00752e51: ;
    s3_instruction(c, 0x00752e51u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00752e51 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00752e57u, 1u, 0x50ull, 0x0ull);
    {   /* 00752e57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752e58u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00752e58 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00752e5cu, 5u, 0xffcafabce8ull, 0x0ull);
    {   /* 00752e5c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x752e61u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00752e61u);
    s3_instruction(c, 0x00752e61u, 2u, 0xc63bull, 0x0ull);
    {   /* 00752e61 CMP EAX,ESI */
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
    s3_instruction(c, 0x00752e63u, 1u, 0x59ull, 0x0ull);
    {   /* 00752e63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752e64u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00752e6c; }  /* 00752e64 JGE 0x752e6c */
    s3_instruction(c, 0x00752e66u, 1u, 0x50ull, 0x0ull);
    {   /* 00752e66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752e67u, 5u, 0x30cf78e8ull, 0x0ull);
    {   /* 00752e67 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x752e6cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00752e6cu);
L_00752e6c: ;
    s3_instruction(c, 0x00752e6cu, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00752e6c LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00752e72u, 1u, 0x50ull, 0x0ull);
    {   /* 00752e72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752e73u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00752e73 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00752e77u, 5u, 0xffcafaa1e8ull, 0x0ull);
    {   /* 00752e77 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x752e7cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00752e7cu);
    s3_instruction(c, 0x00752e7cu, 2u, 0xc63bull, 0x0ull);
    {   /* 00752e7c CMP EAX,ESI */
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
    s3_instruction(c, 0x00752e7eu, 1u, 0x59ull, 0x0ull);
    {   /* 00752e7e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752e7fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00752e87; }  /* 00752e7f JGE 0x752e87 */
    s3_instruction(c, 0x00752e81u, 1u, 0x50ull, 0x0ull);
    {   /* 00752e81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752e82u, 5u, 0x30cf5de8ull, 0x0ull);
    {   /* 00752e82 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x752e87u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00752e87u);
L_00752e87: ;
    s3_instruction(c, 0x00752e87u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00752e87 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00752e8du, 1u, 0x50ull, 0x0ull);
    {   /* 00752e8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752e8eu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00752e8e CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x752e94u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00752e94u);
    s3_instruction(c, 0x00752e94u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00752e94 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00752e9au, 1u, 0x53ull, 0x0ull);
    {   /* 00752e9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752e9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00752e9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752e9cu, 5u, 0xffcafcebe8ull, 0x0ull);
    {   /* 00752e9c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x752ea1u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00752ea1u);
    s3_instruction(c, 0x00752ea1u, 2u, 0xc63bull, 0x0ull);
    {   /* 00752ea1 CMP EAX,ESI */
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
    s3_instruction(c, 0x00752ea3u, 1u, 0x59ull, 0x0ull);
    {   /* 00752ea3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752ea4u, 1u, 0x59ull, 0x0ull);
    {   /* 00752ea4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752ea5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00752ead; }  /* 00752ea5 JGE 0x752ead */
    s3_instruction(c, 0x00752ea7u, 1u, 0x50ull, 0x0ull);
    {   /* 00752ea7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ea8u, 5u, 0x30cf37e8ull, 0x0ull);
    {   /* 00752ea8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x752eadu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00752eadu);
L_00752ead: ;
    s3_instruction(c, 0x00752eadu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00752ead LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00752eb3u, 1u, 0x50ull, 0x0ull);
    {   /* 00752eb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752eb4u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00752eb4 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00752eb8u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00752eb8 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x752ebeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00752ebeu);
    s3_instruction(c, 0x00752ebeu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00752ebe LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00752ec4u, 1u, 0x53ull, 0x0ull);
    {   /* 00752ec4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ec5u, 1u, 0x50ull, 0x0ull);
    {   /* 00752ec5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ec6u, 5u, 0xffcafcc1e8ull, 0x0ull);
    {   /* 00752ec6 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x752ecbu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00752ecbu);
    s3_instruction(c, 0x00752ecbu, 2u, 0xc63bull, 0x0ull);
    {   /* 00752ecb CMP EAX,ESI */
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
    s3_instruction(c, 0x00752ecdu, 1u, 0x59ull, 0x0ull);
    {   /* 00752ecd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752eceu, 1u, 0x59ull, 0x0ull);
    {   /* 00752ece POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752ecfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00752ed7; }  /* 00752ecf JGE 0x752ed7 */
    s3_instruction(c, 0x00752ed1u, 1u, 0x50ull, 0x0ull);
    {   /* 00752ed1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ed2u, 5u, 0x30cf0de8ull, 0x0ull);
    {   /* 00752ed2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x752ed7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00752ed7u);
L_00752ed7: ;
    s3_instruction(c, 0x00752ed7u, 1u, 0x56ull, 0x0ull);
    {   /* 00752ed7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ed8u, 1u, 0x56ull, 0x0ull);
    {   /* 00752ed8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ed9u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00752ed9 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00752edfu, 1u, 0x50ull, 0x0ull);
    {   /* 00752edf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ee0u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00752ee0 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00752ee6u, 1u, 0x50ull, 0x0ull);
    {   /* 00752ee6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ee7u, 1u, 0x51ull, 0x0ull);
    {   /* 00752ee7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ee8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00752ee8 MOV EAX,ESP */
    s3_instruction(c, 0x00752eeau, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00752eea MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00752eedu, 5u, 0xa7768ull, 0x0ull);
    {   /* 00752eed PUSH 0xa77 */
        uint32_t v_ = 0xa77u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ef2u, 1u, 0x50ull, 0x0ull);
    {   /* 00752ef2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ef3u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00752ef3 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00752ef7u, 5u, 0x4b909e8ull, 0x0ull);
    {   /* 00752ef7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x752efcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00752efcu);
    s3_instruction(c, 0x00752efcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00752efc MOV ECX,EAX */
    s3_instruction(c, 0x00752efeu, 5u, 0xffcb338fe8ull, 0x0ull);
    {   /* 00752efe CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x752f03u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00752f03u);
    s3_instruction(c, 0x00752f03u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 00752f03 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00752f09u, 1u, 0x50ull, 0x0ull);
    {   /* 00752f09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752f0au, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00752f0a MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00752f0eu, 5u, 0xffcb355fe8ull, 0x0ull);
    {   /* 00752f0e CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x752f13u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00752f13u);
    s3_instruction(c, 0x00752f13u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00752f13 MOV ECX,EAX */
    s3_instruction(c, 0x00752f15u, 5u, 0xffcaf766e8ull, 0x0ull);
    {   /* 00752f15 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x752f1au);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00752f1au);
    s3_instruction(c, 0x00752f1au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00752f1a MOV ECX,EAX */
    s3_instruction(c, 0x00752f1cu, 5u, 0xffcb0b72e8ull, 0x0ull);
    {   /* 00752f1c CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x752f21u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00752f21u);
    s3_instruction(c, 0x00752f21u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00752f21 MOV ECX,EAX */
    s3_instruction(c, 0x00752f23u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00752f23 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00752f27u, 5u, 0xffcb0386e8ull, 0x0ull);
    {   /* 00752f27 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x752f2cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00752f2cu);
    s3_instruction(c, 0x00752f2cu, 2u, 0xc63bull, 0x0ull);
    {   /* 00752f2c CMP EAX,ESI */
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
    s3_instruction(c, 0x00752f2eu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00752f2e MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00752f31u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 00752f31 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x00752f34u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00752f53; }  /* 00752f34 JE 0x752f53 */
    s3_instruction(c, 0x00752f36u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00752f36 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00752f39u, 1u, 0x50ull, 0x0ull);
    {   /* 00752f39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752f3au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00752f3a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00752f3du, 5u, 0xffcb236be8ull, 0x0ull);
    {   /* 00752f3d CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x752f42u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00752f42u);
    s3_instruction(c, 0x00752f42u, 2u, 0xc63bull, 0x0ull);
    {   /* 00752f42 CMP EAX,ESI */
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
    s3_instruction(c, 0x00752f44u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00752f53; }  /* 00752f44 JGE 0x752f53 */
    s3_instruction(c, 0x00752f46u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00752f46 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00752f4bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00752f53; }  /* 00752f4b JE 0x752f53 */
    s3_instruction(c, 0x00752f4du, 1u, 0x50ull, 0x0ull);
    {   /* 00752f4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752f4eu, 5u, 0x30ce91e8ull, 0x0ull);
    {   /* 00752f4e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x752f53u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00752f53u);
L_00752f53: ;
    s3_instruction(c, 0x00752f53u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 00752f53 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00752f59u, 1u, 0x50ull, 0x0ull);
    {   /* 00752f59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752f5au, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00752f5a MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00752f5eu, 5u, 0xffcaf9bae8ull, 0x0ull);
    {   /* 00752f5e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x752f63u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00752f63u);
    s3_instruction(c, 0x00752f63u, 2u, 0xc63bull, 0x0ull);
    {   /* 00752f63 CMP EAX,ESI */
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
    s3_instruction(c, 0x00752f65u, 1u, 0x59ull, 0x0ull);
    {   /* 00752f65 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752f66u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00752f6e; }  /* 00752f66 JGE 0x752f6e */
    s3_instruction(c, 0x00752f68u, 1u, 0x50ull, 0x0ull);
    {   /* 00752f68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752f69u, 5u, 0x30ce76e8ull, 0x0ull);
    {   /* 00752f69 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x752f6eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00752f6eu);
L_00752f6e: ;
    s3_instruction(c, 0x00752f6eu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00752f6e LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00752f74u, 1u, 0x50ull, 0x0ull);
    {   /* 00752f74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752f75u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00752f75 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00752f79u, 5u, 0xffcaf99fe8ull, 0x0ull);
    {   /* 00752f79 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x752f7eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00752f7eu);
    s3_instruction(c, 0x00752f7eu, 2u, 0xc63bull, 0x0ull);
    {   /* 00752f7e CMP EAX,ESI */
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
    s3_instruction(c, 0x00752f80u, 1u, 0x59ull, 0x0ull);
    {   /* 00752f80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752f81u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00752f89; }  /* 00752f81 JGE 0x752f89 */
    s3_instruction(c, 0x00752f83u, 1u, 0x50ull, 0x0ull);
    {   /* 00752f83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752f84u, 5u, 0x30ce5be8ull, 0x0ull);
    {   /* 00752f84 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x752f89u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00752f89u);
L_00752f89: ;
    s3_instruction(c, 0x00752f89u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00752f89 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00752f8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00752f8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752f90u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00752f90 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00752f94u, 5u, 0xffcaf984e8ull, 0x0ull);
    {   /* 00752f94 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x752f99u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00752f99u);
    s3_instruction(c, 0x00752f99u, 2u, 0xc63bull, 0x0ull);
    {   /* 00752f99 CMP EAX,ESI */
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
    s3_instruction(c, 0x00752f9bu, 1u, 0x59ull, 0x0ull);
    {   /* 00752f9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752f9cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00752fa4; }  /* 00752f9c JGE 0x752fa4 */
    s3_instruction(c, 0x00752f9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00752f9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752f9fu, 5u, 0x30ce40e8ull, 0x0ull);
    {   /* 00752f9f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x752fa4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00752fa4u);
L_00752fa4: ;
    s3_instruction(c, 0x00752fa4u, 2u, 0x206aull, 0x0ull);
    {   /* 00752fa4 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752fa6u, 1u, 0x58ull, 0x0ull);
    {   /* 00752fa6 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00752fa7u, 5u, 0x30e1e4e8ull, 0x0ull);
    {   /* 00752fa7 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x752facu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00752facu);
    s3_instruction(c, 0x00752facu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00752fac MOV EAX,ESP */
    s3_instruction(c, 0x00752faeu, 1u, 0x56ull, 0x0ull);
    {   /* 00752fae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752fafu, 1u, 0x56ull, 0x0ull);
    {   /* 00752faf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752fb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00752fb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752fb1u, 2u, 0x16aull, 0x0ull);
    {   /* 00752fb1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752fb3u, 1u, 0x5bull, 0x0ull);
    {   /* 00752fb3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00752fb4u, 1u, 0x53ull, 0x0ull);
    {   /* 00752fb4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752fb5u, 5u, 0xffcd56e8e8ull, 0x0ull);
    {   /* 00752fb5 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x752fbau);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x00752fbau);
    s3_instruction(c, 0x00752fbau, 1u, 0x59ull, 0x0ull);
    {   /* 00752fba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00752fbbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00752fbb MOV ECX,ESP */
    s3_instruction(c, 0x00752fbdu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00752fbd MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00752fc0u, 1u, 0x50ull, 0x0ull);
    {   /* 00752fc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752fc1u, 5u, 0xffcd2b17e8ull, 0x0ull);
    {   /* 00752fc1 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x752fc6u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00752fc6u);
    s3_instruction(c, 0x00752fc6u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 00752fc6 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00752fccu, 1u, 0x50ull, 0x0ull);
    {   /* 00752fcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752fcdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00752fcd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00752fd0u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00752fd0 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00752fd4u, 5u, 0xffcaf662e8ull, 0x0ull);
    {   /* 00752fd4 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x752fd9u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00752fd9u);
    s3_instruction(c, 0x00752fd9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00752fd9 MOV ECX,EAX */
    s3_instruction(c, 0x00752fdbu, 5u, 0xffcb0955e8ull, 0x0ull);
    {   /* 00752fdb CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x752fe0u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00752fe0u);
    s3_instruction(c, 0x00752fe0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00752fe0 MOV ECX,EAX */
    s3_instruction(c, 0x00752fe2u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00752fe2 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00752fe6u, 5u, 0xffcb02c7e8ull, 0x0ull);
    {   /* 00752fe6 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x752febu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00752febu);
    s3_instruction(c, 0x00752febu, 2u, 0x206aull, 0x0ull);
    {   /* 00752feb PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752fedu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00752fed MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00752ff0u, 1u, 0x58ull, 0x0ull);
    {   /* 00752ff0 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00752ff1u, 5u, 0x30e19ae8ull, 0x0ull);
    {   /* 00752ff1 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x752ff6u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00752ff6u);
    s3_instruction(c, 0x00752ff6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00752ff6 MOV EAX,ESP */
    s3_instruction(c, 0x00752ff8u, 1u, 0x56ull, 0x0ull);
    {   /* 00752ff8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ff9u, 1u, 0x56ull, 0x0ull);
    {   /* 00752ff9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ffau, 1u, 0x50ull, 0x0ull);
    {   /* 00752ffa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ffbu, 1u, 0x53ull, 0x0ull);
    {   /* 00752ffb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00752ffcu, 5u, 0xffcd56a1e8ull, 0x0ull);
    {   /* 00752ffc CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x753001u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x00753001u);
    s3_instruction(c, 0x00753001u, 1u, 0x59ull, 0x0ull);
    {   /* 00753001 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753002u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00753002 MOV ECX,ESP */
    s3_instruction(c, 0x00753004u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00753004 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00753007u, 1u, 0x50ull, 0x0ull);
    {   /* 00753007 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753008u, 5u, 0xffcd2ad0e8ull, 0x0ull);
    {   /* 00753008 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x75300du);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0075300du);
    s3_instruction(c, 0x0075300du, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 0075300d LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00753013u, 1u, 0x50ull, 0x0ull);
    {   /* 00753013 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753014u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00753014 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00753017u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00753017 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0075301bu, 5u, 0xffcaf61be8ull, 0x0ull);
    {   /* 0075301b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x753020u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00753020u);
    s3_instruction(c, 0x00753020u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753020 MOV ECX,EAX */
    s3_instruction(c, 0x00753022u, 5u, 0xffcb090ee8ull, 0x0ull);
    {   /* 00753022 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x753027u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00753027u);
    s3_instruction(c, 0x00753027u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753027 MOV ECX,EAX */
    s3_instruction(c, 0x00753029u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00753029 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0075302du, 5u, 0xffcb0280e8ull, 0x0ull);
    {   /* 0075302d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x753032u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00753032u);
    s3_instruction(c, 0x00753032u, 1u, 0x53ull, 0x0ull);
    {   /* 00753032 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753033u, 1u, 0x51ull, 0x0ull);
    {   /* 00753033 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753034u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00753034 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00753037u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00753037 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0075303au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0075303a MOV ECX,ESP */
    s3_instruction(c, 0x0075303cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0075303c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0075303fu, 1u, 0x50ull, 0x0ull);
    {   /* 0075303f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753040u, 5u, 0xffcd5d87e8ull, 0x0ull);
    {   /* 00753040 CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x753045u);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x00753045u);
    s3_instruction(c, 0x00753045u, 1u, 0x51ull, 0x0ull);
    {   /* 00753045 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753046u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00753046 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00753049u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00753049 MOV ECX,ESP */
    s3_instruction(c, 0x0075304bu, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 0075304b MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0075304eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075304e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075304fu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0075304f MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00753053u, 5u, 0xffcd5d74e8ull, 0x0ull);
    {   /* 00753053 CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x753058u);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x00753058u);
    s3_instruction(c, 0x00753058u, 6u, 0x988f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x98u);  /* 00753058 LEA ECX,dword ptr [EDI + 0x98] */
    s3_instruction(c, 0x0075305eu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0075305e MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00753062u, 5u, 0xffcd54e2e8ull, 0x0ull);
    {   /* 00753062 CALL 0x428549 */
        c->r[4] -= 4; wr32(c->r[4], 0x753067u);
        recomp_call(c, 0x428549u);
    }
    s3_verify_return(c, 0x00753067u);
    s3_instruction(c, 0x00753067u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00753067 MOV ECX,EAX */
    s3_instruction(c, 0x00753069u, 5u, 0xffd8b074e8ull, 0x0ull);
    {   /* 00753069 CALL 0x4de0e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x75306eu);
        recomp_call(c, 0x4de0e2u);
    }
    s3_verify_return(c, 0x0075306eu);
    s3_instruction(c, 0x0075306eu, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 0075306e LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00753074u, 1u, 0x50ull, 0x0ull);
    {   /* 00753074 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753075u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00753075 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00753079u, 5u, 0xffcaf89fe8ull, 0x0ull);
    {   /* 00753079 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x75307eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0075307eu);
    s3_instruction(c, 0x0075307eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0075307e CMP EAX,ESI */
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
    s3_instruction(c, 0x00753080u, 1u, 0x59ull, 0x0ull);
    {   /* 00753080 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00753081u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00753089; }  /* 00753081 JGE 0x753089 */
    s3_instruction(c, 0x00753083u, 1u, 0x50ull, 0x0ull);
    {   /* 00753083 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753084u, 5u, 0x30cd5be8ull, 0x0ull);
    {   /* 00753084 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x753089u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00753089u);
L_00753089: ;
    s3_instruction(c, 0x00753089u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 00753089 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0075308fu, 1u, 0x50ull, 0x0ull);
    {   /* 0075308f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753090u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00753090 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00753094u, 5u, 0xffcaf884e8ull, 0x0ull);
    {   /* 00753094 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x753099u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00753099u);
    s3_instruction(c, 0x00753099u, 2u, 0xc63bull, 0x0ull);
    {   /* 00753099 CMP EAX,ESI */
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
    s3_instruction(c, 0x0075309bu, 1u, 0x59ull, 0x0ull);
    {   /* 0075309b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075309cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007530a4; }  /* 0075309c JGE 0x7530a4 */
    s3_instruction(c, 0x0075309eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075309e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075309fu, 5u, 0x30cd40e8ull, 0x0ull);
    {   /* 0075309f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7530a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007530a4u);
L_007530a4: ;
    s3_instruction(c, 0x007530a4u, 6u, 0x9c8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x9cu));  /* 007530a4 MOV ECX,dword ptr [EDI + 0x9c] */
    s3_instruction(c, 0x007530aau, 6u, 0x9c878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x9cu);  /* 007530aa LEA EAX,dword ptr [EDI + 0x9c] */
    s3_instruction(c, 0x007530b0u, 3u, 0x345989ull, 0x0ull);
    wr32((c->r[1] + 0x34u), (uint32_t)(c->r[3]));  /* 007530b0 MOV dword ptr [ECX + 0x34],EBX */
    s3_instruction(c, 0x007530b3u, 7u, 0x323841c7ull, 0x0ull);
    wr32((c->r[1] + 0x38u), (uint32_t)(0x32u));  /* 007530b3 MOV dword ptr [ECX + 0x38],0x32 */
    s3_instruction(c, 0x007530bau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007530ba MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007530bcu, 1u, 0x53ull, 0x0ull);
    {   /* 007530bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007530bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007530bd MOV ECX,EAX */
    s3_instruction(c, 0x007530bfu, 5u, 0xffd8b3dde8ull, 0x0ull);
    {   /* 007530bf CALL 0x4de4a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7530c4u);
        recomp_call(c, 0x4de4a1u);
    }
    s3_verify_return(c, 0x007530c4u);
    s3_instruction(c, 0x007530c4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007530c4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007530c7u, 2u, 0xc63bull, 0x0ull);
    {   /* 007530c7 CMP EAX,ESI */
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
    s3_instruction(c, 0x007530c9u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007530c9 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007530cdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007530d5; }  /* 007530cd JE 0x7530d5 */
    s3_instruction(c, 0x007530cfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007530cf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007530d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007530d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007530d2u, 3u, 0x851ffull, 0x0ull);
    {   /* 007530d2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7530d5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007530d5u);
L_007530d5: ;
    s3_instruction(c, 0x007530d5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007530d5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007530d8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007530d8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007530dcu, 2u, 0xc63bull, 0x0ull);
    {   /* 007530dc CMP EAX,ESI */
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
    s3_instruction(c, 0x007530deu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007530e6; }  /* 007530de JE 0x7530e6 */
    s3_instruction(c, 0x007530e0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007530e0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007530e2u, 1u, 0x50ull, 0x0ull);
    {   /* 007530e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007530e3u, 3u, 0x851ffull, 0x0ull);
    {   /* 007530e3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7530e6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007530e6u);
L_007530e6: ;
    s3_instruction(c, 0x007530e6u, 6u, 0xd4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xd4u);  /* 007530e6 LEA EAX,dword ptr [EDI + 0xd4] */
    s3_instruction(c, 0x007530ecu, 1u, 0x50ull, 0x0ull);
    {   /* 007530ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007530edu, 1u, 0x56ull, 0x0ull);
    {   /* 007530ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007530eeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007530ee MOV ECX,EDI */
    s3_instruction(c, 0x007530f0u, 5u, 0x1300e8ull, 0x0ull);
    {   /* 007530f0 CALL 0x7543f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7530f5u);
        CALL_FN(007543f5);
    }
    s3_verify_return(c, 0x007530f5u);
    s3_instruction(c, 0x007530f5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007530f5 MOV ECX,EDI */
    s3_instruction(c, 0x007530f7u, 5u, 0x15fce8ull, 0x0ull);
    {   /* 007530f7 CALL 0x7546f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7530fcu);
        CALL_FN(007546f8);
    }
    s3_verify_return(c, 0x007530fcu);
    s3_instruction(c, 0x007530fcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007530fc MOV ECX,EDI */
    s3_instruction(c, 0x007530feu, 5u, 0x1676e8ull, 0x0ull);
    {   /* 007530fe CALL 0x754779 */
        c->r[4] -= 4; wr32(c->r[4], 0x753103u);
        CALL_FN(00754779);
    }
    s3_verify_return(c, 0x00753103u);
    s3_instruction(c, 0x00753103u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00753103 MOV ECX,EDI */
    s3_instruction(c, 0x00753105u, 5u, 0x1756e8ull, 0x0ull);
    {   /* 00753105 CALL 0x754860 */
        c->r[4] -= 4; wr32(c->r[4], 0x75310au);
        CALL_FN(00754860);
    }
    s3_verify_return(c, 0x0075310au);
    s3_instruction(c, 0x0075310au, 1u, 0x56ull, 0x0ull);
    {   /* 0075310a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075310bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0075310b MOV ECX,EDI */
    s3_instruction(c, 0x0075310du, 5u, 0x28d3b7e8ull, 0x0ull);
    {   /* 0075310d CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x753112u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00753112u);
    s3_instruction(c, 0x00753112u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00753112 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00753115u, 6u, 0xffffff00a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff00u);  /* 00753115 LEA ESP,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x0075311bu, 1u, 0x5full, 0x0ull);
    {   /* 0075311b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0075311cu, 1u, 0x5eull, 0x0ull);
    {   /* 0075311c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0075311du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0075311d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00753124u, 1u, 0x5bull, 0x0ull);
    {   /* 00753124 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00753125u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00753125 LEAVE */
    s3_instruction(c, 0x00753126u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00753126 RET 0x4 */
L_00753129: ;
    s3_instruction(c, 0x00753129u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 00753129 MOV EAX,0x21000003 */
    s3_instruction(c, 0x0075312eu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0075312e MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00753131u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00753131 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00753134u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 00753134 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753139u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00753139 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0075313cu, 1u, 0x50ull, 0x0ull);
    {   /* 0075313c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075313du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0075313d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00753141u, 5u, 0x30da71e8ull, 0x0ull);
    {   /* 00753141 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x753146u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00753146u);
    TAIL_FN(00753146); return;
}
void fn_00753146(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00753146u, 1u, 0x56ull, 0x0ull);
    {   /* 00753146 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753147u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00753147 MOV ESI,ECX */
    s3_instruction(c, 0x00753149u, 5u, 0xffcd7397e8ull, 0x0ull);
    {   /* 00753149 CALL 0x42a4e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x75314eu);
        recomp_call(c, 0x42a4e5u);
    }
    s3_verify_return(c, 0x0075314eu);
    s3_instruction(c, 0x0075314eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0075314e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00753150u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00753150 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00753153u, 3u, 0x144689ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 00753153 MOV dword ptr [ESI + 0x14],EAX */
    s3_instruction(c, 0x00753156u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 00753156 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x00753159u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00753159 MOV EAX,ESI */
    s3_instruction(c, 0x0075315bu, 1u, 0x5eull, 0x0ull);
    {   /* 0075315b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0075315cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0075315c RET */
}
void fn_0075315d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0075315du, 5u, 0xab320eb8ull, 0x0ull);
    c->r[0] = 0xab320eu;  /* 0075315d MOV EAX,0xab320e */
    s3_instruction(c, 0x00753162u, 5u, 0x30da31e8ull, 0x0ull);
    {   /* 00753162 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x753167u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00753167u);
    s3_instruction(c, 0x00753167u, 1u, 0x51ull, 0x0ull);
    {   /* 00753167 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753168u, 1u, 0x56ull, 0x0ull);
    {   /* 00753168 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753169u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00753169 MOV ESI,ECX */
    s3_instruction(c, 0x0075316bu, 1u, 0x57ull, 0x0ull);
    {   /* 0075316b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075316cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0075316c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0075316fu, 4u, 0x407e83ull, 0x0ull);
    {   /* 0075316f CMP dword ptr [ESI + 0x40],0x0 */
        uint32_t ad_ = (c->r[6] + 0x40u);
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
    s3_instruction(c, 0x00753173u, 3u, 0x3c7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x3cu);  /* 00753173 LEA EDI,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x00753176u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00753176 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0075317du, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075318c; }  /* 0075317d JE 0x75318c */
    s3_instruction(c, 0x0075317fu, 2u, 0x6aull, 0x0ull);
    {   /* 0075317f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753181u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00753181 MOV ECX,EDI */
    s3_instruction(c, 0x00753183u, 5u, 0xffcd58c8e8ull, 0x0ull);
    {   /* 00753183 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x753188u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00753188u);
    s3_instruction(c, 0x00753188u, 4u, 0x46783ull, 0x0ull);
    {   /* 00753188 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0075318c: ;
    s3_instruction(c, 0x0075318cu, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 0075318c MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0075318fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0075318f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00753191u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00753191 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00753195u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075319d; }  /* 00753195 JE 0x75319d */
    s3_instruction(c, 0x00753197u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00753197 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00753199u, 1u, 0x50ull, 0x0ull);
    {   /* 00753199 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075319au, 3u, 0x851ffull, 0x0ull);
    {   /* 0075319a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x75319du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0075319du);
L_0075319d: ;
    s3_instruction(c, 0x0075319du, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0075319d MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x007531a0u, 2u, 0xc985ull, 0x0ull);
    {   /* 007531a0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007531a2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007531ad; }  /* 007531a2 JE 0x7531ad */
    s3_instruction(c, 0x007531a4u, 5u, 0xffcafcfce8ull, 0x0ull);
    {   /* 007531a4 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7531a9u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007531a9u);
    s3_instruction(c, 0x007531a9u, 4u, 0x106683ull, 0x0ull);
    {   /* 007531a9 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007531ad: ;
    s3_instruction(c, 0x007531adu, 3u, 0x8768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 007531ad MOV ESI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007531b0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007531b0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007531b4u, 2u, 0xf685ull, 0x0ull);
    {   /* 007531b4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007531b6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007531c3; }  /* 007531b6 JE 0x7531c3 */
    s3_instruction(c, 0x007531b8u, 1u, 0x56ull, 0x0ull);
    {   /* 007531b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007531b9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007531b9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007531beu, 5u, 0xffcb002ae8ull, 0x0ull);
    {   /* 007531be CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7531c3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007531c3u);
L_007531c3: ;
    s3_instruction(c, 0x007531c3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007531c3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007531c6u, 1u, 0x5full, 0x0ull);
    {   /* 007531c6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007531c7u, 1u, 0x5eull, 0x0ull);
    {   /* 007531c7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007531c8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007531c8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007531cfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007531cf LEAVE */
    s3_instruction(c, 0x007531d0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007531d0 RET */
}
void fn_007531d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007531d1u, 1u, 0x56ull, 0x0ull);
    {   /* 007531d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007531d2u, 1u, 0x57ull, 0x0ull);
    {   /* 007531d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007531d3u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 007531d3 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007531d7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007531d7 MOV ESI,ECX */
    s3_instruction(c, 0x007531d9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007531d9 MOV ECX,EDI */
    s3_instruction(c, 0x007531dbu, 5u, 0xffcd555de8ull, 0x0ull);
    {   /* 007531db CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7531e0u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007531e0u);
    s3_instruction(c, 0x007531e0u, 1u, 0x50ull, 0x0ull);
    {   /* 007531e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007531e1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007531e1 MOV ECX,ESI */
    s3_instruction(c, 0x007531e3u, 5u, 0xffcd560ae8ull, 0x0ull);
    {   /* 007531e3 CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7531e8u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x007531e8u);
    s3_instruction(c, 0x007531e8u, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 007531e8 MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007531ebu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 007531eb MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x007531eeu, 3u, 0x10478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x10u);  /* 007531ee LEA EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x007531f1u, 1u, 0x50ull, 0x0ull);
    {   /* 007531f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007531f2u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 007531f2 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x007531f5u, 5u, 0xffcafaa1e8ull, 0x0ull);
    {   /* 007531f5 CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x7531fau);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x007531fau);
    s3_instruction(c, 0x007531fau, 3u, 0x1477ffull, 0x0ull);
    {   /* 007531fa PUSH dword ptr [EDI + 0x14] */
        uint32_t v_ = rd32((c->r[7] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007531fdu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 007531fd LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00753200u, 5u, 0xffcb1fe0e8ull, 0x0ull);
    {   /* 00753200 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x753205u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x00753205u);
    s3_instruction(c, 0x00753205u, 3u, 0x18478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x18u));  /* 00753205 MOV EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x00753208u, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 00753208 MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x0075320bu, 3u, 0x1c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1cu));  /* 0075320b MOV EAX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x0075320eu, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 0075320e MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x00753211u, 3u, 0x20478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x20u));  /* 00753211 MOV EAX,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x00753214u, 3u, 0x204689ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 00753214 MOV dword ptr [ESI + 0x20],EAX */
    s3_instruction(c, 0x00753217u, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 00753217 MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x0075321au, 3u, 0x244689ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 0075321a MOV dword ptr [ESI + 0x24],EAX */
    s3_instruction(c, 0x0075321du, 3u, 0x2847ddull, 0x0ull);
    fpush(c, rdf64((c->r[7] + 0x28u)));  /* 0075321d FLD double ptr [EDI + 0x28] */
    s3_instruction(c, 0x00753220u, 3u, 0x285eddull, 0x0ull);
    {   /* 00753220 FSTP double ptr [ESI + 0x28] */
        wrf64((c->r[6] + 0x28u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00753223u, 3u, 0x30478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x30u));  /* 00753223 MOV EAX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x00753226u, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 00753226 MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x00753229u, 3u, 0x34478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x34u));  /* 00753229 MOV EAX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x0075322cu, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 0075322c MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x0075322fu, 3u, 0x38478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x38u));  /* 0075322f MOV EAX,dword ptr [EDI + 0x38] */
    s3_instruction(c, 0x00753232u, 3u, 0x3cc783ull, 0x0ull);
    {   /* 00753232 ADD EDI,0x3c */
        uint32_t a_ = c->r[7], b_ = 0x3cu;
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
    s3_instruction(c, 0x00753235u, 1u, 0x57ull, 0x0ull);
    {   /* 00753235 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00753236u, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 00753236 LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x00753239u, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 00753239 MOV dword ptr [ESI + 0x38],EAX */
    s3_instruction(c, 0x0075323cu, 5u, 0xffcd5044e8ull, 0x0ull);
    {   /* 0075323c CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x753241u);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x00753241u);
    s3_instruction(c, 0x00753241u, 1u, 0x5full, 0x0ull);
    {   /* 00753241 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00753242u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00753242 MOV EAX,ESI */
    s3_instruction(c, 0x00753244u, 1u, 0x5eull, 0x0ull);
    {   /* 00753244 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00753245u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00753245 RET 0x4 */
}
void fn_007543f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007543f5u, 5u, 0xab3440b8ull, 0x0ull);
    c->r[0] = 0xab3440u;  /* 007543f5 MOV EAX,0xab3440 */
    s3_instruction(c, 0x007543fau, 5u, 0x30c799e8ull, 0x0ull);
    {   /* 007543fa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7543ffu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007543ffu);
    s3_instruction(c, 0x007543ffu, 3u, 0x48ec83ull, 0x0ull);
    {   /* 007543ff SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x00754402u, 4u, 0x87d83ull, 0x0ull);
    {   /* 00754402 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x00754406u, 1u, 0x53ull, 0x0ull);
    {   /* 00754406 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754407u, 1u, 0x56ull, 0x0ull);
    {   /* 00754407 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754408u, 1u, 0x57ull, 0x0ull);
    {   /* 00754408 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754409u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00754409 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x0075440cu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0075441b; }  /* 0075440c JNE 0x75441b */
    s3_instruction(c, 0x0075440eu, 6u, 0xa4818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xa4u));  /* 0075440e MOV EAX,dword ptr [ECX + 0xa4] */
    s3_instruction(c, 0x00754414u, 3u, 0x3c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x3cu));  /* 00754414 MOV EAX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x00754417u, 1u, 0x40ull, 0x0ull);
    {   /* 00754417 INC EAX */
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
    s3_instruction(c, 0x00754418u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00754418 MOV dword ptr [EBP + 0x8],EAX */
L_0075441b: ;
    s3_instruction(c, 0x0075441bu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0075441b MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00754421u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00754421 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00754424u, 1u, 0x50ull, 0x0ull);
    {   /* 00754424 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754425u, 5u, 0xffcd18e1e8ull, 0x0ull);
    {   /* 00754425 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x75442au);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0075442au);
    s3_instruction(c, 0x0075442au, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 0075442a MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0075442du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0075442d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00754430u, 3u, 0xc47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[6]));  /* 00754430 MOV dword ptr [EBP + -0x3c],ESI */
    s3_instruction(c, 0x00754433u, 5u, 0xffcd457fe8ull, 0x0ull);
    {   /* 00754433 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x754438u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x00754438u);
    s3_instruction(c, 0x00754438u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00754438 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0075443bu, 5u, 0x32d6e8ull, 0x0ull);
    {   /* 0075443b CALL 0x757716 */
        c->r[4] -= 4; wr32(c->r[4], 0x754440u);
        CALL_FN(00757716);
    }
    s3_verify_return(c, 0x00754440u);
    s3_instruction(c, 0x00754440u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00754440 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00754443u, 7u, 0x44786848dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 4u + 0x447u);  /* 00754443 LEA EAX,dword ptr [ESI + EAX*0x4 + 0x447] */
    s3_instruction(c, 0x0075444au, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 0075444a MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x00754451u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00754451 MOV dword ptr [EBP + -0x24],EAX */
L_00754454: ;
    s3_instruction(c, 0x00754454u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00754454 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00754457u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00754457 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00754459u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754459 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075445bu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754460; }  /* 0075445b JE 0x754460 */
    s3_instruction(c, 0x0075445du, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0075445d MOV EAX,dword ptr [EAX + -0x4] */
L_00754460: ;
    s3_instruction(c, 0x00754460u, 1u, 0x48ull, 0x0ull);
    {   /* 00754460 DEC EAX */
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
    s3_instruction(c, 0x00754461u, 3u, 0xf04539ull, 0x0ull);
    {   /* 00754461 CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00754464u, 6u, 0x27a8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007546e4; }  /* 00754464 JG 0x7546e4 */
    s3_instruction(c, 0x0075446au, 3u, 0xf075ffull, 0x0ull);
    {   /* 0075446a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075446du, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0075446d LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00754470u, 3u, 0x875ffull, 0x0ull);
    {   /* 00754470 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754473u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00754473 MOV ECX,ESI */
    s3_instruction(c, 0x00754475u, 1u, 0x50ull, 0x0ull);
    {   /* 00754475 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754476u, 5u, 0xffcd3e7ce8ull, 0x0ull);
    {   /* 00754476 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x75447bu);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x0075447bu);
    s3_instruction(c, 0x0075447bu, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0075447b MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0075447eu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0075447e LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00754481u, 5u, 0xffcd443be8ull, 0x0ull);
    {   /* 00754481 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x754486u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x00754486u);
    s3_instruction(c, 0x00754486u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00754486 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754488u, 6u, 0x24b840full, 0x0ull);
    if (c->eflags_zf) { goto L_007546d9; }  /* 00754488 JE 0x7546d9 */
    s3_instruction(c, 0x0075448eu, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 0075448e MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00754494u, 3u, 0xc7b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xcu);  /* 00754494 LEA EDI,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00754497u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00754497 MOV ECX,EDI */
    s3_instruction(c, 0x00754499u, 5u, 0xffcd429fe8ull, 0x0ull);
    {   /* 00754499 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x75449eu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0075449eu);
    s3_instruction(c, 0x0075449eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075449e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075449fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0075449f MOV ECX,ESI */
    s3_instruction(c, 0x007544a1u, 5u, 0xffe80c12e8ull, 0x0ull);
    {   /* 007544a1 CALL 0x5d50b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7544a6u);
        recomp_call(c, 0x5d50b8u);
    }
    s3_verify_return(c, 0x007544a6u);
    s3_instruction(c, 0x007544a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 007544a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007544a8u, 6u, 0x22b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007546d9; }  /* 007544a8 JNE 0x7546d9 */
    s3_instruction(c, 0x007544aeu, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 007544ae MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x007544b4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007544b4 MOV ECX,EDI */
    s3_instruction(c, 0x007544b6u, 5u, 0xffcd4282e8ull, 0x0ull);
    {   /* 007544b6 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7544bbu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007544bbu);
    s3_instruction(c, 0x007544bbu, 1u, 0x50ull, 0x0ull);
    {   /* 007544bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007544bcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007544bc MOV ECX,ESI */
    s3_instruction(c, 0x007544beu, 5u, 0xffe80b3fe8ull, 0x0ull);
    {   /* 007544be CALL 0x5d5002 */
        c->r[4] -= 4; wr32(c->r[4], 0x7544c3u);
        CALL_FN(005d5002);
    }
    s3_verify_return(c, 0x007544c3u);
    s3_instruction(c, 0x007544c3u, 2u, 0xc085ull, 0x0ull);
    {   /* 007544c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007544c5u, 6u, 0x20e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007546d9; }  /* 007544c5 JNE 0x7546d9 */
    s3_instruction(c, 0x007544cbu, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 007544cb MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x007544d1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007544d1 MOV ECX,EDI */
    s3_instruction(c, 0x007544d3u, 5u, 0xffcd4265e8ull, 0x0ull);
    {   /* 007544d3 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7544d8u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007544d8u);
    s3_instruction(c, 0x007544d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007544d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007544d9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007544d9 MOV ECX,ESI */
    s3_instruction(c, 0x007544dbu, 5u, 0xffe8054be8ull, 0x0ull);
    {   /* 007544db CALL 0x5d4a2b */
        c->r[4] -= 4; wr32(c->r[4], 0x7544e0u);
        recomp_call(c, 0x5d4a2bu);
    }
    s3_verify_return(c, 0x007544e0u);
    s3_instruction(c, 0x007544e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007544e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007544e2u, 6u, 0x1f1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007546d9; }  /* 007544e2 JNE 0x7546d9 */
    s3_instruction(c, 0x007544e8u, 3u, 0x18438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x18u));  /* 007544e8 MOV EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x007544ebu, 3u, 0x1c430bull, 0x0ull);
    {   /* 007544eb OR EAX,dword ptr [EBX + 0x1c] */
        uint32_t r_ = (c->r[0] | rd32((c->r[3] + 0x1cu))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007544eeu, 6u, 0x1e5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007546d9; }  /* 007544ee JNE 0x7546d9 */
    s3_instruction(c, 0x007544f4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 007544f4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007544f7u, 2u, 0xff6aull, 0x0ull);
    {   /* 007544f7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007544f9u, 5u, 0x3255e8ull, 0x0ull);
    {   /* 007544f9 CALL 0x757753 */
        c->r[4] -= 4; wr32(c->r[4], 0x7544feu);
        CALL_FN(00757753);
    }
    s3_verify_return(c, 0x007544feu);
    s3_instruction(c, 0x007544feu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007544fe MOV ECX,EDI */
    s3_instruction(c, 0x00754500u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00754500 MOV ESI,EAX */
    s3_instruction(c, 0x00754502u, 5u, 0xffcd4236e8ull, 0x0ull);
    {   /* 00754502 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x754507u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00754507u);
    s3_instruction(c, 0x00754507u, 1u, 0x50ull, 0x0ull);
    {   /* 00754507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754508u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00754508 MOV ECX,ESI */
    s3_instruction(c, 0x0075450au, 5u, 0xffcd42e3e8ull, 0x0ull);
    {   /* 0075450a CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x75450fu);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x0075450fu);
    s3_instruction(c, 0x0075450fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0075450f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00754512u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00754512 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00754515u, 5u, 0xbe78d8a1ull, 0x0ull);
    c->r[0] = rd32(0xbe78d8u);  /* 00754515 MOV EAX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0075451au, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0075451a MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0075451du, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0075451d LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00754520u, 1u, 0x50ull, 0x0ull);
    {   /* 00754520 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754521u, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 00754521 LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00754524u, 1u, 0x57ull, 0x0ull);
    {   /* 00754524 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754525u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00754525 MOV ECX,ESI */
    s3_instruction(c, 0x00754527u, 5u, 0xffcd4211e8ull, 0x0ull);
    {   /* 00754527 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x75452cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0075452cu);
    s3_instruction(c, 0x0075452cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 0075452c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0075452fu, 1u, 0x50ull, 0x0ull);
    {   /* 0075452f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754530u, 5u, 0xffe7f8e4e8ull, 0x0ull);
    {   /* 00754530 CALL 0x5d3e19 */
        c->r[4] -= 4; wr32(c->r[4], 0x754535u);
        CALL_FN(005d3e19);
    }
    s3_verify_return(c, 0x00754535u);
    s3_instruction(c, 0x00754535u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00754535 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00754537u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00754537 MOV ECX,EBX */
    s3_instruction(c, 0x00754539u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00754539 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x75453cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0075453cu);
    s3_instruction(c, 0x0075453cu, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 0075453c FLDZ */
    s3_instruction(c, 0x0075453eu, 3u, 0x285eddull, 0x0ull);
    {   /* 0075453e FSTP double ptr [ESI + 0x28] */
        wrf64((c->r[6] + 0x28u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00754541u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00754541 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00754544u, 3u, 0xe045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe0u)));  /* 00754544 FILD dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00754547u, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 00754547 MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x0075454au, 1u, 0x51ull, 0x0ull);
    {   /* 0075454a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075454bu, 1u, 0x51ull, 0x0ull);
    {   /* 0075454b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075454cu, 3u, 0xac4ddcull, 0x0ull);
    {   /* 0075454c FMUL double ptr [EBP + -0x54] */
        double v_ = rdf64((c->r[5] + 0xffffffacu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0075454fu, 3u, 0x241cddull, 0x0ull);
    {   /* 0075454f FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00754552u, 5u, 0x30e203e8ull, 0x0ull);
    {   /* 00754552 CALL 0xa6275a */
        c->r[4] -= 4; wr32(c->r[4], 0x754557u);
        CALL_FN(00a6275a);
    }
    s3_verify_return(c, 0x00754557u);
    s3_instruction(c, 0x00754557u, 2u, 0x7daull, 0x0ull);
    {   /* 00754557 FIADD dword ptr [EDI] */
        double v_ = (double)(int32_t)rd32(c->r[7]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00754559u, 1u, 0x59ull, 0x0ull);
    {   /* 00754559 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075455au, 1u, 0x59ull, 0x0ull);
    {   /* 0075455a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075455bu, 5u, 0x30dab8e8ull, 0x0ull);
    {   /* 0075455b CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x754560u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00754560u);
    s3_instruction(c, 0x00754560u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00754560 MOV ECX,ESI */
    s3_instruction(c, 0x00754562u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00754562 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x00754564u, 5u, 0xffcd41d4e8ull, 0x0ull);
    {   /* 00754564 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x754569u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00754569u);
    s3_instruction(c, 0x00754569u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00754569 CDQ */
    s3_instruction(c, 0x0075456au, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 0075456a MOV ECX,0x2710 */
    s3_instruction(c, 0x0075456fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x75456fu);  /* 0075456f IDIV ECX */
    s3_instruction(c, 0x00754571u, 5u, 0xcf3dull, 0x0ull);
    {   /* 00754571 CMP EAX,0xcf */
        uint32_t a_ = c->r[0], b_ = 0xcfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754576u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075457f; }  /* 00754576 JE 0x75457f */
    s3_instruction(c, 0x00754578u, 5u, 0xe93dull, 0x0ull);
    {   /* 00754578 CMP EAX,0xe9 */
        uint32_t a_ = c->r[0], b_ = 0xe9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075457du, 2u, 0x6075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007545df; }  /* 0075457d JNE 0x7545df */
L_0075457f: ;
    s3_instruction(c, 0x0075457fu, 2u, 0xff33ull, 0x0ull);
    {   /* 0075457f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754581u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00754581 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00754584u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00754584 MOV dword ptr [EBP + -0x18],EDI */
L_00754587: ;
    s3_instruction(c, 0x00754587u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00754587 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0075458au, 6u, 0xd0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xd0u));  /* 0075458a MOV EAX,dword ptr [ECX + 0xd0] */
    s3_instruction(c, 0x00754590u, 2u, 0xc73bull, 0x0ull);
    {   /* 00754590 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754592u, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007545e1; }  /* 00754592 JE 0x7545e1 */
    s3_instruction(c, 0x00754594u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00754594 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00754597u, 3u, 0xfc503bull, 0x0ull);
    {   /* 00754597 CMP EDX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075459au, 2u, 0x4573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007545e1; }  /* 0075459a JAE 0x7545e1 */
    s3_instruction(c, 0x0075459cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0075459c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0075459fu, 6u, 0xd08103ull, 0x0ull);
    {   /* 0075459f ADD EAX,dword ptr [ECX + 0xd0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xd0u));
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
    s3_instruction(c, 0x007545a5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007545a5 MOV ECX,ESI */
    s3_instruction(c, 0x007545a7u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007545a7 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007545aau, 5u, 0xffcd418ee8ull, 0x0ull);
    {   /* 007545aa CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7545afu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007545afu);
    s3_instruction(c, 0x007545afu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 007545af MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007545b2u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 007545b2 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x007545b5u, 5u, 0xffcd4183e8ull, 0x0ull);
    {   /* 007545b5 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7545bau);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007545bau);
    s3_instruction(c, 0x007545bau, 3u, 0xd4453bull, 0x0ull);
    {   /* 007545ba CMP EAX,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffd4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007545bdu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007545c8; }  /* 007545bd JE 0x7545c8 */
    s3_instruction(c, 0x007545bfu, 3u, 0xec45ffull, 0x0ull);
    {   /* 007545bf INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x007545c2u, 4u, 0x48e84583ull, 0x0ull);
    {   /* 007545c2 ADD dword ptr [EBP + -0x18],0x48 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x48u;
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
    s3_instruction(c, 0x007545c6u, 2u, 0xbfebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00754587;  /* 007545c6 JMP 0x754587 */
L_007545c8: ;
    s3_instruction(c, 0x007545c8u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007545c8 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007545cbu, 3u, 0x30488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x30u));  /* 007545cb MOV ECX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x007545ceu, 3u, 0x344e2bull, 0x0ull);
    {   /* 007545ce SUB ECX,dword ptr [ESI + 0x34] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x34u));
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
    s3_instruction(c, 0x007545d1u, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 007545d1 MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x007545d4u, 3u, 0xd445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffd4u)));  /* 007545d4 FILD dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007545d7u, 3u, 0x2848dcull, 0x0ull);
    {   /* 007545d7 FMUL double ptr [EAX + 0x28] */
        double v_ = rdf64((c->r[0] + 0x28u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x007545dau, 3u, 0x285eddull, 0x0ull);
    {   /* 007545da FSTP double ptr [ESI + 0x28] */
        wrf64((c->r[6] + 0x28u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x007545ddu, 2u, 0x2ebull, 0x0ull);
    goto L_007545e1;  /* 007545dd JMP 0x7545e1 */
L_007545df: ;
    s3_instruction(c, 0x007545dfu, 2u, 0xff33ull, 0x0ull);
    {   /* 007545df XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007545e1: ;
    s3_instruction(c, 0x007545e1u, 1u, 0x53ull, 0x0ull);
    {   /* 007545e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007545e2u, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 007545e2 LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x007545e5u, 5u, 0xffcd3c5ee8ull, 0x0ull);
    {   /* 007545e5 CALL 0x428248 */
        c->r[4] -= 4; wr32(c->r[4], 0x7545eau);
        CALL_FN(00428248);
    }
    s3_verify_return(c, 0x007545eau);
    s3_instruction(c, 0x007545eau, 6u, 0xbe78d81d8bull, 0x0ull);
    c->r[3] = rd32(0xbe78d8u);  /* 007545ea MOV EBX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x007545f0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007545f0 MOV ECX,ESI */
    s3_instruction(c, 0x007545f2u, 5u, 0xffcd4146e8ull, 0x0ull);
    {   /* 007545f2 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7545f7u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007545f7u);
    s3_instruction(c, 0x007545f7u, 1u, 0x50ull, 0x0ull);
    {   /* 007545f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007545f8u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007545f8 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007545fbu, 1u, 0x50ull, 0x0ull);
    {   /* 007545fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007545fcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007545fc MOV ECX,EBX */
    s3_instruction(c, 0x007545feu, 5u, 0xffe7b03be8ull, 0x0ull);
    {   /* 007545fe CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x754603u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x00754603u);
    s3_instruction(c, 0x00754603u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00754603 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00754605u, 1u, 0x57ull, 0x0ull);
    {   /* 00754605 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754606u, 1u, 0x57ull, 0x0ull);
    {   /* 00754606 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754607u, 2u, 0xff6aull, 0x0ull);
    {   /* 00754607 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754609u, 1u, 0x50ull, 0x0ull);
    {   /* 00754609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075460au, 1u, 0x57ull, 0x0ull);
    {   /* 0075460a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075460bu, 1u, 0x57ull, 0x0ull);
    {   /* 0075460b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075460cu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0075460c MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0075460fu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0075460f CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x754615u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00754615u);
    s3_instruction(c, 0x00754615u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00754615 SHL EAX,0x1 */
    s3_instruction(c, 0x00754617u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00754617 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0075461au, 3u, 0xfce083ull, 0x0ull);
    {   /* 0075461a AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075461du, 5u, 0x30cb6ee8ull, 0x0ull);
    {   /* 0075461d CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x754622u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00754622u);
    s3_instruction(c, 0x00754622u, 6u, 0xbe78d81d8bull, 0x0ull);
    c->r[3] = rd32(0xbe78d8u);  /* 00754622 MOV EBX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00754628u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00754628 MOV ECX,ESI */
    s3_instruction(c, 0x0075462au, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0075462a MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0075462du, 5u, 0xffcd410be8ull, 0x0ull);
    {   /* 0075462d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x754632u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00754632u);
    s3_instruction(c, 0x00754632u, 1u, 0x50ull, 0x0ull);
    {   /* 00754632 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754633u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00754633 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00754636u, 1u, 0x50ull, 0x0ull);
    {   /* 00754636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754637u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00754637 MOV ECX,EBX */
    s3_instruction(c, 0x00754639u, 5u, 0xffe7b000e8ull, 0x0ull);
    {   /* 00754639 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x75463eu);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x0075463eu);
    s3_instruction(c, 0x0075463eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0075463e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00754640u, 5u, 0x3fffffff68ull, 0x0ull);
    {   /* 00754640 PUSH 0x3fffffff */
        uint32_t v_ = 0x3fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754645u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00754645 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754648u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00754648 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0075464cu, 2u, 0xff6aull, 0x0ull);
    {   /* 0075464c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075464eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075464e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075464fu, 1u, 0x57ull, 0x0ull);
    {   /* 0075464f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754650u, 1u, 0x57ull, 0x0ull);
    {   /* 00754650 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754651u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00754651 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x754657u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00754657u);
    s3_instruction(c, 0x00754657u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00754657 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075465au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0075465a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0075465du, 5u, 0xffcae586e8ull, 0x0ull);
    {   /* 0075465d CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x754662u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x00754662u);
    s3_instruction(c, 0x00754662u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00754662 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00754665u, 2u, 0xc73bull, 0x0ull);
    {   /* 00754665 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754667u, 3u, 0x105e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x10u);  /* 00754667 LEA EBX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0075466au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754676; }  /* 0075466a JE 0x754676 */
    s3_instruction(c, 0x0075466cu, 3u, 0x8c083ull, 0x0ull);
    {   /* 0075466c ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x0075466fu, 1u, 0x50ull, 0x0ull);
    {   /* 0075466f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754670u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00754670 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x754676u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00754676u);
L_00754676: ;
    s3_instruction(c, 0x00754676u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00754676 MOV ECX,EBX */
    s3_instruction(c, 0x00754678u, 5u, 0xffcae71de8ull, 0x0ull);
    {   /* 00754678 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x75467du);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0075467du);
    s3_instruction(c, 0x0075467du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0075467d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00754680u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00754680 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754682u, 2u, 0xb89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[1]));  /* 00754682 MOV dword ptr [EBX],ECX */
    s3_instruction(c, 0x00754684u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075468e; }  /* 00754684 JE 0x75468e */
    s3_instruction(c, 0x00754686u, 5u, 0xffcae81ae8ull, 0x0ull);
    {   /* 00754686 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x75468bu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0075468bu);
    s3_instruction(c, 0x0075468bu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0075468b MOV dword ptr [EBP + -0x1c],EDI */
L_0075468e: ;
    s3_instruction(c, 0x0075468eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0075468e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754692u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00754692 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00754695u, 5u, 0xffcb1c45e8ull, 0x0ull);
    {   /* 00754695 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x75469au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0075469au);
    s3_instruction(c, 0x0075469au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0075469a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075469eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0075469e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007546a1u, 5u, 0xffcb1c39e8ull, 0x0ull);
    {   /* 007546a1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7546a6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007546a6u);
    s3_instruction(c, 0x007546a6u, 6u, 0xbe78d81d8bull, 0x0ull);
    c->r[3] = rd32(0xbe78d8u);  /* 007546a6 MOV EBX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x007546acu, 1u, 0x57ull, 0x0ull);
    {   /* 007546ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007546adu, 2u, 0x16aull, 0x0ull);
    {   /* 007546ad PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007546afu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007546af MOV ECX,ESI */
    s3_instruction(c, 0x007546b1u, 5u, 0xffcd4087e8ull, 0x0ull);
    {   /* 007546b1 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7546b6u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007546b6u);
    s3_instruction(c, 0x007546b6u, 1u, 0x50ull, 0x0ull);
    {   /* 007546b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007546b7u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007546b7 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007546bau, 1u, 0x50ull, 0x0ull);
    {   /* 007546ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007546bbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007546bb MOV ECX,EBX */
    s3_instruction(c, 0x007546bdu, 5u, 0xffe7f516e8ull, 0x0ull);
    {   /* 007546bd CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7546c2u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x007546c2u);
    s3_instruction(c, 0x007546c2u, 2u, 0x30ffull, 0x0ull);
    {   /* 007546c2 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007546c4u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 007546c4 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x007546c7u, 5u, 0xffcb0b19e8ull, 0x0ull);
    {   /* 007546c7 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7546ccu);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x007546ccu);
    s3_instruction(c, 0x007546ccu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 007546cc MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007546cfu, 2u, 0xc73bull, 0x0ull);
    {   /* 007546cf CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007546d1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007546d9; }  /* 007546d1 JE 0x7546d9 */
    s3_instruction(c, 0x007546d3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007546d3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007546d5u, 1u, 0x50ull, 0x0ull);
    {   /* 007546d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007546d6u, 3u, 0x851ffull, 0x0ull);
    {   /* 007546d6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7546d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007546d9u);
L_007546d9: ;
    s3_instruction(c, 0x007546d9u, 3u, 0xf045ffull, 0x0ull);
    {   /* 007546d9 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007546dcu, 3u, 0xc4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc4u));  /* 007546dc MOV ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007546dfu, 5u, 0xfffffd70e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00754454;  /* 007546df JMP 0x754454 */
L_007546e4: ;
    s3_instruction(c, 0x007546e4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007546e4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007546e7u, 3u, 0xa0658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffa0u);  /* 007546e7 LEA ESP,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007546eau, 1u, 0x5full, 0x0ull);
    {   /* 007546ea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007546ebu, 1u, 0x5eull, 0x0ull);
    {   /* 007546eb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007546ecu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007546ec MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007546f3u, 1u, 0x5bull, 0x0ull);
    {   /* 007546f3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007546f4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007546f4 LEAVE */
    s3_instruction(c, 0x007546f5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007546f5 RET 0x8 */
}
void fn_007546f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007546f8u, 1u, 0x56ull, 0x0ull);
    {   /* 007546f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007546f9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007546f9 MOV ESI,ECX */
    s3_instruction(c, 0x007546fbu, 5u, 0x60e8ull, 0x0ull);
    {   /* 007546fb CALL 0x754760 */
        c->r[4] -= 4; wr32(c->r[4], 0x754700u);
        CALL_FN(00754760);
    }
    s3_verify_return(c, 0x00754700u);
    s3_instruction(c, 0x00754700u, 6u, 0xc48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc4u));  /* 00754700 MOV ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00754706u, 2u, 0xc985ull, 0x0ull);
    {   /* 00754706 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754708u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075471e; }  /* 00754708 JE 0x75471e */
    s3_instruction(c, 0x0075470au, 4u, 0x5fc7983ull, 0x0ull);
    {   /* 0075470a CMP dword ptr [ECX + -0x4],0x5 */
        uint32_t ad_ = (c->r[1] + 0xfffffffcu);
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
    s3_instruction(c, 0x0075470eu, 2u, 0xe76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0075471e; }  /* 0075470e JBE 0x75471e */
    s3_instruction(c, 0x00754710u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00754710 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00754712u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754712 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754714u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754719; }  /* 00754714 JE 0x754719 */
    s3_instruction(c, 0x00754716u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00754716 MOV EAX,dword ptr [EAX + -0x4] */
L_00754719: ;
    s3_instruction(c, 0x00754719u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00754719 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x0075471cu, 2u, 0x2ebull, 0x0ull);
    goto L_00754720;  /* 0075471c JMP 0x754720 */
L_0075471e: ;
    s3_instruction(c, 0x0075471eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0075471e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00754720: ;
    s3_instruction(c, 0x00754720u, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 00754720 MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00754726u, 1u, 0x50ull, 0x0ull);
    {   /* 00754726 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754727u, 5u, 0xffd83680e8ull, 0x0ull);
    {   /* 00754727 CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x75472cu);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x0075472cu);
    s3_instruction(c, 0x0075472cu, 6u, 0xd48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd4u));  /* 0075472c MOV ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x00754732u, 2u, 0xc985ull, 0x0ull);
    {   /* 00754732 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754734u, 6u, 0xd4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd4u);  /* 00754734 LEA EAX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x0075473au, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754750; }  /* 0075473a JE 0x754750 */
    s3_instruction(c, 0x0075473cu, 4u, 0x5fc7983ull, 0x0ull);
    {   /* 0075473c CMP dword ptr [ECX + -0x4],0x5 */
        uint32_t ad_ = (c->r[1] + 0xfffffffcu);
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
    s3_instruction(c, 0x00754740u, 2u, 0xe76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00754750; }  /* 00754740 JBE 0x754750 */
    s3_instruction(c, 0x00754742u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00754742 MOV EAX,ECX */
    s3_instruction(c, 0x00754744u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754744 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754746u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075474b; }  /* 00754746 JE 0x75474b */
    s3_instruction(c, 0x00754748u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00754748 MOV EAX,dword ptr [EAX + -0x4] */
L_0075474b: ;
    s3_instruction(c, 0x0075474bu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 0075474b ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x0075474eu, 2u, 0x2ebull, 0x0ull);
    goto L_00754752;  /* 0075474e JMP 0x754752 */
L_00754750: ;
    s3_instruction(c, 0x00754750u, 2u, 0xc033ull, 0x0ull);
    {   /* 00754750 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00754752: ;
    s3_instruction(c, 0x00754752u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 00754752 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00754758u, 1u, 0x50ull, 0x0ull);
    {   /* 00754758 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754759u, 5u, 0xffd8364ee8ull, 0x0ull);
    {   /* 00754759 CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x75475eu);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x0075475eu);
    s3_instruction(c, 0x0075475eu, 1u, 0x5eull, 0x0ull);
    {   /* 0075475e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0075475fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0075475f RET */
}
void fn_00754760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00754760u, 6u, 0x9c818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x9cu));  /* 00754760 MOV EAX,dword ptr [ECX + 0x9c] */
    s3_instruction(c, 0x00754766u, 4u, 0x3c7883ull, 0x0ull);
    {   /* 00754766 CMP dword ptr [EAX + 0x3c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x3cu);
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
    s3_instruction(c, 0x0075476au, 6u, 0xc8818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xc8u);  /* 0075476a LEA EAX,dword ptr [ECX + 0xc8] */
    s3_instruction(c, 0x00754770u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754778; }  /* 00754770 JNE 0x754778 */
    s3_instruction(c, 0x00754772u, 6u, 0xc4818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xc4u);  /* 00754772 LEA EAX,dword ptr [ECX + 0xc4] */
L_00754778: ;
    s3_instruction(c, 0x00754778u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00754778 RET */
}
void fn_00754779(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00754779u, 5u, 0xab3477b8ull, 0x0ull);
    c->r[0] = 0xab3477u;  /* 00754779 MOV EAX,0xab3477 */
    s3_instruction(c, 0x0075477eu, 5u, 0x30c415e8ull, 0x0ull);
    {   /* 0075477e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x754783u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00754783u);
    s3_instruction(c, 0x00754783u, 6u, 0x1dcec81ull, 0x0ull);
    {   /* 00754783 SUB ESP,0x1dc */
        uint32_t a_ = c->r[4], b_ = 0x1dcu;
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
    s3_instruction(c, 0x00754789u, 1u, 0x53ull, 0x0ull);
    {   /* 00754789 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075478au, 1u, 0x56ull, 0x0ull);
    {   /* 0075478a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075478bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0075478b MOV ESI,ECX */
    s3_instruction(c, 0x0075478du, 1u, 0x57ull, 0x0ull);
    {   /* 0075478d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075478eu, 6u, 0x110be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x110u);  /* 0075478e LEA EDI,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x00754794u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00754794 MOV ECX,EDI */
    s3_instruction(c, 0x00754796u, 5u, 0xffcd41cce8ull, 0x0ull);
    {   /* 00754796 CALL 0x428967 */
        c->r[4] -= 4; wr32(c->r[4], 0x75479bu);
        recomp_call(c, 0x428967u);
    }
    s3_verify_return(c, 0x0075479bu);
    s3_instruction(c, 0x0075479bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0075479b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075479du, 1u, 0x53ull, 0x0ull);
    {   /* 0075479d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075479eu, 2u, 0x646aull, 0x0ull);
    {   /* 0075479e PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007547a0u, 2u, 0x4c6aull, 0x0ull);
    {   /* 007547a0 PUSH 0x4c */
        uint32_t v_ = 0x4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007547a2u, 5u, 0x11d68ull, 0x0ull);
    {   /* 007547a2 PUSH 0x11d */
        uint32_t v_ = 0x11du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007547a7u, 2u, 0x16aull, 0x0ull);
    {   /* 007547a7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007547a9u, 1u, 0x51ull, 0x0ull);
    {   /* 007547a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007547aau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007547aa MOV EAX,ESP */
    s3_instruction(c, 0x007547acu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007547ac MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007547afu, 1u, 0x50ull, 0x0ull);
    {   /* 007547af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007547b0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007547b0 MOV ECX,ESI */
    s3_instruction(c, 0x007547b2u, 5u, 0xffcd1e4de8ull, 0x0ull);
    {   /* 007547b2 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x7547b7u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x007547b7u);
    s3_instruction(c, 0x007547b7u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007547b7 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007547bau, 1u, 0x50ull, 0x0ull);
    {   /* 007547ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007547bbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007547bb MOV ECX,ESI */
    s3_instruction(c, 0x007547bdu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007547bd MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007547c0u, 5u, 0xffcd1e3fe8ull, 0x0ull);
    {   /* 007547c0 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x7547c5u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x007547c5u);
    s3_instruction(c, 0x007547c5u, 1u, 0x51ull, 0x0ull);
    {   /* 007547c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007547c6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007547c6 MOV ECX,ESP */
    s3_instruction(c, 0x007547c8u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007547c8 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007547cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007547cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007547ccu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007547cc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007547d0u, 5u, 0xffcd46efe8ull, 0x0ull);
    {   /* 007547d0 CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7547d5u);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x007547d5u);
    s3_instruction(c, 0x007547d5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007547d5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007547d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007547d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007547d9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007547d9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007547ddu, 5u, 0xffcd3e3be8ull, 0x0ull);
    {   /* 007547dd CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x7547e2u);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x007547e2u);
    s3_instruction(c, 0x007547e2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007547e2 MOV ECX,EAX */
    s3_instruction(c, 0x007547e4u, 5u, 0xffcd1522e8ull, 0x0ull);
    {   /* 007547e4 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7547e9u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007547e9u);
    s3_instruction(c, 0x007547e9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007547e9 MOV ECX,EAX */
    s3_instruction(c, 0x007547ebu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007547eb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007547efu, 5u, 0xffcd3e45e8ull, 0x0ull);
    {   /* 007547ef CALL 0x428639 */
        c->r[4] -= 4; wr32(c->r[4], 0x7547f4u);
        recomp_call(c, 0x428639u);
    }
    s3_verify_return(c, 0x007547f4u);
    s3_instruction(c, 0x007547f4u, 1u, 0x50ull, 0x0ull);
    {   /* 007547f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007547f5u, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 007547f5 LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x007547fbu, 5u, 0xffcd3bfee8ull, 0x0ull);
    {   /* 007547fb CALL 0x4283fe */
        c->r[4] -= 4; wr32(c->r[4], 0x754800u);
        recomp_call(c, 0x4283feu);
    }
    s3_verify_return(c, 0x00754800u);
    s3_instruction(c, 0x00754800u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00754800 MOV ESI,EAX */
    s3_instruction(c, 0x00754802u, 2u, 0x16aull, 0x0ull);
    {   /* 00754802 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754804u, 2u, 0x26aull, 0x0ull);
    {   /* 00754804 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754806u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00754806 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0075480au, 5u, 0xffcd1e17e8ull, 0x0ull);
    {   /* 0075480a CALL 0x426626 */
        c->r[4] -= 4; wr32(c->r[4], 0x75480fu);
        recomp_call(c, 0x426626u);
    }
    s3_verify_return(c, 0x0075480fu);
    s3_instruction(c, 0x0075480fu, 1u, 0x59ull, 0x0ull);
    {   /* 0075480f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754810u, 1u, 0x59ull, 0x0ull);
    {   /* 00754810 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754811u, 1u, 0x50ull, 0x0ull);
    {   /* 00754811 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754812u, 1u, 0x56ull, 0x0ull);
    {   /* 00754812 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754813u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00754813 MOV ECX,EDI */
    s3_instruction(c, 0x00754815u, 5u, 0xffcd3dd8e8ull, 0x0ull);
    {   /* 00754815 CALL 0x4285f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x75481au);
        recomp_call(c, 0x4285f2u);
    }
    s3_verify_return(c, 0x0075481au);
    s3_instruction(c, 0x0075481au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0075481a MOV ECX,EAX */
    s3_instruction(c, 0x0075481cu, 5u, 0xffcfcc7ee8ull, 0x0ull);
    {   /* 0075481c CALL 0x45149f */
        c->r[4] -= 4; wr32(c->r[4], 0x754821u);
        recomp_call(c, 0x45149fu);
    }
    s3_verify_return(c, 0x00754821u);
    s3_instruction(c, 0x00754821u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00754821 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00754824u, 10u, 0x440fffffe1885c7ull, 0xafull);
    wr32((c->r[5] + 0xfffffe18u), (uint32_t)(0xaf0440u));  /* 00754824 MOV dword ptr [EBP + -0x1e8],0xaf0440 */
    s3_instruction(c, 0x0075482eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0075482e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00754832u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754840; }  /* 00754832 JE 0x754840 */
    s3_instruction(c, 0x00754834u, 1u, 0x53ull, 0x0ull);
    {   /* 00754834 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754835u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00754835 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00754838u, 5u, 0xffcd4407e8ull, 0x0ull);
    {   /* 00754838 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x75483du);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0075483du);
    s3_instruction(c, 0x0075483du, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0075483d MOV dword ptr [EBP + -0x10],EBX */
L_00754840: ;
    s3_instruction(c, 0x00754840u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00754840 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00754843u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00754843 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754847u, 2u, 0xc33bull, 0x0ull);
    {   /* 00754847 CMP EAX,EBX */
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
    s3_instruction(c, 0x00754849u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00754851; }  /* 00754849 JE 0x754851 */
    s3_instruction(c, 0x0075484bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0075484b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0075484du, 1u, 0x50ull, 0x0ull);
    {   /* 0075484d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075484eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0075484e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x754851u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00754851u);
L_00754851: ;
    s3_instruction(c, 0x00754851u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00754851 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00754854u, 1u, 0x5full, 0x0ull);
    {   /* 00754854 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00754855u, 1u, 0x5eull, 0x0ull);
    {   /* 00754855 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00754856u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00754856 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0075485du, 1u, 0x5bull, 0x0ull);
    {   /* 0075485d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0075485eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0075485e LEAVE */
    s3_instruction(c, 0x0075485fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0075485f RET */
}
void fn_00754860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00754860u, 5u, 0xab350fb8ull, 0x0ull);
    c->r[0] = 0xab350fu;  /* 00754860 MOV EAX,0xab350f */
    s3_instruction(c, 0x00754865u, 5u, 0x30c32ee8ull, 0x0ull);
    {   /* 00754865 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x75486au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0075486au);
    s3_instruction(c, 0x0075486au, 6u, 0x80ec81ull, 0x0ull);
    {   /* 0075486a SUB ESP,0x80 */
        uint32_t a_ = c->r[4], b_ = 0x80u;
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
    s3_instruction(c, 0x00754870u, 1u, 0x53ull, 0x0ull);
    {   /* 00754870 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754871u, 1u, 0x56ull, 0x0ull);
    {   /* 00754871 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754872u, 1u, 0x57ull, 0x0ull);
    {   /* 00754872 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754873u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00754873 MOV EDI,ECX */
    s3_instruction(c, 0x00754875u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00754875 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075487au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0075487a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0075487du, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0075487d MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00754880u, 5u, 0xffcae700e8ull, 0x0ull);
    {   /* 00754880 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x754885u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00754885u);
    s3_instruction(c, 0x00754885u, 2u, 0xf633ull, 0x0ull);
    {   /* 00754885 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754887u, 2u, 0x36aull, 0x0ull);
    {   /* 00754887 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754889u, 1u, 0x56ull, 0x0ull);
    {   /* 00754889 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075488au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0075488a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0075488du, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0075488d MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00754890u, 5u, 0xffcae716e8ull, 0x0ull);
    {   /* 00754890 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x754895u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00754895u);
    s3_instruction(c, 0x00754895u, 6u, 0xbf14ec3539ull, 0x0ull);
    {   /* 00754895 CMP dword ptr [0xbf14ec],ESI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x0075489bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0075489b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0075489fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007548ab; }  /* 0075489f JNE 0x7548ab */
    s3_instruction(c, 0x007548a1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007548a1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007548a6u, 5u, 0x30b539e8ull, 0x0ull);
    {   /* 007548a6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7548abu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007548abu);
L_007548ab: ;
    s3_instruction(c, 0x007548abu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 007548ab MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x007548b1u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007548b1 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007548b4u, 1u, 0x50ull, 0x0ull);
    {   /* 007548b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007548b5u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007548b5 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007548b8u, 1u, 0x50ull, 0x0ull);
    {   /* 007548b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007548b9u, 1u, 0x56ull, 0x0ull);
    {   /* 007548b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007548bau, 1u, 0x56ull, 0x0ull);
    {   /* 007548ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007548bbu, 1u, 0x56ull, 0x0ull);
    {   /* 007548bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007548bcu, 1u, 0x56ull, 0x0ull);
    {   /* 007548bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007548bdu, 1u, 0x56ull, 0x0ull);
    {   /* 007548bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007548beu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007548be LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007548c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007548c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007548c2u, 5u, 0xffcd23b7e8ull, 0x0ull);
    {   /* 007548c2 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x7548c7u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x007548c7u);
    s3_instruction(c, 0x007548c7u, 2u, 0x30ffull, 0x0ull);
    {   /* 007548c7 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007548c9u, 6u, 0x1189f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x118u);  /* 007548c9 LEA EBX,dword ptr [EDI + 0x118] */
    s3_instruction(c, 0x007548cfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007548cf MOV ECX,EBX */
    s3_instruction(c, 0x007548d1u, 5u, 0xffcd3e3ce8ull, 0x0ull);
    {   /* 007548d1 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7548d6u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007548d6u);
    s3_instruction(c, 0x007548d6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007548d6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007548d9u, 5u, 0xffcc0de7e8ull, 0x0ull);
    {   /* 007548d9 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7548deu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x007548deu);
    s3_instruction(c, 0x007548deu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007548de AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007548e2u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007548e2 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007548e5u, 1u, 0x50ull, 0x0ull);
    {   /* 007548e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007548e6u, 5u, 0xffcae032e8ull, 0x0ull);
    {   /* 007548e6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7548ebu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007548ebu);
    s3_instruction(c, 0x007548ebu, 2u, 0xc63bull, 0x0ull);
    {   /* 007548eb CMP EAX,ESI */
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
    s3_instruction(c, 0x007548edu, 1u, 0x59ull, 0x0ull);
    {   /* 007548ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007548eeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007548f6; }  /* 007548ee JGE 0x7548f6 */
    s3_instruction(c, 0x007548f0u, 1u, 0x50ull, 0x0ull);
    {   /* 007548f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007548f1u, 5u, 0x30b4eee8ull, 0x0ull);
    {   /* 007548f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7548f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007548f6u);
L_007548f6: ;
    s3_instruction(c, 0x007548f6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007548f6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007548fau, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007548fa LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007548fdu, 1u, 0x50ull, 0x0ull);
    {   /* 007548fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007548feu, 5u, 0xffcae01ae8ull, 0x0ull);
    {   /* 007548fe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x754903u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00754903u);
    s3_instruction(c, 0x00754903u, 2u, 0xc63bull, 0x0ull);
    {   /* 00754903 CMP EAX,ESI */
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
    s3_instruction(c, 0x00754905u, 1u, 0x59ull, 0x0ull);
    {   /* 00754905 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754906u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0075490e; }  /* 00754906 JGE 0x75490e */
    s3_instruction(c, 0x00754908u, 1u, 0x50ull, 0x0ull);
    {   /* 00754908 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754909u, 5u, 0x30b4d6e8ull, 0x0ull);
    {   /* 00754909 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x75490eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0075490eu);
L_0075490e: ;
    s3_instruction(c, 0x0075490eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0075490e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00754911u, 1u, 0x50ull, 0x0ull);
    {   /* 00754911 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754912u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00754912 MOV ECX,EDI */
    s3_instruction(c, 0x00754914u, 5u, 0xffcd1cebe8ull, 0x0ull);
    {   /* 00754914 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x754919u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00754919u);
    s3_instruction(c, 0x00754919u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00754919 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0075491bu, 2u, 0x16aull, 0x0ull);
    {   /* 0075491b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075491du, 1u, 0x50ull, 0x0ull);
    {   /* 0075491d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075491eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0075491e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00754921u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00754921 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00754928u, 5u, 0xffcbc6b2e8ull, 0x0ull);
    {   /* 00754928 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x75492du);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0075492du);
    s3_instruction(c, 0x0075492du, 2u, 0x3339ull, 0x0ull);
    {   /* 0075492d CMP dword ptr [EBX],ESI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0075492fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0075492f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00754933u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0075493f; }  /* 00754933 JNE 0x75493f */
    s3_instruction(c, 0x00754935u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00754935 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075493au, 5u, 0x30b4a5e8ull, 0x0ull);
    {   /* 0075493a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x75493fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0075493fu);
L_0075493f: ;
    s3_instruction(c, 0x0075493fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0075493f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00754941u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00754941 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00754943u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00754943 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00754946u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00754946 MOV EDI,ESP */
    s3_instruction(c, 0x00754948u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00754948 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0075494bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0075494b MOVSD */
    s3_instruction(c, 0x0075494cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0075494c MOVSD */
    s3_instruction(c, 0x0075494du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0075494d MOVSD */
    s3_instruction(c, 0x0075494eu, 1u, 0x50ull, 0x0ull);
    {   /* 0075494e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075494fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0075494f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00754952u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00754952 MOVSD */
    s3_instruction(c, 0x00754953u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00754953 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x754956u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00754956u);
    s3_instruction(c, 0x00754956u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754956 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754958u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754968; }  /* 00754958 JGE 0x754968 */
    s3_instruction(c, 0x0075495au, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0075495a PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075495fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0075495f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754962u, 1u, 0x50ull, 0x0ull);
    {   /* 00754962 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754963u, 5u, 0x30b48ae8ull, 0x0ull);
    {   /* 00754963 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x754968u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00754968u);
L_00754968: ;
    s3_instruction(c, 0x00754968u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00754968 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0075496bu, 1u, 0x50ull, 0x0ull);
    {   /* 0075496b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075496cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0075496c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00754970u, 5u, 0xffcadfa8e8ull, 0x0ull);
    {   /* 00754970 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x754975u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00754975u);
    s3_instruction(c, 0x00754975u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754975 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754977u, 1u, 0x59ull, 0x0ull);
    {   /* 00754977 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754978u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754980; }  /* 00754978 JGE 0x754980 */
    s3_instruction(c, 0x0075497au, 1u, 0x50ull, 0x0ull);
    {   /* 0075497a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075497bu, 5u, 0x30b464e8ull, 0x0ull);
    {   /* 0075497b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754980u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754980u);
L_00754980: ;
    s3_instruction(c, 0x00754980u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00754980 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754984u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00754984 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00754987u, 5u, 0xffcc0d39e8ull, 0x0ull);
    {   /* 00754987 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x75498cu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0075498cu);
    s3_instruction(c, 0x0075498cu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0075498c MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00754991u, 1u, 0x56ull, 0x0ull);
    {   /* 00754991 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754992u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00754992 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00754995u, 5u, 0xffcae5ebe8ull, 0x0ull);
    {   /* 00754995 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x75499au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0075499au);
    s3_instruction(c, 0x0075499au, 1u, 0x56ull, 0x0ull);
    {   /* 0075499a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075499bu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0075499b LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0075499eu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0075499e MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007549a5u, 5u, 0xffcae5dbe8ull, 0x0ull);
    {   /* 007549a5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7549aau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007549aau);
    s3_instruction(c, 0x007549aau, 3u, 0x3b83ull, 0x0ull);
    {   /* 007549aa CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x007549adu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007549ad MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007549b1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007549bd; }  /* 007549b1 JNE 0x7549bd */
    s3_instruction(c, 0x007549b3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007549b3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007549b8u, 5u, 0x30b427e8ull, 0x0ull);
    {   /* 007549b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7549bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007549bdu);
L_007549bd: ;
    s3_instruction(c, 0x007549bdu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007549bd SUB ESP,0x10 */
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
    s3_instruction(c, 0x007549c0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007549c0 MOV EDI,ESP */
    s3_instruction(c, 0x007549c2u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007549c2 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007549c4u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 007549c4 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007549c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007549c7 MOVSD */
    s3_instruction(c, 0x007549c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007549c8 MOVSD */
    s3_instruction(c, 0x007549c9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007549c9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007549cbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007549cb MOVSD */
    s3_instruction(c, 0x007549ccu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007549cc MOVSD */
    s3_instruction(c, 0x007549cdu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007549cd SUB ESP,0x10 */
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
    s3_instruction(c, 0x007549d0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007549d0 MOV EDI,ESP */
    s3_instruction(c, 0x007549d2u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 007549d2 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007549d5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007549d5 MOVSD */
    s3_instruction(c, 0x007549d6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007549d6 MOVSD */
    s3_instruction(c, 0x007549d7u, 2u, 0x4c6aull, 0x0ull);
    {   /* 007549d7 PUSH 0x4c */
        uint32_t v_ = 0x4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007549d9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007549d9 MOVSD */
    s3_instruction(c, 0x007549dau, 2u, 0x386aull, 0x0ull);
    {   /* 007549da PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007549dcu, 1u, 0x50ull, 0x0ull);
    {   /* 007549dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007549ddu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007549dd MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007549e0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007549e0 MOVSD */
    s3_instruction(c, 0x007549e1u, 6u, 0x9091ffull, 0x0ull);
    {   /* 007549e1 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x7549e7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007549e7u);
    s3_instruction(c, 0x007549e7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007549e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007549e9u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007549f9; }  /* 007549e9 JGE 0x7549f9 */
    s3_instruction(c, 0x007549ebu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007549eb PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007549f0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007549f0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007549f3u, 1u, 0x50ull, 0x0ull);
    {   /* 007549f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007549f4u, 5u, 0x30b3f9e8ull, 0x0ull);
    {   /* 007549f4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7549f9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007549f9u);
L_007549f9: ;
    s3_instruction(c, 0x007549f9u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007549f9 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007549fcu, 1u, 0x50ull, 0x0ull);
    {   /* 007549fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007549fdu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007549fd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00754a01u, 5u, 0xffcadf17e8ull, 0x0ull);
    {   /* 00754a01 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x754a06u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00754a06u);
    s3_instruction(c, 0x00754a06u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754a06 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754a08u, 1u, 0x59ull, 0x0ull);
    {   /* 00754a08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754a09u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754a11; }  /* 00754a09 JGE 0x754a11 */
    s3_instruction(c, 0x00754a0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00754a0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754a0cu, 5u, 0x30b3d3e8ull, 0x0ull);
    {   /* 00754a0c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754a11u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754a11u);
L_00754a11: ;
    s3_instruction(c, 0x00754a11u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00754a11 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754a15u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00754a15 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00754a18u, 1u, 0x50ull, 0x0ull);
    {   /* 00754a18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754a19u, 5u, 0xffcadeffe8ull, 0x0ull);
    {   /* 00754a19 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x754a1eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00754a1eu);
    s3_instruction(c, 0x00754a1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00754a1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754a20u, 1u, 0x59ull, 0x0ull);
    {   /* 00754a20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754a21u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754a29; }  /* 00754a21 JGE 0x754a29 */
    s3_instruction(c, 0x00754a23u, 1u, 0x50ull, 0x0ull);
    {   /* 00754a23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754a24u, 5u, 0x30b3bbe8ull, 0x0ull);
    {   /* 00754a24 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754a29u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754a29u);
L_00754a29: ;
    s3_instruction(c, 0x00754a29u, 3u, 0x3b83ull, 0x0ull);
    {   /* 00754a29 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00754a2cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754a38; }  /* 00754a2c JNE 0x754a38 */
    s3_instruction(c, 0x00754a2eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00754a2e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754a33u, 5u, 0x30b3ace8ull, 0x0ull);
    {   /* 00754a33 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754a38u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754a38u);
L_00754a38: ;
    s3_instruction(c, 0x00754a38u, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 00754a38 MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x00754a3au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00754a3a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00754a3cu, 2u, 0xff6aull, 0x0ull);
    {   /* 00754a3c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754a3eu, 1u, 0x56ull, 0x0ull);
    {   /* 00754a3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754a3fu, 6u, 0xe090ffull, 0x0ull);
    {   /* 00754a3f CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x754a45u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00754a45u);
    s3_instruction(c, 0x00754a45u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754a45 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754a47u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754a55; }  /* 00754a47 JGE 0x754a55 */
    s3_instruction(c, 0x00754a49u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00754a49 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754a4eu, 1u, 0x56ull, 0x0ull);
    {   /* 00754a4e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754a4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00754a4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754a50u, 5u, 0x30b39de8ull, 0x0ull);
    {   /* 00754a50 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x754a55u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00754a55u);
L_00754a55: ;
    s3_instruction(c, 0x00754a55u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00754a55 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00754a58u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00754a58 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00754a5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00754a5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754a5cu, 5u, 0xffcd1ba3e8ull, 0x0ull);
    {   /* 00754a5c CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x754a61u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00754a61u);
    s3_instruction(c, 0x00754a61u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00754a61 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00754a63u, 2u, 0x16aull, 0x0ull);
    {   /* 00754a63 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754a65u, 1u, 0x50ull, 0x0ull);
    {   /* 00754a65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754a66u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00754a66 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00754a69u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 00754a69 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00754a70u, 5u, 0xffcbc56ae8ull, 0x0ull);
    {   /* 00754a70 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x754a75u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00754a75u);
    s3_instruction(c, 0x00754a75u, 3u, 0x3b83ull, 0x0ull);
    {   /* 00754a75 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00754a78u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00754a78 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00754a7cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754a88; }  /* 00754a7c JNE 0x754a88 */
    s3_instruction(c, 0x00754a7eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00754a7e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754a83u, 5u, 0x30b35ce8ull, 0x0ull);
    {   /* 00754a83 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754a88u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754a88u);
L_00754a88: ;
    s3_instruction(c, 0x00754a88u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00754a88 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00754a8au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00754a8a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00754a8cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00754a8c SUB ESP,0x10 */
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
    s3_instruction(c, 0x00754a8fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00754a8f MOV EDI,ESP */
    s3_instruction(c, 0x00754a91u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00754a91 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00754a94u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00754a94 MOVSD */
    s3_instruction(c, 0x00754a95u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00754a95 MOVSD */
    s3_instruction(c, 0x00754a96u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00754a96 MOVSD */
    s3_instruction(c, 0x00754a97u, 1u, 0x50ull, 0x0ull);
    {   /* 00754a97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754a98u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00754a98 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00754a9bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00754a9b MOVSD */
    s3_instruction(c, 0x00754a9cu, 6u, 0xfc91ffull, 0x0ull);
    {   /* 00754a9c CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x754aa2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00754aa2u);
    s3_instruction(c, 0x00754aa2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754aa2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754aa4u, 5u, 0xbd8358bfull, 0x0ull);
    c->r[7] = 0xbd8358u;  /* 00754aa4 MOV EDI,0xbd8358 */
    s3_instruction(c, 0x00754aa9u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754ab5; }  /* 00754aa9 JGE 0x754ab5 */
    s3_instruction(c, 0x00754aabu, 1u, 0x57ull, 0x0ull);
    {   /* 00754aab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754aacu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00754aac PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754aafu, 1u, 0x50ull, 0x0ull);
    {   /* 00754aaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754ab0u, 5u, 0x30b33de8ull, 0x0ull);
    {   /* 00754ab0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x754ab5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00754ab5u);
L_00754ab5: ;
    s3_instruction(c, 0x00754ab5u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00754ab5 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00754ab8u, 1u, 0x50ull, 0x0ull);
    {   /* 00754ab8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754ab9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00754ab9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00754abdu, 5u, 0xffcade5be8ull, 0x0ull);
    {   /* 00754abd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x754ac2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00754ac2u);
    s3_instruction(c, 0x00754ac2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754ac2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754ac4u, 1u, 0x59ull, 0x0ull);
    {   /* 00754ac4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754ac5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754acd; }  /* 00754ac5 JGE 0x754acd */
    s3_instruction(c, 0x00754ac7u, 1u, 0x50ull, 0x0ull);
    {   /* 00754ac7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754ac8u, 5u, 0x30b317e8ull, 0x0ull);
    {   /* 00754ac8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754acdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754acdu);
L_00754acd: ;
    s3_instruction(c, 0x00754acdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00754acd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754ad1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00754ad1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00754ad4u, 5u, 0xffcc0bece8ull, 0x0ull);
    {   /* 00754ad4 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x754ad9u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00754ad9u);
    s3_instruction(c, 0x00754ad9u, 3u, 0x3b83ull, 0x0ull);
    {   /* 00754ad9 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00754adcu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754ae8; }  /* 00754adc JNE 0x754ae8 */
    s3_instruction(c, 0x00754adeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00754ade PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754ae3u, 5u, 0x30b2fce8ull, 0x0ull);
    {   /* 00754ae3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754ae8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754ae8u);
L_00754ae8: ;
    s3_instruction(c, 0x00754ae8u, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 00754ae8 MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x00754aeau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00754aea MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00754aecu, 2u, 0x16aull, 0x0ull);
    {   /* 00754aec PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754aeeu, 1u, 0x56ull, 0x0ull);
    {   /* 00754aee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754aefu, 6u, 0xb490ffull, 0x0ull);
    {   /* 00754aef CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x754af5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00754af5u);
    s3_instruction(c, 0x00754af5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754af5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754af7u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754b01; }  /* 00754af7 JGE 0x754b01 */
    s3_instruction(c, 0x00754af9u, 1u, 0x57ull, 0x0ull);
    {   /* 00754af9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754afau, 1u, 0x56ull, 0x0ull);
    {   /* 00754afa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754afbu, 1u, 0x50ull, 0x0ull);
    {   /* 00754afb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754afcu, 5u, 0x30b2f1e8ull, 0x0ull);
    {   /* 00754afc CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x754b01u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00754b01u);
L_00754b01: ;
    s3_instruction(c, 0x00754b01u, 3u, 0x3b83ull, 0x0ull);
    {   /* 00754b01 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00754b04u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754b10; }  /* 00754b04 JNE 0x754b10 */
    s3_instruction(c, 0x00754b06u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00754b06 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754b0bu, 5u, 0x30b2d4e8ull, 0x0ull);
    {   /* 00754b0b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754b10u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754b10u);
L_00754b10: ;
    s3_instruction(c, 0x00754b10u, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 00754b10 MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x00754b12u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00754b12 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00754b14u, 2u, 0x16aull, 0x0ull);
    {   /* 00754b14 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754b16u, 1u, 0x56ull, 0x0ull);
    {   /* 00754b16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754b17u, 6u, 0xd890ffull, 0x0ull);
    {   /* 00754b17 CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x754b1du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00754b1du);
    s3_instruction(c, 0x00754b1du, 2u, 0xc085ull, 0x0ull);
    {   /* 00754b1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754b1fu, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754b29; }  /* 00754b1f JGE 0x754b29 */
    s3_instruction(c, 0x00754b21u, 1u, 0x57ull, 0x0ull);
    {   /* 00754b21 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754b22u, 1u, 0x56ull, 0x0ull);
    {   /* 00754b22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754b23u, 1u, 0x50ull, 0x0ull);
    {   /* 00754b23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754b24u, 5u, 0x30b2c9e8ull, 0x0ull);
    {   /* 00754b24 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x754b29u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00754b29u);
L_00754b29: ;
    s3_instruction(c, 0x00754b29u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00754b29 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00754b2cu, 6u, 0xbcb6ffull, 0x0ull);
    {   /* 00754b2c PUSH dword ptr [ESI + 0xbc] */
        uint32_t v_ = rd32((c->r[6] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754b32u, 5u, 0xfff87fdfe8ull, 0x0ull);
    {   /* 00754b32 CALL 0x6dcb16 */
        c->r[4] -= 4; wr32(c->r[4], 0x754b37u);
        recomp_call(c, 0x6dcb16u);
    }
    s3_verify_return(c, 0x00754b37u);
    s3_instruction(c, 0x00754b37u, 1u, 0x59ull, 0x0ull);
    {   /* 00754b37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754b38u, 3u, 0x40488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x40u));  /* 00754b38 MOV ECX,dword ptr [EAX + 0x40] */
    s3_instruction(c, 0x00754b3bu, 6u, 0xc08e89ull, 0x0ull);
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[1]));  /* 00754b3b MOV dword ptr [ESI + 0xc0],ECX */
    s3_instruction(c, 0x00754b41u, 2u, 0xf633ull, 0x0ull);
    {   /* 00754b41 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754b43u, 6u, 0xffffff7cb589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[6]));  /* 00754b43 MOV dword ptr [EBP + -0x84],ESI */
    s3_instruction(c, 0x00754b49u, 3u, 0x807589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[6]));  /* 00754b49 MOV dword ptr [EBP + -0x80],ESI */
    s3_instruction(c, 0x00754b4cu, 3u, 0x847589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[6]));  /* 00754b4c MOV dword ptr [EBP + -0x7c],ESI */
    s3_instruction(c, 0x00754b4fu, 10u, 0x6bcffffff7485c7ull, 0xafull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(0xaf06bcu));  /* 00754b4f MOV dword ptr [EBP + -0x8c],0xaf06bc */
    s3_instruction(c, 0x00754b59u, 3u, 0x30488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x30u));  /* 00754b59 MOV ECX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x00754b5cu, 2u, 0xce3bull, 0x0ull);
    {   /* 00754b5c CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754b5eu, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00754b5e MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00754b65u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754b6a; }  /* 00754b65 JNE 0x754b6a */
    s3_instruction(c, 0x00754b67u, 2u, 0x16aull, 0x0ull);
    {   /* 00754b67 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754b69u, 1u, 0x59ull, 0x0ull);
    {   /* 00754b69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00754b6a: ;
    s3_instruction(c, 0x00754b6au, 2u, 0xff6aull, 0x0ull);
    {   /* 00754b6a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754b6cu, 6u, 0xffffff74958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff74u);  /* 00754b6c LEA EDX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00754b72u, 1u, 0x52ull, 0x0ull);
    {   /* 00754b72 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754b73u, 1u, 0x51ull, 0x0ull);
    {   /* 00754b73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754b74u, 6u, 0xbe78d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d4u);  /* 00754b74 MOV ECX,dword ptr [0xbe78d4] */
    s3_instruction(c, 0x00754b7au, 1u, 0x50ull, 0x0ull);
    {   /* 00754b7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754b7bu, 5u, 0xffcb8fb1e8ull, 0x0ull);
    {   /* 00754b7b CALL 0x40db31 */
        c->r[4] -= 4; wr32(c->r[4], 0x754b80u);
        recomp_call(c, 0x40db31u);
    }
    s3_verify_return(c, 0x00754b80u);
    s3_instruction(c, 0x00754b80u, 2u, 0x36aull, 0x0ull);
    {   /* 00754b80 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754b82u, 2u, 0xfe6aull, 0x0ull);
    {   /* 00754b82 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754b84u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00754b84 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00754b87u, 5u, 0xffcae41fe8ull, 0x0ull);
    {   /* 00754b87 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x754b8cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00754b8cu);
    s3_instruction(c, 0x00754b8cu, 2u, 0x3339ull, 0x0ull);
    {   /* 00754b8c CMP dword ptr [EBX],ESI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00754b8eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00754b8e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00754b92u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754b9e; }  /* 00754b92 JNE 0x754b9e */
    s3_instruction(c, 0x00754b94u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00754b94 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754b99u, 5u, 0x30b246e8ull, 0x0ull);
    {   /* 00754b99 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754b9eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754b9eu);
L_00754b9e: ;
    s3_instruction(c, 0x00754b9eu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00754b9e MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00754ba0u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00754ba0 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00754ba3u, 1u, 0x50ull, 0x0ull);
    {   /* 00754ba3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754ba4u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00754ba4 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00754ba7u, 1u, 0x50ull, 0x0ull);
    {   /* 00754ba7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754ba8u, 5u, 0xffcbf84ee8ull, 0x0ull);
    {   /* 00754ba8 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x754badu);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x00754badu);
    s3_instruction(c, 0x00754badu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00754bad LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00754bb0u, 5u, 0xffcc0af6e8ull, 0x0ull);
    {   /* 00754bb0 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x754bb5u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00754bb5u);
    s3_instruction(c, 0x00754bb5u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00754bb5 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00754bb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00754bb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754bb9u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00754bb9 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00754bbdu, 5u, 0xffcadd5be8ull, 0x0ull);
    {   /* 00754bbd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x754bc2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00754bc2u);
    s3_instruction(c, 0x00754bc2u, 2u, 0xc63bull, 0x0ull);
    {   /* 00754bc2 CMP EAX,ESI */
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
    s3_instruction(c, 0x00754bc4u, 1u, 0x59ull, 0x0ull);
    {   /* 00754bc4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754bc5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754bcd; }  /* 00754bc5 JGE 0x754bcd */
    s3_instruction(c, 0x00754bc7u, 1u, 0x50ull, 0x0ull);
    {   /* 00754bc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754bc8u, 5u, 0x30b217e8ull, 0x0ull);
    {   /* 00754bc8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754bcdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754bcdu);
L_00754bcd: ;
    s3_instruction(c, 0x00754bcdu, 3u, 0x804d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff80u));  /* 00754bcd MOV ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00754bd0u, 2u, 0xce3bull, 0x0ull);
    {   /* 00754bd0 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754bd2u, 6u, 0x139840full, 0x0ull);
    if (c->eflags_zf) { goto L_00754d11; }  /* 00754bd2 JE 0x754d11 */
    s3_instruction(c, 0x00754bd8u, 2u, 0x3ebull, 0x0ull);
    goto L_00754bdd;  /* 00754bd8 JMP 0x754bdd */
L_00754bda: ;
    s3_instruction(c, 0x00754bdau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00754bda MOV ECX,dword ptr [EBP + -0x10] */
L_00754bdd: ;
    s3_instruction(c, 0x00754bddu, 3u, 0x4798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x4u));  /* 00754bdd MOV EDI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00754be0u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00754be0 MOV EAX,ECX */
    s3_instruction(c, 0x00754be2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00754be2 NEG EAX */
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
    s3_instruction(c, 0x00754be4u, 2u, 0xc01bull, 0x0ull);
    {   /* 00754be4 SBB EAX,EAX */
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
    s3_instruction(c, 0x00754be6u, 3u, 0xf0518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xfffffff0u);  /* 00754be6 LEA EDX,dword ptr [ECX + -0x10] */
    s3_instruction(c, 0x00754be9u, 2u, 0xc223ull, 0x0ull);
    {   /* 00754be9 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754bebu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00754beb MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00754beeu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00754bee MOV EDX,EAX */
    s3_instruction(c, 0x00754bf0u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00754bf0 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00754bf3u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00754bf3 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754bf5u, 2u, 0xd21bull, 0x0ull);
    {   /* 00754bf5 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754bf7u, 2u, 0xd023ull, 0x0ull);
    {   /* 00754bf7 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754bf9u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00754bf9 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00754bfeu, 1u, 0x56ull, 0x0ull);
    {   /* 00754bfe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754bffu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00754bff LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00754c02u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00754c02 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x00754c05u, 5u, 0xffcae37be8ull, 0x0ull);
    {   /* 00754c05 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x754c0au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00754c0au);
    s3_instruction(c, 0x00754c0au, 1u, 0x56ull, 0x0ull);
    {   /* 00754c0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754c0bu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00754c0b LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00754c0eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00754c0e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00754c12u, 5u, 0xffcae36ee8ull, 0x0ull);
    {   /* 00754c12 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x754c17u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00754c17u);
    s3_instruction(c, 0x00754c17u, 1u, 0x56ull, 0x0ull);
    {   /* 00754c17 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754c18u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00754c18 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00754c1bu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00754c1b MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00754c1fu, 5u, 0xffcae361e8ull, 0x0ull);
    {   /* 00754c1f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x754c24u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00754c24u);
    s3_instruction(c, 0x00754c24u, 1u, 0x56ull, 0x0ull);
    {   /* 00754c24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754c25u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00754c25 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00754c28u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00754c28 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00754c2cu, 5u, 0xffcae354e8ull, 0x0ull);
    {   /* 00754c2c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x754c31u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00754c31u);
    s3_instruction(c, 0x00754c31u, 3u, 0x10478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 00754c31 MOV EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00754c34u, 2u, 0x36aull, 0x0ull);
    {   /* 00754c34 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754c36u, 1u, 0x50ull, 0x0ull);
    {   /* 00754c36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754c37u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00754c37 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00754c3au, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00754c3a MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00754c3eu, 5u, 0xffcae368e8ull, 0x0ull);
    {   /* 00754c3e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x754c43u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00754c43u);
    s3_instruction(c, 0x00754c43u, 3u, 0x3b83ull, 0x0ull);
    {   /* 00754c43 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00754c46u, 3u, 0xc7f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0xcu));  /* 00754c46 MOV EDI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00754c49u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00754c49 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00754c4du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00754c59; }  /* 00754c4d JNE 0x754c59 */
    s3_instruction(c, 0x00754c4fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00754c4f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754c54u, 5u, 0x30b18be8ull, 0x0ull);
    {   /* 00754c54 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754c59u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754c59u);
L_00754c59: ;
    s3_instruction(c, 0x00754c59u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00754c59 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00754c5bu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00754c5b LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00754c5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00754c5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754c5fu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00754c5f LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00754c62u, 1u, 0x50ull, 0x0ull);
    {   /* 00754c62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754c63u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00754c63 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00754c66u, 1u, 0x50ull, 0x0ull);
    {   /* 00754c66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754c67u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00754c67 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00754c6au, 1u, 0x50ull, 0x0ull);
    {   /* 00754c6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754c6bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00754c6b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00754c6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00754c6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754c6fu, 1u, 0x57ull, 0x0ull);
    {   /* 00754c6f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754c70u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00754c70 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00754c73u, 1u, 0x50ull, 0x0ull);
    {   /* 00754c73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754c74u, 5u, 0xffcd1f32e8ull, 0x0ull);
    {   /* 00754c74 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x754c79u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00754c79u);
    s3_instruction(c, 0x00754c79u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00754c79 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00754c7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00754c7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754c7du, 5u, 0xffcadc9be8ull, 0x0ull);
    {   /* 00754c7d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x754c82u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00754c82u);
    s3_instruction(c, 0x00754c82u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754c82 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754c84u, 1u, 0x59ull, 0x0ull);
    {   /* 00754c84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754c85u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754c8d; }  /* 00754c85 JGE 0x754c8d */
    s3_instruction(c, 0x00754c87u, 1u, 0x50ull, 0x0ull);
    {   /* 00754c87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754c88u, 5u, 0x30b157e8ull, 0x0ull);
    {   /* 00754c88 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754c8du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754c8du);
L_00754c8d: ;
    s3_instruction(c, 0x00754c8du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00754c8d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00754c90u, 1u, 0x50ull, 0x0ull);
    {   /* 00754c90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754c91u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00754c91 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00754c95u, 5u, 0xffcadc83e8ull, 0x0ull);
    {   /* 00754c95 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x754c9au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00754c9au);
    s3_instruction(c, 0x00754c9au, 2u, 0xc085ull, 0x0ull);
    {   /* 00754c9a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754c9cu, 1u, 0x59ull, 0x0ull);
    {   /* 00754c9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754c9du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754ca5; }  /* 00754c9d JGE 0x754ca5 */
    s3_instruction(c, 0x00754c9fu, 1u, 0x50ull, 0x0ull);
    {   /* 00754c9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754ca0u, 5u, 0x30b13fe8ull, 0x0ull);
    {   /* 00754ca0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754ca5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754ca5u);
L_00754ca5: ;
    s3_instruction(c, 0x00754ca5u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00754ca5 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00754ca8u, 1u, 0x50ull, 0x0ull);
    {   /* 00754ca8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754ca9u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00754ca9 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00754cadu, 5u, 0xffcadc6be8ull, 0x0ull);
    {   /* 00754cad CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x754cb2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00754cb2u);
    s3_instruction(c, 0x00754cb2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754cb2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754cb4u, 1u, 0x59ull, 0x0ull);
    {   /* 00754cb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754cb5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754cbd; }  /* 00754cb5 JGE 0x754cbd */
    s3_instruction(c, 0x00754cb7u, 1u, 0x50ull, 0x0ull);
    {   /* 00754cb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754cb8u, 5u, 0x30b127e8ull, 0x0ull);
    {   /* 00754cb8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754cbdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754cbdu);
L_00754cbd: ;
    s3_instruction(c, 0x00754cbdu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00754cbd LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00754cc0u, 1u, 0x50ull, 0x0ull);
    {   /* 00754cc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754cc1u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00754cc1 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00754cc5u, 5u, 0xffcadc53e8ull, 0x0ull);
    {   /* 00754cc5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x754ccau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00754ccau);
    s3_instruction(c, 0x00754ccau, 2u, 0xc085ull, 0x0ull);
    {   /* 00754cca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754cccu, 1u, 0x59ull, 0x0ull);
    {   /* 00754ccc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754ccdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754cd5; }  /* 00754ccd JGE 0x754cd5 */
    s3_instruction(c, 0x00754ccfu, 1u, 0x50ull, 0x0ull);
    {   /* 00754ccf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754cd0u, 5u, 0x30b10fe8ull, 0x0ull);
    {   /* 00754cd0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754cd5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754cd5u);
L_00754cd5: ;
    s3_instruction(c, 0x00754cd5u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00754cd5 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00754cd8u, 1u, 0x50ull, 0x0ull);
    {   /* 00754cd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754cd9u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00754cd9 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00754cddu, 5u, 0xffcadc3be8ull, 0x0ull);
    {   /* 00754cdd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x754ce2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00754ce2u);
    s3_instruction(c, 0x00754ce2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754ce2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754ce4u, 1u, 0x59ull, 0x0ull);
    {   /* 00754ce4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754ce5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754ced; }  /* 00754ce5 JGE 0x754ced */
    s3_instruction(c, 0x00754ce7u, 1u, 0x50ull, 0x0ull);
    {   /* 00754ce7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754ce8u, 5u, 0x30b0f7e8ull, 0x0ull);
    {   /* 00754ce8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754cedu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754cedu);
L_00754ced: ;
    s3_instruction(c, 0x00754cedu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00754ced LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00754cf0u, 1u, 0x50ull, 0x0ull);
    {   /* 00754cf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754cf1u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00754cf1 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00754cf5u, 5u, 0xffcadc23e8ull, 0x0ull);
    {   /* 00754cf5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x754cfau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00754cfau);
    s3_instruction(c, 0x00754cfau, 2u, 0xc085ull, 0x0ull);
    {   /* 00754cfa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754cfcu, 1u, 0x59ull, 0x0ull);
    {   /* 00754cfc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754cfdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754d05; }  /* 00754cfd JGE 0x754d05 */
    s3_instruction(c, 0x00754cffu, 1u, 0x50ull, 0x0ull);
    {   /* 00754cff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754d00u, 5u, 0x30b0dfe8ull, 0x0ull);
    {   /* 00754d00 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754d05u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754d05u);
L_00754d05: ;
    s3_instruction(c, 0x00754d05u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00754d05 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00754d09u, 6u, 0xfffffecb850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00754bda; }  /* 00754d09 JNE 0x754bda */
    s3_instruction(c, 0x00754d0fu, 2u, 0x5ebull, 0x0ull);
    goto L_00754d16;  /* 00754d0f JMP 0x754d16 */
L_00754d11: ;
    s3_instruction(c, 0x00754d11u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00754d11 MOV ESI,0xbf6300 */
L_00754d16: ;
    s3_instruction(c, 0x00754d16u, 1u, 0x56ull, 0x0ull);
    {   /* 00754d16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754d17u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00754d17 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00754d1au, 5u, 0xffcd1e66e8ull, 0x0ull);
    {   /* 00754d1a CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x754d1fu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00754d1fu);
    s3_instruction(c, 0x00754d1fu, 1u, 0x56ull, 0x0ull);
    {   /* 00754d1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754d20u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00754d20 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00754d23u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00754d23 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00754d27u, 5u, 0xffcd1e59e8ull, 0x0ull);
    {   /* 00754d27 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x754d2cu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00754d2cu);
    s3_instruction(c, 0x00754d2cu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00754d2c LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00754d2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00754d2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754d30u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00754d30 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00754d33u, 1u, 0x50ull, 0x0ull);
    {   /* 00754d33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754d34u, 2u, 0x206aull, 0x0ull);
    {   /* 00754d34 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754d36u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00754d36 MOV ECX,EBX */
    s3_instruction(c, 0x00754d38u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00754d38 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00754d3cu, 5u, 0xffcd34bae8ull, 0x0ull);
    {   /* 00754d3c CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x754d41u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00754d41u);
    s3_instruction(c, 0x00754d41u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00754d41 MOV ECX,EAX */
    s3_instruction(c, 0x00754d43u, 5u, 0xffcd1ef0e8ull, 0x0ull);
    {   /* 00754d43 CALL 0x426c38 */
        c->r[4] -= 4; wr32(c->r[4], 0x754d48u);
        recomp_call(c, 0x426c38u);
    }
    s3_verify_return(c, 0x00754d48u);
    s3_instruction(c, 0x00754d48u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00754d48 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00754d4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00754d4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754d4cu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00754d4c MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00754d50u, 5u, 0xffcadbc8e8ull, 0x0ull);
    {   /* 00754d50 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x754d55u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00754d55u);
    s3_instruction(c, 0x00754d55u, 2u, 0xc085ull, 0x0ull);
    {   /* 00754d55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754d57u, 1u, 0x59ull, 0x0ull);
    {   /* 00754d57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754d58u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754d60; }  /* 00754d58 JGE 0x754d60 */
    s3_instruction(c, 0x00754d5au, 1u, 0x50ull, 0x0ull);
    {   /* 00754d5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754d5bu, 5u, 0x30b084e8ull, 0x0ull);
    {   /* 00754d5b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754d60u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754d60u);
L_00754d60: ;
    s3_instruction(c, 0x00754d60u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00754d60 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00754d63u, 1u, 0x50ull, 0x0ull);
    {   /* 00754d63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754d64u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00754d64 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00754d68u, 5u, 0xffcadbb0e8ull, 0x0ull);
    {   /* 00754d68 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x754d6du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00754d6du);
    s3_instruction(c, 0x00754d6du, 2u, 0xc085ull, 0x0ull);
    {   /* 00754d6d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754d6fu, 1u, 0x59ull, 0x0ull);
    {   /* 00754d6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00754d70u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00754d78; }  /* 00754d70 JGE 0x754d78 */
    s3_instruction(c, 0x00754d72u, 1u, 0x50ull, 0x0ull);
    {   /* 00754d72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00754d73u, 5u, 0x30b06ce8ull, 0x0ull);
    {   /* 00754d73 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x754d78u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00754d78u);
L_00754d78: ;
    s3_instruction(c, 0x00754d78u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00754d78 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00754d7cu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00754d7c LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00754d82u, 10u, 0x6bcffffff7485c7ull, 0xafull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(0xaf06bcu));  /* 00754d82 MOV dword ptr [EBP + -0x8c],0xaf06bc */
    s3_instruction(c, 0x00754d8cu, 5u, 0xffcc1e59e8ull, 0x0ull);
    {   /* 00754d8c CALL 0x416bea */
        c->r[4] -= 4; wr32(c->r[4], 0x754d91u);
        recomp_call(c, 0x416beau);
    }
    s3_verify_return(c, 0x00754d91u);
    s3_instruction(c, 0x00754d91u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00754d91 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00754d94u, 1u, 0x5full, 0x0ull);
    {   /* 00754d94 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00754d95u, 1u, 0x5eull, 0x0ull);
    {   /* 00754d95 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00754d96u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00754d96 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00754d9du, 1u, 0x5bull, 0x0ull);
    {   /* 00754d9d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00754d9eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00754d9e LEAVE */
    s3_instruction(c, 0x00754d9fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00754d9f RET */
}
static void body_00756da7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7570d8u: goto L_007570d8;
    default: break;
    }
    s3_instruction(c, 0x00756da7u, 5u, 0xab392eb8ull, 0x0ull);
    c->r[0] = 0xab392eu;  /* 00756da7 MOV EAX,0xab392e */
    s3_instruction(c, 0x00756dacu, 5u, 0x309de7e8ull, 0x0ull);
    {   /* 00756dac CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x756db1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00756db1u);
    s3_instruction(c, 0x00756db1u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00756db1 SUB ESP,0x18 */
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
    s3_instruction(c, 0x00756db4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00756db4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00756db7u, 5u, 0x1312dull, 0x0ull);
    {   /* 00756db7 SUB EAX,0x131 */
        uint32_t a_ = c->r[0], b_ = 0x131u;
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
    s3_instruction(c, 0x00756dbcu, 1u, 0x53ull, 0x0ull);
    {   /* 00756dbc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756dbdu, 1u, 0x56ull, 0x0ull);
    {   /* 00756dbd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756dbeu, 1u, 0x57ull, 0x0ull);
    {   /* 00756dbe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756dbfu, 6u, 0x2b7840full, 0x0ull);
    if (c->eflags_zf) { goto L_0075707c; }  /* 00756dbf JE 0x75707c */
    s3_instruction(c, 0x00756dc5u, 1u, 0x48ull, 0x0ull);
    {   /* 00756dc5 DEC EAX */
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
    s3_instruction(c, 0x00756dc6u, 6u, 0x30c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007570d8; }  /* 00756dc6 JNE 0x7570d8 */
    s3_instruction(c, 0x00756dccu, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 00756dcc MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x00756dd1u, 2u, 0xff33ull, 0x0ull);
    {   /* 00756dd1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756dd3u, 2u, 0xc73bull, 0x0ull);
    {   /* 00756dd3 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756dd5u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756df2; }  /* 00756dd5 JE 0x756df2 */
    s3_instruction(c, 0x00756dd7u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00756dd7 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00756ddau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00756dda MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00756ddcu, 5u, 0xbede0068ull, 0x0ull);
    {   /* 00756ddc PUSH 0xbede00 */
        uint32_t v_ = 0xbede00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756de1u, 3u, 0x4850ffull, 0x0ull);
    {   /* 00756de1 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x756de4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00756de4u);
    s3_instruction(c, 0x00756de4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00756de4 MOV ESI,EAX */
    s3_instruction(c, 0x00756de6u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00756de6 NEG ESI */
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
    s3_instruction(c, 0x00756de8u, 2u, 0xf61bull, 0x0ull);
    {   /* 00756de8 SBB ESI,ESI */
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
    s3_instruction(c, 0x00756deau, 6u, 0xbe79103523ull, 0x0ull);
    {   /* 00756dea AND ESI,dword ptr [0xbe7910] */
        uint32_t r_ = (c->r[6] & rd32(0xbe7910u)) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756df0u, 2u, 0x2ebull, 0x0ull);
    goto L_00756df4;  /* 00756df0 JMP 0x756df4 */
L_00756df2: ;
    s3_instruction(c, 0x00756df2u, 2u, 0xf633ull, 0x0ull);
    {   /* 00756df2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00756df4: ;
    s3_instruction(c, 0x00756df4u, 2u, 0xf73bull, 0x0ull);
    {   /* 00756df4 CMP ESI,EDI */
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
    s3_instruction(c, 0x00756df6u, 6u, 0x2dc840full, 0x0ull);
    if (c->eflags_zf) { goto L_007570d8; }  /* 00756df6 JE 0x7570d8 */
    s3_instruction(c, 0x00756dfcu, 6u, 0xfcbe39ull, 0x0ull);
    {   /* 00756dfc CMP dword ptr [ESI + 0xfc],EDI */
        uint32_t ad_ = (c->r[6] + 0xfcu);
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
    s3_instruction(c, 0x00756e02u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00756e24; }  /* 00756e02 JNE 0x756e24 */
    s3_instruction(c, 0x00756e04u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 00756e04 MOV EAX,0x21000003 */
    s3_instruction(c, 0x00756e09u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00756e09 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00756e0cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00756e0c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00756e0fu, 5u, 0xb4885868ull, 0x0ull);
    {   /* 00756e0f PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756e14u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00756e14 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00756e17u, 1u, 0x50ull, 0x0ull);
    {   /* 00756e17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756e18u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00756e18 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00756e1fu, 5u, 0x309d93e8ull, 0x0ull);
    {   /* 00756e1f CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x756e24u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00756e24u);
L_00756e24: ;
    s3_instruction(c, 0x00756e24u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00756e24 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00756e27u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00756e27 MOV ECX,EBX */
    s3_instruction(c, 0x00756e29u, 6u, 0xfcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[7]));  /* 00756e29 MOV dword ptr [ESI + 0xfc],EDI */
    s3_instruction(c, 0x00756e2fu, 5u, 0xffcaf7bfe8ull, 0x0ull);
    {   /* 00756e2f CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x756e34u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00756e34u);
    s3_instruction(c, 0x00756e34u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00756e34 MOVZX EAX,AL */
    s3_instruction(c, 0x00756e37u, 3u, 0x11f883ull, 0x0ull);
    {   /* 00756e37 CMP EAX,0x11 */
        uint32_t a_ = c->r[0], b_ = 0x11u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756e3au, 6u, 0x228870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00757068; }  /* 00756e3a JA 0x757068 */
    s3_instruction(c, 0x00756e40u, 7u, 0x7570e78524ffull, 0x0ull);
    {   /* 00756e40 JMP dword ptr [EAX*0x4 + 0x7570e7] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x7570e7u));
        switch (t_) {
        case 0x756e47u: goto L_00756e47;
        case 0x756eb3u: goto L_00756eb3;
        case 0x756edcu: goto L_00756edc;
        case 0x756eedu: goto L_00756eed;
        case 0x756efeu: goto L_00756efe;
        case 0x756f0fu: goto L_00756f0f;
        case 0x756f66u: goto L_00756f66;
        case 0x756f7au: goto L_00756f7a;
        case 0x756ff6u: goto L_00756ff6;
        case 0x757068u: goto L_00757068;
        case 0x7570d8u: goto L_007570d8;
        default: c->eip = 0x756e40u; recomp_jump(c, t_); return;
        }
    }
L_00756e47: ;
    s3_instruction(c, 0x00756e47u, 6u, 0xf8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf8u));  /* 00756e47 MOV EAX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x00756e4du, 2u, 0xc73bull, 0x0ull);
    {   /* 00756e4d CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756e4fu, 6u, 0x2838e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007570d8; }  /* 00756e4f JLE 0x7570d8 */
    s3_instruction(c, 0x00756e55u, 3u, 0x5f883ull, 0x0ull);
    {   /* 00756e55 CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756e58u, 6u, 0x27a8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007570d8; }  /* 00756e58 JG 0x7570d8 */
    s3_instruction(c, 0x00756e5eu, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 00756e5e MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00756e64u, 1u, 0x48ull, 0x0ull);
    {   /* 00756e64 DEC EAX */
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
    s3_instruction(c, 0x00756e65u, 3u, 0x3c4139ull, 0x0ull);
    {   /* 00756e65 CMP dword ptr [ECX + 0x3c],EAX */
        uint32_t ad_ = (c->r[1] + 0x3cu);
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
    s3_instruction(c, 0x00756e68u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756e70; }  /* 00756e68 JE 0x756e70 */
    s3_instruction(c, 0x00756e6au, 1u, 0x50ull, 0x0ull);
    {   /* 00756e6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756e6bu, 5u, 0xffd87631e8ull, 0x0ull);
    {   /* 00756e6b CALL 0x4de4a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x756e70u);
        recomp_call(c, 0x4de4a1u);
    }
    s3_verify_return(c, 0x00756e70u);
L_00756e70: ;
    s3_instruction(c, 0x00756e70u, 6u, 0xb8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb8u));  /* 00756e70 MOV EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00756e76u, 3u, 0x38588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x38u));  /* 00756e76 MOV EBX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00756e79u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00756e79 MOV ECX,ESI */
    s3_instruction(c, 0x00756e7bu, 5u, 0x68be8ull, 0x0ull);
    {   /* 00756e7b CALL 0x75750b */
        c->r[4] -= 4; wr32(c->r[4], 0x756e80u);
        CALL_FN(0075750b);
    }
    s3_verify_return(c, 0x00756e80u);
    s3_instruction(c, 0x00756e80u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00756e80 MOV EDI,EAX */
    s3_instruction(c, 0x00756e82u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00756e82 CMP EDI,EBX */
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
    s3_instruction(c, 0x00756e84u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00756e92; }  /* 00756e84 JGE 0x756e92 */
    s3_instruction(c, 0x00756e86u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 00756e86 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00756e8cu, 1u, 0x57ull, 0x0ull);
    {   /* 00756e8c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756e8du, 5u, 0xffd80f00e8ull, 0x0ull);
    {   /* 00756e8d CALL 0x4d7d92 */
        c->r[4] -= 4; wr32(c->r[4], 0x756e92u);
        recomp_call(c, 0x4d7d92u);
    }
    s3_verify_return(c, 0x00756e92u);
L_00756e92: ;
    s3_instruction(c, 0x00756e92u, 3u, 0x4c383ull, 0x0ull);
    {   /* 00756e92 ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
    s3_instruction(c, 0x00756e95u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00756e95 CMP EDI,EBX */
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
    s3_instruction(c, 0x00756e97u, 2u, 0xf7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00756ea8; }  /* 00756e97 JLE 0x756ea8 */
    s3_instruction(c, 0x00756e99u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 00756e99 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00756e9fu, 3u, 0xfc478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffffcu);  /* 00756e9f LEA EAX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x00756ea2u, 1u, 0x50ull, 0x0ull);
    {   /* 00756ea2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756ea3u, 5u, 0xffd80eeae8ull, 0x0ull);
    {   /* 00756ea3 CALL 0x4d7d92 */
        c->r[4] -= 4; wr32(c->r[4], 0x756ea8u);
        recomp_call(c, 0x4d7d92u);
    }
    s3_verify_return(c, 0x00756ea8u);
L_00756ea8: ;
    s3_instruction(c, 0x00756ea8u, 6u, 0xf4be89ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[7]));  /* 00756ea8 MOV dword ptr [ESI + 0xf4],EDI */
    s3_instruction(c, 0x00756eaeu, 5u, 0x225e9ull, 0x0ull);
    goto L_007570d8;  /* 00756eae JMP 0x7570d8 */
L_00756eb3: ;
    s3_instruction(c, 0x00756eb3u, 1u, 0x57ull, 0x0ull);
    {   /* 00756eb3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756eb4u, 1u, 0x57ull, 0x0ull);
    {   /* 00756eb4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756eb5u, 1u, 0x57ull, 0x0ull);
    {   /* 00756eb5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756eb6u, 1u, 0x57ull, 0x0ull);
    {   /* 00756eb6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756eb7u, 1u, 0x51ull, 0x0ull);
    {   /* 00756eb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756eb8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00756eb8 MOV EAX,ESP */
    s3_instruction(c, 0x00756ebau, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00756eba MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00756ebdu, 5u, 0x35468ull, 0x0ull);
    {   /* 00756ebd PUSH 0x354 */
        uint32_t v_ = 0x354u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00756ec2: ;
    s3_instruction(c, 0x00756ec2u, 1u, 0x50ull, 0x0ull);
    {   /* 00756ec2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756ec3u, 5u, 0x4793de8ull, 0x0ull);
    {   /* 00756ec3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x756ec8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00756ec8u);
    s3_instruction(c, 0x00756ec8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00756ec8 MOV ECX,EAX */
    s3_instruction(c, 0x00756ecau, 5u, 0xffcaf586e8ull, 0x0ull);
    {   /* 00756eca CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x756ecfu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00756ecfu);
    s3_instruction(c, 0x00756ecfu, 5u, 0x23bb09e8ull, 0x0ull);
    {   /* 00756ecf CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x756ed4u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00756ed4u);
    s3_instruction(c, 0x00756ed4u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00756ed4 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00756ed7u, 5u, 0x1fce9ull, 0x0ull);
    goto L_007570d8;  /* 00756ed7 JMP 0x7570d8 */
L_00756edc: ;
    s3_instruction(c, 0x00756edcu, 1u, 0x57ull, 0x0ull);
    {   /* 00756edc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756eddu, 1u, 0x57ull, 0x0ull);
    {   /* 00756edd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756edeu, 1u, 0x57ull, 0x0ull);
    {   /* 00756ede PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756edfu, 1u, 0x57ull, 0x0ull);
    {   /* 00756edf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756ee0u, 1u, 0x51ull, 0x0ull);
    {   /* 00756ee0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756ee1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00756ee1 MOV EAX,ESP */
    s3_instruction(c, 0x00756ee3u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00756ee3 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00756ee6u, 5u, 0x15df68ull, 0x0ull);
    {   /* 00756ee6 PUSH 0x15df */
        uint32_t v_ = 0x15dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756eebu, 2u, 0xd5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00756ec2;  /* 00756eeb JMP 0x756ec2 */
L_00756eed: ;
    s3_instruction(c, 0x00756eedu, 1u, 0x57ull, 0x0ull);
    {   /* 00756eed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756eeeu, 1u, 0x57ull, 0x0ull);
    {   /* 00756eee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756eefu, 1u, 0x57ull, 0x0ull);
    {   /* 00756eef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756ef0u, 1u, 0x57ull, 0x0ull);
    {   /* 00756ef0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756ef1u, 1u, 0x51ull, 0x0ull);
    {   /* 00756ef1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756ef2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00756ef2 MOV EAX,ESP */
    s3_instruction(c, 0x00756ef4u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00756ef4 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00756ef7u, 5u, 0x35568ull, 0x0ull);
    {   /* 00756ef7 PUSH 0x355 */
        uint32_t v_ = 0x355u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756efcu, 2u, 0xc4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00756ec2;  /* 00756efc JMP 0x756ec2 */
L_00756efe: ;
    s3_instruction(c, 0x00756efeu, 1u, 0x57ull, 0x0ull);
    {   /* 00756efe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756effu, 1u, 0x57ull, 0x0ull);
    {   /* 00756eff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f00u, 1u, 0x57ull, 0x0ull);
    {   /* 00756f00 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f01u, 1u, 0x57ull, 0x0ull);
    {   /* 00756f01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f02u, 1u, 0x51ull, 0x0ull);
    {   /* 00756f02 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f03u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00756f03 MOV EAX,ESP */
    s3_instruction(c, 0x00756f05u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00756f05 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00756f08u, 5u, 0xf8968ull, 0x0ull);
    {   /* 00756f08 PUSH 0xf89 */
        uint32_t v_ = 0xf89u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f0du, 2u, 0xb3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00756ec2;  /* 00756f0d JMP 0x756ec2 */
L_00756f0f: ;
    s3_instruction(c, 0x00756f0fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00756f0f MOV ECX,EBX */
    s3_instruction(c, 0x00756f11u, 5u, 0xffcaf6dde8ull, 0x0ull);
    {   /* 00756f11 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x756f16u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00756f16u);
    s3_instruction(c, 0x00756f16u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00756f16 MOVZX EAX,AL */
    s3_instruction(c, 0x00756f19u, 2u, 0xc73bull, 0x0ull);
    {   /* 00756f19 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756f1bu, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00756f57; }  /* 00756f1b JE 0x756f57 */
    s3_instruction(c, 0x00756f1du, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00756f1d LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00756f20u, 1u, 0x50ull, 0x0ull);
    {   /* 00756f20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f21u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00756f21 MOV ECX,EBX */
    s3_instruction(c, 0x00756f23u, 5u, 0xffd183e4e8ull, 0x0ull);
    {   /* 00756f23 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x756f28u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00756f28u);
    s3_instruction(c, 0x00756f28u, 1u, 0x57ull, 0x0ull);
    {   /* 00756f28 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f29u, 2u, 0x16aull, 0x0ull);
    {   /* 00756f29 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f2bu, 1u, 0x57ull, 0x0ull);
    {   /* 00756f2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f2cu, 1u, 0x57ull, 0x0ull);
    {   /* 00756f2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f2du, 1u, 0x51ull, 0x0ull);
    {   /* 00756f2d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f2eu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00756f2e LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00756f31u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00756f31 MOV ECX,ESP */
    s3_instruction(c, 0x00756f33u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00756f33 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00756f36u, 1u, 0x50ull, 0x0ull);
    {   /* 00756f36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f37u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00756f37 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00756f3eu, 5u, 0xffcd12cee8ull, 0x0ull);
    {   /* 00756f3e CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x756f43u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00756f43u);
    s3_instruction(c, 0x00756f43u, 5u, 0x23ba95e8ull, 0x0ull);
    {   /* 00756f43 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x756f48u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00756f48u);
    s3_instruction(c, 0x00756f48u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00756f48 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00756f4bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00756f4b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756f4fu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00756f4f LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00756f52u, 5u, 0x95e9ull, 0x0ull);
    goto L_00756fec;  /* 00756f52 JMP 0x756fec */
L_00756f57: ;
    s3_instruction(c, 0x00756f57u, 1u, 0x57ull, 0x0ull);
    {   /* 00756f57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f58u, 1u, 0x57ull, 0x0ull);
    {   /* 00756f58 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f59u, 1u, 0x57ull, 0x0ull);
    {   /* 00756f59 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f5au, 1u, 0x57ull, 0x0ull);
    {   /* 00756f5a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f5bu, 1u, 0x51ull, 0x0ull);
    {   /* 00756f5b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f5cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00756f5c MOV EAX,ESP */
    s3_instruction(c, 0x00756f5eu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00756f5e MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00756f61u, 5u, 0x10ce9ull, 0x0ull);
    goto L_00757072;  /* 00756f61 JMP 0x757072 */
L_00756f66: ;
    s3_instruction(c, 0x00756f66u, 1u, 0x57ull, 0x0ull);
    {   /* 00756f66 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f67u, 1u, 0x57ull, 0x0ull);
    {   /* 00756f67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f68u, 1u, 0x57ull, 0x0ull);
    {   /* 00756f68 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f69u, 1u, 0x57ull, 0x0ull);
    {   /* 00756f69 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f6au, 1u, 0x51ull, 0x0ull);
    {   /* 00756f6a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f6bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00756f6b MOV EAX,ESP */
    s3_instruction(c, 0x00756f6du, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00756f6d MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00756f70u, 5u, 0x153a68ull, 0x0ull);
    {   /* 00756f70 PUSH 0x153a */
        uint32_t v_ = 0x153au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f75u, 5u, 0xffffff48e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00756ec2;  /* 00756f75 JMP 0x756ec2 */
L_00756f7a: ;
    s3_instruction(c, 0x00756f7au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00756f7a MOV ECX,EBX */
    s3_instruction(c, 0x00756f7cu, 5u, 0xffcaf6a8e8ull, 0x0ull);
    {   /* 00756f7c CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x756f81u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00756f81u);
    s3_instruction(c, 0x00756f81u, 1u, 0x57ull, 0x0ull);
    {   /* 00756f81 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f82u, 1u, 0x57ull, 0x0ull);
    {   /* 00756f82 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f83u, 1u, 0x57ull, 0x0ull);
    {   /* 00756f83 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f84u, 1u, 0x57ull, 0x0ull);
    {   /* 00756f84 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f85u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00756f85 MOV ESI,EAX */
    s3_instruction(c, 0x00756f87u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00756f87 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00756f8au, 5u, 0x154a68ull, 0x0ull);
    {   /* 00756f8a PUSH 0x154a */
        uint32_t v_ = 0x154au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00756f8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756f90u, 5u, 0x47870e8ull, 0x0ull);
    {   /* 00756f90 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x756f95u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00756f95u);
    s3_instruction(c, 0x00756f95u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00756f95 MOV ECX,EAX */
    s3_instruction(c, 0x00756f97u, 5u, 0xffcaf4b9e8ull, 0x0ull);
    {   /* 00756f97 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x756f9cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00756f9cu);
    s3_instruction(c, 0x00756f9cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00756f9c MOV EDI,EAX */
    s3_instruction(c, 0x00756f9eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00756f9e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00756fa1u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00756fa1 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00756fa8u, 5u, 0xffd52d31e8ull, 0x0ull);
    {   /* 00756fa8 CALL 0x4a9cde */
        c->r[4] -= 4; wr32(c->r[4], 0x756fadu);
        recomp_call(c, 0x4a9cdeu);
    }
    s3_verify_return(c, 0x00756fadu);
    s3_instruction(c, 0x00756fadu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00756fad MOV EBX,EAX */
    s3_instruction(c, 0x00756fafu, 2u, 0xdef7ull, 0x0ull);
    {   /* 00756faf NEG ESI */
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
    s3_instruction(c, 0x00756fb1u, 1u, 0x56ull, 0x0ull);
    {   /* 00756fb1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756fb2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00756fb2 MOV ECX,EDI */
    s3_instruction(c, 0x00756fb4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00756fb4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00756fb8u, 5u, 0xffcd1269e8ull, 0x0ull);
    {   /* 00756fb8 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x756fbdu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00756fbdu);
    s3_instruction(c, 0x00756fbdu, 1u, 0x50ull, 0x0ull);
    {   /* 00756fbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756fbeu, 1u, 0x53ull, 0x0ull);
    {   /* 00756fbe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756fbfu, 5u, 0xffceeb87e8ull, 0x0ull);
    {   /* 00756fbf CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x756fc4u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00756fc4u);
    s3_instruction(c, 0x00756fc4u, 1u, 0x59ull, 0x0ull);
    {   /* 00756fc4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00756fc5u, 1u, 0x59ull, 0x0ull);
    {   /* 00756fc5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00756fc6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00756fc6 MOV ECX,ESP */
    s3_instruction(c, 0x00756fc8u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00756fc8 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00756fcbu, 1u, 0x50ull, 0x0ull);
    {   /* 00756fcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756fccu, 5u, 0xffcd1240e8ull, 0x0ull);
    {   /* 00756fcc CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x756fd1u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00756fd1u);
    s3_instruction(c, 0x00756fd1u, 5u, 0x23ba07e8ull, 0x0ull);
    {   /* 00756fd1 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x756fd6u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00756fd6u);
    s3_instruction(c, 0x00756fd6u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00756fd6 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00756fd9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00756fd9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00756fdcu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00756fdc MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00756fe0u, 5u, 0xffcaf2fae8ull, 0x0ull);
    {   /* 00756fe0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x756fe5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00756fe5u);
    s3_instruction(c, 0x00756fe5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00756fe5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00756fe9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00756fe9 LEA ECX,dword ptr [EBP + -0x14] */
L_00756fec: ;
    s3_instruction(c, 0x00756fecu, 5u, 0xffcaf2eee8ull, 0x0ull);
    {   /* 00756fec CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x756ff1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00756ff1u);
    s3_instruction(c, 0x00756ff1u, 5u, 0xe2e9ull, 0x0ull);
    goto L_007570d8;  /* 00756ff1 JMP 0x7570d8 */
L_00756ff6: ;
    s3_instruction(c, 0x00756ff6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00756ff6 MOV ECX,EBX */
    s3_instruction(c, 0x00756ff8u, 5u, 0xffcaf62ce8ull, 0x0ull);
    {   /* 00756ff8 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x756ffdu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00756ffdu);
    s3_instruction(c, 0x00756ffdu, 1u, 0x57ull, 0x0ull);
    {   /* 00756ffd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756ffeu, 1u, 0x57ull, 0x0ull);
    {   /* 00756ffe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00756fffu, 1u, 0x57ull, 0x0ull);
    {   /* 00756fff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757000u, 1u, 0x57ull, 0x0ull);
    {   /* 00757000 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757001u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00757001 MOV ESI,EAX */
    s3_instruction(c, 0x00757003u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00757003 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00757006u, 5u, 0x154968ull, 0x0ull);
    {   /* 00757006 PUSH 0x1549 */
        uint32_t v_ = 0x1549u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075700bu, 1u, 0x50ull, 0x0ull);
    {   /* 0075700b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075700cu, 5u, 0x477f4e8ull, 0x0ull);
    {   /* 0075700c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x757011u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00757011u);
    s3_instruction(c, 0x00757011u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00757011 MOV ECX,EAX */
    s3_instruction(c, 0x00757013u, 5u, 0xffcaf43de8ull, 0x0ull);
    {   /* 00757013 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x757018u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00757018u);
    s3_instruction(c, 0x00757018u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00757018 MOV EDI,EAX */
    s3_instruction(c, 0x0075701au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0075701a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0075701du, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0075701d MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00757024u, 5u, 0xffd52cb5e8ull, 0x0ull);
    {   /* 00757024 CALL 0x4a9cde */
        c->r[4] -= 4; wr32(c->r[4], 0x757029u);
        recomp_call(c, 0x4a9cdeu);
    }
    s3_verify_return(c, 0x00757029u);
    s3_instruction(c, 0x00757029u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00757029 MOV EBX,EAX */
    s3_instruction(c, 0x0075702bu, 1u, 0x56ull, 0x0ull);
    {   /* 0075702b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075702cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0075702c MOV ECX,EDI */
    s3_instruction(c, 0x0075702eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0075702e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00757032u, 5u, 0xffcd11efe8ull, 0x0ull);
    {   /* 00757032 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x757037u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00757037u);
    s3_instruction(c, 0x00757037u, 1u, 0x50ull, 0x0ull);
    {   /* 00757037 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757038u, 1u, 0x53ull, 0x0ull);
    {   /* 00757038 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757039u, 5u, 0xffceeb0de8ull, 0x0ull);
    {   /* 00757039 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x75703eu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0075703eu);
    s3_instruction(c, 0x0075703eu, 1u, 0x59ull, 0x0ull);
    {   /* 0075703e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075703fu, 1u, 0x59ull, 0x0ull);
    {   /* 0075703f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00757040u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00757040 MOV ECX,ESP */
    s3_instruction(c, 0x00757042u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00757042 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00757045u, 1u, 0x50ull, 0x0ull);
    {   /* 00757045 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757046u, 5u, 0xffcd11c6e8ull, 0x0ull);
    {   /* 00757046 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x75704bu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0075704bu);
    s3_instruction(c, 0x0075704bu, 5u, 0x23b98de8ull, 0x0ull);
    {   /* 0075704b CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x757050u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00757050u);
    s3_instruction(c, 0x00757050u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00757050 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00757053u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00757053 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00757056u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00757056 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0075705au, 5u, 0xffcaf280e8ull, 0x0ull);
    {   /* 0075705a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x75705fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0075705fu);
    s3_instruction(c, 0x0075705fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0075705f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00757063u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00757063 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00757066u, 2u, 0x84ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00756fec;  /* 00757066 JMP 0x756fec */
L_00757068: ;
    s3_instruction(c, 0x00757068u, 1u, 0x57ull, 0x0ull);
    {   /* 00757068 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757069u, 1u, 0x57ull, 0x0ull);
    {   /* 00757069 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075706au, 1u, 0x57ull, 0x0ull);
    {   /* 0075706a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075706bu, 1u, 0x57ull, 0x0ull);
    {   /* 0075706b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075706cu, 1u, 0x51ull, 0x0ull);
    {   /* 0075706c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075706du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0075706d MOV EAX,ESP */
    s3_instruction(c, 0x0075706fu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0075706f MOV dword ptr [EBP + -0x24],ESP */
L_00757072: ;
    s3_instruction(c, 0x00757072u, 5u, 0x35768ull, 0x0ull);
    {   /* 00757072 PUSH 0x357 */
        uint32_t v_ = 0x357u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757077u, 5u, 0xfffffe46e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00756ec2;  /* 00757077 JMP 0x756ec2 */
L_0075707c: ;
    s3_instruction(c, 0x0075707cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0075707c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075707eu, 6u, 0xbe79103d39ull, 0x0ull);
    {   /* 0075707e CMP dword ptr [0xbe7910],EDI */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x00757084u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007570a2; }  /* 00757084 JE 0x7570a2 */
    s3_instruction(c, 0x00757086u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 00757086 MOV EAX,0x21000003 */
    s3_instruction(c, 0x0075708bu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0075708b MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0075708eu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0075708e MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00757091u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 00757091 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757096u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00757096 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00757099u, 1u, 0x50ull, 0x0ull);
    {   /* 00757099 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075709au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0075709a MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0075709du, 5u, 0x309b15e8ull, 0x0ull);
    {   /* 0075709d CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7570a2u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x007570a2u);
L_007570a2: ;
    s3_instruction(c, 0x007570a2u, 5u, 0x63068ull, 0x0ull);
    {   /* 007570a2 PUSH 0x630 */
        uint32_t v_ = 0x630u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007570a7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007570a7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007570acu, 5u, 0xffcabfb4e8ull, 0x0ull);
    {   /* 007570ac CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7570b1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007570b1u);
    TAIL_FN2(007570b1); return;
L_007570d8: ;
    s3_instruction(c, 0x007570d8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007570d8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007570dbu, 1u, 0x5full, 0x0ull);
    {   /* 007570db POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007570dcu, 1u, 0x5eull, 0x0ull);
    {   /* 007570dc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007570ddu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007570dd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007570e4u, 1u, 0x5bull, 0x0ull);
    {   /* 007570e4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007570e5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007570e5 LEAVE */
    s3_instruction(c, 0x007570e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007570e6 RET */
}
void fn_00756da7(X86 *RECOMP_CTX c) { body_00756da7(c, 0u); }
void fn_007570d8(X86 *RECOMP_CTX c) { body_00756da7(c, 0x7570d8u); }
void fn_007570b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007570b1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007570b1 MOV ECX,EAX */
    s3_instruction(c, 0x007570b3u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 007570b3 MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x007570b6u, 2u, 0xcf3bull, 0x0ull);
    {   /* 007570b6 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007570b8u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007570b8 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007570bfu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007570c8; }  /* 007570bf JE 0x7570c8 */
    s3_instruction(c, 0x007570c1u, 5u, 0x69e8ull, 0x0ull);
    {   /* 007570c1 CALL 0x75712f */
        c->r[4] -= 4; wr32(c->r[4], 0x7570c6u);
        CALL_FN(0075712f);
    }
    s3_verify_return(c, 0x007570c6u);
    s3_instruction(c, 0x007570c6u, 2u, 0x2ebull, 0x0ull);
    goto L_007570ca;  /* 007570c6 JMP 0x7570ca */
L_007570c8: ;
    s3_instruction(c, 0x007570c8u, 2u, 0xc033ull, 0x0ull);
    {   /* 007570c8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007570ca: ;
    s3_instruction(c, 0x007570cau, 3u, 0xc75ffull, 0x0ull);
    {   /* 007570ca PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007570cdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007570cd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007570d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007570d1 MOV ECX,EAX */
    s3_instruction(c, 0x007570d3u, 5u, 0xffffb8d5e8ull, 0x0ull);
    {   /* 007570d3 CALL 0x7529ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7570d8u);
        CALL_FN(007529ad);
    }
    s3_verify_return(c, 0x007570d8u);
    TAIL_FN(007570d8); return;
}
void fn_0075712f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0075712fu, 5u, 0xab3a7fb8ull, 0x0ull);
    c->r[0] = 0xab3a7fu;  /* 0075712f MOV EAX,0xab3a7f */
    s3_instruction(c, 0x00757134u, 5u, 0x309a5fe8ull, 0x0ull);
    {   /* 00757134 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x757139u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00757139u);
    s3_instruction(c, 0x00757139u, 1u, 0x51ull, 0x0ull);
    {   /* 00757139 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075713au, 1u, 0x51ull, 0x0ull);
    {   /* 0075713a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075713bu, 1u, 0x56ull, 0x0ull);
    {   /* 0075713b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075713cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0075713c MOV ESI,ECX */
    s3_instruction(c, 0x0075713eu, 1u, 0x57ull, 0x0ull);
    {   /* 0075713e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075713fu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0075713f MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00757142u, 5u, 0xffd96c6ce8ull, 0x0ull);
    {   /* 00757142 CALL 0x4eddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x757147u);
        recomp_call(c, 0x4eddb3u);
    }
    s3_verify_return(c, 0x00757147u);
    s3_instruction(c, 0x00757147u, 2u, 0xff33ull, 0x0ull);
    {   /* 00757147 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00757149u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00757149 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0075714cu, 6u, 0x84be89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 0075714c MOV dword ptr [ESI + 0x84],EDI */
    s3_instruction(c, 0x00757152u, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 00757152 MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x00757158u, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 00757158 MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x0075715eu, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 0075715e MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x00757164u, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 00757164 MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x0075716au, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 0075716a MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x00757170u, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 00757170 MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x00757176u, 6u, 0xb8be89ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[7]));  /* 00757176 MOV dword ptr [ESI + 0xb8],EDI */
    s3_instruction(c, 0x0075717cu, 6u, 0xc4be89ull, 0x0ull);
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[7]));  /* 0075717c MOV dword ptr [ESI + 0xc4],EDI */
    s3_instruction(c, 0x00757182u, 6u, 0xc8be89ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[7]));  /* 00757182 MOV dword ptr [ESI + 0xc8],EDI */
    s3_instruction(c, 0x00757188u, 6u, 0xccbe89ull, 0x0ull);
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[7]));  /* 00757188 MOV dword ptr [ESI + 0xcc],EDI */
    s3_instruction(c, 0x0075718eu, 6u, 0xd0be89ull, 0x0ull);
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[7]));  /* 0075718e MOV dword ptr [ESI + 0xd0],EDI */
    s3_instruction(c, 0x00757194u, 6u, 0xd4be89ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[7]));  /* 00757194 MOV dword ptr [ESI + 0xd4],EDI */
    s3_instruction(c, 0x0075719au, 6u, 0xd8be89ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[7]));  /* 0075719a MOV dword ptr [ESI + 0xd8],EDI */
    s3_instruction(c, 0x007571a0u, 6u, 0xdcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[7]));  /* 007571a0 MOV dword ptr [ESI + 0xdc],EDI */
    s3_instruction(c, 0x007571a6u, 6u, 0xe0be89ull, 0x0ull);
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[7]));  /* 007571a6 MOV dword ptr [ESI + 0xe0],EDI */
    s3_instruction(c, 0x007571acu, 6u, 0xe4be89ull, 0x0ull);
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[7]));  /* 007571ac MOV dword ptr [ESI + 0xe4],EDI */
    s3_instruction(c, 0x007571b2u, 6u, 0xe8be89ull, 0x0ull);
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[7]));  /* 007571b2 MOV dword ptr [ESI + 0xe8],EDI */
    s3_instruction(c, 0x007571b8u, 6u, 0xecbe89ull, 0x0ull);
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[7]));  /* 007571b8 MOV dword ptr [ESI + 0xec],EDI */
    s3_instruction(c, 0x007571beu, 6u, 0x114be89ull, 0x0ull);
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[7]));  /* 007571be MOV dword ptr [ESI + 0x114],EDI */
    s3_instruction(c, 0x007571c4u, 6u, 0x118be89ull, 0x0ull);
    wr32((c->r[6] + 0x118u), (uint32_t)(c->r[7]));  /* 007571c4 MOV dword ptr [ESI + 0x118],EDI */
    s3_instruction(c, 0x007571cau, 6u, 0x11c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x11cu);  /* 007571ca LEA ECX,dword ptr [ESI + 0x11c] */
    s3_instruction(c, 0x007571d0u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007571d0 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007571d4u, 5u, 0x18d7dce8ull, 0x0ull);
    {   /* 007571d4 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7571d9u);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x007571d9u);
    s3_instruction(c, 0x007571d9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007571d9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007571dcu, 5u, 0x60f68ull, 0x0ull);
    {   /* 007571dc PUSH 0x60f */
        uint32_t v_ = 0x60fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007571e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007571e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007571e2u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 007571e2 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007571e6u, 6u, 0xafe11006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe110u));  /* 007571e6 MOV dword ptr [ESI],0xafe110 */
    TAIL_FN(007571ec); return;
}
void fn_007571ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007571ecu, 7u, 0xafe0c40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xafe0c4u));  /* 007571ec MOV dword ptr [ESI + 0x4],0xafe0c4 */
    s3_instruction(c, 0x007571f3u, 7u, 0xafe0c00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xafe0c0u));  /* 007571f3 MOV dword ptr [ESI + 0x8],0xafe0c0 */
    s3_instruction(c, 0x007571fau, 5u, 0x47606e8ull, 0x0ull);
    {   /* 007571fa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7571ffu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007571ffu);
    s3_instruction(c, 0x007571ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007571ff MOV ECX,EAX */
    s3_instruction(c, 0x00757201u, 5u, 0xffcaf070e8ull, 0x0ull);
    {   /* 00757201 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x757206u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00757206u);
    s3_instruction(c, 0x00757206u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00757206 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00757208u, 1u, 0x57ull, 0x0ull);
    {   /* 00757208 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757209u, 2u, 0x16aull, 0x0ull);
    {   /* 00757209 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075720bu, 1u, 0x50ull, 0x0ull);
    {   /* 0075720b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075720cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0075720c MOV ECX,ESI */
    s3_instruction(c, 0x0075720eu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0075720e MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00757212u, 5u, 0xffd968d8e8ull, 0x0ull);
    {   /* 00757212 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x757217u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x00757217u);
    s3_instruction(c, 0x00757217u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00757217 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0075721au, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0075721a MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0075721eu, 5u, 0xffcab43be8ull, 0x0ull);
    {   /* 0075721e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x757223u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00757223u);
    s3_instruction(c, 0x00757223u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00757223 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00757226u, 1u, 0x5full, 0x0ull);
    {   /* 00757226 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00757227u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00757227 MOV EAX,ESI */
    s3_instruction(c, 0x00757229u, 1u, 0x5eull, 0x0ull);
    {   /* 00757229 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0075722au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0075722a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00757231u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00757231 LEAVE */
    s3_instruction(c, 0x00757232u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00757232 RET */
}
void fn_0075750b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0075750bu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0075750b SUB ESP,0x14 */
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
    s3_instruction(c, 0x0075750eu, 1u, 0x53ull, 0x0ull);
    {   /* 0075750e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075750fu, 1u, 0x55ull, 0x0ull);
    {   /* 0075750f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757510u, 2u, 0xe98bull, 0x0ull);
    c->r[5] = c->r[1];  /* 00757510 MOV EBP,ECX */
    s3_instruction(c, 0x00757512u, 6u, 0xd8858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xd8u));  /* 00757512 MOV EAX,dword ptr [EBP + 0xd8] */
    s3_instruction(c, 0x00757518u, 2u, 0xc933ull, 0x0ull);
    {   /* 00757518 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075751au, 2u, 0xc13bull, 0x0ull);
    {   /* 0075751a CMP EAX,ECX */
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
    s3_instruction(c, 0x0075751cu, 1u, 0x56ull, 0x0ull);
    {   /* 0075751c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075751du, 1u, 0x57ull, 0x0ull);
    {   /* 0075751d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075751eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00757526; }  /* 0075751e JNE 0x757526 */
    s3_instruction(c, 0x00757520u, 4u, 0x10244c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[1]));  /* 00757520 MOV dword ptr [ESP + 0x10],ECX */
    s3_instruction(c, 0x00757524u, 2u, 0x7ebull, 0x0ull);
    goto L_0075752d;  /* 00757524 JMP 0x75752d */
L_00757526: ;
    s3_instruction(c, 0x00757526u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00757526 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00757529u, 4u, 0x10244489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[0]));  /* 00757529 MOV dword ptr [ESP + 0x10],EAX */
L_0075752d: ;
    s3_instruction(c, 0x0075752du, 6u, 0xd4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xd4u));  /* 0075752d MOV EAX,dword ptr [EBP + 0xd4] */
    s3_instruction(c, 0x00757533u, 2u, 0xc13bull, 0x0ull);
    {   /* 00757533 CMP EAX,ECX */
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
    s3_instruction(c, 0x00757535u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0075753d; }  /* 00757535 JNE 0x75753d */
    s3_instruction(c, 0x00757537u, 4u, 0x1c244c89ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[1]));  /* 00757537 MOV dword ptr [ESP + 0x1c],ECX */
    s3_instruction(c, 0x0075753bu, 2u, 0x7ebull, 0x0ull);
    goto L_00757544;  /* 0075753b JMP 0x757544 */
L_0075753d: ;
    s3_instruction(c, 0x0075753du, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0075753d MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00757540u, 4u, 0x1c244489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[0]));  /* 00757540 MOV dword ptr [ESP + 0x1c],EAX */
L_00757544: ;
    s3_instruction(c, 0x00757544u, 4u, 0x1c245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x1cu));  /* 00757544 MOV EBX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x00757548u, 4u, 0x10245c2bull, 0x0ull);
    {   /* 00757548 SUB EBX,dword ptr [ESP + 0x10] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[4] + 0x10u));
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
    s3_instruction(c, 0x0075754cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0075754c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075754eu, 4u, 0x18244489ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(c->r[0]));  /* 0075754e MOV dword ptr [ESP + 0x18],EAX */
    s3_instruction(c, 0x00757552u, 4u, 0x14244c89ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[1]));  /* 00757552 MOV dword ptr [ESP + 0x14],ECX */
L_00757556: ;
    s3_instruction(c, 0x00757556u, 4u, 0x1c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x1cu));  /* 00757556 MOV ECX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x0075755au, 4u, 0x10244c39ull, 0x0ull);
    {   /* 0075755a CMP dword ptr [ESP + 0x10],ECX */
        uint32_t ad_ = (c->r[4] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075755eu, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00757564; }  /* 0075755e JGE 0x757564 */
    s3_instruction(c, 0x00757560u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00757560 MOV ECX,dword ptr [ESP + 0x10] */
L_00757564: ;
    s3_instruction(c, 0x00757564u, 2u, 0xc13bull, 0x0ull);
    {   /* 00757564 CMP EAX,ECX */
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
    s3_instruction(c, 0x00757566u, 2u, 0x517dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007575b9; }  /* 00757566 JGE 0x7575b9 */
    s3_instruction(c, 0x00757568u, 6u, 0xd4b58bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xd4u));  /* 00757568 MOV ESI,dword ptr [EBP + 0xd4] */
    s3_instruction(c, 0x0075756eu, 4u, 0x14247403ull, 0x0ull);
    {   /* 0075756e ADD ESI,dword ptr [ESP + 0x14] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[4] + 0x14u));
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
    s3_instruction(c, 0x00757572u, 4u, 0x14247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x14u));  /* 00757572 MOV EDI,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00757576u, 6u, 0xd8bd03ull, 0x0ull);
    {   /* 00757576 ADD EDI,dword ptr [EBP + 0xd8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xd8u));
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
    s3_instruction(c, 0x0075757cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0075757c MOV ECX,ESI */
    s3_instruction(c, 0x0075757eu, 5u, 0xffcd11bae8ull, 0x0ull);
    {   /* 0075757e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x757583u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00757583u);
    s3_instruction(c, 0x00757583u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00757583 MOV ECX,EDI */
    s3_instruction(c, 0x00757585u, 4u, 0x20244489ull, 0x0ull);
    wr32((c->r[4] + 0x20u), (uint32_t)(c->r[0]));  /* 00757585 MOV dword ptr [ESP + 0x20],EAX */
    s3_instruction(c, 0x00757589u, 5u, 0xffcd11afe8ull, 0x0ull);
    {   /* 00757589 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x75758eu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0075758eu);
    s3_instruction(c, 0x0075758eu, 4u, 0x2024443bull, 0x0ull);
    {   /* 0075758e CMP EAX,dword ptr [ESP + 0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x20u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00757592u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007575b3; }  /* 00757592 JNE 0x7575b3 */
    s3_instruction(c, 0x00757594u, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 00757594 MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00757597u, 3u, 0xc463bull, 0x0ull);
    {   /* 00757597 CMP EAX,dword ptr [ESI + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075759au, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007575b3; }  /* 0075759a JNE 0x7575b3 */
    s3_instruction(c, 0x0075759cu, 3u, 0x34478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x34u));  /* 0075759c MOV EAX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x0075759fu, 3u, 0x34463bull, 0x0ull);
    {   /* 0075759f CMP EAX,dword ptr [ESI + 0x34] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x34u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007575a2u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007575b3; }  /* 007575a2 JNE 0x7575b3 */
    s3_instruction(c, 0x007575a4u, 4u, 0x182444ffull, 0x0ull);
    {   /* 007575a4 INC dword ptr [ESP + 0x18] */
        uint32_t ad_ = (c->r[4] + 0x18u);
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
    s3_instruction(c, 0x007575a8u, 5u, 0x4814244483ull, 0x0ull);
    {   /* 007575a8 ADD dword ptr [ESP + 0x14],0x48 */
        uint32_t ad_ = (c->r[4] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = 0x48u;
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
    s3_instruction(c, 0x007575adu, 4u, 0x1824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x18u));  /* 007575ad MOV EAX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x007575b1u, 2u, 0xa3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00757556;  /* 007575b1 JMP 0x757556 */
L_007575b3: ;
    s3_instruction(c, 0x007575b3u, 4u, 0x1824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x18u));  /* 007575b3 MOV EAX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x007575b7u, 2u, 0xbebull, 0x0ull);
    goto L_007575c4;  /* 007575b7 JMP 0x7575c4 */
L_007575b9: ;
    s3_instruction(c, 0x007575b9u, 2u, 0xdb85ull, 0x0ull);
    {   /* 007575b9 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007575bbu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007575c1; }  /* 007575bb JNE 0x7575c1 */
    s3_instruction(c, 0x007575bdu, 2u, 0xc033ull, 0x0ull);
    {   /* 007575bd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007575bfu, 2u, 0x3ebull, 0x0ull);
    goto L_007575c4;  /* 007575bf JMP 0x7575c4 */
L_007575c1: ;
    s3_instruction(c, 0x007575c1u, 2u, 0x17full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007575c4; }  /* 007575c1 JG 0x7575c4 */
    s3_instruction(c, 0x007575c3u, 1u, 0x48ull, 0x0ull);
    {   /* 007575c3 DEC EAX */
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
L_007575c4: ;
    s3_instruction(c, 0x007575c4u, 1u, 0x5full, 0x0ull);
    {   /* 007575c4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007575c5u, 1u, 0x5eull, 0x0ull);
    {   /* 007575c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007575c6u, 1u, 0x5dull, 0x0ull);
    {   /* 007575c6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x007575c7u, 1u, 0x5bull, 0x0ull);
    {   /* 007575c7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007575c8u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007575c8 ADD ESP,0x14 */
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
    s3_instruction(c, 0x007575cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007575cb RET */
}
void fn_00757716(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00757716u, 1u, 0x53ull, 0x0ull);
    {   /* 00757716 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757717u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00757717 MOV EBX,ECX */
    s3_instruction(c, 0x00757719u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00757719 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0075771bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0075771b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075771du, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00757751; }  /* 0075771d JE 0x757751 */
    s3_instruction(c, 0x0075771fu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0075771f MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00757722u, 1u, 0x56ull, 0x0ull);
    {   /* 00757722 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757723u, 3u, 0xc90c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 8u);  /* 00757723 LEA ECX,dword ptr [ECX + ECX*0x8] */
    s3_instruction(c, 0x00757726u, 1u, 0x57ull, 0x0ull);
    {   /* 00757726 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757727u, 3u, 0xc83c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 8u);  /* 00757727 LEA EDI,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0075772au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0075772a MOV ESI,EAX */
L_0075772c: ;
    s3_instruction(c, 0x0075772cu, 2u, 0xf73bull, 0x0ull);
    {   /* 0075772c CMP ESI,EDI */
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
    s3_instruction(c, 0x0075772eu, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0075773c; }  /* 0075772e JAE 0x75773c */
    s3_instruction(c, 0x00757730u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00757730 MOV ECX,ESI */
    s3_instruction(c, 0x00757732u, 5u, 0xffffba26e8ull, 0x0ull);
    {   /* 00757732 CALL 0x75315d */
        c->r[4] -= 4; wr32(c->r[4], 0x757737u);
        CALL_FN(0075315d);
    }
    s3_verify_return(c, 0x00757737u);
    s3_instruction(c, 0x00757737u, 3u, 0x48c683ull, 0x0ull);
    {   /* 00757737 ADD ESI,0x48 */
        uint32_t a_ = c->r[6], b_ = 0x48u;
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
    s3_instruction(c, 0x0075773au, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0075772c;  /* 0075773a JMP 0x75772c */
L_0075773c: ;
    s3_instruction(c, 0x0075773cu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0075773c MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0075773eu, 3u, 0x4e883ull, 0x0ull);
    {   /* 0075773e SUB EAX,0x4 */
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
    s3_instruction(c, 0x00757741u, 1u, 0x50ull, 0x0ull);
    {   /* 00757741 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757742u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00757742 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00757747u, 5u, 0xffcabaa1e8ull, 0x0ull);
    {   /* 00757747 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x75774cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0075774cu);
    s3_instruction(c, 0x0075774cu, 3u, 0x2383ull, 0x0ull);
    {   /* 0075774c AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075774fu, 1u, 0x5full, 0x0ull);
    {   /* 0075774f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00757750u, 1u, 0x5eull, 0x0ull);
    {   /* 00757750 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00757751: ;
    s3_instruction(c, 0x00757751u, 1u, 0x5bull, 0x0ull);
    {   /* 00757751 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00757752u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00757752 RET */
}
void fn_00757753(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00757753u, 1u, 0x55ull, 0x0ull);
    {   /* 00757753 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757754u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00757754 MOV EBP,ESP */
    s3_instruction(c, 0x00757756u, 1u, 0x51ull, 0x0ull);
    {   /* 00757756 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757757u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00757757 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00757759u, 2u, 0xc085ull, 0x0ull);
    {   /* 00757759 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075775bu, 1u, 0x53ull, 0x0ull);
    {   /* 0075775b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075775cu, 1u, 0x56ull, 0x0ull);
    {   /* 0075775c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075775du, 1u, 0x57ull, 0x0ull);
    {   /* 0075775d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075775eu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0075775e MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00757761u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00757767; }  /* 00757761 JNE 0x757767 */
    s3_instruction(c, 0x00757763u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00757763 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00757765u, 2u, 0x3ebull, 0x0ull);
    goto L_0075776a;  /* 00757765 JMP 0x75776a */
L_00757767: ;
    s3_instruction(c, 0x00757767u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 00757767 MOV EBX,dword ptr [EAX + -0x4] */
L_0075776a: ;
    s3_instruction(c, 0x0075776au, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0075776a MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0075776du, 3u, 0xffff83ull, 0x0ull);
    {   /* 0075776d CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00757770u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00757774; }  /* 00757770 JNE 0x757774 */
    s3_instruction(c, 0x00757772u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00757772 MOV EDI,EBX */
L_00757774: ;
    s3_instruction(c, 0x00757774u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00757774 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00757777u, 1u, 0x50ull, 0x0ull);
    {   /* 00757777 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757778u, 2u, 0x26aull, 0x0ull);
    {   /* 00757778 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075777au, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 0075777a LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x0075777du, 1u, 0x50ull, 0x0ull);
    {   /* 0075777d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075777eu, 5u, 0x14c9e8ull, 0x0ull);
    {   /* 0075777e CALL 0x758c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x757783u);
        CALL_FN(00758c4c);
    }
    s3_verify_return(c, 0x00757783u);
    s3_instruction(c, 0x00757783u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00757783 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00757786u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00757786 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00757788u, 3u, 0xff348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 8u);  /* 00757788 LEA ESI,dword ptr [EDI + EDI*0x8] */
    s3_instruction(c, 0x0075778bu, 3u, 0xdb0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 8u);  /* 0075778b LEA ECX,dword ptr [EBX + EBX*0x8] */
    s3_instruction(c, 0x0075778eu, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 0075778e SHL ECX,0x3 */
    s3_instruction(c, 0x00757791u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 00757791 SHL ESI,0x3 */
    s3_instruction(c, 0x00757794u, 2u, 0xce2bull, 0x0ull);
    {   /* 00757794 SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x00757796u, 1u, 0x51ull, 0x0ull);
    {   /* 00757796 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757797u, 4u, 0x9ff7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 8u + 0x9u);  /* 00757797 LEA EDI,dword ptr [EDI + EDI*0x8 + 0x9] */
    s3_instruction(c, 0x0075779bu, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 0075779b LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x0075779eu, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 0075779e SHL EDI,0x3 */
    s3_instruction(c, 0x007577a1u, 1u, 0x51ull, 0x0ull);
    {   /* 007577a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007577a2u, 2u, 0xc703ull, 0x0ull);
    {   /* 007577a2 ADD EAX,EDI */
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
    s3_instruction(c, 0x007577a4u, 1u, 0x50ull, 0x0ull);
    {   /* 007577a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007577a5u, 5u, 0x309da6e8ull, 0x0ull);
    {   /* 007577a5 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x7577aau);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x007577aau);
    s3_instruction(c, 0x007577aau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007577aa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007577adu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007577ad MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007577afu, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 007577af LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x007577b2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007577b2 ADD ESP,0xc */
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
    s3_instruction(c, 0x007577b5u, 3u, 0x63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0]);  /* 007577b5 LEA EDI,dword ptr [ESI + EAX*0x1] */
L_007577b8: ;
    s3_instruction(c, 0x007577b8u, 2u, 0xfb3bull, 0x0ull);
    {   /* 007577b8 CMP EDI,EBX */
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
    s3_instruction(c, 0x007577bau, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007577ca; }  /* 007577ba JAE 0x7577ca */
    s3_instruction(c, 0x007577bcu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007577bc MOV EAX,EDI */
    s3_instruction(c, 0x007577beu, 1u, 0x50ull, 0x0ull);
    {   /* 007577be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007577bfu, 3u, 0x48c783ull, 0x0ull);
    {   /* 007577bf ADD EDI,0x48 */
        uint32_t a_ = c->r[7], b_ = 0x48u;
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
    s3_instruction(c, 0x007577c2u, 5u, 0x15a9e8ull, 0x0ull);
    {   /* 007577c2 CALL 0x758d70 */
        c->r[4] -= 4; wr32(c->r[4], 0x7577c7u);
        CALL_FN(00758d70);
    }
    s3_verify_return(c, 0x007577c7u);
    s3_instruction(c, 0x007577c7u, 1u, 0x59ull, 0x0ull);
    {   /* 007577c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007577c8u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007577b8;  /* 007577c8 JMP 0x7577b8 */
L_007577ca: ;
    s3_instruction(c, 0x007577cau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 007577ca MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007577cdu, 1u, 0x5full, 0x0ull);
    {   /* 007577cd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007577ceu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007577ce MOV EAX,ESI */
    s3_instruction(c, 0x007577d0u, 2u, 0x103ull, 0x0ull);
    {   /* 007577d0 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x007577d2u, 1u, 0x5eull, 0x0ull);
    {   /* 007577d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007577d3u, 1u, 0x5bull, 0x0ull);
    {   /* 007577d3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007577d4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007577d4 LEAVE */
    s3_instruction(c, 0x007577d5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007577d5 RET 0x4 */
}
static void body_00758c4c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x758d4bu: goto L_00758d4b;
    default: break;
    }
    s3_instruction(c, 0x00758c4cu, 1u, 0x55ull, 0x0ull);
    {   /* 00758c4c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00758c4du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00758c4d MOV EBP,ESP */
    s3_instruction(c, 0x00758c4fu, 1u, 0x51ull, 0x0ull);
    {   /* 00758c4f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00758c50u, 1u, 0x51ull, 0x0ull);
    {   /* 00758c50 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00758c51u, 1u, 0x53ull, 0x0ull);
    {   /* 00758c51 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00758c52u, 1u, 0x56ull, 0x0ull);
    {   /* 00758c52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00758c53u, 1u, 0x57ull, 0x0ull);
    {   /* 00758c53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00758c54u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00758c54 MOV EDI,ECX */
    s3_instruction(c, 0x00758c56u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00758c56 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00758c58u, 2u, 0xc085ull, 0x0ull);
    {   /* 00758c58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00758c5au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00758c5a MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00758c5du, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00758c63; }  /* 00758c5d JNE 0x758c63 */
    s3_instruction(c, 0x00758c5fu, 2u, 0xf633ull, 0x0ull);
    {   /* 00758c5f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00758c61u, 2u, 0x3ebull, 0x0ull);
    goto L_00758c66;  /* 00758c61 JMP 0x758c66 */
L_00758c63: ;
    s3_instruction(c, 0x00758c63u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 00758c63 MOV ESI,dword ptr [EAX + -0x4] */
L_00758c66: ;
    s3_instruction(c, 0x00758c66u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00758c66 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00758c69u, 2u, 0xde3bull, 0x0ull);
    {   /* 00758c69 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00758c6bu, 2u, 0x2b77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00758c98; }  /* 00758c6b JA 0x758c98 */
    s3_instruction(c, 0x00758c6du, 3u, 0xf60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 8u);  /* 00758c6d LEA ECX,dword ptr [ESI + ESI*0x8] */
    s3_instruction(c, 0x00758c70u, 3u, 0xdb148dull, 0x0ull);
    c->r[2] = (c->r[3] + c->r[3] * 8u);  /* 00758c70 LEA EDX,dword ptr [EBX + EBX*0x8] */
    s3_instruction(c, 0x00758c73u, 3u, 0xc80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u);  /* 00758c73 LEA ECX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00758c76u, 3u, 0xd0348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[2] * 8u);  /* 00758c76 LEA ESI,dword ptr [EAX + EDX*0x8] */
    s3_instruction(c, 0x00758c79u, 2u, 0xf13bull, 0x0ull);
    {   /* 00758c79 CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00758c7bu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00758c7b MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00758c7eu, 6u, 0xca830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00758d4e; }  /* 00758c7e JAE 0x758d4e */
L_00758c84: ;
    s3_instruction(c, 0x00758c84u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00758c84 MOV ECX,ESI */
    s3_instruction(c, 0x00758c86u, 5u, 0xffffa4d2e8ull, 0x0ull);
    {   /* 00758c86 CALL 0x75315d */
        c->r[4] -= 4; wr32(c->r[4], 0x758c8bu);
        CALL_FN(0075315d);
    }
    s3_verify_return(c, 0x00758c8bu);
    s3_instruction(c, 0x00758c8bu, 3u, 0x48c683ull, 0x0ull);
    {   /* 00758c8b ADD ESI,0x48 */
        uint32_t a_ = c->r[6], b_ = 0x48u;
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
    s3_instruction(c, 0x00758c8eu, 3u, 0xc753bull, 0x0ull);
    {   /* 00758c8e CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00758c91u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00758c84; }  /* 00758c91 JB 0x758c84 */
    s3_instruction(c, 0x00758c93u, 5u, 0xb6e9ull, 0x0ull);
    goto L_00758d4e;  /* 00758c93 JMP 0x758d4e */
L_00758c98: ;
    s3_instruction(c, 0x00758c98u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00758c98 MOV ECX,EDI */
    s3_instruction(c, 0x00758c9au, 5u, 0x17b8e8ull, 0x0ull);
    {   /* 00758c9a CALL 0x75a457 */
        c->r[4] -= 4; wr32(c->r[4], 0x758c9fu);
        CALL_FN(0075a457);
    }
    s3_verify_return(c, 0x00758c9fu);
    s3_instruction(c, 0x00758c9fu, 2u, 0xd83bull, 0x0ull);
    {   /* 00758c9f CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00758ca1u, 2u, 0x2e77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00758cd1; }  /* 00758ca1 JA 0x758cd1 */
    s3_instruction(c, 0x00758ca3u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 00758ca3 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00758ca7u, 6u, 0xa1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00758d4e; }  /* 00758ca7 JNE 0x758d4e */
    s3_instruction(c, 0x00758cadu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00758cad MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00758cafu, 3u, 0xdb0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 8u);  /* 00758caf LEA ECX,dword ptr [EBX + EBX*0x8] */
    s3_instruction(c, 0x00758cb2u, 3u, 0xc83c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 8u);  /* 00758cb2 LEA EDI,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00758cb5u, 3u, 0xf60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 8u);  /* 00758cb5 LEA ECX,dword ptr [ESI + ESI*0x8] */
    s3_instruction(c, 0x00758cb8u, 3u, 0xc8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] * 8u);  /* 00758cb8 LEA ESI,dword ptr [EAX + ECX*0x8] */
L_00758cbb: ;
    s3_instruction(c, 0x00758cbbu, 2u, 0xf73bull, 0x0ull);
    {   /* 00758cbb CMP ESI,EDI */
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
    s3_instruction(c, 0x00758cbdu, 6u, 0x88830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00758d4b; }  /* 00758cbd JAE 0x758d4b */
    s3_instruction(c, 0x00758cc3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00758cc3 MOV EAX,ESI */
    s3_instruction(c, 0x00758cc5u, 1u, 0x50ull, 0x0ull);
    {   /* 00758cc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00758cc6u, 3u, 0x48c683ull, 0x0ull);
    {   /* 00758cc6 ADD ESI,0x48 */
        uint32_t a_ = c->r[6], b_ = 0x48u;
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
    s3_instruction(c, 0x00758cc9u, 5u, 0xa2e8ull, 0x0ull);
    {   /* 00758cc9 CALL 0x758d70 */
        c->r[4] -= 4; wr32(c->r[4], 0x758cceu);
        CALL_FN(00758d70);
    }
    s3_verify_return(c, 0x00758cceu);
    s3_instruction(c, 0x00758cceu, 1u, 0x59ull, 0x0ull);
    {   /* 00758cce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00758ccfu, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00758cbb;  /* 00758ccf JMP 0x758cbb */
L_00758cd1: ;
    s3_instruction(c, 0x00758cd1u, 3u, 0xdb3c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[3] * 8u);  /* 00758cd1 LEA EDI,dword ptr [EBX + EBX*0x8] */
    s3_instruction(c, 0x00758cd4u, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 00758cd4 SHL EDI,0x3 */
    s3_instruction(c, 0x00758cd7u, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 00758cd7 LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00758cdau, 1u, 0x50ull, 0x0ull);
    {   /* 00758cda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00758cdbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00758cdb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00758ce0u, 5u, 0xffcaa380e8ull, 0x0ull);
    {   /* 00758ce0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x758ce5u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00758ce5u);
    TAIL_FN2(00758ce5); return;
L_00758d4b: ;
    s3_instruction(c, 0x00758d4bu, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 00758d4b MOV EDI,dword ptr [EBP + -0x4] */
L_00758d4e: ;
    s3_instruction(c, 0x00758d4eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00758d4e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00758d50u, 2u, 0xc085ull, 0x0ull);
    {   /* 00758d50 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00758d52u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00758d57; }  /* 00758d52 JE 0x758d57 */
    s3_instruction(c, 0x00758d54u, 3u, 0xfc5889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00758d54 MOV dword ptr [EAX + -0x4],EBX */
L_00758d57: ;
    s3_instruction(c, 0x00758d57u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00758d57 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00758d59u, 1u, 0x5full, 0x0ull);
    {   /* 00758d59 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00758d5au, 1u, 0x5eull, 0x0ull);
    {   /* 00758d5a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00758d5bu, 1u, 0x5bull, 0x0ull);
    {   /* 00758d5b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00758d5cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00758d5c LEAVE */
    s3_instruction(c, 0x00758d5du, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00758d5d RET 0xc */
}
void fn_00758c4c(X86 *RECOMP_CTX c) { body_00758c4c(c, 0u); }
void fn_00758d4b(X86 *RECOMP_CTX c) { body_00758c4c(c, 0x758d4bu); }
void fn_00758ce5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00758ce5u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00758ce5 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00758ce8u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 00758ce8 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00758cecu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00758cec MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00758cefu, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00758d16; }  /* 00758cef JNE 0x758d16 */
    s3_instruction(c, 0x00758cf1u, 3u, 0xf60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 8u);  /* 00758cf1 LEA ECX,dword ptr [ESI + ESI*0x8] */
    s3_instruction(c, 0x00758cf4u, 3u, 0xc80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u);  /* 00758cf4 LEA ECX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00758cf7u, 2u, 0xf803ull, 0x0ull);
    {   /* 00758cf7 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x00758cf9u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00758cf9 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00758cfbu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00758cfb MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x00758cfeu, 2u, 0x1673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00758d16; }  /* 00758cfe JAE 0x758d16 */
L_00758d00: ;
    s3_instruction(c, 0x00758d00u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00758d00 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00758d03u, 4u, 0x48084583ull, 0x0ull);
    {   /* 00758d03 ADD dword ptr [EBP + 0x8],0x48 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x48u;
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
    s3_instruction(c, 0x00758d07u, 1u, 0x50ull, 0x0ull);
    {   /* 00758d07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00758d08u, 5u, 0x63e8ull, 0x0ull);
    {   /* 00758d08 CALL 0x758d70 */
        c->r[4] -= 4; wr32(c->r[4], 0x758d0du);
        CALL_FN(00758d70);
    }
    s3_verify_return(c, 0x00758d0du);
    s3_instruction(c, 0x00758d0du, 3u, 0x87d39ull, 0x0ull);
    {   /* 00758d0d CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00758d10u, 1u, 0x59ull, 0x0ull);
    {   /* 00758d10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00758d11u, 2u, 0xed72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00758d00; }  /* 00758d11 JB 0x758d00 */
    s3_instruction(c, 0x00758d13u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00758d13 MOV EAX,dword ptr [EBP + -0x8] */
L_00758d16: ;
    s3_instruction(c, 0x00758d16u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 00758d16 MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00758d19u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00758d19 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00758d1bu, 2u, 0xc985ull, 0x0ull);
    {   /* 00758d1b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00758d1du, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00758d49; }  /* 00758d1d JE 0x758d49 */
    s3_instruction(c, 0x00758d1fu, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 00758d1f TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00758d23u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00758d36; }  /* 00758d23 JNE 0x758d36 */
    s3_instruction(c, 0x00758d25u, 3u, 0xf6148dull, 0x0ull);
    c->r[2] = (c->r[6] + c->r[6] * 8u);  /* 00758d25 LEA EDX,dword ptr [ESI + ESI*0x8] */
    s3_instruction(c, 0x00758d28u, 3u, 0x3e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x3u);  /* 00758d28 SHL EDX,0x3 */
    s3_instruction(c, 0x00758d2bu, 1u, 0x52ull, 0x0ull);
    {   /* 00758d2b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00758d2cu, 1u, 0x51ull, 0x0ull);
    {   /* 00758d2c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00758d2du, 1u, 0x50ull, 0x0ull);
    {   /* 00758d2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00758d2eu, 5u, 0x307ecde8ull, 0x0ull);
    {   /* 00758d2e CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x758d33u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00758d33u);
    s3_instruction(c, 0x00758d33u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00758d33 ADD ESP,0xc */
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
L_00758d36: ;
    s3_instruction(c, 0x00758d36u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00758d36 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00758d38u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00758d38 SUB EAX,0x4 */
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
    s3_instruction(c, 0x00758d3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00758d3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00758d3cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00758d3c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00758d41u, 5u, 0xffcaa4a7e8ull, 0x0ull);
    {   /* 00758d41 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x758d46u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00758d46u);
    s3_instruction(c, 0x00758d46u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00758d46 MOV EAX,dword ptr [EBP + -0x8] */
L_00758d49: ;
    s3_instruction(c, 0x00758d49u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00758d49 MOV dword ptr [EDI],EAX */
    TAIL_FN(00758d4b); return;
}
void fn_00758d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00758d70u, 5u, 0xab3bf6b8ull, 0x0ull);
    c->r[0] = 0xab3bf6u;  /* 00758d70 MOV EAX,0xab3bf6 */
    s3_instruction(c, 0x00758d75u, 5u, 0x307e1ee8ull, 0x0ull);
    {   /* 00758d75 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x758d7au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00758d7au);
    s3_instruction(c, 0x00758d7au, 1u, 0x51ull, 0x0ull);
    {   /* 00758d7a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00758d7bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00758d7b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00758d7eu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00758d7e MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00758d81u, 2u, 0xc033ull, 0x0ull);
    {   /* 00758d81 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00758d83u, 2u, 0xc83bull, 0x0ull);
    {   /* 00758d83 CMP ECX,EAX */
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
    s3_instruction(c, 0x00758d85u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00758d85 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00758d88u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00758d8f; }  /* 00758d88 JE 0x758d8f */
    s3_instruction(c, 0x00758d8au, 5u, 0xffffa3b7e8ull, 0x0ull);
    {   /* 00758d8a CALL 0x753146 */
        c->r[4] -= 4; wr32(c->r[4], 0x758d8fu);
        CALL_FN(00753146);
    }
    s3_verify_return(c, 0x00758d8fu);
L_00758d8f: ;
    s3_instruction(c, 0x00758d8fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00758d8f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00758d92u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00758d92 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00758d99u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00758d99 LEAVE */
    s3_instruction(c, 0x00758d9au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00758d9a RET */
}
void fn_0075a457(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0075a457u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0075a457 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0075a459u, 2u, 0xc085ull, 0x0ull);
    {   /* 0075a459 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075a45bu, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0075a45e; }  /* 0075a45b JNE 0x75a45e */
    s3_instruction(c, 0x0075a45du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0075a45d RET */
L_0075a45e: ;
    s3_instruction(c, 0x0075a45eu, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 0075a45e MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x0075a461u, 2u, 0xc085ull, 0x0ull);
    {   /* 0075a461 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075a463u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0075a467; }  /* 0075a463 JGE 0x75a467 */
    s3_instruction(c, 0x0075a465u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 0075a465 NOT EAX */
L_0075a467: ;
    s3_instruction(c, 0x0075a467u, 2u, 0x486aull, 0x0ull);
    {   /* 0075a467 PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075a469u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 0075a469 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x0075a46cu, 2u, 0xd233ull, 0x0ull);
    {   /* 0075a46c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075a46eu, 1u, 0x59ull, 0x0ull);
    {   /* 0075a46e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0075a46fu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x75a46fu);  /* 0075a46f DIV ECX */
    s3_instruction(c, 0x0075a471u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0075a471 RET */
}
