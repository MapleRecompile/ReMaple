#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008436c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008436c5u, 5u, 0xac53a4b8ull, 0x0ull);
    c->r[0] = 0xac53a4u;  /* 008436c5 MOV EAX,0xac53a4 */
    s3_instruction(c, 0x008436cau, 5u, 0x21d4c9e8ull, 0x0ull);
    {   /* 008436ca CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8436cfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008436cfu);
    s3_instruction(c, 0x008436cfu, 3u, 0x1cec83ull, 0x0ull);
    {   /* 008436cf SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x008436d2u, 5u, 0xc7d8366ull, 0x0ull);
    {   /* 008436d2 CMP word ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008436d7u, 1u, 0x53ull, 0x0ull);
    {   /* 008436d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008436d8u, 1u, 0x56ull, 0x0ull);
    {   /* 008436d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008436d9u, 1u, 0x57ull, 0x0ull);
    {   /* 008436d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008436dau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008436da MOV ESI,ECX */
    s3_instruction(c, 0x008436dcu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008436e5; }  /* 008436dc JNE 0x8436e5 */
L_008436de: ;
    s3_instruction(c, 0x008436deu, 2u, 0xc033ull, 0x0ull);
    {   /* 008436de XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008436e0u, 5u, 0x110e9ull, 0x0ull);
    goto L_008437f5;  /* 008436e0 JMP 0x8437f5 */
L_008436e5: ;
    s3_instruction(c, 0x008436e5u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 008436e5 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008436e8u, 6u, 0x5c4be3bull, 0x0ull);
    {   /* 008436e8 CMP EDI,dword ptr [ESI + 0x5c4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x5c4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008436eeu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008436ff; }  /* 008436ee JE 0x8436ff */
    s3_instruction(c, 0x008436f0u, 6u, 0x5b48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b4u));  /* 008436f0 MOV ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x008436f6u, 3u, 0x1478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1u);  /* 008436f6 LEA EAX,dword ptr [EDI + 0x1] */
    s3_instruction(c, 0x008436f9u, 1u, 0x50ull, 0x0ull);
    {   /* 008436f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008436fau, 5u, 0xffc9ada2e8ull, 0x0ull);
    {   /* 008436fa CALL 0x4de4a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8436ffu);
        recomp_call(c, 0x4de4a1u);
    }
    s3_verify_return(c, 0x008436ffu);
L_008436ff: ;
    s3_instruction(c, 0x008436ffu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008436ff LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00843702u, 1u, 0x50ull, 0x0ull);
    {   /* 00843702 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843703u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00843703 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843706u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00843706 MOV ECX,ESI */
    s3_instruction(c, 0x00843708u, 5u, 0xffffec7fe8ull, 0x0ull);
    {   /* 00843708 CALL 0x84238c */
        c->r[4] -= 4; wr32(c->r[4], 0x84370du);
        recomp_call(c, 0x84238cu);
    }
    s3_verify_return(c, 0x0084370du);
    s3_instruction(c, 0x0084370du, 1u, 0x50ull, 0x0ull);
    {   /* 0084370d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084370eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084370e MOV ECX,ESI */
    s3_instruction(c, 0x00843710u, 5u, 0x1b5ae8ull, 0x0ull);
    {   /* 00843710 CALL 0x84526f */
        c->r[4] -= 4; wr32(c->r[4], 0x843715u);
        recomp_call(c, 0x84526fu);
    }
    s3_verify_return(c, 0x00843715u);
    s3_instruction(c, 0x00843715u, 1u, 0x50ull, 0x0ull);
    {   /* 00843715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843716u, 1u, 0x57ull, 0x0ull);
    {   /* 00843716 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843717u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00843717 MOV ECX,ESI */
    s3_instruction(c, 0x00843719u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00843719 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0084371cu, 5u, 0x1d88e8ull, 0x0ull);
    {   /* 0084371c CALL 0x8454a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x843721u);
        recomp_call(c, 0x8454a9u);
    }
    s3_verify_return(c, 0x00843721u);
    s3_instruction(c, 0x00843721u, 2u, 0x16aull, 0x0ull);
    {   /* 00843721 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843723u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00843723 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843726u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00843726 MOV ECX,ESI */
    s3_instruction(c, 0x00843728u, 1u, 0x57ull, 0x0ull);
    {   /* 00843728 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843729u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00843729 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0084372cu, 5u, 0x12ce8ull, 0x0ull);
    {   /* 0084372c CALL 0x84385d */
        c->r[4] -= 4; wr32(c->r[4], 0x843731u);
        CALL_FN(0084385d);
    }
    s3_verify_return(c, 0x00843731u);
    s3_instruction(c, 0x00843731u, 4u, 0x86583ull, 0x0ull);
    {   /* 00843731 AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843735u, 7u, 0x618be9c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[7] * 4u + 0x618u);  /* 00843735 LEA EBX,dword ptr [ESI + EDI*0x4 + 0x618] */
L_0084373c: ;
    s3_instruction(c, 0x0084373cu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0084373c MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0084373eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084373e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843740u, 6u, 0xc0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00843806; }  /* 00843740 JE 0x843806 */
    s3_instruction(c, 0x00843746u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00843746 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00843749u, 3u, 0xfc483bull, 0x0ull);
    {   /* 00843749 CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x0084374cu, 6u, 0xb4830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00843806; }  /* 0084374c JAE 0x843806 */
    s3_instruction(c, 0x00843752u, 2u, 0xff85ull, 0x0ull);
    {   /* 00843752 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843754u, 2u, 0x637cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008437b9; }  /* 00843754 JL 0x8437b9 */
    s3_instruction(c, 0x00843756u, 3u, 0x4ff83ull, 0x0ull);
    {   /* 00843756 CMP EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843759u, 2u, 0x5e7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008437b9; }  /* 00843759 JG 0x8437b9 */
    s3_instruction(c, 0x0084375bu, 3u, 0xc8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u);  /* 0084375b LEA EAX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0084375eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0084375e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00843761u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00843761 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00843764u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00843764 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00843767u, 5u, 0x1f53e8ull, 0x0ull);
    {   /* 00843767 CALL 0x8456bf */
        c->r[4] -= 4; wr32(c->r[4], 0x84376cu);
        recomp_call(c, 0x8456bfu);
    }
    s3_verify_return(c, 0x0084376cu);
    s3_instruction(c, 0x0084376cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0084376c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084376fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0084376f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843773u, 1u, 0x51ull, 0x0ull);
    {   /* 00843773 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843774u, 1u, 0x51ull, 0x0ull);
    {   /* 00843774 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843775u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00843775 MOV ECX,ESP */
    s3_instruction(c, 0x00843777u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00843777 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0084377au, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 0084377a MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x0084377du, 5u, 0x1f3de8ull, 0x0ull);
    {   /* 0084377d CALL 0x8456bf */
        c->r[4] -= 4; wr32(c->r[4], 0x843782u);
        recomp_call(c, 0x8456bfu);
    }
    s3_verify_return(c, 0x00843782u);
    s3_instruction(c, 0x00843782u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00843782 MOV ECX,ESI */
    s3_instruction(c, 0x00843784u, 5u, 0x11de8ull, 0x0ull);
    {   /* 00843784 CALL 0x8438a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x843789u);
        CALL_FN(008438a6);
    }
    s3_verify_return(c, 0x00843789u);
    s3_instruction(c, 0x00843789u, 2u, 0xc085ull, 0x0ull);
    {   /* 00843789 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084378bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00843797; }  /* 0084378b JE 0x843797 */
    s3_instruction(c, 0x0084378du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084378d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843791u, 4u, 0xe47d83ull, 0x0ull);
    {   /* 00843791 CMP dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00843795u, 2u, 0x12ebull, 0x0ull);
    goto L_008437a9;  /* 00843795 JMP 0x8437a9 */
L_00843797: ;
    s3_instruction(c, 0x00843797u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00843797 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084379au, 4u, 0xc4d8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[5] + 0xcu))) & 0xffffu);  /* 0084379a MOV CX,word ptr [EBP + 0xc] */
    s3_instruction(c, 0x0084379eu, 3u, 0x83966ull, 0x0ull);
    {   /* 0084379e CMP word ptr [EAX],CX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008437a1u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008437c1; }  /* 008437a1 JE 0x8437c1 */
    s3_instruction(c, 0x008437a3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008437a3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008437a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 008437a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008437a9: ;
    s3_instruction(c, 0x008437a9u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008437b9; }  /* 008437a9 JE 0x8437b9 */
    s3_instruction(c, 0x008437abu, 2u, 0x6aull, 0x0ull);
    {   /* 008437ab PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008437adu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008437ad LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008437b0u, 5u, 0x1fb9e8ull, 0x0ull);
    {   /* 008437b0 CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x8437b5u);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x008437b5u);
    s3_instruction(c, 0x008437b5u, 4u, 0xe46583ull, 0x0ull);
    {   /* 008437b5 AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008437b9: ;
    s3_instruction(c, 0x008437b9u, 3u, 0x845ffull, 0x0ull);
    {   /* 008437b9 INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x008437bcu, 5u, 0xffffff7be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0084373c;  /* 008437bc JMP 0x84373c */
L_008437c1: ;
    s3_instruction(c, 0x008437c1u, 3u, 0x875ffull, 0x0ull);
    {   /* 008437c1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008437c4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008437c4 MOV ECX,ESI */
    s3_instruction(c, 0x008437c6u, 5u, 0x1afee8ull, 0x0ull);
    {   /* 008437c6 CALL 0x8452c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8437cbu);
        CALL_FN(008452c9);
    }
    s3_verify_return(c, 0x008437cbu);
    s3_instruction(c, 0x008437cbu, 2u, 0xff33ull, 0x0ull);
    {   /* 008437cb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008437cdu, 6u, 0x630be39ull, 0x0ull);
    {   /* 008437cd CMP dword ptr [ESI + 0x630],EDI */
        uint32_t ad_ = (c->r[6] + 0x630u);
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
    s3_instruction(c, 0x008437d3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008437e0; }  /* 008437d3 JE 0x8437e0 */
    s3_instruction(c, 0x008437d5u, 6u, 0xbf0f3c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0f3cu);  /* 008437d5 MOV ECX,dword ptr [0xbf0f3c] */
    s3_instruction(c, 0x008437dbu, 5u, 0xffffa938e8ull, 0x0ull);
    {   /* 008437db CALL 0x83e118 */
        c->r[4] -= 4; wr32(c->r[4], 0x8437e0u);
        recomp_call(c, 0x83e118u);
    }
    s3_verify_return(c, 0x008437e0u);
L_008437e0: ;
    s3_instruction(c, 0x008437e0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008437e0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008437e4u, 3u, 0xe47d39ull, 0x0ull);
    {   /* 008437e4 CMP dword ptr [EBP + -0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x008437e7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008437f2; }  /* 008437e7 JE 0x8437f2 */
    s3_instruction(c, 0x008437e9u, 1u, 0x57ull, 0x0ull);
    {   /* 008437e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008437eau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008437ea LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008437edu, 5u, 0x1f7ce8ull, 0x0ull);
    {   /* 008437ed CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x8437f2u);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x008437f2u);
L_008437f2: ;
    s3_instruction(c, 0x008437f2u, 2u, 0x16aull, 0x0ull);
    {   /* 008437f2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008437f4u, 1u, 0x58ull, 0x0ull);
    {   /* 008437f4 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_008437f5: ;
    s3_instruction(c, 0x008437f5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008437f5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008437f8u, 1u, 0x5full, 0x0ull);
    {   /* 008437f8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008437f9u, 1u, 0x5eull, 0x0ull);
    {   /* 008437f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008437fau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008437fa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00843801u, 1u, 0x5bull, 0x0ull);
    {   /* 00843801 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00843802u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00843802 LEAVE */
    s3_instruction(c, 0x00843803u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00843803 RET 0x8 */
L_00843806: ;
    s3_instruction(c, 0x00843806u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00843806 CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x0084380au, 6u, 0xfffffece840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008436de; }  /* 0084380a JE 0x8436de */
    s3_instruction(c, 0x00843810u, 2u, 0x6aull, 0x0ull);
    {   /* 00843810 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843812u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00843812 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843815u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00843815 MOV ECX,ESI */
    s3_instruction(c, 0x00843817u, 1u, 0x57ull, 0x0ull);
    {   /* 00843817 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843818u, 5u, 0x40e8ull, 0x0ull);
    {   /* 00843818 CALL 0x84385d */
        c->r[4] -= 4; wr32(c->r[4], 0x84381du);
        CALL_FN(0084385d);
    }
    s3_verify_return(c, 0x0084381du);
    s3_instruction(c, 0x0084381du, 5u, 0xfffffebce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008436de;  /* 0084381d JMP 0x8436de */
}
void fn_0084385d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084385du, 1u, 0x53ull, 0x0ull);
    {   /* 0084385d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084385eu, 4u, 0xc245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0xcu));  /* 0084385e MOV EBX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00843862u, 1u, 0x56ull, 0x0ull);
    {   /* 00843862 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843863u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00843863 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00843867u, 1u, 0x57ull, 0x0ull);
    {   /* 00843867 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843868u, 1u, 0x53ull, 0x0ull);
    {   /* 00843868 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00843869u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00843869 MOV EDI,ECX */
    s3_instruction(c, 0x0084386bu, 1u, 0x56ull, 0x0ull);
    {   /* 0084386b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084386cu, 5u, 0x1c38e8ull, 0x0ull);
    {   /* 0084386c CALL 0x8454a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x843871u);
        recomp_call(c, 0x8454a9u);
    }
    s3_verify_return(c, 0x00843871u);
    s3_instruction(c, 0x00843871u, 4u, 0x18244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x18u));  /* 00843871 MOV ECX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00843875u, 2u, 0xc985ull, 0x0ull);
    {   /* 00843875 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843877u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084387f; }  /* 00843877 JE 0x84387f */
    s3_instruction(c, 0x00843879u, 2u, 0xc085ull, 0x0ull);
    {   /* 00843879 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084387bu, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008438a0; }  /* 0084387b JE 0x8438a0 */
    s3_instruction(c, 0x0084387du, 2u, 0x4ebull, 0x0ull);
    goto L_00843883;  /* 0084387d JMP 0x843883 */
L_0084387f: ;
    s3_instruction(c, 0x0084387fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084387f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00843881u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008438a0; }  /* 00843881 JNE 0x8438a0 */
L_00843883: ;
    s3_instruction(c, 0x00843883u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00843883 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00843885u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00843885 NEG ECX */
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
    s3_instruction(c, 0x00843887u, 2u, 0xc91bull, 0x0ull);
    {   /* 00843887 SBB ECX,ECX */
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
    s3_instruction(c, 0x00843889u, 6u, 0x3e8e181ull, 0x0ull);
    {   /* 00843889 AND ECX,0x3e8 */
        uint32_t r_ = (c->r[1] & 0x3e8u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084388fu, 6u, 0xbb8c181ull, 0x0ull);
    {   /* 0084388f ADD ECX,0xbb8 */
        uint32_t a_ = c->r[1], b_ = 0xbb8u;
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
    s3_instruction(c, 0x00843895u, 2u, 0xf103ull, 0x0ull);
    {   /* 00843895 ADD ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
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
    s3_instruction(c, 0x00843897u, 3u, 0x9e0c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[3] * 4u);  /* 00843897 LEA ECX,dword ptr [ESI + EBX*0x4] */
    s3_instruction(c, 0x0084389au, 1u, 0x51ull, 0x0ull);
    {   /* 0084389a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084389bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0084389b MOV ECX,EDI */
    s3_instruction(c, 0x0084389du, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084389d CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8438a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008438a0u);
L_008438a0: ;
    s3_instruction(c, 0x008438a0u, 1u, 0x5full, 0x0ull);
    {   /* 008438a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008438a1u, 1u, 0x5eull, 0x0ull);
    {   /* 008438a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008438a2u, 1u, 0x5bull, 0x0ull);
    {   /* 008438a2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008438a3u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 008438a3 RET 0xc */
}
void fn_008438a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008438a6u, 5u, 0xac53b8b8ull, 0x0ull);
    c->r[0] = 0xac53b8u;  /* 008438a6 MOV EAX,0xac53b8 */
    s3_instruction(c, 0x008438abu, 5u, 0x21d2e8e8ull, 0x0ull);
    {   /* 008438ab CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8438b0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008438b0u);
    s3_instruction(c, 0x008438b0u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008438b0 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008438b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 008438b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008438b5u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008438d1; }  /* 008438b5 JE 0x8438d1 */
    s3_instruction(c, 0x008438b7u, 4u, 0x2388366ull, 0x0ull);
    {   /* 008438b7 CMP word ptr [EAX],0x2 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008438bbu, 1u, 0x56ull, 0x0ull);
    {   /* 008438bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008438bcu, 2u, 0xf61bull, 0x0ull);
    {   /* 008438bc SBB ESI,ESI */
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
    s3_instruction(c, 0x008438beu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008438be OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008438c2u, 2u, 0x6aull, 0x0ull);
    {   /* 008438c2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008438c4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008438c4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008438c7u, 2u, 0xdef7ull, 0x0ull);
    {   /* 008438c7 NEG ESI */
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
    s3_instruction(c, 0x008438c9u, 5u, 0x1ea0e8ull, 0x0ull);
    {   /* 008438c9 CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x8438ceu);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x008438ceu);
    s3_instruction(c, 0x008438ceu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008438ce MOV EAX,ESI */
    s3_instruction(c, 0x008438d0u, 1u, 0x5eull, 0x0ull);
    {   /* 008438d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_008438d1: ;
    s3_instruction(c, 0x008438d1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008438d1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008438d4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008438d4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008438dbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008438db LEAVE */
    s3_instruction(c, 0x008438dcu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008438dc RET 0x8 */
}
void fn_008452c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008452c9u, 5u, 0xac56d4b8ull, 0x0ull);
    c->r[0] = 0xac56d4u;  /* 008452c9 MOV EAX,0xac56d4 */
    s3_instruction(c, 0x008452ceu, 5u, 0x21b8c5e8ull, 0x0ull);
    {   /* 008452ce CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8452d3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008452d3u);
    s3_instruction(c, 0x008452d3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008452d3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008452d6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008452d6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008452d9u, 1u, 0x56ull, 0x0ull);
    {   /* 008452d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008452dau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008452da MOV ESI,ECX */
    s3_instruction(c, 0x008452dcu, 6u, 0x5c48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5c4u));  /* 008452dc MOV ECX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x008452e2u, 6u, 0x5c88689ull, 0x0ull);
    wr32((c->r[6] + 0x5c8u), (uint32_t)(c->r[0]));  /* 008452e2 MOV dword ptr [ESI + 0x5c8],EAX */
    s3_instruction(c, 0x008452e8u, 7u, 0x6188e8c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[1] * 4u + 0x618u));  /* 008452e8 MOV ECX,dword ptr [ESI + ECX*0x4 + 0x618] */
    s3_instruction(c, 0x008452efu, 3u, 0xc1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 008452ef LEA EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x008452f2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008452f2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008452f5u, 1u, 0x57ull, 0x0ull);
    {   /* 008452f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008452f6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008452f6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008452f9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008452f9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008452fcu, 5u, 0x3bee8ull, 0x0ull);
    {   /* 008452fc CALL 0x8456bf */
        c->r[4] -= 4; wr32(c->r[4], 0x845301u);
        recomp_call(c, 0x8456bfu);
    }
    s3_verify_return(c, 0x00845301u);
    s3_instruction(c, 0x00845301u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00845301 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00845304u, 2u, 0xff33ull, 0x0ull);
    {   /* 00845304 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00845306u, 3u, 0xc7839ull, 0x0ull);
    {   /* 00845306 CMP dword ptr [EAX + 0xc],EDI */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x00845309u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00845309 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0084530cu, 2u, 0x4a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00845358; }  /* 0084530c JNE 0x845358 */
    s3_instruction(c, 0x0084530eu, 1u, 0x53ull, 0x0ull);
    {   /* 0084530e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084530fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0084530f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00845312u, 1u, 0x50ull, 0x0ull);
    {   /* 00845312 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00845313u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00845313 MOV ECX,ESI */
    s3_instruction(c, 0x00845315u, 5u, 0xffff86cde8ull, 0x0ull);
    {   /* 00845315 CALL 0x83d9e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84531au);
        recomp_call(c, 0x83d9e7u);
    }
    s3_verify_return(c, 0x0084531au);
    s3_instruction(c, 0x0084531au, 3u, 0xe87d39ull, 0x0ull);
    {   /* 0084531a CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0084531du, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0084531d MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00845320u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084532b; }  /* 00845320 JE 0x84532b */
    s3_instruction(c, 0x00845322u, 1u, 0x57ull, 0x0ull);
    {   /* 00845322 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00845323u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00845323 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00845326u, 5u, 0x443e8ull, 0x0ull);
    {   /* 00845326 CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x84532bu);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x0084532bu);
L_0084532b: ;
    s3_instruction(c, 0x0084532bu, 2u, 0xdf3bull, 0x0ull);
    {   /* 0084532b CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084532du, 1u, 0x5bull, 0x0ull);
    {   /* 0084532d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084532eu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00845358; }  /* 0084532e JE 0x845358 */
    s3_instruction(c, 0x00845330u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00845330 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00845333u, 1u, 0x50ull, 0x0ull);
    {   /* 00845333 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00845334u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00845334 MOV ECX,ESI */
    s3_instruction(c, 0x00845336u, 5u, 0xffff86ace8ull, 0x0ull);
    {   /* 00845336 CALL 0x83d9e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84533bu);
        recomp_call(c, 0x83d9e7u);
    }
    s3_verify_return(c, 0x0084533bu);
    s3_instruction(c, 0x0084533bu, 3u, 0xe87d39ull, 0x0ull);
    {   /* 0084533b CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0084533eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0084533e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00845341u, 3u, 0xb70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16(c->r[0]));  /* 00845341 MOVZX EAX,word ptr [EAX] */
    s3_instruction(c, 0x00845344u, 6u, 0x5a48689ull, 0x0ull);
    wr32((c->r[6] + 0x5a4u), (uint32_t)(c->r[0]));  /* 00845344 MOV dword ptr [ESI + 0x5a4],EAX */
    s3_instruction(c, 0x0084534au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00845358; }  /* 0084534a JE 0x845358 */
    s3_instruction(c, 0x0084534cu, 1u, 0x57ull, 0x0ull);
    {   /* 0084534c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084534du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0084534d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00845350u, 5u, 0x419e8ull, 0x0ull);
    {   /* 00845350 CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x845355u);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x00845355u);
    s3_instruction(c, 0x00845355u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00845355 MOV dword ptr [EBP + -0x18],EDI */
L_00845358: ;
    s3_instruction(c, 0x00845358u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00845358 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084535cu, 3u, 0xf07d39ull, 0x0ull);
    {   /* 0084535c CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0084535fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084536a; }  /* 0084535f JE 0x84536a */
    s3_instruction(c, 0x00845361u, 1u, 0x57ull, 0x0ull);
    {   /* 00845361 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00845362u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00845362 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00845365u, 5u, 0x404e8ull, 0x0ull);
    {   /* 00845365 CALL 0x84576e */
        c->r[4] -= 4; wr32(c->r[4], 0x84536au);
        recomp_call(c, 0x84576eu);
    }
    s3_verify_return(c, 0x0084536au);
L_0084536a: ;
    s3_instruction(c, 0x0084536au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084536a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084536du, 1u, 0x5full, 0x0ull);
    {   /* 0084536d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084536eu, 1u, 0x5eull, 0x0ull);
    {   /* 0084536e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084536fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084536f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00845376u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00845376 LEAVE */
    s3_instruction(c, 0x00845377u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00845377 RET 0x4 */
}
