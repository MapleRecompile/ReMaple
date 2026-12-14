#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004c3742(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c3742u, 1u, 0x55ull, 0x0ull);
    {   /* 004c3742 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3743u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004c3743 MOV EBP,ESP */
    s3_instruction(c, 0x004c3745u, 1u, 0x56ull, 0x0ull);
    {   /* 004c3745 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c3746u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c3746 MOV ESI,ECX */
    s3_instruction(c, 0x004c3748u, 5u, 0x1c3b7e8ull, 0x0ull);
    {   /* 004c3748 CALL 0x4dfb04 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c374du);
        recomp_call(c, 0x4dfb04u);
    }
    s3_verify_return(c, 0x004c374du);
    s3_instruction(c, 0x004c374du, 4u, 0x486683ull, 0x0ull);
    {   /* 004c374d AND dword ptr [ESI + 0x48],0x0 */
        uint32_t ad_ = (c->r[6] + 0x48u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c3751u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004c3751 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c3754u, 3u, 0x504689ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 004c3754 MOV dword ptr [ESI + 0x50],EAX */
    s3_instruction(c, 0x004c3757u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004c3757 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c375au, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 004c375a MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x004c375du, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004c375d MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004c3760u, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 004c3760 MOV dword ptr [ESI + 0x38],EAX */
    s3_instruction(c, 0x004c3763u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 004c3763 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004c3766u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 004c3766 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x004c3769u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004c3769 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004c376cu, 3u, 0x444689ull, 0x0ull);
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 004c376c MOV dword ptr [ESI + 0x44],EAX */
    s3_instruction(c, 0x004c376fu, 3u, 0x20458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x20u));  /* 004c376f MOV EAX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x004c3772u, 3u, 0x3c4689ull, 0x0ull);
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 004c3772 MOV dword ptr [ESI + 0x3c],EAX */
    s3_instruction(c, 0x004c3775u, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 004c3775 MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004c3778u, 3u, 0x4c4689ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 004c3778 MOV dword ptr [ESI + 0x4c],EAX */
    s3_instruction(c, 0x004c377bu, 6u, 0xaf2a8806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2a88u));  /* 004c377b MOV dword ptr [ESI],0xaf2a88 */
    s3_instruction(c, 0x004c3781u, 7u, 0xaf2a3c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf2a3cu));  /* 004c3781 MOV dword ptr [ESI + 0x4],0xaf2a3c */
    s3_instruction(c, 0x004c3788u, 7u, 0xaf2a380846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf2a38u));  /* 004c3788 MOV dword ptr [ESI + 0x8],0xaf2a38 */
    s3_instruction(c, 0x004c378fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004c378f MOV EAX,ESI */
    s3_instruction(c, 0x004c3791u, 1u, 0x5eull, 0x0ull);
    {   /* 004c3791 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c3792u, 1u, 0x5dull, 0x0ull);
    {   /* 004c3792 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004c3793u, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 004c3793 RET 0x1c */
}
void fn_004c6e07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c6e07u, 3u, 0x34c183ull, 0x0ull);
    {   /* 004c6e07 ADD ECX,0x34 */
        uint32_t a_ = c->r[1], b_ = 0x34u;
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
    s3_instruction(c, 0x004c6e0au, 5u, 0xa96e9ull, 0x0ull);
    c->eip = 0x4c6e0au; recomp_jump(c, 0x4c78a5u); return;  /* 004c6e0a JMP 0x4c78a5 */
}
static void body_004c7068(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4c71dau: goto L_004c71da;
    default: break;
    }
    s3_instruction(c, 0x004c7068u, 5u, 0xa84fdab8ull, 0x0ull);
    c->r[0] = 0xa84fdau;  /* 004c7068 MOV EAX,0xa84fda */
    s3_instruction(c, 0x004c706du, 5u, 0x599b26e8ull, 0x0ull);
    {   /* 004c706d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7072u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c7072u);
    s3_instruction(c, 0x004c7072u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004c7072 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004c7075u, 1u, 0x53ull, 0x0ull);
    {   /* 004c7075 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7076u, 1u, 0x56ull, 0x0ull);
    {   /* 004c7076 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7077u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c7077 MOV ESI,ECX */
    s3_instruction(c, 0x004c7079u, 3u, 0x3c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3cu));  /* 004c7079 MOV EAX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x004c707cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 004c707c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c707eu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c707e CMP EAX,EBX */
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
    s3_instruction(c, 0x004c7080u, 6u, 0x154860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_004c71da; }  /* 004c7080 JBE 0x4c71da */
    s3_instruction(c, 0x004c7086u, 3u, 0x4c5e39ull, 0x0ull);
    {   /* 004c7086 CMP dword ptr [ESI + 0x4c],EBX */
        uint32_t ad_ = (c->r[6] + 0x4cu);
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
    s3_instruction(c, 0x004c7089u, 6u, 0x14b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004c71da; }  /* 004c7089 JNE 0x4c71da */
    s3_instruction(c, 0x004c708fu, 3u, 0x185e39ull, 0x0ull);
    {   /* 004c708f CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x004c7092u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c709e; }  /* 004c7092 JNE 0x4c709e */
    s3_instruction(c, 0x004c7094u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c7094 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7099u, 5u, 0x598d46e8ull, 0x0ull);
    {   /* 004c7099 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c709eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c709eu);
L_004c709e: ;
    s3_instruction(c, 0x004c709eu, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 004c709e MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004c70a1u, 1u, 0x57ull, 0x0ull);
    {   /* 004c70a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c70a2u, 5u, 0xfff5ea48e8ull, 0x0ull);
    {   /* 004c70a2 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x4c70a7u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x004c70a7u);
    s3_instruction(c, 0x004c70a7u, 3u, 0x185e39ull, 0x0ull);
    {   /* 004c70a7 CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x004c70aau, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004c70aa MOV EDI,EAX */
    s3_instruction(c, 0x004c70acu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c70b8; }  /* 004c70ac JNE 0x4c70b8 */
    s3_instruction(c, 0x004c70aeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c70ae PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c70b3u, 5u, 0x598d2ce8ull, 0x0ull);
    {   /* 004c70b3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c70b8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c70b8u);
L_004c70b8: ;
    s3_instruction(c, 0x004c70b8u, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 004c70b8 MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004c70bbu, 5u, 0xfff5ea56e8ull, 0x0ull);
    {   /* 004c70bb CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c70c0u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x004c70c0u);
    s3_instruction(c, 0x004c70c0u, 6u, 0x909e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x90u));  /* 004c70c0 MOV EBX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x004c70c6u, 2u, 0xdf03ull, 0x0ull);
    {   /* 004c70c6 ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    s3_instruction(c, 0x004c70c8u, 7u, 0xc4be83ull, 0x0ull);
    {   /* 004c70c8 CMP dword ptr [ESI + 0xc4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xc4u);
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
    s3_instruction(c, 0x004c70cfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c70db; }  /* 004c70cf JNE 0x4c70db */
    s3_instruction(c, 0x004c70d1u, 3u, 0x3c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3cu));  /* 004c70d1 MOV ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x004c70d4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004c70d4 NEG ECX */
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
    s3_instruction(c, 0x004c70d6u, 3u, 0x4e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x4u);  /* 004c70d6 SHL ECX,0x4 */
    s3_instruction(c, 0x004c70d9u, 2u, 0x3ebull, 0x0ull);
    goto L_004c70de;  /* 004c70d9 JMP 0x4c70de */
L_004c70db: ;
    s3_instruction(c, 0x004c70dbu, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 004c70db MOV ECX,dword ptr [ESI + 0x20] */
L_004c70de: ;
    s3_instruction(c, 0x004c70deu, 6u, 0x94968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x94u));  /* 004c70de MOV EDX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x004c70e4u, 2u, 0xd103ull, 0x0ull);
    {   /* 004c70e4 ADD EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c70e6u, 4u, 0xff02448dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[0] + 0xffffffffu);  /* 004c70e6 LEA EAX,dword ptr [EDX + EAX*0x1 + -0x1] */
    s3_instruction(c, 0x004c70eau, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c70ea MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004c70edu, 6u, 0x98868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x98u));  /* 004c70ed MOV EAX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x004c70f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c70f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c70f5u, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c70fa; }  /* 004c70f5 JGE 0x4c70fa */
    s3_instruction(c, 0x004c70f7u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 004c70f7 MOV EAX,dword ptr [ESI + 0x1c] */
L_004c70fa: ;
    s3_instruction(c, 0x004c70fau, 3u, 0x3c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3cu));  /* 004c70fa MOV ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x004c70fdu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004c70fd MOV EDI,ECX */
    s3_instruction(c, 0x004c70ffu, 3u, 0x4e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 004c70ff SHL EDI,0x4 */
    s3_instruction(c, 0x004c7102u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004c7102 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004c7105u, 6u, 0xa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 004c7105 MOV EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x004c710bu, 1u, 0x47ull, 0x0ull);
    {   /* 004c710b INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c710cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c710c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c710eu, 6u, 0xd4840full, 0x0ull);
    if (c->eflags_zf) { goto L_004c71e8; }  /* 004c710e JE 0x4c71e8 */
    s3_instruction(c, 0x004c7114u, 2u, 0xc83bull, 0x0ull);
    {   /* 004c7114 CMP ECX,EAX */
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
    s3_instruction(c, 0x004c7116u, 6u, 0xcc8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c71e8; }  /* 004c7116 JLE 0x4c71e8 */
    s3_instruction(c, 0x004c711cu, 7u, 0xb0be83ull, 0x0ull);
    {   /* 004c711c CMP dword ptr [ESI + 0xb0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb0u);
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
    s3_instruction(c, 0x004c7123u, 6u, 0xbf840full, 0x0ull);
    if (c->eflags_zf) { goto L_004c71e8; }  /* 004c7123 JE 0x4c71e8 */
    s3_instruction(c, 0x004c7129u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 004c7129 SHL EAX,0x4 */
    s3_instruction(c, 0x004c712cu, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 004c712c MOV dword ptr [EBP + -0x14],0x1 */
    s3_instruction(c, 0x004c7133u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004c7133 MOV EDI,EAX */
L_004c7135: ;
    s3_instruction(c, 0x004c7135u, 2u, 0x546aull, 0x0ull);
    {   /* 004c7135 PUSH 0x54 */
        uint32_t v_ = 0x54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7137u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004c7137 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004c713cu, 5u, 0xfff3bf24e8ull, 0x0ull);
    {   /* 004c713c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7141u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004c7141u);
    TAIL_FN2(004c7141); return;
L_004c71da: ;
    s3_instruction(c, 0x004c71dau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c71da MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c71ddu, 1u, 0x5eull, 0x0ull);
    {   /* 004c71dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c71deu, 1u, 0x5bull, 0x0ull);
    {   /* 004c71de POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c71dfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c71df MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c71e6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c71e6 LEAVE */
    s3_instruction(c, 0x004c71e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c71e7 RET */
L_004c71e8: ;
    s3_instruction(c, 0x004c71e8u, 4u, 0xec6583ull, 0x0ull);
    {   /* 004c71e8 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c71ecu, 5u, 0xffffff44e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004c7135;  /* 004c71ec JMP 0x4c7135 */
}
void fn_004c7068(X86 *RECOMP_CTX c) { body_004c7068(c, 0u); }
void fn_004c71da(X86 *RECOMP_CTX c) { body_004c7068(c, 0x4c71dau); }
void fn_004c7141(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c7141u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c7141 MOV ECX,EAX */
    s3_instruction(c, 0x004c7143u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 004c7143 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x004c7146u, 2u, 0xc033ull, 0x0ull);
    {   /* 004c7146 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7148u, 2u, 0xc83bull, 0x0ull);
    {   /* 004c7148 CMP ECX,EAX */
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
    s3_instruction(c, 0x004c714au, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004c714a MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x004c714du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c7174; }  /* 004c714d JE 0x4c7174 */
    s3_instruction(c, 0x004c714fu, 6u, 0xbcb6ffull, 0x0ull);
    {   /* 004c714f PUSH dword ptr [ESI + 0xbc] */
        uint32_t v_ = rd32((c->r[6] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7155u, 3u, 0x3c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3cu));  /* 004c7155 MOV EAX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x004c7158u, 6u, 0xa0b6ffull, 0x0ull);
    {   /* 004c7158 PUSH dword ptr [ESI + 0xa0] */
        uint32_t v_ = rd32((c->r[6] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c715eu, 6u, 0x8cb6ffull, 0x0ull);
    {   /* 004c715e PUSH dword ptr [ESI + 0x8c] */
        uint32_t v_ = rd32((c->r[6] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7164u, 6u, 0x88b6ffull, 0x0ull);
    {   /* 004c7164 PUSH dword ptr [ESI + 0x88] */
        uint32_t v_ = rd32((c->r[6] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c716au, 1u, 0x50ull, 0x0ull);
    {   /* 004c716a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c716bu, 3u, 0x6876ffull, 0x0ull);
    {   /* 004c716b PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c716eu, 1u, 0x56ull, 0x0ull);
    {   /* 004c716e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c716fu, 5u, 0xffffc5cee8ull, 0x0ull);
    {   /* 004c716f CALL 0x4c3742 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7174u);
        CALL_FN(004c3742);
    }
    s3_verify_return(c, 0x004c7174u);
L_004c7174: ;
    s3_instruction(c, 0x004c7174u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c7174 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7178u, 1u, 0x50ull, 0x0ull);
    {   /* 004c7178 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7179u, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 004c7179 LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004c717cu, 5u, 0x3dbe8ull, 0x0ull);
    {   /* 004c717c CALL 0x4c755c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7181u);
        CALL_FN(004c755c);
    }
    s3_verify_return(c, 0x004c7181u);
    s3_instruction(c, 0x004c7181u, 3u, 0x14568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x14u));  /* 004c7181 MOV EDX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x004c7184u, 3u, 0x4c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4cu));  /* 004c7184 MOV ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004c7187u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004c7187 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004c7189u, 2u, 0x6aull, 0x0ull);
    {   /* 004c7189 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c718bu, 1u, 0x57ull, 0x0ull);
    {   /* 004c718b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c718cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 004c718c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c718fu, 6u, 0xa0000000ca81ull, 0x0ull);
    {   /* 004c718f OR EDX,0xa0000000 */
        uint32_t r_ = (c->r[2] | 0xa0000000u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7195u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004c7195 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7198u, 1u, 0x53ull, 0x0ull);
    {   /* 004c7198 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7199u, 1u, 0x52ull, 0x0ull);
    {   /* 004c7199 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c719au, 3u, 0x2476ffull, 0x0ull);
    {   /* 004c719a PUSH dword ptr [ESI + 0x24] */
        uint32_t v_ = rd32((c->r[6] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c719du, 3u, 0x850ffull, 0x0ull);
    {   /* 004c719d CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c71a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c71a0u);
    s3_instruction(c, 0x004c71a0u, 3u, 0x4c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4cu));  /* 004c71a0 MOV ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004c71a3u, 2u, 0x6aull, 0x0ull);
    {   /* 004c71a3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c71a5u, 5u, 0x18d56e8ull, 0x0ull);
    {   /* 004c71a5 CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c71aau);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x004c71aau);
    s3_instruction(c, 0x004c71aau, 3u, 0x4c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4cu));  /* 004c71aa MOV ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004c71adu, 5u, 0x18f6ee8ull, 0x0ull);
    {   /* 004c71ad CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c71b2u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004c71b2u);
    s3_instruction(c, 0x004c71b2u, 3u, 0x4c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4cu));  /* 004c71b2 MOV EAX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004c71b5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c71b5 MOV ECX,EAX */
    s3_instruction(c, 0x004c71b7u, 3u, 0x4c083ull, 0x0ull);
    {   /* 004c71b7 ADD EAX,0x4 */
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
    s3_instruction(c, 0x004c71bau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004c71ba NEG ECX */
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
    s3_instruction(c, 0x004c71bcu, 2u, 0xc91bull, 0x0ull);
    {   /* 004c71bc SBB ECX,ECX */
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
    s3_instruction(c, 0x004c71beu, 2u, 0xc823ull, 0x0ull);
    {   /* 004c71be AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c71c0u, 1u, 0x51ull, 0x0ull);
    {   /* 004c71c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c71c1u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004c71c1 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004c71c7u, 5u, 0x51c098e8ull, 0x0ull);
    {   /* 004c71c7 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c71ccu);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x004c71ccu);
    s3_instruction(c, 0x004c71ccu, 4u, 0xec7d83ull, 0x0ull);
    {   /* 004c71cc CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x004c71d0u, 1u, 0x5full, 0x0ull);
    {   /* 004c71d0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c71d1u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(004c71da); return; }  /* 004c71d1 JE 0x4c71da */
    s3_instruction(c, 0x004c71d3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c71d3 MOV ECX,ESI */
    s3_instruction(c, 0x004c71d5u, 5u, 0x17e8ull, 0x0ull);
    {   /* 004c71d5 CALL 0x4c71f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c71dau);
        CALL_FN(004c71f1);
    }
    s3_verify_return(c, 0x004c71dau);
    TAIL_FN(004c71da); return;
}
void fn_004c71f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c71f1u, 5u, 0xa84feeb8ull, 0x0ull);
    c->r[0] = 0xa84feeu;  /* 004c71f1 MOV EAX,0xa84fee */
    s3_instruction(c, 0x004c71f6u, 5u, 0x59999de8ull, 0x0ull);
    {   /* 004c71f6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c71fbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c71fbu);
    s3_instruction(c, 0x004c71fbu, 3u, 0xcec83ull, 0x0ull);
    {   /* 004c71fb SUB ESP,0xc */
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
    s3_instruction(c, 0x004c71feu, 1u, 0x53ull, 0x0ull);
    {   /* 004c71fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c71ffu, 1u, 0x56ull, 0x0ull);
    {   /* 004c71ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7200u, 1u, 0x57ull, 0x0ull);
    {   /* 004c7200 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7201u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c7201 MOV ESI,ECX */
    s3_instruction(c, 0x004c7203u, 2u, 0x746aull, 0x0ull);
    {   /* 004c7203 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7205u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004c7205 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004c720au, 5u, 0xfff3be56e8ull, 0x0ull);
    {   /* 004c720a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c720fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004c720fu);
    TAIL_FN(004c720f); return;
}
void fn_004c720f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c720fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c720f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004c7212u, 2u, 0xff33ull, 0x0ull);
    {   /* 004c7212 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7214u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c7214 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c7216u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004c7216 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004c7219u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c7224; }  /* 004c7219 JE 0x4c7224 */
    s3_instruction(c, 0x004c721bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c721b MOV ECX,EAX */
    s3_instruction(c, 0x004c721du, 5u, 0xfab1e8ull, 0x0ull);
    {   /* 004c721d CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7222u);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x004c7222u);
    s3_instruction(c, 0x004c7222u, 2u, 0x2ebull, 0x0ull);
    goto L_004c7226;  /* 004c7222 JMP 0x4c7226 */
L_004c7224: ;
    s3_instruction(c, 0x004c7224u, 2u, 0xc033ull, 0x0ull);
    {   /* 004c7224 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c7226: ;
    s3_instruction(c, 0x004c7226u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c7226 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c722au, 1u, 0x50ull, 0x0ull);
    {   /* 004c722a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c722bu, 3u, 0x584e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x58u);  /* 004c722b LEA ECX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x004c722eu, 5u, 0xfff61364e8ull, 0x0ull);
    {   /* 004c722e CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7233u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x004c7233u);
    s3_instruction(c, 0x004c7233u, 3u, 0x187e39ull, 0x0ull);
    {   /* 004c7233 CMP dword ptr [ESI + 0x18],EDI */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x004c7236u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c7242; }  /* 004c7236 JNE 0x4c7242 */
    s3_instruction(c, 0x004c7238u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c7238 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c723du, 5u, 0x598ba2e8ull, 0x0ull);
    {   /* 004c723d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7242u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c7242u);
L_004c7242: ;
    s3_instruction(c, 0x004c7242u, 3u, 0x185e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x18u));  /* 004c7242 MOV EBX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004c7245u, 2u, 0xdf3bull, 0x0ull);
    {   /* 004c7245 CMP EBX,EDI */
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
    s3_instruction(c, 0x004c7247u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c7253; }  /* 004c7247 JNE 0x4c7253 */
    s3_instruction(c, 0x004c7249u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c7249 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c724eu, 5u, 0x598b91e8ull, 0x0ull);
    {   /* 004c724e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7253u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c7253u);
L_004c7253: ;
    s3_instruction(c, 0x004c7253u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 004c7253 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004c7256u, 3u, 0x5c7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x5cu));  /* 004c7256 MOV EDI,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x004c7259u, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 004c7259 MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x004c725bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004c725b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004c725eu, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 004c725e MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004c7261u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004c7261 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004c7264u, 6u, 0xa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 004c7264 MOV EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x004c726au, 2u, 0x6aull, 0x0ull);
    {   /* 004c726a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c726cu, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 004c726c SHL EAX,0x4 */
    s3_instruction(c, 0x004c726fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c726f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7270u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c7270 MOV ECX,EBX */
    s3_instruction(c, 0x004c7272u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 004c7272 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x004c7275u, 5u, 0xfff5e89ce8ull, 0x0ull);
    {   /* 004c7275 CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c727au);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x004c727au);
    s3_instruction(c, 0x004c727au, 3u, 0x204603ull, 0x0ull);
    {   /* 004c727a ADD EAX,dword ptr [ESI + 0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x20u));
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
    s3_instruction(c, 0x004c727du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004c727d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c7280u, 1u, 0x50ull, 0x0ull);
    {   /* 004c7280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7281u, 5u, 0xfff5e869e8ull, 0x0ull);
    {   /* 004c7281 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7286u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x004c7286u);
    s3_instruction(c, 0x004c7286u, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 004c7286 MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004c7289u, 4u, 0xf108448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0xfffffff1u);  /* 004c7289 LEA EAX,dword ptr [EAX + ECX*0x1 + -0xf] */
    s3_instruction(c, 0x004c728du, 1u, 0x50ull, 0x0ull);
    {   /* 004c728d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c728eu, 6u, 0xacb6ffull, 0x0ull);
    {   /* 004c728e PUSH dword ptr [ESI + 0xac] */
        uint32_t v_ = rd32((c->r[6] + 0xacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7294u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004c7294 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c7297u, 2u, 0x16aull, 0x0ull);
    {   /* 004c7297 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7299u, 6u, 0xb0b6ffull, 0x0ull);
    {   /* 004c7299 PUSH dword ptr [ESI + 0xb0] */
        uint32_t v_ = rd32((c->r[6] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c729fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004c729f MOV ECX,EDI */
    s3_instruction(c, 0x004c72a1u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c72a1 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c72a4u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004c72a4 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c72a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c72a7u);
    s3_instruction(c, 0x004c72a7u, 3u, 0x5c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 004c72a7 MOV EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x004c72aau, 7u, 0xf3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0xfu));  /* 004c72aa MOV dword ptr [EAX + 0x34],0xf */
    s3_instruction(c, 0x004c72b1u, 3u, 0x3c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3cu));  /* 004c72b1 MOV EAX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x004c72b4u, 6u, 0xa8862bull, 0x0ull);
    {   /* 004c72b4 SUB EAX,dword ptr [ESI + 0xa8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xa8u));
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
    s3_instruction(c, 0x004c72bau, 3u, 0x5c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5cu));  /* 004c72ba MOV ECX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x004c72bdu, 1u, 0x40ull, 0x0ull);
    {   /* 004c72bd INC EAX */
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
    s3_instruction(c, 0x004c72beu, 1u, 0x50ull, 0x0ull);
    {   /* 004c72be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c72bfu, 5u, 0x10ae8e8ull, 0x0ull);
    {   /* 004c72bf CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x4c72c4u);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x004c72c4u);
    s3_instruction(c, 0x004c72c4u, 3u, 0x6876ffull, 0x0ull);
    {   /* 004c72c4 PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c72c7u, 3u, 0x5c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5cu));  /* 004c72c7 MOV ECX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x004c72cau, 5u, 0x10ac3e8ull, 0x0ull);
    {   /* 004c72ca CALL 0x4d7d92 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c72cfu);
        recomp_call(c, 0x4d7d92u);
    }
    s3_verify_return(c, 0x004c72cfu);
    TAIL_FN(004c72cf); return;
}
void fn_004c72cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c72cfu, 3u, 0x5c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5cu));  /* 004c72cf MOV ECX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x004c72d2u, 2u, 0x6aull, 0x0ull);
    {   /* 004c72d2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c72d4u, 5u, 0x18c27e8ull, 0x0ull);
    {   /* 004c72d4 CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c72d9u);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x004c72d9u);
    s3_instruction(c, 0x004c72d9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c72d9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c72dcu, 1u, 0x5full, 0x0ull);
    {   /* 004c72dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c72ddu, 1u, 0x5eull, 0x0ull);
    {   /* 004c72dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c72deu, 1u, 0x5bull, 0x0ull);
    {   /* 004c72de POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c72dfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c72df MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c72e6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c72e6 LEAVE */
    s3_instruction(c, 0x004c72e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c72e7 RET */
}
void fn_004c73f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c73f6u, 5u, 0xa85000b8ull, 0x0ull);
    c->r[0] = 0xa85000u;  /* 004c73f6 MOV EAX,0xa85000 */
    s3_instruction(c, 0x004c73fbu, 5u, 0x599798e8ull, 0x0ull);
    {   /* 004c73fb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7400u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c7400u);
    s3_instruction(c, 0x004c7400u, 3u, 0xcec83ull, 0x0ull);
    {   /* 004c7400 SUB ESP,0xc */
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
    s3_instruction(c, 0x004c7403u, 1u, 0x53ull, 0x0ull);
    {   /* 004c7403 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7404u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004c7404 MOV EBX,ECX */
    s3_instruction(c, 0x004c7406u, 4u, 0x686383ull, 0x0ull);
    {   /* 004c7406 AND dword ptr [EBX + 0x68],0x0 */
        uint32_t ad_ = (c->r[3] + 0x68u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c740au, 1u, 0x56ull, 0x0ull);
    {   /* 004c740a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c740bu, 5u, 0xfffffed8e8ull, 0x0ull);
    {   /* 004c740b CALL 0x4c72e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7410u);
        recomp_call(c, 0x4c72e8u);
    }
    s3_verify_return(c, 0x004c7410u);
    s3_instruction(c, 0x004c7410u, 3u, 0x40738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x40u));  /* 004c7410 MOV ESI,dword ptr [EBX + 0x40] */
    s3_instruction(c, 0x004c7413u, 2u, 0xf685ull, 0x0ull);
    {   /* 004c7413 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7415u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c7470; }  /* 004c7415 JE 0x4c7470 */
    s3_instruction(c, 0x004c7417u, 1u, 0x57ull, 0x0ull);
    {   /* 004c7417 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004c7418: ;
    s3_instruction(c, 0x004c7418u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 004c7418 MOV EDI,ESI */
    s3_instruction(c, 0x004c741au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004c741a MOV EAX,ESI */
    s3_instruction(c, 0x004c741cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004c741c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004c741fu, 3u, 0xf0c683ull, 0x0ull);
    {   /* 004c741f ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004c7422u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c7422 NEG EAX */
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
    s3_instruction(c, 0x004c7424u, 2u, 0xc01bull, 0x0ull);
    {   /* 004c7424 SBB EAX,EAX */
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
    s3_instruction(c, 0x004c7426u, 2u, 0xc623ull, 0x0ull);
    {   /* 004c7426 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7428u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004c7428 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004c742bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c742b MOV ECX,EAX */
    s3_instruction(c, 0x004c742du, 3u, 0x10c083ull, 0x0ull);
    {   /* 004c742d ADD EAX,0x10 */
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
    s3_instruction(c, 0x004c7430u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004c7430 NEG ECX */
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
    s3_instruction(c, 0x004c7432u, 2u, 0xc91bull, 0x0ull);
    {   /* 004c7432 SBB ECX,ECX */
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
    s3_instruction(c, 0x004c7434u, 4u, 0xe86583ull, 0x0ull);
    {   /* 004c7434 AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7438u, 2u, 0xc823ull, 0x0ull);
    {   /* 004c7438 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c743au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c743a MOV ESI,ECX */
    s3_instruction(c, 0x004c743cu, 1u, 0x57ull, 0x0ull);
    {   /* 004c743c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c743du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004c743d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c7440u, 5u, 0xfff50d84e8ull, 0x0ull);
    {   /* 004c7440 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7445u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c7445u);
    s3_instruction(c, 0x004c7445u, 3u, 0x47f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 004c7445 MOV EDI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004c7448u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 004c7448 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x004c744bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004c744b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c744fu, 3u, 0x87d3bull, 0x0ull);
    {   /* 004c744f CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7452u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c745f; }  /* 004c7452 JNE 0x4c745f */
    s3_instruction(c, 0x004c7454u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004c7454 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7457u, 3u, 0x344b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x34u);  /* 004c7457 LEA ECX,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x004c745au, 5u, 0x334e8ull, 0x0ull);
    {   /* 004c745a CALL 0x4c7793 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c745fu);
        CALL_FN(004c7793);
    }
    s3_verify_return(c, 0x004c745fu);
L_004c745f: ;
    s3_instruction(c, 0x004c745fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c745f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7463u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004c7463 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c7466u, 5u, 0xfff3ee74e8ull, 0x0ull);
    {   /* 004c7466 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c746bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004c746bu);
    s3_instruction(c, 0x004c746bu, 2u, 0xf685ull, 0x0ull);
    {   /* 004c746b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c746du, 2u, 0xa975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c7418; }  /* 004c746d JNE 0x4c7418 */
    s3_instruction(c, 0x004c746fu, 1u, 0x5full, 0x0ull);
    {   /* 004c746f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004c7470: ;
    s3_instruction(c, 0x004c7470u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 004c7470 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x004c7474u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c747d; }  /* 004c7474 JE 0x4c747d */
    s3_instruction(c, 0x004c7476u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c7476 MOV ECX,EBX */
    s3_instruction(c, 0x004c7478u, 5u, 0xfffffbebe8ull, 0x0ull);
    {   /* 004c7478 CALL 0x4c7068 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c747du);
        CALL_FN(004c7068);
    }
    s3_verify_return(c, 0x004c747du);
L_004c747d: ;
    s3_instruction(c, 0x004c747du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c747d MOV ECX,EBX */
    s3_instruction(c, 0x004c747fu, 5u, 0x18c9ce8ull, 0x0ull);
    {   /* 004c747f CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7484u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004c7484u);
    s3_instruction(c, 0x004c7484u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c7484 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c7487u, 1u, 0x5eull, 0x0ull);
    {   /* 004c7487 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c7488u, 1u, 0x5bull, 0x0ull);
    {   /* 004c7488 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c7489u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c7489 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c7490u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c7490 LEAVE */
    s3_instruction(c, 0x004c7491u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004c7491 RET 0x8 */
}
void fn_004c755c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c755cu, 1u, 0x55ull, 0x0ull);
    {   /* 004c755c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c755du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004c755d MOV EBP,ESP */
    s3_instruction(c, 0x004c755fu, 1u, 0x51ull, 0x0ull);
    {   /* 004c755f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7560u, 1u, 0x51ull, 0x0ull);
    {   /* 004c7560 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7561u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004c7561 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c7564u, 1u, 0x56ull, 0x0ull);
    {   /* 004c7564 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7565u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c7565 MOV ESI,ECX */
    s3_instruction(c, 0x004c7567u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 004c7567 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x004c756au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c756a NEG EAX */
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
    s3_instruction(c, 0x004c756cu, 2u, 0xc01bull, 0x0ull);
    {   /* 004c756c SBB EAX,EAX */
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
    s3_instruction(c, 0x004c756eu, 2u, 0xc123ull, 0x0ull);
    {   /* 004c756e AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7570u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c7570 MOV ECX,EAX */
    s3_instruction(c, 0x004c7572u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 004c7572 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x004c7575u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004c7575 NEG ECX */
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
    s3_instruction(c, 0x004c7577u, 2u, 0xc91bull, 0x0ull);
    {   /* 004c7577 SBB ECX,ECX */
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
    s3_instruction(c, 0x004c7579u, 2u, 0xc823ull, 0x0ull);
    {   /* 004c7579 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c757bu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 004c757b MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x004c757eu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 004c757e LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x004c7581u, 5u, 0x162e8ull, 0x0ull);
    {   /* 004c7581 CALL 0x4c76e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7586u);
        CALL_FN(004c76e8);
    }
    s3_verify_return(c, 0x004c7586u);
    s3_instruction(c, 0x004c7586u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004c7586 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004c7589u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004c7589 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c758cu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 004c758c MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x004c758fu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 004c758f LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x004c7592u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004c7592 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x004c7595u, 5u, 0x138e8ull, 0x0ull);
    {   /* 004c7595 CALL 0x4c76d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c759au);
        recomp_call(c, 0x4c76d2u);
    }
    s3_verify_return(c, 0x004c759au);
    s3_instruction(c, 0x004c759au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004c759a MOV EAX,ESI */
    s3_instruction(c, 0x004c759cu, 1u, 0x5eull, 0x0ull);
    {   /* 004c759c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c759du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c759d LEAVE */
    s3_instruction(c, 0x004c759eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c759e RET 0x4 */
}
void fn_004c76e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c76e8u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 004c76e8 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004c76ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c76eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c76edu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c7704; }  /* 004c76ed JE 0x4c7704 */
    s3_instruction(c, 0x004c76efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c76ef MOV ECX,EAX */
    s3_instruction(c, 0x004c76f1u, 3u, 0x8c083ull, 0x0ull);
    {   /* 004c76f1 ADD EAX,0x8 */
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
    s3_instruction(c, 0x004c76f4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004c76f4 NEG ECX */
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
    s3_instruction(c, 0x004c76f6u, 2u, 0xc91bull, 0x0ull);
    {   /* 004c76f6 SBB ECX,ECX */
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
    s3_instruction(c, 0x004c76f8u, 2u, 0xc823ull, 0x0ull);
    {   /* 004c76f8 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c76fau, 3u, 0x4c183ull, 0x0ull);
    {   /* 004c76fa ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x004c76fdu, 1u, 0x51ull, 0x0ull);
    {   /* 004c76fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c76feu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 004c76fe CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4c7704u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c7704u);
L_004c7704: ;
    s3_instruction(c, 0x004c7704u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c7704 RET */
}
void fn_004c7793(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c7793u, 1u, 0x56ull, 0x0ull);
    {   /* 004c7793 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7794u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 004c7794 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004c7798u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 004c7798 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x004c779bu, 2u, 0xdef7ull, 0x0ull);
    {   /* 004c779b NEG ESI */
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
    s3_instruction(c, 0x004c779du, 2u, 0xf61bull, 0x0ull);
    {   /* 004c779d SBB ESI,ESI */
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
    s3_instruction(c, 0x004c779fu, 2u, 0xf023ull, 0x0ull);
    {   /* 004c779f AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c77a1u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 004c77a1 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004c77a4u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 004c77a4 MOV EAX,EDX */
    s3_instruction(c, 0x004c77a6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c77a6 NEG EAX */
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
    s3_instruction(c, 0x004c77a8u, 1u, 0x57ull, 0x0ull);
    {   /* 004c77a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c77a9u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 004c77a9 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x004c77acu, 2u, 0xc01bull, 0x0ull);
    {   /* 004c77ac SBB EAX,EAX */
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
    s3_instruction(c, 0x004c77aeu, 2u, 0xc785ull, 0x0ull);
    {   /* 004c77ae TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c77b0u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c77fd; }  /* 004c77b0 JNE 0x4c77fd */
    s3_instruction(c, 0x004c77b2u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004c77b2 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c77b5u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004c77b5 MOV EDX,EAX */
    s3_instruction(c, 0x004c77b7u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004c77b7 NEG EDX */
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
    s3_instruction(c, 0x004c77b9u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 004c77b9 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004c77bcu, 2u, 0xd21bull, 0x0ull);
    {   /* 004c77bc SBB EDX,EDX */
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
    s3_instruction(c, 0x004c77beu, 2u, 0xd785ull, 0x0ull);
    {   /* 004c77be TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c77c0u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c77cf; }  /* 004c77c0 JNE 0x4c77cf */
    s3_instruction(c, 0x004c77c2u, 4u, 0x106183ull, 0x0ull);
    {   /* 004c77c2 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c77c6u, 4u, 0xc6183ull, 0x0ull);
    {   /* 004c77c6 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c77cau, 5u, 0xc7e9ull, 0x0ull);
    goto L_004c7896;  /* 004c77ca JMP 0x4c7896 */
L_004c77cf: ;
    s3_instruction(c, 0x004c77cfu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004c77cf MOV EDX,EAX */
    s3_instruction(c, 0x004c77d1u, 3u, 0x10c083ull, 0x0ull);
    {   /* 004c77d1 ADD EAX,0x10 */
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
    s3_instruction(c, 0x004c77d4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004c77d4 NEG EDX */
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
    s3_instruction(c, 0x004c77d6u, 2u, 0xd21bull, 0x0ull);
    {   /* 004c77d6 SBB EDX,EDX */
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
    s3_instruction(c, 0x004c77d8u, 2u, 0xd023ull, 0x0ull);
    {   /* 004c77d8 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c77dau, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 004c77da MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x004c77ddu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004c77dd MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c77e0u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 004c77e0 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004c77e3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c77e3 NEG EAX */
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
    s3_instruction(c, 0x004c77e5u, 2u, 0xc01bull, 0x0ull);
    {   /* 004c77e5 SBB EAX,EAX */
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
    s3_instruction(c, 0x004c77e7u, 2u, 0xc223ull, 0x0ull);
    {   /* 004c77e7 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c77e9u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004c77e9 MOV EDX,EAX */
    s3_instruction(c, 0x004c77ebu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004c77eb ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004c77eeu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004c77ee NEG EDX */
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
    s3_instruction(c, 0x004c77f0u, 2u, 0xd21bull, 0x0ull);
    {   /* 004c77f0 SBB EDX,EDX */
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
    s3_instruction(c, 0x004c77f2u, 2u, 0xd023ull, 0x0ull);
    {   /* 004c77f2 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c77f4u, 4u, 0x86283ull, 0x0ull);
    {   /* 004c77f4 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c77f8u, 5u, 0x99e9ull, 0x0ull);
    goto L_004c7896;  /* 004c77f8 JMP 0x4c7896 */
L_004c77fd: ;
    s3_instruction(c, 0x004c77fdu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004c77fd MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c7800u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004c7800 MOV EDI,EAX */
    s3_instruction(c, 0x004c7802u, 2u, 0xdff7ull, 0x0ull);
    {   /* 004c7802 NEG EDI */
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
    s3_instruction(c, 0x004c7804u, 1u, 0x53ull, 0x0ull);
    {   /* 004c7804 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7805u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 004c7805 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004c7808u, 2u, 0xff1bull, 0x0ull);
    {   /* 004c7808 SBB EDI,EDI */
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
    s3_instruction(c, 0x004c780au, 2u, 0xfb85ull, 0x0ull);
    {   /* 004c780a TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c780cu, 1u, 0x5bull, 0x0ull);
    {   /* 004c780c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c780du, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c783a; }  /* 004c780d JNE 0x4c783a */
    s3_instruction(c, 0x004c780fu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 004c780f MOV EAX,EDX */
    s3_instruction(c, 0x004c7811u, 3u, 0x10c283ull, 0x0ull);
    {   /* 004c7811 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7814u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c7814 NEG EAX */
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
    s3_instruction(c, 0x004c7816u, 2u, 0xc01bull, 0x0ull);
    {   /* 004c7816 SBB EAX,EAX */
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
    s3_instruction(c, 0x004c7818u, 2u, 0xc223ull, 0x0ull);
    {   /* 004c7818 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c781au, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 004c781a MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x004c781du, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004c781d MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004c7820u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 004c7820 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004c7823u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c7823 NEG EAX */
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
    s3_instruction(c, 0x004c7825u, 2u, 0xc01bull, 0x0ull);
    {   /* 004c7825 SBB EAX,EAX */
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
    s3_instruction(c, 0x004c7827u, 2u, 0xc223ull, 0x0ull);
    {   /* 004c7827 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7829u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004c7829 MOV EDX,EAX */
    s3_instruction(c, 0x004c782bu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004c782b ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004c782eu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004c782e NEG EDX */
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
    s3_instruction(c, 0x004c7830u, 2u, 0xd21bull, 0x0ull);
    {   /* 004c7830 SBB EDX,EDX */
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
    s3_instruction(c, 0x004c7832u, 2u, 0xd023ull, 0x0ull);
    {   /* 004c7832 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7834u, 4u, 0x46283ull, 0x0ull);
    {   /* 004c7834 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7838u, 2u, 0x5cebull, 0x0ull);
    goto L_004c7896;  /* 004c7838 JMP 0x4c7896 */
L_004c783a: ;
    s3_instruction(c, 0x004c783au, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 004c783a LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004c783du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c783d NEG EAX */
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
    s3_instruction(c, 0x004c783fu, 2u, 0xc01bull, 0x0ull);
    {   /* 004c783f SBB EAX,EAX */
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
    s3_instruction(c, 0x004c7841u, 2u, 0xc723ull, 0x0ull);
    {   /* 004c7841 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7843u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 004c7843 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x004c7846u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004c7846 NEG EDX */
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
    s3_instruction(c, 0x004c7848u, 2u, 0xd21bull, 0x0ull);
    {   /* 004c7848 SBB EDX,EDX */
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
    s3_instruction(c, 0x004c784au, 2u, 0xd723ull, 0x0ull);
    {   /* 004c784a AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c784cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004c784c MOV EDI,EAX */
    s3_instruction(c, 0x004c784eu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004c784e ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004c7851u, 2u, 0xdff7ull, 0x0ull);
    {   /* 004c7851 NEG EDI */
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
    s3_instruction(c, 0x004c7853u, 2u, 0xff1bull, 0x0ull);
    {   /* 004c7853 SBB EDI,EDI */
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
    s3_instruction(c, 0x004c7855u, 2u, 0xf823ull, 0x0ull);
    {   /* 004c7855 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7857u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 004c7857 MOV EAX,EDX */
    s3_instruction(c, 0x004c7859u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 004c7859 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c785cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c785c NEG EAX */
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
    s3_instruction(c, 0x004c785eu, 2u, 0xc01bull, 0x0ull);
    {   /* 004c785e SBB EAX,EAX */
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
    s3_instruction(c, 0x004c7860u, 2u, 0xc223ull, 0x0ull);
    {   /* 004c7860 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7862u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 004c7862 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x004c7865u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 004c7865 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004c7868u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 004c7868 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004c786bu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 004c786b LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004c786eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c786e NEG EAX */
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
    s3_instruction(c, 0x004c7870u, 2u, 0xc01bull, 0x0ull);
    {   /* 004c7870 SBB EAX,EAX */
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
    s3_instruction(c, 0x004c7872u, 2u, 0xc723ull, 0x0ull);
    {   /* 004c7872 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7874u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 004c7874 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x004c7877u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004c7877 NEG EDX */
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
    s3_instruction(c, 0x004c7879u, 2u, 0xd21bull, 0x0ull);
    {   /* 004c7879 SBB EDX,EDX */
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
    s3_instruction(c, 0x004c787bu, 2u, 0xd723ull, 0x0ull);
    {   /* 004c787b AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c787du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004c787d MOV EDI,EAX */
    s3_instruction(c, 0x004c787fu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004c787f ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004c7882u, 2u, 0xdff7ull, 0x0ull);
    {   /* 004c7882 NEG EDI */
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
    s3_instruction(c, 0x004c7884u, 2u, 0xff1bull, 0x0ull);
    {   /* 004c7884 SBB EDI,EDI */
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
    s3_instruction(c, 0x004c7886u, 2u, 0xf823ull, 0x0ull);
    {   /* 004c7886 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7888u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 004c7888 MOV EAX,EDX */
    s3_instruction(c, 0x004c788au, 3u, 0xf0c283ull, 0x0ull);
    {   /* 004c788a ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c788du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004c788d NEG EAX */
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
    s3_instruction(c, 0x004c788fu, 2u, 0xc01bull, 0x0ull);
    {   /* 004c788f SBB EAX,EAX */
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
    s3_instruction(c, 0x004c7891u, 2u, 0xc223ull, 0x0ull);
    {   /* 004c7891 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7893u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 004c7893 MOV dword ptr [EAX + 0x8],EDI */
L_004c7896: ;
    s3_instruction(c, 0x004c7896u, 3u, 0x849ffull, 0x0ull);
    {   /* 004c7896 DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x004c7899u, 1u, 0x56ull, 0x0ull);
    {   /* 004c7899 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c789au, 5u, 0xfff3b48fe8ull, 0x0ull);
    {   /* 004c789a CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c789fu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x004c789fu);
    s3_instruction(c, 0x004c789fu, 1u, 0x59ull, 0x0ull);
    {   /* 004c789f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c78a0u, 1u, 0x5full, 0x0ull);
    {   /* 004c78a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c78a1u, 1u, 0x5eull, 0x0ull);
    {   /* 004c78a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c78a2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c78a2 RET 0x4 */
}
