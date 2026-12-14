#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004e76c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e76c7u, 1u, 0x55ull, 0x0ull);
    {   /* 004e76c7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e76c8u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004e76c8 MOV EBP,ESP */
    s3_instruction(c, 0x004e76cau, 1u, 0x51ull, 0x0ull);
    {   /* 004e76ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e76cbu, 1u, 0x56ull, 0x0ull);
    {   /* 004e76cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e76ccu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004e76cc MOV ESI,ECX */
    s3_instruction(c, 0x004e76ceu, 4u, 0x186680ull, 0x0ull);
    {   /* 004e76ce AND byte ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e76d2u, 1u, 0x57ull, 0x0ull);
    {   /* 004e76d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e76d3u, 1u, 0x51ull, 0x0ull);
    {   /* 004e76d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e76d4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004e76d4 MOV ECX,ESP */
    s3_instruction(c, 0x004e76d6u, 3u, 0x2183ull, 0x0ull);
    {   /* 004e76d6 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e76d9u, 3u, 0xfc6589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[4]));  /* 004e76d9 MOV dword ptr [EBP + -0x4],ESP */
    s3_instruction(c, 0x004e76dcu, 2u, 0xff6aull, 0x0ull);
    {   /* 004e76dc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e76deu, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 004e76de LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004e76e1u, 1u, 0x50ull, 0x0ull);
    {   /* 004e76e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e76e2u, 5u, 0xfff2cf30e8ull, 0x0ull);
    {   /* 004e76e2 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e76e7u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004e76e7u);
    s3_instruction(c, 0x004e76e7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e76e7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e76eau, 5u, 0xfff87ce0e8ull, 0x0ull);
    {   /* 004e76ea CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x4e76efu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x004e76efu);
    s3_instruction(c, 0x004e76efu, 4u, 0x197e83ull, 0x0ull);
    {   /* 004e76ef CMP dword ptr [ESI + 0x19],0x0 */
        uint32_t ad_ = (c->r[6] + 0x19u);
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
    s3_instruction(c, 0x004e76f3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e76f3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e76f6u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 004e76f6 SETNE AL */
    s3_instruction(c, 0x004e76f9u, 1u, 0x50ull, 0x0ull);
    {   /* 004e76f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e76fau, 5u, 0xfff1ee4ae8ull, 0x0ull);
    {   /* 004e76fa CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e76ffu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x004e76ffu);
    s3_instruction(c, 0x004e76ffu, 2u, 0x36aull, 0x0ull);
    {   /* 004e76ff PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7701u, 1u, 0x5full, 0x0ull);
    {   /* 004e7701 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004e7702: ;
    s3_instruction(c, 0x004e7702u, 2u, 0x36ffull, 0x0ull);
    {   /* 004e7702 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7704u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e7704 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004e7707u, 5u, 0xfff1ee9ae8ull, 0x0ull);
    {   /* 004e7707 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e770cu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x004e770cu);
    s3_instruction(c, 0x004e770cu, 3u, 0x4c683ull, 0x0ull);
    {   /* 004e770c ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x004e770fu, 1u, 0x4full, 0x0ull);
    {   /* 004e770f DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e7710u, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e7702; }  /* 004e7710 JNE 0x4e7702 */
    s3_instruction(c, 0x004e7712u, 1u, 0x5full, 0x0ull);
    {   /* 004e7712 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004e7713u, 1u, 0x5eull, 0x0ull);
    {   /* 004e7713 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e7714u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004e7714 LEAVE */
    s3_instruction(c, 0x004e7715u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e7715 RET 0x4 */
}
void fn_004e776b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004e776bu, 1u, 0x53ull, 0x0ull);
    {   /* 004e776b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e776cu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004e776c MOV EBX,ECX */
    s3_instruction(c, 0x004e776eu, 3u, 0xc438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xcu));  /* 004e776e MOV EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x004e7771u, 2u, 0xc085ull, 0x0ull);
    {   /* 004e7771 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e7773u, 1u, 0x56ull, 0x0ull);
    {   /* 004e7773 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7774u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004e777a; }  /* 004e7774 JNE 0x4e777a */
    s3_instruction(c, 0x004e7776u, 2u, 0xf633ull, 0x0ull);
    {   /* 004e7776 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e7778u, 2u, 0xbebull, 0x0ull);
    goto L_004e7785;  /* 004e7778 JMP 0x4e7785 */
L_004e777a: ;
    s3_instruction(c, 0x004e777au, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 004e777a MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004e777du, 3u, 0x5fe83ull, 0x0ull);
    {   /* 004e777d CMP ESI,0x5 */
        uint32_t a_ = c->r[6], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e7780u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004e7785; }  /* 004e7780 JLE 0x4e7785 */
    s3_instruction(c, 0x004e7782u, 2u, 0x56aull, 0x0ull);
    {   /* 004e7782 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7784u, 1u, 0x5eull, 0x0ull);
    {   /* 004e7784 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_004e7785: ;
    s3_instruction(c, 0x004e7785u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 004e7785 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004e7789u, 1u, 0x56ull, 0x0ull);
    {   /* 004e7789 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e778au, 5u, 0xfff1edbae8ull, 0x0ull);
    {   /* 004e778a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e778fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x004e778fu);
    s3_instruction(c, 0x004e778fu, 2u, 0xf685ull, 0x0ull);
    {   /* 004e778f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e7791u, 2u, 0x187eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004e77ab; }  /* 004e7791 JLE 0x4e77ab */
    s3_instruction(c, 0x004e7793u, 1u, 0x57ull, 0x0ull);
    {   /* 004e7793 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e7794u, 2u, 0xff33ull, 0x0ull);
    {   /* 004e7794 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004e7796: ;
    s3_instruction(c, 0x004e7796u, 4u, 0x102474ffull, 0x0ull);
    {   /* 004e7796 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004e779au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004e779a MOV ECX,EDI */
    s3_instruction(c, 0x004e779cu, 3u, 0xc4b03ull, 0x0ull);
    {   /* 004e779c ADD ECX,dword ptr [EBX + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0xcu));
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
    s3_instruction(c, 0x004e779fu, 5u, 0xffffff23e8ull, 0x0ull);
    {   /* 004e779f CALL 0x4e76c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e77a4u);
        CALL_FN(004e76c7);
    }
    s3_verify_return(c, 0x004e77a4u);
    s3_instruction(c, 0x004e77a4u, 3u, 0x1dc783ull, 0x0ull);
    {   /* 004e77a4 ADD EDI,0x1d */
        uint32_t a_ = c->r[7], b_ = 0x1du;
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
    s3_instruction(c, 0x004e77a7u, 1u, 0x4eull, 0x0ull);
    {   /* 004e77a7 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004e77a8u, 2u, 0xec75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004e7796; }  /* 004e77a8 JNE 0x4e7796 */
    s3_instruction(c, 0x004e77aau, 1u, 0x5full, 0x0ull);
    {   /* 004e77aa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004e77ab: ;
    s3_instruction(c, 0x004e77abu, 1u, 0x5eull, 0x0ull);
    {   /* 004e77ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004e77acu, 1u, 0x5bull, 0x0ull);
    {   /* 004e77ac POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004e77adu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e77ad RET 0x4 */
}
