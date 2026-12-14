#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00822044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00822044u, 5u, 0xbf0ed4b8ull, 0x0ull);
    c->r[0] = 0xbf0ed4u;  /* 00822044 MOV EAX,0xbf0ed4 */
    s3_instruction(c, 0x00822049u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00822049 RET */
}
void fn_0082204a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082204au, 5u, 0xbf0ed4b8ull, 0x0ull);
    c->r[0] = 0xbf0ed4u;  /* 0082204a MOV EAX,0xbf0ed4 */
    s3_instruction(c, 0x0082204fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082204f MOV ECX,EAX */
    s3_instruction(c, 0x00822051u, 2u, 0xc985ull, 0x0ull);
    {   /* 00822051 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00822053u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00822061; }  /* 00822053 JE 0x822061 */
L_00822055: ;
    s3_instruction(c, 0x00822055u, 4u, 0x424443bull, 0x0ull);
    {   /* 00822055 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00822059u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00822066; }  /* 00822059 JE 0x822066 */
    s3_instruction(c, 0x0082205bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0082205b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0082205du, 2u, 0xc085ull, 0x0ull);
    {   /* 0082205d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082205fu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00822055; }  /* 0082205f JNE 0x822055 */
L_00822061: ;
    s3_instruction(c, 0x00822061u, 2u, 0xc033ull, 0x0ull);
    {   /* 00822061 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00822063: ;
    s3_instruction(c, 0x00822063u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00822063 RET 0x4 */
L_00822066: ;
    s3_instruction(c, 0x00822066u, 2u, 0x16aull, 0x0ull);
    {   /* 00822066 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00822068u, 1u, 0x58ull, 0x0ull);
    {   /* 00822068 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00822069u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00822063;  /* 00822069 JMP 0x822063 */
}
void fn_00829fc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00829fc5u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00829fc5 ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x00829fcbu, 5u, 0xbce53e9ull, 0x0ull);
    c->eip = 0x829fcbu; recomp_jump(c, 0x8e6e23u); return;  /* 00829fcb JMP 0x8e6e23 */
}
void fn_00829fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00829fd0u, 5u, 0xbf0ef0b8ull, 0x0ull);
    c->r[0] = 0xbf0ef0u;  /* 00829fd0 MOV EAX,0xbf0ef0 */
    s3_instruction(c, 0x00829fd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00829fd5 RET */
}
void fn_00829fd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00829fd6u, 5u, 0xbf0ef0b8ull, 0x0ull);
    c->r[0] = 0xbf0ef0u;  /* 00829fd6 MOV EAX,0xbf0ef0 */
    s3_instruction(c, 0x00829fdbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00829fdb MOV ECX,EAX */
    s3_instruction(c, 0x00829fddu, 2u, 0xc985ull, 0x0ull);
    {   /* 00829fdd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00829fdfu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00829fed; }  /* 00829fdf JE 0x829fed */
L_00829fe1: ;
    s3_instruction(c, 0x00829fe1u, 4u, 0x424443bull, 0x0ull);
    {   /* 00829fe1 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00829fe5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00829ff2; }  /* 00829fe5 JE 0x829ff2 */
    s3_instruction(c, 0x00829fe7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00829fe7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00829fe9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00829fe9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00829febu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00829fe1; }  /* 00829feb JNE 0x829fe1 */
L_00829fed: ;
    s3_instruction(c, 0x00829fedu, 2u, 0xc033ull, 0x0ull);
    {   /* 00829fed XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00829fef: ;
    s3_instruction(c, 0x00829fefu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00829fef RET 0x4 */
L_00829ff2: ;
    s3_instruction(c, 0x00829ff2u, 2u, 0x16aull, 0x0ull);
    {   /* 00829ff2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00829ff4u, 1u, 0x58ull, 0x0ull);
    {   /* 00829ff4 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00829ff5u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00829fef;  /* 00829ff5 JMP 0x829fef */
}
void fn_0082a687(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082a687u, 1u, 0x55ull, 0x0ull);
    {   /* 0082a687 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a688u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0082a688 MOV EBP,ESP */
    s3_instruction(c, 0x0082a68au, 1u, 0x51ull, 0x0ull);
    {   /* 0082a68a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a68bu, 1u, 0x51ull, 0x0ull);
    {   /* 0082a68b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a68cu, 4u, 0x4b087d83ull, 0x0ull);
    {   /* 0082a68c CMP dword ptr [EBP + 0x8],0x4b */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a690u, 1u, 0x53ull, 0x0ull);
    {   /* 0082a690 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a691u, 1u, 0x56ull, 0x0ull);
    {   /* 0082a691 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a692u, 1u, 0x57ull, 0x0ull);
    {   /* 0082a692 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a693u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082a693 MOV ESI,ECX */
    s3_instruction(c, 0x0082a695u, 6u, 0x958c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0082a730; }  /* 0082a695 JL 0x82a730 */
    s3_instruction(c, 0x0082a69bu, 4u, 0x66087d83ull, 0x0ull);
    {   /* 0082a69b CMP dword ptr [EBP + 0x8],0x66 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x66u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a69fu, 6u, 0x8b8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0082a730; }  /* 0082a69f JG 0x82a730 */
    s3_instruction(c, 0x0082a6a5u, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 0082a6a5 CMP dword ptr [EBP + 0xc],0x64 */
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
    s3_instruction(c, 0x0082a6a9u, 6u, 0x818c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0082a730; }  /* 0082a6a9 JL 0x82a730 */
    s3_instruction(c, 0x0082a6afu, 4u, 0x7f0c7d83ull, 0x0ull);
    {   /* 0082a6af CMP dword ptr [EBP + 0xc],0x7f */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x7fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a6b3u, 2u, 0x7b7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0082a730; }  /* 0082a6b3 JG 0x82a730 */
    s3_instruction(c, 0x0082a6b5u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0082a6b5 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0082a6bbu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0082a6bb LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082a6beu, 1u, 0x50ull, 0x0ull);
    {   /* 0082a6be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a6bfu, 5u, 0xffbfb647e8ull, 0x0ull);
    {   /* 0082a6bf CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x82a6c4u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0082a6c4u);
    s3_instruction(c, 0x0082a6c4u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0082a6c4 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0082a6c7u, 2u, 0xff33ull, 0x0ull);
    {   /* 0082a6c7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a6c9u, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 0082a6c9 CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0082a6ccu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a6d7; }  /* 0082a6cc JE 0x82a6d7 */
    s3_instruction(c, 0x0082a6ceu, 1u, 0x57ull, 0x0ull);
    {   /* 0082a6ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a6cfu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0082a6cf LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082a6d2u, 5u, 0xffbfe56de8ull, 0x0ull);
    {   /* 0082a6d2 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a6d7u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0082a6d7u);
L_0082a6d7: ;
    s3_instruction(c, 0x0082a6d7u, 6u, 0x5acb6ffull, 0x0ull);
    {   /* 0082a6d7 PUSH dword ptr [ESI + 0x5ac] */
        uint32_t v_ = rd32((c->r[6] + 0x5acu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a6ddu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0082a6dd LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082a6e0u, 6u, 0x5a8b6ffull, 0x0ull);
    {   /* 0082a6e0 PUSH dword ptr [ESI + 0x5a8] */
        uint32_t v_ = rd32((c->r[6] + 0x5a8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a6e6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0082a6e6 MOV ECX,EBX */
    s3_instruction(c, 0x0082a6e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0082a6e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a6e9u, 5u, 0xffbfdc09e8ull, 0x0ull);
    {   /* 0082a6e9 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a6eeu);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x0082a6eeu);
    s3_instruction(c, 0x0082a6eeu, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 0082a6ee CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0082a6f1u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0082a6f1 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0082a6f4u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a6ff; }  /* 0082a6f4 JE 0x82a6ff */
    s3_instruction(c, 0x0082a6f6u, 1u, 0x57ull, 0x0ull);
    {   /* 0082a6f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a6f7u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0082a6f7 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082a6fau, 5u, 0xffbfe351e8ull, 0x0ull);
    {   /* 0082a6fa CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a6ffu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0082a6ffu);
L_0082a6ff: ;
    s3_instruction(c, 0x0082a6ffu, 2u, 0xdf3bull, 0x0ull);
    {   /* 0082a6ff CMP EBX,EDI */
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
    s3_instruction(c, 0x0082a701u, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a73b; }  /* 0082a701 JE 0x82a73b */
    s3_instruction(c, 0x0082a703u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0082a703 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0082a705u, 1u, 0x57ull, 0x0ull);
    {   /* 0082a705 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a706u, 1u, 0x57ull, 0x0ull);
    {   /* 0082a706 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a707u, 1u, 0x57ull, 0x0ull);
    {   /* 0082a707 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a708u, 1u, 0x57ull, 0x0ull);
    {   /* 0082a708 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a709u, 1u, 0x57ull, 0x0ull);
    {   /* 0082a709 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a70au, 1u, 0x53ull, 0x0ull);
    {   /* 0082a70a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a70bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082a70b MOV ECX,ESI */
    s3_instruction(c, 0x0082a70du, 3u, 0x3050ffull, 0x0ull);
    {   /* 0082a70d CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x82a710u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082a710u);
    s3_instruction(c, 0x0082a710u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0082a710 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0082a713u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0082a713 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0082a717u, 1u, 0x50ull, 0x0ull);
    {   /* 0082a717 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a718u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0082a718 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0082a71au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082a71a MOV ECX,ESI */
    s3_instruction(c, 0x0082a71cu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0082a71c CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x82a71fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082a71fu);
    s3_instruction(c, 0x0082a71fu, 3u, 0x84503ull, 0x0ull);
    {   /* 0082a71f ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x0082a722u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 0082a722 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0082a728u, 1u, 0x50ull, 0x0ull);
    {   /* 0082a728 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a729u, 5u, 0xcb3f2e8ull, 0x0ull);
    {   /* 0082a729 CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a72eu);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x0082a72eu);
    s3_instruction(c, 0x0082a72eu, 2u, 0xbebull, 0x0ull);
    goto L_0082a73b;  /* 0082a72e JMP 0x82a73b */
L_0082a730: ;
    s3_instruction(c, 0x0082a730u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 0082a730 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0082a736u, 5u, 0xbc6e8e8ull, 0x0ull);
    {   /* 0082a736 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a73bu);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0082a73bu);
L_0082a73b: ;
    s3_instruction(c, 0x0082a73bu, 1u, 0x5full, 0x0ull);
    {   /* 0082a73b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0082a73cu, 1u, 0x5eull, 0x0ull);
    {   /* 0082a73c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082a73du, 2u, 0xc033ull, 0x0ull);
    {   /* 0082a73d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a73fu, 1u, 0x5bull, 0x0ull);
    {   /* 0082a73f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0082a740u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0082a740 LEAVE */
    s3_instruction(c, 0x0082a741u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0082a741 RET 0x8 */
}
void fn_0082a891(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082a891u, 6u, 0xd0c181ull, 0x0ull);
    {   /* 0082a891 ADD ECX,0xd0 */
        uint32_t a_ = c->r[1], b_ = 0xd0u;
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
    s3_instruction(c, 0x0082a897u, 5u, 0xbc587e9ull, 0x0ull);
    c->eip = 0x82a897u; recomp_jump(c, 0x8e6e23u); return;  /* 0082a897 JMP 0x8e6e23 */
}
void fn_0082a89c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082a89cu, 5u, 0xbf0eecb8ull, 0x0ull);
    c->r[0] = 0xbf0eecu;  /* 0082a89c MOV EAX,0xbf0eec */
    s3_instruction(c, 0x0082a8a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0082a8a1 RET */
}
void fn_0082a8a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082a8a2u, 5u, 0xbf0eecb8ull, 0x0ull);
    c->r[0] = 0xbf0eecu;  /* 0082a8a2 MOV EAX,0xbf0eec */
    s3_instruction(c, 0x0082a8a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082a8a7 MOV ECX,EAX */
    s3_instruction(c, 0x0082a8a9u, 2u, 0xc985ull, 0x0ull);
    {   /* 0082a8a9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a8abu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a8b9; }  /* 0082a8ab JE 0x82a8b9 */
L_0082a8ad: ;
    s3_instruction(c, 0x0082a8adu, 4u, 0x424443bull, 0x0ull);
    {   /* 0082a8ad CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a8b1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a8be; }  /* 0082a8b1 JE 0x82a8be */
    s3_instruction(c, 0x0082a8b3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0082a8b3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0082a8b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0082a8b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a8b7u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0082a8ad; }  /* 0082a8b7 JNE 0x82a8ad */
L_0082a8b9: ;
    s3_instruction(c, 0x0082a8b9u, 2u, 0xc033ull, 0x0ull);
    {   /* 0082a8b9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0082a8bb: ;
    s3_instruction(c, 0x0082a8bbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0082a8bb RET 0x4 */
L_0082a8be: ;
    s3_instruction(c, 0x0082a8beu, 2u, 0x16aull, 0x0ull);
    {   /* 0082a8be PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a8c0u, 1u, 0x58ull, 0x0ull);
    {   /* 0082a8c0 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0082a8c1u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0082a8bb;  /* 0082a8c1 JMP 0x82a8bb */
}
void fn_0082ae25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082ae25u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0082ae25 RET 0x8 */
}
void fn_0082b1f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082b1f0u, 1u, 0x55ull, 0x0ull);
    {   /* 0082b1f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b1f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0082b1f1 MOV EBP,ESP */
    s3_instruction(c, 0x0082b1f3u, 1u, 0x51ull, 0x0ull);
    {   /* 0082b1f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b1f4u, 1u, 0x51ull, 0x0ull);
    {   /* 0082b1f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b1f5u, 4u, 0x29087d83ull, 0x0ull);
    {   /* 0082b1f5 CMP dword ptr [EBP + 0x8],0x29 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x29u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082b1f9u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b1f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b1fau, 1u, 0x56ull, 0x0ull);
    {   /* 0082b1fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b1fbu, 1u, 0x57ull, 0x0ull);
    {   /* 0082b1fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b1fcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082b1fc MOV ESI,ECX */
    s3_instruction(c, 0x0082b1feu, 6u, 0x958c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0082b299; }  /* 0082b1fe JL 0x82b299 */
    s3_instruction(c, 0x0082b204u, 4u, 0x42087d83ull, 0x0ull);
    {   /* 0082b204 CMP dword ptr [EBP + 0x8],0x42 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x42u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082b208u, 6u, 0x8b8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0082b299; }  /* 0082b208 JG 0x82b299 */
    s3_instruction(c, 0x0082b20eu, 4u, 0x610c7d83ull, 0x0ull);
    {   /* 0082b20e CMP dword ptr [EBP + 0xc],0x61 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x61u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082b212u, 6u, 0x818c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0082b299; }  /* 0082b212 JL 0x82b299 */
    s3_instruction(c, 0x0082b218u, 4u, 0x7a0c7d83ull, 0x0ull);
    {   /* 0082b218 CMP dword ptr [EBP + 0xc],0x7a */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x7au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082b21cu, 2u, 0x7b7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0082b299; }  /* 0082b21c JG 0x82b299 */
    s3_instruction(c, 0x0082b21eu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0082b21e MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0082b224u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0082b224 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082b227u, 1u, 0x50ull, 0x0ull);
    {   /* 0082b227 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b228u, 5u, 0xffbfaadee8ull, 0x0ull);
    {   /* 0082b228 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x82b22du);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0082b22du);
    s3_instruction(c, 0x0082b22du, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0082b22d MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0082b230u, 2u, 0xff33ull, 0x0ull);
    {   /* 0082b230 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082b232u, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 0082b232 CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0082b235u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082b240; }  /* 0082b235 JE 0x82b240 */
    s3_instruction(c, 0x0082b237u, 1u, 0x57ull, 0x0ull);
    {   /* 0082b237 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b238u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0082b238 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082b23bu, 5u, 0xffbfda04e8ull, 0x0ull);
    {   /* 0082b23b CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b240u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0082b240u);
L_0082b240: ;
    s3_instruction(c, 0x0082b240u, 6u, 0xccb6ffull, 0x0ull);
    {   /* 0082b240 PUSH dword ptr [ESI + 0xcc] */
        uint32_t v_ = rd32((c->r[6] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b246u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0082b246 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082b249u, 6u, 0xc8b6ffull, 0x0ull);
    {   /* 0082b249 PUSH dword ptr [ESI + 0xc8] */
        uint32_t v_ = rd32((c->r[6] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b24fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0082b24f MOV ECX,EBX */
    s3_instruction(c, 0x0082b251u, 1u, 0x50ull, 0x0ull);
    {   /* 0082b251 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b252u, 5u, 0xffbfd0a0e8ull, 0x0ull);
    {   /* 0082b252 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b257u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x0082b257u);
    s3_instruction(c, 0x0082b257u, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 0082b257 CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0082b25au, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0082b25a MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0082b25du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082b268; }  /* 0082b25d JE 0x82b268 */
    s3_instruction(c, 0x0082b25fu, 1u, 0x57ull, 0x0ull);
    {   /* 0082b25f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b260u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0082b260 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082b263u, 5u, 0xffbfd7e8e8ull, 0x0ull);
    {   /* 0082b263 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b268u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0082b268u);
L_0082b268: ;
    s3_instruction(c, 0x0082b268u, 2u, 0xdf3bull, 0x0ull);
    {   /* 0082b268 CMP EBX,EDI */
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
    s3_instruction(c, 0x0082b26au, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082b2a4; }  /* 0082b26a JE 0x82b2a4 */
    s3_instruction(c, 0x0082b26cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0082b26c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0082b26eu, 1u, 0x57ull, 0x0ull);
    {   /* 0082b26e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b26fu, 1u, 0x57ull, 0x0ull);
    {   /* 0082b26f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b270u, 1u, 0x57ull, 0x0ull);
    {   /* 0082b270 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b271u, 1u, 0x57ull, 0x0ull);
    {   /* 0082b271 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b272u, 1u, 0x57ull, 0x0ull);
    {   /* 0082b272 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b273u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b273 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b274u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082b274 MOV ECX,ESI */
    s3_instruction(c, 0x0082b276u, 3u, 0x3050ffull, 0x0ull);
    {   /* 0082b276 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x82b279u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082b279u);
    s3_instruction(c, 0x0082b279u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0082b279 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0082b27cu, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0082b27c LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0082b280u, 1u, 0x50ull, 0x0ull);
    {   /* 0082b280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b281u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0082b281 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0082b283u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082b283 MOV ECX,ESI */
    s3_instruction(c, 0x0082b285u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0082b285 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x82b288u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082b288u);
    s3_instruction(c, 0x0082b288u, 3u, 0x84503ull, 0x0ull);
    {   /* 0082b288 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x0082b28bu, 6u, 0xd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd0u);  /* 0082b28b LEA ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x0082b291u, 1u, 0x50ull, 0x0ull);
    {   /* 0082b291 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b292u, 5u, 0xca889e8ull, 0x0ull);
    {   /* 0082b292 CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b297u);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x0082b297u);
    s3_instruction(c, 0x0082b297u, 2u, 0xbebull, 0x0ull);
    goto L_0082b2a4;  /* 0082b297 JMP 0x82b2a4 */
L_0082b299: ;
    s3_instruction(c, 0x0082b299u, 6u, 0xd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd0u);  /* 0082b299 LEA ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x0082b29fu, 5u, 0xbbb7fe8ull, 0x0ull);
    {   /* 0082b29f CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b2a4u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0082b2a4u);
L_0082b2a4: ;
    s3_instruction(c, 0x0082b2a4u, 1u, 0x5full, 0x0ull);
    {   /* 0082b2a4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0082b2a5u, 1u, 0x5eull, 0x0ull);
    {   /* 0082b2a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082b2a6u, 2u, 0xc033ull, 0x0ull);
    {   /* 0082b2a6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082b2a8u, 1u, 0x5bull, 0x0ull);
    {   /* 0082b2a8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0082b2a9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0082b2a9 LEAVE */
    s3_instruction(c, 0x0082b2aau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0082b2aa RET 0x8 */
}
void fn_0082ba26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082ba26u, 5u, 0xbf0ee8b8ull, 0x0ull);
    c->r[0] = 0xbf0ee8u;  /* 0082ba26 MOV EAX,0xbf0ee8 */
    s3_instruction(c, 0x0082ba2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0082ba2b RET */
}
void fn_0082ba2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082ba2cu, 5u, 0xbf0ee8b8ull, 0x0ull);
    c->r[0] = 0xbf0ee8u;  /* 0082ba2c MOV EAX,0xbf0ee8 */
    s3_instruction(c, 0x0082ba31u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082ba31 MOV ECX,EAX */
    s3_instruction(c, 0x0082ba33u, 2u, 0xc985ull, 0x0ull);
    {   /* 0082ba33 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082ba35u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082ba43; }  /* 0082ba35 JE 0x82ba43 */
L_0082ba37: ;
    s3_instruction(c, 0x0082ba37u, 4u, 0x424443bull, 0x0ull);
    {   /* 0082ba37 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082ba3bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082ba48; }  /* 0082ba3b JE 0x82ba48 */
    s3_instruction(c, 0x0082ba3du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0082ba3d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0082ba3fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0082ba3f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082ba41u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0082ba37; }  /* 0082ba41 JNE 0x82ba37 */
L_0082ba43: ;
    s3_instruction(c, 0x0082ba43u, 2u, 0xc033ull, 0x0ull);
    {   /* 0082ba43 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0082ba45: ;
    s3_instruction(c, 0x0082ba45u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0082ba45 RET 0x4 */
L_0082ba48: ;
    s3_instruction(c, 0x0082ba48u, 2u, 0x16aull, 0x0ull);
    {   /* 0082ba48 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ba4au, 1u, 0x58ull, 0x0ull);
    {   /* 0082ba4a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0082ba4bu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0082ba45;  /* 0082ba4b JMP 0x82ba45 */
}
void fn_0082cbcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082cbccu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0082cbcc RET 0x8 */
}
void fn_0082d793(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082d793u, 1u, 0x55ull, 0x0ull);
    {   /* 0082d793 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d794u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0082d794 MOV EBP,ESP */
    s3_instruction(c, 0x0082d796u, 1u, 0x51ull, 0x0ull);
    {   /* 0082d796 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d797u, 1u, 0x51ull, 0x0ull);
    {   /* 0082d797 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d798u, 1u, 0x53ull, 0x0ull);
    {   /* 0082d798 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d799u, 1u, 0x56ull, 0x0ull);
    {   /* 0082d799 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d79au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082d79a MOV ESI,ECX */
    s3_instruction(c, 0x0082d79cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0082d79c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082d79fu, 3u, 0x1ff983ull, 0x0ull);
    {   /* 0082d79f CMP ECX,0x1f */
        uint32_t a_ = c->r[1], b_ = 0x1fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d7a2u, 1u, 0x57ull, 0x0ull);
    {   /* 0082d7a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d7a3u, 5u, 0x9db8ull, 0x0ull);
    c->r[0] = 0x9du;  /* 0082d7a3 MOV EAX,0x9d */
    s3_instruction(c, 0x0082d7a8u, 6u, 0x978c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0082d845; }  /* 0082d7a8 JL 0x82d845 */
    s3_instruction(c, 0x0082d7aeu, 3u, 0x38f983ull, 0x0ull);
    {   /* 0082d7ae CMP ECX,0x38 */
        uint32_t a_ = c->r[1], b_ = 0x38u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d7b1u, 6u, 0x8e8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0082d845; }  /* 0082d7b1 JG 0x82d845 */
    s3_instruction(c, 0x0082d7b7u, 4u, 0x750c7d83ull, 0x0ull);
    {   /* 0082d7b7 CMP dword ptr [EBP + 0xc],0x75 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x75u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d7bbu, 6u, 0x848c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0082d845; }  /* 0082d7bb JL 0x82d845 */
    s3_instruction(c, 0x0082d7c1u, 3u, 0xc4539ull, 0x0ull);
    {   /* 0082d7c1 CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0082d7c4u, 2u, 0x7f7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0082d845; }  /* 0082d7c4 JG 0x82d845 */
    s3_instruction(c, 0x0082d7c6u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0082d7c6 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0082d7ccu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0082d7cc LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082d7cfu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d7cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d7d0u, 5u, 0xffbf8536e8ull, 0x0ull);
    {   /* 0082d7d0 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x82d7d5u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0082d7d5u);
    s3_instruction(c, 0x0082d7d5u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0082d7d5 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0082d7d8u, 2u, 0xff33ull, 0x0ull);
    {   /* 0082d7d8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d7dau, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 0082d7da CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0082d7ddu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d7e8; }  /* 0082d7dd JE 0x82d7e8 */
    s3_instruction(c, 0x0082d7dfu, 1u, 0x57ull, 0x0ull);
    {   /* 0082d7df PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d7e0u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0082d7e0 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082d7e3u, 5u, 0xffbfb45ce8ull, 0x0ull);
    {   /* 0082d7e3 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d7e8u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0082d7e8u);
L_0082d7e8: ;
    s3_instruction(c, 0x0082d7e8u, 6u, 0x5b8b6ffull, 0x0ull);
    {   /* 0082d7e8 PUSH dword ptr [ESI + 0x5b8] */
        uint32_t v_ = rd32((c->r[6] + 0x5b8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d7eeu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0082d7ee LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082d7f1u, 6u, 0x5b4b6ffull, 0x0ull);
    {   /* 0082d7f1 PUSH dword ptr [ESI + 0x5b4] */
        uint32_t v_ = rd32((c->r[6] + 0x5b4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d7f7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0082d7f7 MOV ECX,EBX */
    s3_instruction(c, 0x0082d7f9u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d7f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d7fau, 5u, 0xffbfaaf8e8ull, 0x0ull);
    {   /* 0082d7fa CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d7ffu);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x0082d7ffu);
    s3_instruction(c, 0x0082d7ffu, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 0082d7ff CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0082d802u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0082d802 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0082d805u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d810; }  /* 0082d805 JE 0x82d810 */
    s3_instruction(c, 0x0082d807u, 1u, 0x57ull, 0x0ull);
    {   /* 0082d807 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d808u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0082d808 LEA ECX,dword ptr [EBP + -0x8] */
L_0082d80b: ;
    s3_instruction(c, 0x0082d80bu, 5u, 0xffbfb240e8ull, 0x0ull);
    {   /* 0082d80b CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d810u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0082d810u);
L_0082d810: ;
    s3_instruction(c, 0x0082d810u, 2u, 0xdf3bull, 0x0ull);
    {   /* 0082d810 CMP EBX,EDI */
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
    s3_instruction(c, 0x0082d812u, 6u, 0x9e840full, 0x0ull);
    if (c->eflags_zf) { goto L_0082d8b6; }  /* 0082d812 JE 0x82d8b6 */
    s3_instruction(c, 0x0082d818u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0082d818 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0082d81au, 1u, 0x57ull, 0x0ull);
    {   /* 0082d81a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d81bu, 1u, 0x57ull, 0x0ull);
    {   /* 0082d81b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d81cu, 1u, 0x57ull, 0x0ull);
    {   /* 0082d81c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d81du, 1u, 0x57ull, 0x0ull);
    {   /* 0082d81d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d81eu, 1u, 0x57ull, 0x0ull);
    {   /* 0082d81e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d81fu, 1u, 0x53ull, 0x0ull);
    {   /* 0082d81f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d820u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082d820 MOV ECX,ESI */
    s3_instruction(c, 0x0082d822u, 3u, 0x3050ffull, 0x0ull);
    {   /* 0082d822 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x82d825u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d825u);
    s3_instruction(c, 0x0082d825u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0082d825 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0082d828u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0082d828 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0082d82cu, 1u, 0x50ull, 0x0ull);
    {   /* 0082d82c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d82du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0082d82d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0082d82fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082d82f MOV ECX,ESI */
    s3_instruction(c, 0x0082d831u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0082d831 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x82d834u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082d834u);
    s3_instruction(c, 0x0082d834u, 3u, 0x84503ull, 0x0ull);
    {   /* 0082d834 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x0082d837u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 0082d837 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0082d83du, 1u, 0x50ull, 0x0ull);
    {   /* 0082d83d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d83eu, 5u, 0xc82dde8ull, 0x0ull);
    {   /* 0082d83e CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d843u);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x0082d843u);
    s3_instruction(c, 0x0082d843u, 2u, 0x71ebull, 0x0ull);
    goto L_0082d8b6;  /* 0082d843 JMP 0x82d8b6 */
L_0082d845: ;
    s3_instruction(c, 0x0082d845u, 3u, 0x75f983ull, 0x0ull);
    {   /* 0082d845 CMP ECX,0x75 */
        uint32_t a_ = c->r[1], b_ = 0x75u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d848u, 2u, 0x617cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0082d8ab; }  /* 0082d848 JL 0x82d8ab */
    s3_instruction(c, 0x0082d84au, 6u, 0x8ef981ull, 0x0ull);
    {   /* 0082d84a CMP ECX,0x8e */
        uint32_t a_ = c->r[1], b_ = 0x8eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d850u, 2u, 0x597full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0082d8ab; }  /* 0082d850 JG 0x82d8ab */
    s3_instruction(c, 0x0082d852u, 4u, 0x750c7d83ull, 0x0ull);
    {   /* 0082d852 CMP dword ptr [EBP + 0xc],0x75 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x75u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d856u, 2u, 0x537cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0082d8ab; }  /* 0082d856 JL 0x82d8ab */
    s3_instruction(c, 0x0082d858u, 3u, 0xc4539ull, 0x0ull);
    {   /* 0082d858 CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0082d85bu, 2u, 0x4e7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0082d8ab; }  /* 0082d85b JG 0x82d8ab */
    s3_instruction(c, 0x0082d85du, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0082d85d MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0082d863u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0082d863 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082d866u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d867u, 5u, 0xffbf849fe8ull, 0x0ull);
    {   /* 0082d867 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x82d86cu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0082d86cu);
    s3_instruction(c, 0x0082d86cu, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0082d86c MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0082d86fu, 2u, 0xff33ull, 0x0ull);
    {   /* 0082d86f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d871u, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 0082d871 CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0082d874u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082d87f; }  /* 0082d874 JE 0x82d87f */
    s3_instruction(c, 0x0082d876u, 1u, 0x57ull, 0x0ull);
    {   /* 0082d876 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d877u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0082d877 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082d87au, 5u, 0xffbfb3c5e8ull, 0x0ull);
    {   /* 0082d87a CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d87fu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0082d87fu);
L_0082d87f: ;
    s3_instruction(c, 0x0082d87fu, 6u, 0x5c0b6ffull, 0x0ull);
    {   /* 0082d87f PUSH dword ptr [ESI + 0x5c0] */
        uint32_t v_ = rd32((c->r[6] + 0x5c0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d885u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0082d885 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082d888u, 6u, 0x5bcb6ffull, 0x0ull);
    {   /* 0082d888 PUSH dword ptr [ESI + 0x5bc] */
        uint32_t v_ = rd32((c->r[6] + 0x5bcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d88eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0082d88e MOV ECX,EBX */
    s3_instruction(c, 0x0082d890u, 1u, 0x50ull, 0x0ull);
    {   /* 0082d890 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d891u, 5u, 0xffbfaa61e8ull, 0x0ull);
    {   /* 0082d891 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d896u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x0082d896u);
    s3_instruction(c, 0x0082d896u, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 0082d896 CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0082d899u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0082d899 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0082d89cu, 6u, 0xffffff6e840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0082d810; }  /* 0082d89c JE 0x82d810 */
    s3_instruction(c, 0x0082d8a2u, 1u, 0x57ull, 0x0ull);
    {   /* 0082d8a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082d8a3u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0082d8a3 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082d8a6u, 5u, 0xffffff60e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0082d80b;  /* 0082d8a6 JMP 0x82d80b */
L_0082d8ab: ;
    s3_instruction(c, 0x0082d8abu, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 0082d8ab LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0082d8b1u, 5u, 0xb956de8ull, 0x0ull);
    {   /* 0082d8b1 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x82d8b6u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0082d8b6u);
L_0082d8b6: ;
    s3_instruction(c, 0x0082d8b6u, 1u, 0x5full, 0x0ull);
    {   /* 0082d8b6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0082d8b7u, 1u, 0x5eull, 0x0ull);
    {   /* 0082d8b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082d8b8u, 2u, 0xc033ull, 0x0ull);
    {   /* 0082d8b8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082d8bau, 1u, 0x5bull, 0x0ull);
    {   /* 0082d8ba POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0082d8bbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0082d8bb LEAVE */
    s3_instruction(c, 0x0082d8bcu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0082d8bc RET 0x8 */
}
void fn_0082ddb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082ddb0u, 1u, 0x55ull, 0x0ull);
    {   /* 0082ddb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ddb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0082ddb1 MOV EBP,ESP */
    s3_instruction(c, 0x0082ddb3u, 1u, 0x51ull, 0x0ull);
    {   /* 0082ddb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ddb4u, 1u, 0x51ull, 0x0ull);
    {   /* 0082ddb4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ddb5u, 4u, 0x3c087d83ull, 0x0ull);
    {   /* 0082ddb5 CMP dword ptr [EBP + 0x8],0x3c */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082ddb9u, 1u, 0x53ull, 0x0ull);
    {   /* 0082ddb9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ddbau, 1u, 0x56ull, 0x0ull);
    {   /* 0082ddba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ddbbu, 1u, 0x57ull, 0x0ull);
    {   /* 0082ddbb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ddbcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082ddbc MOV ESI,ECX */
    s3_instruction(c, 0x0082ddbeu, 6u, 0x958c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0082de59; }  /* 0082ddbe JL 0x82de59 */
    s3_instruction(c, 0x0082ddc4u, 4u, 0x57087d83ull, 0x0ull);
    {   /* 0082ddc4 CMP dword ptr [EBP + 0x8],0x57 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x57u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082ddc8u, 6u, 0x8b8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0082de59; }  /* 0082ddc8 JG 0x82de59 */
    s3_instruction(c, 0x0082ddceu, 4u, 0x460c7d83ull, 0x0ull);
    {   /* 0082ddce CMP dword ptr [EBP + 0xc],0x46 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x46u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082ddd2u, 6u, 0x818c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0082de59; }  /* 0082ddd2 JL 0x82de59 */
    s3_instruction(c, 0x0082ddd8u, 4u, 0x610c7d83ull, 0x0ull);
    {   /* 0082ddd8 CMP dword ptr [EBP + 0xc],0x61 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x61u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082dddcu, 2u, 0x7b7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0082de59; }  /* 0082dddc JG 0x82de59 */
    s3_instruction(c, 0x0082dddeu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0082ddde MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0082dde4u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0082dde4 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082dde7u, 1u, 0x50ull, 0x0ull);
    {   /* 0082dde7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082dde8u, 5u, 0xffbf7f1ee8ull, 0x0ull);
    {   /* 0082dde8 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x82ddedu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0082ddedu);
    s3_instruction(c, 0x0082ddedu, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0082dded MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0082ddf0u, 2u, 0xff33ull, 0x0ull);
    {   /* 0082ddf0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082ddf2u, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 0082ddf2 CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0082ddf5u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082de00; }  /* 0082ddf5 JE 0x82de00 */
    s3_instruction(c, 0x0082ddf7u, 1u, 0x57ull, 0x0ull);
    {   /* 0082ddf7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082ddf8u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0082ddf8 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082ddfbu, 5u, 0xffbfae44e8ull, 0x0ull);
    {   /* 0082ddfb CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x82de00u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0082de00u);
L_0082de00: ;
    s3_instruction(c, 0x0082de00u, 6u, 0x5a4b6ffull, 0x0ull);
    {   /* 0082de00 PUSH dword ptr [ESI + 0x5a4] */
        uint32_t v_ = rd32((c->r[6] + 0x5a4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de06u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0082de06 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082de09u, 6u, 0x5a0b6ffull, 0x0ull);
    {   /* 0082de09 PUSH dword ptr [ESI + 0x5a0] */
        uint32_t v_ = rd32((c->r[6] + 0x5a0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de0fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0082de0f MOV ECX,EBX */
    s3_instruction(c, 0x0082de11u, 1u, 0x50ull, 0x0ull);
    {   /* 0082de11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de12u, 5u, 0xffbfa4e0e8ull, 0x0ull);
    {   /* 0082de12 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x82de17u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x0082de17u);
    s3_instruction(c, 0x0082de17u, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 0082de17 CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0082de1au, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0082de1a MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0082de1du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082de28; }  /* 0082de1d JE 0x82de28 */
    s3_instruction(c, 0x0082de1fu, 1u, 0x57ull, 0x0ull);
    {   /* 0082de1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de20u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0082de20 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0082de23u, 5u, 0xffbfac28e8ull, 0x0ull);
    {   /* 0082de23 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x82de28u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0082de28u);
L_0082de28: ;
    s3_instruction(c, 0x0082de28u, 2u, 0xdf3bull, 0x0ull);
    {   /* 0082de28 CMP EBX,EDI */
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
    s3_instruction(c, 0x0082de2au, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082de64; }  /* 0082de2a JE 0x82de64 */
    s3_instruction(c, 0x0082de2cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0082de2c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0082de2eu, 1u, 0x57ull, 0x0ull);
    {   /* 0082de2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de2fu, 1u, 0x57ull, 0x0ull);
    {   /* 0082de2f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de30u, 1u, 0x57ull, 0x0ull);
    {   /* 0082de30 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de31u, 1u, 0x57ull, 0x0ull);
    {   /* 0082de31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de32u, 1u, 0x57ull, 0x0ull);
    {   /* 0082de32 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de33u, 1u, 0x53ull, 0x0ull);
    {   /* 0082de33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de34u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082de34 MOV ECX,ESI */
    s3_instruction(c, 0x0082de36u, 3u, 0x3050ffull, 0x0ull);
    {   /* 0082de36 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x82de39u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082de39u);
    s3_instruction(c, 0x0082de39u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0082de39 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0082de3cu, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0082de3c LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0082de40u, 1u, 0x50ull, 0x0ull);
    {   /* 0082de40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de41u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0082de41 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0082de43u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082de43 MOV ECX,ESI */
    s3_instruction(c, 0x0082de45u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0082de45 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x82de48u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082de48u);
    s3_instruction(c, 0x0082de48u, 3u, 0x84503ull, 0x0ull);
    {   /* 0082de48 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x0082de4bu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 0082de4b LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0082de51u, 1u, 0x50ull, 0x0ull);
    {   /* 0082de51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082de52u, 5u, 0xc7cc9e8ull, 0x0ull);
    {   /* 0082de52 CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x82de57u);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x0082de57u);
    s3_instruction(c, 0x0082de57u, 2u, 0xbebull, 0x0ull);
    goto L_0082de64;  /* 0082de57 JMP 0x82de64 */
L_0082de59: ;
    s3_instruction(c, 0x0082de59u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 0082de59 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0082de5fu, 5u, 0xb8fbfe8ull, 0x0ull);
    {   /* 0082de5f CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x82de64u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0082de64u);
L_0082de64: ;
    s3_instruction(c, 0x0082de64u, 1u, 0x5full, 0x0ull);
    {   /* 0082de64 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0082de65u, 1u, 0x5eull, 0x0ull);
    {   /* 0082de65 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082de66u, 2u, 0xc033ull, 0x0ull);
    {   /* 0082de66 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082de68u, 1u, 0x5bull, 0x0ull);
    {   /* 0082de68 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0082de69u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0082de69 LEAVE */
    s3_instruction(c, 0x0082de6au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0082de6a RET 0x8 */
}
