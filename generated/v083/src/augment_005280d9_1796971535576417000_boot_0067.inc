#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00677701(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677701u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00677701 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00677703u, 2u, 0xc085ull, 0x0ull);
    {   /* 00677703 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677705u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00677708; }  /* 00677705 JNE 0x677708 */
    s3_instruction(c, 0x00677707u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677707 RET */
L_00677708: ;
    s3_instruction(c, 0x00677708u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 00677708 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x0067770bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0067770b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067770du, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00677711; }  /* 0067770d JGE 0x677711 */
    s3_instruction(c, 0x0067770fu, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 0067770f NOT EAX */
L_00677711: ;
    s3_instruction(c, 0x00677711u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00677711 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x00677714u, 3u, 0x2e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x2u);  /* 00677714 SHR EAX,0x2 */
    s3_instruction(c, 0x00677717u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677717 RET */
}
void fn_00677c23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677c23u, 1u, 0x56ull, 0x0ull);
    {   /* 00677c23 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677c24u, 2u, 0xc6aull, 0x0ull);
    {   /* 00677c24 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677c26u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677c26 MOV ESI,ECX */
    s3_instruction(c, 0x00677c28u, 2u, 0x6aull, 0x0ull);
    {   /* 00677c28 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677c2au, 1u, 0x56ull, 0x0ull);
    {   /* 00677c2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677c2bu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00677c2b MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00677c31u, 5u, 0x3e940ae8ull, 0x0ull);
    {   /* 00677c31 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x677c36u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00677c36u);
    s3_instruction(c, 0x00677c36u, 7u, 0xaf836c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf836cu));  /* 00677c36 MOV dword ptr [ESI + 0xc],0xaf836c */
    s3_instruction(c, 0x00677c3du, 4u, 0x146683ull, 0x0ull);
    {   /* 00677c3d AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677c41u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00677c41 ADD ESP,0xc */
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
    s3_instruction(c, 0x00677c44u, 6u, 0xaf836806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8368u));  /* 00677c44 MOV dword ptr [ESI],0xaf8368 */
    s3_instruction(c, 0x00677c4au, 7u, 0xaf83640c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf8364u));  /* 00677c4a MOV dword ptr [ESI + 0xc],0xaf8364 */
    s3_instruction(c, 0x00677c51u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677c51 MOV EAX,ESI */
    s3_instruction(c, 0x00677c53u, 1u, 0x5eull, 0x0ull);
    {   /* 00677c53 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677c54u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677c54 RET */
}
void fn_006780d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006780d3u, 5u, 0xaa23d0b8ull, 0x0ull);
    c->r[0] = 0xaa23d0u;  /* 006780d3 MOV EAX,0xaa23d0 */
    s3_instruction(c, 0x006780d8u, 5u, 0x3e8abbe8ull, 0x0ull);
    {   /* 006780d8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6780ddu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006780ddu);
    s3_instruction(c, 0x006780ddu, 1u, 0x51ull, 0x0ull);
    {   /* 006780dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006780deu, 1u, 0x56ull, 0x0ull);
    {   /* 006780de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006780dfu, 1u, 0x57ull, 0x0ull);
    {   /* 006780df PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006780e0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006780e0 MOV EDI,ECX */
    s3_instruction(c, 0x006780e2u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 006780e2 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006780e5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006780e5 MOV ECX,ESI */
    s3_instruction(c, 0x006780e7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006780e7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006780eau, 5u, 0xffd8b077e8ull, 0x0ull);
    {   /* 006780ea CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x6780efu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x006780efu);
    s3_instruction(c, 0x006780efu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006780ef AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006780f3u, 3u, 0x14c783ull, 0x0ull);
    {   /* 006780f3 ADD EDI,0x14 */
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
    s3_instruction(c, 0x006780f6u, 3u, 0x3f83ull, 0x0ull);
    {   /* 006780f6 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x006780f9u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00678108; }  /* 006780f9 JNE 0x678108 */
    s3_instruction(c, 0x006780fbu, 2u, 0x106aull, 0x0ull);
    {   /* 006780fb PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006780fdu, 2u, 0x186aull, 0x0ull);
    {   /* 006780fd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006780ffu, 5u, 0xffd8b092e8ull, 0x0ull);
    {   /* 006780ff CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x678104u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00678104u);
    s3_instruction(c, 0x00678104u, 1u, 0x59ull, 0x0ull);
    {   /* 00678104 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678105u, 1u, 0x59ull, 0x0ull);
    {   /* 00678105 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678106u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00678106 MOV dword ptr [EDI],EAX */
L_00678108: ;
    s3_instruction(c, 0x00678108u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00678108 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0067810au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0067810a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0067810cu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0067810c MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0067810eu, 3u, 0x44effull, 0x0ull);
    {   /* 0067810e DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00678111u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00678116; }  /* 00678111 JNE 0x678116 */
    s3_instruction(c, 0x00678113u, 3u, 0x2683ull, 0x0ull);
    {   /* 00678113 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00678116: ;
    s3_instruction(c, 0x00678116u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00678116 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00678119u, 1u, 0x5full, 0x0ull);
    {   /* 00678119 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0067811au, 1u, 0x5eull, 0x0ull);
    {   /* 0067811a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067811bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0067811b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00678122u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00678122 LEAVE */
    s3_instruction(c, 0x00678123u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00678123 RET */
}
