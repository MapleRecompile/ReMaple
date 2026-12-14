#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004a104d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a104du, 1u, 0x56ull, 0x0ull);
    {   /* 004a104d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a104eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004a104e MOV ESI,ECX */
    s3_instruction(c, 0x004a1050u, 5u, 0x68e8ull, 0x0ull);
    {   /* 004a1050 CALL 0x4a10bd */
        c->r[4] -= 4; wr32(c->r[4], 0x4a1055u);
        CALL_FN(004a10bd);
    }
    s3_verify_return(c, 0x004a1055u);
    s3_instruction(c, 0x004a1055u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004a1055 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a105au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a1067; }  /* 004a105a JE 0x4a1067 */
    s3_instruction(c, 0x004a105cu, 1u, 0x56ull, 0x0ull);
    {   /* 004a105c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a105du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004a105d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004a1062u, 5u, 0xfff62186e8ull, 0x0ull);
    {   /* 004a1062 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4a1067u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004a1067u);
L_004a1067: ;
    s3_instruction(c, 0x004a1067u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004a1067 MOV EAX,ESI */
    s3_instruction(c, 0x004a1069u, 1u, 0x5eull, 0x0ull);
    {   /* 004a1069 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004a106au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004a106a RET 0x4 */
}
void fn_004a106d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a106du, 1u, 0x56ull, 0x0ull);
    {   /* 004a106d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a106eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004a106e MOV ESI,ECX */
    s3_instruction(c, 0x004a1070u, 5u, 0x4fe8ull, 0x0ull);
    {   /* 004a1070 CALL 0x4a10c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a1075u);
        CALL_FN(004a10c4);
    }
    s3_verify_return(c, 0x004a1075u);
    s3_instruction(c, 0x004a1075u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004a1075 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a107au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a1087; }  /* 004a107a JE 0x4a1087 */
    s3_instruction(c, 0x004a107cu, 1u, 0x56ull, 0x0ull);
    {   /* 004a107c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a107du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004a107d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004a1082u, 5u, 0xfff62166e8ull, 0x0ull);
    {   /* 004a1082 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4a1087u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004a1087u);
L_004a1087: ;
    s3_instruction(c, 0x004a1087u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004a1087 MOV EAX,ESI */
    s3_instruction(c, 0x004a1089u, 1u, 0x5eull, 0x0ull);
    {   /* 004a1089 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004a108au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004a108a RET 0x4 */
}
void fn_004a10bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a10bdu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004a10bd MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004a10c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a10c3 RET */
}
void fn_004a10c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a10c4u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004a10c4 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004a10cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a10ca RET */
}
void fn_004a8f57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a8f57u, 5u, 0xa827f4b8ull, 0x0ull);
    c->r[0] = 0xa827f4u;  /* 004a8f57 MOV EAX,0xa827f4 */
    s3_instruction(c, 0x004a8f5cu, 5u, 0x5b7c37e8ull, 0x0ull);
    {   /* 004a8f5c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a8f61u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004a8f61u);
    s3_instruction(c, 0x004a8f61u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004a8f61 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004a8f64u, 1u, 0x53ull, 0x0ull);
    {   /* 004a8f64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8f65u, 1u, 0x56ull, 0x0ull);
    {   /* 004a8f65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8f66u, 1u, 0x57ull, 0x0ull);
    {   /* 004a8f66 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8f67u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 004a8f67 MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004a8f6au, 2u, 0xff6aull, 0x0ull);
    {   /* 004a8f6a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8f6cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 004a8f6c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a8f6eu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 004a8f6e PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8f73u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004a8f73 MOV ECX,EDI */
    s3_instruction(c, 0x004a8f75u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004a8f75 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004a8f78u, 5u, 0xfff6b69ae8ull, 0x0ull);
    {   /* 004a8f78 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a8f7du);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004a8f7du);
    s3_instruction(c, 0x004a8f7du, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 004a8f7d MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x004a8f80u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 004a8f80 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x004a8f83u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004a8f83 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004a8f86u, 2u, 0xff6aull, 0x0ull);
    {   /* 004a8f86 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8f88u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004a8f88 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8f8bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004a8f8b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004a8f8eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004a8f8e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004a8f92u, 5u, 0xfff6b680e8ull, 0x0ull);
    {   /* 004a8f92 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a8f97u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004a8f97u);
    s3_instruction(c, 0x004a8f97u, 5u, 0xaf1e78beull, 0x0ull);
    c->r[6] = 0xaf1e78u;  /* 004a8f97 MOV ESI,0xaf1e78 */
    s3_instruction(c, 0x004a8f9cu, 1u, 0x56ull, 0x0ull);
    {   /* 004a8f9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8f9du, 5u, 0x5b84eee8ull, 0x0ull);
    {   /* 004a8f9d CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a8fa2u);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x004a8fa2u);
    s3_instruction(c, 0x004a8fa2u, 1u, 0x59ull, 0x0ull);
    {   /* 004a8fa2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004a8fa3u, 1u, 0x50ull, 0x0ull);
    {   /* 004a8fa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8fa4u, 1u, 0x56ull, 0x0ull);
    {   /* 004a8fa4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8fa5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004a8fa5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004a8fa8u, 5u, 0xfff7fd83e8ull, 0x0ull);
    {   /* 004a8fa8 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a8fadu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x004a8fadu);
    s3_instruction(c, 0x004a8fadu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004a8fad MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004a8fb0u, 2u, 0xc33bull, 0x0ull);
    {   /* 004a8fb0 CMP EAX,EBX */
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
    s3_instruction(c, 0x004a8fb2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a8fb9; }  /* 004a8fb2 JE 0x4a8fb9 */
    s3_instruction(c, 0x004a8fb4u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 004a8fb4 MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004a8fb7u, 2u, 0x2ebull, 0x0ull);
    goto L_004a8fbb;  /* 004a8fb7 JMP 0x4a8fbb */
L_004a8fb9: ;
    s3_instruction(c, 0x004a8fb9u, 2u, 0xf633ull, 0x0ull);
    {   /* 004a8fb9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004a8fbb: ;
    s3_instruction(c, 0x004a8fbbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004a8fbb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004a8fbeu, 2u, 0xc33bull, 0x0ull);
    {   /* 004a8fbe CMP EAX,EBX */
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
    s3_instruction(c, 0x004a8fc0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a8fc7; }  /* 004a8fc0 JE 0x4a8fc7 */
    s3_instruction(c, 0x004a8fc2u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004a8fc2 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004a8fc5u, 2u, 0x2ebull, 0x0ull);
    goto L_004a8fc9;  /* 004a8fc5 JMP 0x4a8fc9 */
L_004a8fc7: ;
    s3_instruction(c, 0x004a8fc7u, 2u, 0xc033ull, 0x0ull);
    {   /* 004a8fc7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004a8fc9: ;
    s3_instruction(c, 0x004a8fc9u, 2u, 0xc63bull, 0x0ull);
    {   /* 004a8fc9 CMP EAX,ESI */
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
    s3_instruction(c, 0x004a8fcbu, 2u, 0x527eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004a901f; }  /* 004a8fcb JLE 0x4a901f */
    s3_instruction(c, 0x004a8fcdu, 1u, 0x56ull, 0x0ull);
    {   /* 004a8fcd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8fceu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004a8fce LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004a8fd1u, 1u, 0x50ull, 0x0ull);
    {   /* 004a8fd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8fd2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004a8fd2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004a8fd5u, 5u, 0xfffca7c5e8ull, 0x0ull);
    {   /* 004a8fd5 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x4a8fdau);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x004a8fdau);
    s3_instruction(c, 0x004a8fdau, 1u, 0x50ull, 0x0ull);
    {   /* 004a8fda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8fdbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004a8fdb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004a8fdeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004a8fde MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004a8fe2u, 5u, 0xfff6f1e2e8ull, 0x0ull);
    {   /* 004a8fe2 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a8fe7u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004a8fe7u);
    s3_instruction(c, 0x004a8fe7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004a8fe7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004a8feau, 2u, 0xc33bull, 0x0ull);
    {   /* 004a8fea CMP EAX,EBX */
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
    s3_instruction(c, 0x004a8fecu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004a8fec MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004a8ff0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a8ffc; }  /* 004a8ff0 JE 0x4a8ffc */
    s3_instruction(c, 0x004a8ff2u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004a8ff2 ADD EAX,-0xc */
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
    s3_instruction(c, 0x004a8ff5u, 1u, 0x50ull, 0x0ull);
    {   /* 004a8ff5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8ff6u, 5u, 0xfff7fd18e8ull, 0x0ull);
    {   /* 004a8ff6 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a8ffbu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x004a8ffbu);
    s3_instruction(c, 0x004a8ffbu, 1u, 0x59ull, 0x0ull);
    {   /* 004a8ffb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004a8ffc: ;
    s3_instruction(c, 0x004a8ffcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004a8ffc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004a8fffu, 2u, 0xcb3bull, 0x0ull);
    {   /* 004a8fff CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a9001u, 5u, 0xbf6b44a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6b44u);  /* 004a9001 MOV EAX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x004a9006u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004a900a; }  /* 004a9006 JNE 0x4a900a */
    s3_instruction(c, 0x004a9008u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004a9008 MOV ECX,EAX */
L_004a900a: ;
    s3_instruction(c, 0x004a900au, 3u, 0xe85d39ull, 0x0ull);
    {   /* 004a900a CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x004a900du, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a9012; }  /* 004a900d JE 0x4a9012 */
    s3_instruction(c, 0x004a900fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004a900f MOV EAX,dword ptr [EBP + -0x18] */
L_004a9012: ;
    s3_instruction(c, 0x004a9012u, 1u, 0x51ull, 0x0ull);
    {   /* 004a9012 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9013u, 1u, 0x50ull, 0x0ull);
    {   /* 004a9013 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9014u, 5u, 0x5c3427e8ull, 0x0ull);
    {   /* 004a9014 CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a9019u);
        recomp_call(c, 0xa6c440u);
    }
    s3_verify_return(c, 0x004a9019u);
    s3_instruction(c, 0x004a9019u, 2u, 0xc085ull, 0x0ull);
    {   /* 004a9019 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a901bu, 1u, 0x59ull, 0x0ull);
    {   /* 004a901b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004a901cu, 1u, 0x59ull, 0x0ull);
    {   /* 004a901c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004a901du, 2u, 0x5a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a9079; }  /* 004a901d JE 0x4a9079 */
L_004a901f: ;
    s3_instruction(c, 0x004a901fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004a901f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004a9022u, 2u, 0xc33bull, 0x0ull);
    {   /* 004a9022 CMP EAX,EBX */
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
    s3_instruction(c, 0x004a9024u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004a9024 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004a9028u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a9034; }  /* 004a9028 JE 0x4a9034 */
    s3_instruction(c, 0x004a902au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004a902a ADD EAX,-0xc */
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
    s3_instruction(c, 0x004a902du, 1u, 0x50ull, 0x0ull);
    {   /* 004a902d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a902eu, 5u, 0xfff7fce0e8ull, 0x0ull);
    {   /* 004a902e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a9033u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x004a9033u);
    s3_instruction(c, 0x004a9033u, 1u, 0x59ull, 0x0ull);
    {   /* 004a9033 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004a9034: ;
    s3_instruction(c, 0x004a9034u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004a9034 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004a9037u, 2u, 0xc33bull, 0x0ull);
    {   /* 004a9037 CMP EAX,EBX */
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
    s3_instruction(c, 0x004a9039u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004a9039 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004a903du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a9049; }  /* 004a903d JE 0x4a9049 */
    s3_instruction(c, 0x004a903fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004a903f ADD EAX,-0xc */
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
    s3_instruction(c, 0x004a9042u, 1u, 0x50ull, 0x0ull);
    {   /* 004a9042 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9043u, 5u, 0xfff7fccbe8ull, 0x0ull);
    {   /* 004a9043 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a9048u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x004a9048u);
    s3_instruction(c, 0x004a9048u, 1u, 0x59ull, 0x0ull);
    {   /* 004a9048 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004a9049: ;
    s3_instruction(c, 0x004a9049u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004a9049 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004a904cu, 2u, 0xc33bull, 0x0ull);
    {   /* 004a904c CMP EAX,EBX */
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
    s3_instruction(c, 0x004a904eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004a904e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004a9051u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a905d; }  /* 004a9051 JE 0x4a905d */
    s3_instruction(c, 0x004a9053u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004a9053 ADD EAX,-0xc */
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
    s3_instruction(c, 0x004a9056u, 1u, 0x50ull, 0x0ull);
    {   /* 004a9056 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9057u, 5u, 0xfff7fcb7e8ull, 0x0ull);
    {   /* 004a9057 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a905cu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x004a905cu);
    s3_instruction(c, 0x004a905cu, 1u, 0x59ull, 0x0ull);
    {   /* 004a905c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004a905d: ;
    s3_instruction(c, 0x004a905du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004a905d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004a9060u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004a9060 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a9064u, 2u, 0xc33bull, 0x0ull);
    {   /* 004a9064 CMP EAX,EBX */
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
    s3_instruction(c, 0x004a9066u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a9072; }  /* 004a9066 JE 0x4a9072 */
    s3_instruction(c, 0x004a9068u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004a9068 ADD EAX,-0xc */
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
    s3_instruction(c, 0x004a906bu, 1u, 0x50ull, 0x0ull);
    {   /* 004a906b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a906cu, 5u, 0xfff7fca2e8ull, 0x0ull);
    {   /* 004a906c CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a9071u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x004a9071u);
    s3_instruction(c, 0x004a9071u, 1u, 0x59ull, 0x0ull);
    {   /* 004a9071 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004a9072: ;
    s3_instruction(c, 0x004a9072u, 2u, 0xc033ull, 0x0ull);
    {   /* 004a9072 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a9074u, 5u, 0x128e9ull, 0x0ull);
    goto L_004a91a1;  /* 004a9074 JMP 0x4a91a1 */
L_004a9079: ;
    s3_instruction(c, 0x004a9079u, 2u, 0xff6aull, 0x0ull);
    {   /* 004a9079 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a907bu, 1u, 0x56ull, 0x0ull);
    {   /* 004a907b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a907cu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004a907c LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004a907fu, 1u, 0x50ull, 0x0ull);
    {   /* 004a907f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9080u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004a9080 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004a9083u, 5u, 0xfffca6fae8ull, 0x0ull);
    {   /* 004a9083 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a9088u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004a9088u);
    s3_instruction(c, 0x004a9088u, 1u, 0x50ull, 0x0ull);
    {   /* 004a9088 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9089u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004a9089 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004a908cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004a908c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004a9090u, 5u, 0xfff6f134e8ull, 0x0ull);
    {   /* 004a9090 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a9095u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004a9095u);
    s3_instruction(c, 0x004a9095u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004a9095 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004a9098u, 2u, 0xc33bull, 0x0ull);
    {   /* 004a9098 CMP EAX,EBX */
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
    s3_instruction(c, 0x004a909au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004a909a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004a909eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a90aa; }  /* 004a909e JE 0x4a90aa */
    s3_instruction(c, 0x004a90a0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004a90a0 ADD EAX,-0xc */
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
    s3_instruction(c, 0x004a90a3u, 1u, 0x50ull, 0x0ull);
    {   /* 004a90a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a90a4u, 5u, 0xfff7fc6ae8ull, 0x0ull);
    {   /* 004a90a4 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a90a9u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x004a90a9u);
    s3_instruction(c, 0x004a90a9u, 1u, 0x59ull, 0x0ull);
    {   /* 004a90a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004a90aa: ;
    s3_instruction(c, 0x004a90aau, 1u, 0x53ull, 0x0ull);
    {   /* 004a90aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a90abu, 1u, 0x53ull, 0x0ull);
    {   /* 004a90ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a90acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004a90ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004a90afu, 5u, 0xfffcb360e8ull, 0x0ull);
    {   /* 004a90af CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a90b4u);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x004a90b4u);
    s3_instruction(c, 0x004a90b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004a90b4 MOV ECX,EAX */
    s3_instruction(c, 0x004a90b6u, 5u, 0xfffcb40ee8ull, 0x0ull);
    {   /* 004a90b6 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a90bbu);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x004a90bbu);
    s3_instruction(c, 0x004a90bbu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004a90bb MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004a90bdu, 2u, 0xc33bull, 0x0ull);
    {   /* 004a90bd CMP EAX,EBX */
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
    s3_instruction(c, 0x004a90bfu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a90cd; }  /* 004a90bf JE 0x4a90cd */
    s3_instruction(c, 0x004a90c1u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004a90c1 ADD EAX,-0xc */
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
    s3_instruction(c, 0x004a90c4u, 1u, 0x50ull, 0x0ull);
    {   /* 004a90c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a90c5u, 5u, 0xfff7fc49e8ull, 0x0ull);
    {   /* 004a90c5 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a90cau);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x004a90cau);
    s3_instruction(c, 0x004a90cau, 1u, 0x59ull, 0x0ull);
    {   /* 004a90ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004a90cbu, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 004a90cb MOV dword ptr [EDI],EBX */
L_004a90cd: ;
    s3_instruction(c, 0x004a90cdu, 3u, 0x147d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x14u));  /* 004a90cd MOV EDI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004a90d0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004a90d0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004a90d2u, 2u, 0xc33bull, 0x0ull);
    {   /* 004a90d2 CMP EAX,EBX */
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
    s3_instruction(c, 0x004a90d4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a90e2; }  /* 004a90d4 JE 0x4a90e2 */
    s3_instruction(c, 0x004a90d6u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004a90d6 ADD EAX,-0xc */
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
    s3_instruction(c, 0x004a90d9u, 1u, 0x50ull, 0x0ull);
    {   /* 004a90d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a90dau, 5u, 0xfff7fc34e8ull, 0x0ull);
    {   /* 004a90da CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a90dfu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x004a90dfu);
    s3_instruction(c, 0x004a90dfu, 1u, 0x59ull, 0x0ull);
    {   /* 004a90df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004a90e0u, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 004a90e0 MOV dword ptr [EDI],EBX */
L_004a90e2: ;
    s3_instruction(c, 0x004a90e2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004a90e2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004a90e5u, 7u, 0x1e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x1u));  /* 004a90e5 MOV dword ptr [EBP + -0x1c],0x1 */
    s3_instruction(c, 0x004a90ecu, 2u, 0xf633ull, 0x0ull);
    {   /* 004a90ec XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004a90ee: ;
    s3_instruction(c, 0x004a90eeu, 2u, 0xcb3bull, 0x0ull);
    {   /* 004a90ee CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a90f0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a90f7; }  /* 004a90f0 JE 0x4a90f7 */
    s3_instruction(c, 0x004a90f2u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 004a90f2 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x004a90f5u, 2u, 0x2ebull, 0x0ull);
    goto L_004a90f9;  /* 004a90f5 JMP 0x4a90f9 */
L_004a90f7: ;
    s3_instruction(c, 0x004a90f7u, 2u, 0xc033ull, 0x0ull);
    {   /* 004a90f7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004a90f9: ;
    s3_instruction(c, 0x004a90f9u, 2u, 0xf03bull, 0x0ull);
    {   /* 004a90f9 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a90fbu, 2u, 0x357dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004a9132; }  /* 004a90fb JGE 0x4a9132 */
    s3_instruction(c, 0x004a90fdu, 3u, 0xe45d39ull, 0x0ull);
    {   /* 004a90fd CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x004a9100u, 3u, 0xe048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + c->r[1]))) & 0xffu);  /* 004a9100 MOV AL,byte ptr [ESI + ECX*0x1] */
    s3_instruction(c, 0x004a9103u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a911c; }  /* 004a9103 JE 0x4a911c */
    s3_instruction(c, 0x004a9105u, 2u, 0x203cull, 0x0ull);
    {   /* 004a9105 CMP AL,0x20 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a9107u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004a910e; }  /* 004a9107 JNE 0x4a910e */
    s3_instruction(c, 0x004a9109u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 004a9109 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x004a910cu, 2u, 0x21ebull, 0x0ull);
    goto L_004a912f;  /* 004a910c JMP 0x4a912f */
L_004a910e: ;
    s3_instruction(c, 0x004a910eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 004a910e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004a9111u, 3u, 0xf4588ull, 0x0ull);
    wr8((c->r[5] + 0xfu), (uint8_t)((uint8_t)c->r[0]));  /* 004a9111 MOV byte ptr [EBP + 0xf],AL */
    s3_instruction(c, 0x004a9114u, 2u, 0x16aull, 0x0ull);
    {   /* 004a9114 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9116u, 3u, 0xf458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfu);  /* 004a9116 LEA EAX,dword ptr [EBP + 0xf] */
    s3_instruction(c, 0x004a9119u, 1u, 0x50ull, 0x0ull);
    {   /* 004a9119 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a911au, 2u, 0xbebull, 0x0ull);
    goto L_004a9127;  /* 004a911a JMP 0x4a9127 */
L_004a911c: ;
    s3_instruction(c, 0x004a911cu, 3u, 0x174588ull, 0x0ull);
    wr8((c->r[5] + 0x17u), (uint8_t)((uint8_t)c->r[0]));  /* 004a911c MOV byte ptr [EBP + 0x17],AL */
    s3_instruction(c, 0x004a911fu, 2u, 0x16aull, 0x0ull);
    {   /* 004a911f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9121u, 3u, 0x17458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x17u);  /* 004a9121 LEA EAX,dword ptr [EBP + 0x17] */
    s3_instruction(c, 0x004a9124u, 1u, 0x50ull, 0x0ull);
    {   /* 004a9124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9125u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004a9125 MOV ECX,EDI */
L_004a9127: ;
    s3_instruction(c, 0x004a9127u, 5u, 0xfff7fc04e8ull, 0x0ull);
    {   /* 004a9127 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a912cu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x004a912cu);
    s3_instruction(c, 0x004a912cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004a912c MOV ECX,dword ptr [EBP + -0x10] */
L_004a912f: ;
    s3_instruction(c, 0x004a912fu, 1u, 0x46ull, 0x0ull);
    {   /* 004a912f INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a9130u, 2u, 0xbcebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004a90ee;  /* 004a9130 JMP 0x4a90ee */
L_004a9132: ;
    s3_instruction(c, 0x004a9132u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 004a9132 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004a9135u, 1u, 0x53ull, 0x0ull);
    {   /* 004a9135 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9136u, 1u, 0x53ull, 0x0ull);
    {   /* 004a9136 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9137u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004a9137 MOV ECX,ESI */
    s3_instruction(c, 0x004a9139u, 5u, 0xfffcb2d6e8ull, 0x0ull);
    {   /* 004a9139 CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a913eu);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x004a913eu);
    s3_instruction(c, 0x004a913eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004a913e MOV ECX,EAX */
    s3_instruction(c, 0x004a9140u, 5u, 0xfffcb384e8ull, 0x0ull);
    {   /* 004a9140 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a9145u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x004a9145u);
    s3_instruction(c, 0x004a9145u, 1u, 0x53ull, 0x0ull);
    {   /* 004a9145 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9146u, 1u, 0x53ull, 0x0ull);
    {   /* 004a9146 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9147u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004a9147 MOV ECX,EDI */
    s3_instruction(c, 0x004a9149u, 5u, 0xfffcb2c6e8ull, 0x0ull);
    {   /* 004a9149 CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a914eu);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x004a914eu);
    s3_instruction(c, 0x004a914eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004a914e MOV ECX,EAX */
    s3_instruction(c, 0x004a9150u, 5u, 0xfffcb374e8ull, 0x0ull);
    {   /* 004a9150 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a9155u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x004a9155u);
    s3_instruction(c, 0x004a9155u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004a9155 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004a9157u, 2u, 0xc33bull, 0x0ull);
    {   /* 004a9157 CMP EAX,EBX */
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
    s3_instruction(c, 0x004a9159u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a916e; }  /* 004a9159 JE 0x4a916e */
    s3_instruction(c, 0x004a915bu, 2u, 0x1838ull, 0x0ull);
    {   /* 004a915b CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a915du, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a916e; }  /* 004a915d JE 0x4a916e */
    s3_instruction(c, 0x004a915fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004a915f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004a9161u, 2u, 0xc33bull, 0x0ull);
    {   /* 004a9161 CMP EAX,EBX */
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
    s3_instruction(c, 0x004a9163u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a916e; }  /* 004a9163 JE 0x4a916e */
    s3_instruction(c, 0x004a9165u, 2u, 0x1838ull, 0x0ull);
    {   /* 004a9165 CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a9167u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a916e; }  /* 004a9167 JE 0x4a916e */
    s3_instruction(c, 0x004a9169u, 2u, 0x16aull, 0x0ull);
    {   /* 004a9169 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a916bu, 1u, 0x5eull, 0x0ull);
    {   /* 004a916b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004a916cu, 2u, 0x2ebull, 0x0ull);
    goto L_004a9170;  /* 004a916c JMP 0x4a9170 */
L_004a916e: ;
    s3_instruction(c, 0x004a916eu, 2u, 0xf633ull, 0x0ull);
    {   /* 004a916e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004a9170: ;
    s3_instruction(c, 0x004a9170u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004a9170 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004a9173u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004a9173 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004a9177u, 5u, 0xfff5d163e8ull, 0x0ull);
    {   /* 004a9177 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4a917cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004a917cu);
    s3_instruction(c, 0x004a917cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004a917c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004a917fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004a917f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004a9183u, 5u, 0xfff5d157e8ull, 0x0ull);
    {   /* 004a9183 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4a9188u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004a9188u);
    s3_instruction(c, 0x004a9188u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004a9188 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004a918bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004a918b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004a918eu, 5u, 0xfff5d14ce8ull, 0x0ull);
    {   /* 004a918e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4a9193u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004a9193u);
    s3_instruction(c, 0x004a9193u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004a9193 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a9197u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004a9197 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004a919au, 5u, 0xfff5d140e8ull, 0x0ull);
    {   /* 004a919a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4a919fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004a919fu);
    s3_instruction(c, 0x004a919fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004a919f MOV EAX,ESI */
L_004a91a1: ;
    s3_instruction(c, 0x004a91a1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004a91a1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004a91a4u, 1u, 0x5full, 0x0ull);
    {   /* 004a91a4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004a91a5u, 1u, 0x5eull, 0x0ull);
    {   /* 004a91a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004a91a6u, 1u, 0x5bull, 0x0ull);
    {   /* 004a91a6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004a91a7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004a91a7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004a91aeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004a91ae LEAVE */
    s3_instruction(c, 0x004a91afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a91af RET */
}
void fn_004a91b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a91b0u, 5u, 0xa82828b8ull, 0x0ull);
    c->r[0] = 0xa82828u;  /* 004a91b0 MOV EAX,0xa82828 */
    s3_instruction(c, 0x004a91b5u, 5u, 0x5b79dee8ull, 0x0ull);
    {   /* 004a91b5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a91bau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004a91bau);
    s3_instruction(c, 0x004a91bau, 3u, 0x18ec83ull, 0x0ull);
    {   /* 004a91ba SUB ESP,0x18 */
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
    s3_instruction(c, 0x004a91bdu, 1u, 0x53ull, 0x0ull);
    {   /* 004a91bd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a91beu, 1u, 0x56ull, 0x0ull);
    {   /* 004a91be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a91bfu, 1u, 0x57ull, 0x0ull);
    {   /* 004a91bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a91c0u, 5u, 0xaf1e78beull, 0x0ull);
    c->r[6] = 0xaf1e78u;  /* 004a91c0 MOV ESI,0xaf1e78 */
    s3_instruction(c, 0x004a91c5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004a91c5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a91c7u, 1u, 0x56ull, 0x0ull);
    {   /* 004a91c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a91c8u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004a91c8 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004a91cbu, 5u, 0x5b82c0e8ull, 0x0ull);
    {   /* 004a91cb CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a91d0u);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x004a91d0u);
    s3_instruction(c, 0x004a91d0u, 1u, 0x59ull, 0x0ull);
    {   /* 004a91d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004a91d1u, 1u, 0x50ull, 0x0ull);
    {   /* 004a91d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a91d2u, 1u, 0x56ull, 0x0ull);
    {   /* 004a91d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a91d3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004a91d3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004a91d6u, 5u, 0xfff7fb55e8ull, 0x0ull);
    {   /* 004a91d6 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a91dbu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x004a91dbu);
    s3_instruction(c, 0x004a91dbu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004a91db MOV dword ptr [EBP + -0x10],EBX */
L_004a91de: ;
    s3_instruction(c, 0x004a91deu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004a91de MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004a91e1u, 2u, 0xf33bull, 0x0ull);
    {   /* 004a91e1 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a91e3u, 6u, 0x11e840full, 0x0ull);
    if (c->eflags_zf) { goto L_004a9307; }  /* 004a91e3 JE 0x4a9307 */
    s3_instruction(c, 0x004a91e9u, 2u, 0x206aull, 0x0ull);
    {   /* 004a91e9 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a91ebu, 1u, 0x56ull, 0x0ull);
    {   /* 004a91eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a91ecu, 5u, 0x5b964fe8ull, 0x0ull);
    {   /* 004a91ec CALL 0xa62840 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a91f1u);
        recomp_call(c, 0xa62840u);
    }
    s3_verify_return(c, 0x004a91f1u);
    s3_instruction(c, 0x004a91f1u, 2u, 0xc33bull, 0x0ull);
    {   /* 004a91f1 CMP EAX,EBX */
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
    s3_instruction(c, 0x004a91f3u, 1u, 0x59ull, 0x0ull);
    {   /* 004a91f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004a91f4u, 1u, 0x59ull, 0x0ull);
    {   /* 004a91f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004a91f5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a91fd; }  /* 004a91f5 JE 0x4a91fd */
    s3_instruction(c, 0x004a91f7u, 2u, 0xc62bull, 0x0ull);
    {   /* 004a91f7 SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x004a91f9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004a91f9 MOV ESI,EAX */
    s3_instruction(c, 0x004a91fbu, 2u, 0x3ebull, 0x0ull);
    goto L_004a9200;  /* 004a91fb JMP 0x4a9200 */
L_004a91fd: ;
    s3_instruction(c, 0x004a91fdu, 3u, 0xffce83ull, 0x0ull);
    {   /* 004a91fd OR ESI,0xffffffff */
        uint32_t r_ = (c->r[6] | 0xffffffffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004a9200: ;
    s3_instruction(c, 0x004a9200u, 2u, 0xf33bull, 0x0ull);
    {   /* 004a9200 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a9202u, 6u, 0xff8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004a9307; }  /* 004a9202 JL 0x4a9307 */
    s3_instruction(c, 0x004a9208u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 004a9208 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x004a920bu, 2u, 0x3f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004a924c; }  /* 004a920b JNE 0x4a924c */
    s3_instruction(c, 0x004a920du, 1u, 0x56ull, 0x0ull);
    {   /* 004a920d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a920eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004a920e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004a9211u, 1u, 0x50ull, 0x0ull);
    {   /* 004a9211 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9212u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004a9212 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004a9215u, 5u, 0xfffca585e8ull, 0x0ull);
    {   /* 004a9215 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x4a921au);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x004a921au);
    s3_instruction(c, 0x004a921au, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 004a921a MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004a921du, 2u, 0xd33bull, 0x0ull);
    {   /* 004a921d CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a921fu, 6u, 0xbf6b440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b44u);  /* 004a921f MOV ECX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x004a9225u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004a9229; }  /* 004a9225 JNE 0x4a9229 */
    s3_instruction(c, 0x004a9227u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004a9227 MOV EDX,ECX */
L_004a9229: ;
    s3_instruction(c, 0x004a9229u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004a9229 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004a922bu, 2u, 0xc33bull, 0x0ull);
    {   /* 004a922b CMP EAX,EBX */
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
    s3_instruction(c, 0x004a922du, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004a9231; }  /* 004a922d JNE 0x4a9231 */
    s3_instruction(c, 0x004a922fu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004a922f MOV EAX,ECX */
L_004a9231: ;
    s3_instruction(c, 0x004a9231u, 1u, 0x52ull, 0x0ull);
    {   /* 004a9231 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9232u, 1u, 0x50ull, 0x0ull);
    {   /* 004a9232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9233u, 5u, 0x5b8708e8ull, 0x0ull);
    {   /* 004a9233 CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a9238u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x004a9238u);
    s3_instruction(c, 0x004a9238u, 1u, 0x59ull, 0x0ull);
    {   /* 004a9238 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004a9239u, 1u, 0x59ull, 0x0ull);
    {   /* 004a9239 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004a923au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004a923a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004a923du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004a923d MOV EDI,EAX */
    s3_instruction(c, 0x004a923fu, 5u, 0xfff5d09be8ull, 0x0ull);
    {   /* 004a923f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4a9244u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004a9244u);
    s3_instruction(c, 0x004a9244u, 2u, 0xfb3bull, 0x0ull);
    {   /* 004a9244 CMP EDI,EBX */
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
    s3_instruction(c, 0x004a9246u, 6u, 0xb7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004a9303; }  /* 004a9246 JNE 0x4a9303 */
L_004a924c: ;
    s3_instruction(c, 0x004a924cu, 4u, 0x1f07d83ull, 0x0ull);
    {   /* 004a924c CMP dword ptr [EBP + -0x10],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x004a9250u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004a9277; }  /* 004a9250 JNE 0x4a9277 */
    s3_instruction(c, 0x004a9252u, 1u, 0x56ull, 0x0ull);
    {   /* 004a9252 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9253u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004a9253 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004a9256u, 1u, 0x50ull, 0x0ull);
    {   /* 004a9256 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9257u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004a9257 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004a925au, 5u, 0xfffca540e8ull, 0x0ull);
    {   /* 004a925a CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x4a925fu);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x004a925fu);
    s3_instruction(c, 0x004a925fu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 004a925f MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004a9262u, 1u, 0x50ull, 0x0ull);
    {   /* 004a9262 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9263u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004a9263 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004a9267u, 5u, 0xfff6ef5de8ull, 0x0ull);
    {   /* 004a9267 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a926cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004a926cu);
    s3_instruction(c, 0x004a926cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004a926c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004a926fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004a926f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004a9272u, 5u, 0xfff5d068e8ull, 0x0ull);
    {   /* 004a9272 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4a9277u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004a9277u);
L_004a9277: ;
    s3_instruction(c, 0x004a9277u, 4u, 0x2f07d83ull, 0x0ull);
    {   /* 004a9277 CMP dword ptr [EBP + -0x10],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a927bu, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004a92a2; }  /* 004a927b JNE 0x4a92a2 */
    s3_instruction(c, 0x004a927du, 1u, 0x56ull, 0x0ull);
    {   /* 004a927d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a927eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004a927e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004a9281u, 1u, 0x50ull, 0x0ull);
    {   /* 004a9281 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9282u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004a9282 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004a9285u, 5u, 0xfffca515e8ull, 0x0ull);
    {   /* 004a9285 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x4a928au);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x004a928au);
    s3_instruction(c, 0x004a928au, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 004a928a MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004a928du, 1u, 0x50ull, 0x0ull);
    {   /* 004a928d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a928eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004a928e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004a9292u, 5u, 0xfff6ef32e8ull, 0x0ull);
    {   /* 004a9292 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a9297u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004a9297u);
    s3_instruction(c, 0x004a9297u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004a9297 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004a929au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004a929a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004a929du, 5u, 0xfff5d03de8ull, 0x0ull);
    {   /* 004a929d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4a92a2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004a92a2u);
L_004a92a2: ;
    s3_instruction(c, 0x004a92a2u, 4u, 0x3f07d83ull, 0x0ull);
    {   /* 004a92a2 CMP dword ptr [EBP + -0x10],0x3 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a92a6u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004a92cd; }  /* 004a92a6 JNE 0x4a92cd */
    s3_instruction(c, 0x004a92a8u, 1u, 0x56ull, 0x0ull);
    {   /* 004a92a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a92a9u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004a92a9 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004a92acu, 1u, 0x50ull, 0x0ull);
    {   /* 004a92ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a92adu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004a92ad LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004a92b0u, 5u, 0xfffca4eae8ull, 0x0ull);
    {   /* 004a92b0 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x4a92b5u);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x004a92b5u);
    s3_instruction(c, 0x004a92b5u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 004a92b5 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004a92b8u, 1u, 0x50ull, 0x0ull);
    {   /* 004a92b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a92b9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004a92b9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004a92bdu, 5u, 0xfff6ef07e8ull, 0x0ull);
    {   /* 004a92bd CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a92c2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004a92c2u);
    s3_instruction(c, 0x004a92c2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004a92c2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004a92c5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004a92c5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004a92c8u, 5u, 0xfff5d012e8ull, 0x0ull);
    {   /* 004a92c8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4a92cdu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004a92cdu);
L_004a92cd: ;
    s3_instruction(c, 0x004a92cdu, 4u, 0x4f07d83ull, 0x0ull);
    {   /* 004a92cd CMP dword ptr [EBP + -0x10],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a92d1u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a9303; }  /* 004a92d1 JE 0x4a9303 */
    s3_instruction(c, 0x004a92d3u, 2u, 0xff6aull, 0x0ull);
    {   /* 004a92d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a92d5u, 1u, 0x46ull, 0x0ull);
    {   /* 004a92d5 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a92d6u, 1u, 0x56ull, 0x0ull);
    {   /* 004a92d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a92d7u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004a92d7 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004a92dau, 1u, 0x50ull, 0x0ull);
    {   /* 004a92da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a92dbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004a92db LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004a92deu, 5u, 0xfffca49fe8ull, 0x0ull);
    {   /* 004a92de CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a92e3u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004a92e3u);
    s3_instruction(c, 0x004a92e3u, 1u, 0x50ull, 0x0ull);
    {   /* 004a92e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a92e4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004a92e4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004a92e7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004a92e7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004a92ebu, 5u, 0xfff6eed9e8ull, 0x0ull);
    {   /* 004a92eb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a92f0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004a92f0u);
    s3_instruction(c, 0x004a92f0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004a92f0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004a92f3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004a92f3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004a92f6u, 5u, 0xfff5cfe4e8ull, 0x0ull);
    {   /* 004a92f6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4a92fbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004a92fbu);
    s3_instruction(c, 0x004a92fbu, 3u, 0xf045ffull, 0x0ull);
    {   /* 004a92fb INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x004a92feu, 5u, 0xfffffedbe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004a91de;  /* 004a92fe JMP 0x4a91de */
L_004a9303: ;
    s3_instruction(c, 0x004a9303u, 2u, 0xf633ull, 0x0ull);
    {   /* 004a9303 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a9305u, 2u, 0xbebull, 0x0ull);
    goto L_004a9312;  /* 004a9305 JMP 0x4a9312 */
L_004a9307: ;
    s3_instruction(c, 0x004a9307u, 2u, 0xc033ull, 0x0ull);
    {   /* 004a9307 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a9309u, 4u, 0x4f07d83ull, 0x0ull);
    {   /* 004a9309 CMP dword ptr [EBP + -0x10],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a930du, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 004a930d SETE AL */
    s3_instruction(c, 0x004a9310u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004a9310 MOV ESI,EAX */
L_004a9312: ;
    s3_instruction(c, 0x004a9312u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004a9312 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a9316u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004a9316 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004a9319u, 5u, 0xfff5cfc1e8ull, 0x0ull);
    {   /* 004a9319 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4a931eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004a931eu);
    s3_instruction(c, 0x004a931eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004a931e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004a9321u, 1u, 0x5full, 0x0ull);
    {   /* 004a9321 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004a9322u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004a9322 MOV EAX,ESI */
    s3_instruction(c, 0x004a9324u, 1u, 0x5eull, 0x0ull);
    {   /* 004a9324 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004a9325u, 1u, 0x5bull, 0x0ull);
    {   /* 004a9325 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004a9326u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004a9326 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004a932du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004a932d LEAVE */
    s3_instruction(c, 0x004a932eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a932e RET */
}
void fn_004a9e8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a9e8fu, 1u, 0x56ull, 0x0ull);
    {   /* 004a9e8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9e90u, 1u, 0x57ull, 0x0ull);
    {   /* 004a9e90 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a9e91u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004a9e91 MOV EDI,ECX */
    s3_instruction(c, 0x004a9e93u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004a9e93 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004a9e96u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004a9e96 MOV ECX,ESI */
    s3_instruction(c, 0x004a9e98u, 5u, 0xfff592c9e8ull, 0x0ull);
    {   /* 004a9e98 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a9e9du);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004a9e9du);
    s3_instruction(c, 0x004a9e9du, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004a9e9d MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004a9ea0u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004a9ea0 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004a9ea4u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004a9ea4 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004a9ea6u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004a9ea6 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004a9ea9u, 3u, 0x44effull, 0x0ull);
    {   /* 004a9ea9 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004a9eacu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004a9eb1; }  /* 004a9eac JNE 0x4a9eb1 */
    s3_instruction(c, 0x004a9eaeu, 3u, 0x2683ull, 0x0ull);
    {   /* 004a9eae AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004a9eb1: ;
    s3_instruction(c, 0x004a9eb1u, 1u, 0x5full, 0x0ull);
    {   /* 004a9eb1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004a9eb2u, 1u, 0x5eull, 0x0ull);
    {   /* 004a9eb2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004a9eb3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004a9eb3 RET 0x4 */
}
void fn_004aaa1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004aaa1eu, 1u, 0x56ull, 0x0ull);
    {   /* 004aaa1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004aaa1fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004aaa1f MOV ESI,ECX */
    s3_instruction(c, 0x004aaa21u, 5u, 0x19e8ull, 0x0ull);
    {   /* 004aaa21 CALL 0x4aaa3f */
        c->r[4] -= 4; wr32(c->r[4], 0x4aaa26u);
        CALL_FN(004aaa3f);
    }
    s3_verify_return(c, 0x004aaa26u);
    s3_instruction(c, 0x004aaa26u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004aaa26 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004aaa2bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004aaa39; }  /* 004aaa2b JE 0x4aaa39 */
    s3_instruction(c, 0x004aaa2du, 6u, 0xbf6c600d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c60u);  /* 004aaa2d MOV ECX,dword ptr [0xbf6c60] */
    s3_instruction(c, 0x004aaa33u, 1u, 0x56ull, 0x0ull);
    {   /* 004aaa33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004aaa34u, 5u, 0xfffff456e8ull, 0x0ull);
    {   /* 004aaa34 CALL 0x4a9e8f */
        c->r[4] -= 4; wr32(c->r[4], 0x4aaa39u);
        CALL_FN(004a9e8f);
    }
    s3_verify_return(c, 0x004aaa39u);
L_004aaa39: ;
    s3_instruction(c, 0x004aaa39u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004aaa39 MOV EAX,ESI */
    s3_instruction(c, 0x004aaa3bu, 1u, 0x5eull, 0x0ull);
    {   /* 004aaa3b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004aaa3cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004aaa3c RET 0x4 */
}
void fn_004aaa3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004aaa3fu, 5u, 0xa828ecb8ull, 0x0ull);
    c->r[0] = 0xa828ecu;  /* 004aaa3f MOV EAX,0xa828ec */
    s3_instruction(c, 0x004aaa44u, 5u, 0x5b614fe8ull, 0x0ull);
    {   /* 004aaa44 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4aaa49u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004aaa49u);
    s3_instruction(c, 0x004aaa49u, 1u, 0x51ull, 0x0ull);
    {   /* 004aaa49 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004aaa4au, 1u, 0x56ull, 0x0ull);
    {   /* 004aaa4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004aaa4bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004aaa4b MOV ESI,ECX */
    s3_instruction(c, 0x004aaa4du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004aaa4d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004aaa50u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004aaa50 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004aaa54u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004aaa54 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004aaa57u, 5u, 0xfff5b883e8ull, 0x0ull);
    {   /* 004aaa57 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4aaa5cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004aaa5cu);
    s3_instruction(c, 0x004aaa5cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004aaa5c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004aaa5fu, 6u, 0xaf278006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2780u));  /* 004aaa5f MOV dword ptr [ESI],0xaf2780 */
    s3_instruction(c, 0x004aaa65u, 1u, 0x5eull, 0x0ull);
    {   /* 004aaa65 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004aaa66u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004aaa66 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004aaa6du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004aaa6d LEAVE */
    s3_instruction(c, 0x004aaa6eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004aaa6e RET */
}
