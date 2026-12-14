#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00610066(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x610068u: goto L_00610068;
    default: break;
    }
    s3_instruction(c, 0x00610066u, 2u, 0x0ull, 0x0ull);
    {   /* 00610066 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00610068: ;
    s3_instruction(c, 0x00610068u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00610068 MOV ECX,EBX */
    s3_instruction(c, 0x0061006au, 5u, 0xffdf2ff6e8ull, 0x0ull);
    {   /* 0061006a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x61006fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0061006fu);
    s3_instruction(c, 0x0061006fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0061006f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00610072u, 2u, 0xc085ull, 0x0ull);
    {   /* 00610072 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00610074u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00610074 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00610078u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00610083; }  /* 00610078 JE 0x610083 */
    s3_instruction(c, 0x0061007au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061007a MOV ECX,EAX */
    s3_instruction(c, 0x0061007cu, 5u, 0xffe15863e8ull, 0x0ull);
    {   /* 0061007c CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x610081u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00610081u);
    s3_instruction(c, 0x00610081u, 2u, 0x2ebull, 0x0ull);
    goto L_00610085;  /* 00610081 JMP 0x610085 */
L_00610083: ;
    s3_instruction(c, 0x00610083u, 2u, 0xc033ull, 0x0ull);
    {   /* 00610083 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00610085: ;
    s3_instruction(c, 0x00610085u, 1u, 0x50ull, 0x0ull);
    {   /* 00610085 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610086u, 6u, 0xf08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf0u);  /* 00610086 LEA ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x0061008cu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0061008c MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00610090u, 5u, 0xffe1846ae8ull, 0x0ull);
    {   /* 00610090 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x610095u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00610095u);
    s3_instruction(c, 0x00610095u, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 00610095 MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x0061009bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0061009b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0061009du, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0061009d LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006100a0u, 1u, 0x52ull, 0x0ull);
    {   /* 006100a0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006100a1u, 2u, 0x6aull, 0x0ull);
    {   /* 006100a1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006100a3u, 1u, 0x57ull, 0x0ull);
    {   /* 006100a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006100a4u, 5u, 0xc468ull, 0x0ull);
    {   /* 006100a4 PUSH 0xc4 */
        uint32_t v_ = 0xc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006100a9u, 5u, 0x3e968ull, 0x0ull);
    {   /* 006100a9 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006100aeu, 1u, 0x56ull, 0x0ull);
    {   /* 006100ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006100afu, 3u, 0x2050ffull, 0x0ull);
    {   /* 006100af CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6100b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006100b2u);
    s3_instruction(c, 0x006100b2u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 006100b2 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x006100b8u, 5u, 0xffeb8ca2e8ull, 0x0ull);
    {   /* 006100b8 CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x6100bdu);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x006100bdu);
    s3_instruction(c, 0x006100bdu, 7u, 0xffffff78a583ull, 0x0ull);
    {   /* 006100bd AND dword ptr [EBP + -0x88],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff78u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006100c4u, 5u, 0xb868ull, 0x0ull);
    {   /* 006100c4 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006100c9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006100c9 MOV ECX,EBX */
    s3_instruction(c, 0x006100cbu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 006100cb MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x006100cfu, 10u, 0xffffff7085c7ull, 0xff00ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(0xff000000u));  /* 006100cf MOV dword ptr [EBP + -0x90],0xff000000 */
    s3_instruction(c, 0x006100d9u, 7u, 0x88445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(0x8u));  /* 006100d9 MOV dword ptr [EBP + -0x7c],0x8 */
    s3_instruction(c, 0x006100e0u, 10u, 0x1ffffff7c85c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(0x1u));  /* 006100e0 MOV dword ptr [EBP + -0x84],0x1 */
    s3_instruction(c, 0x006100eau, 5u, 0xffdf2f76e8ull, 0x0ull);
    {   /* 006100ea CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6100efu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006100efu);
    s3_instruction(c, 0x006100efu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006100ef MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006100f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006100f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006100f4u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 006100f4 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x006100f8u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00610103; }  /* 006100f8 JE 0x610103 */
    s3_instruction(c, 0x006100fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006100fa MOV ECX,EAX */
    s3_instruction(c, 0x006100fcu, 5u, 0xffeb9b71e8ull, 0x0ull);
    {   /* 006100fc CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x610101u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x00610101u);
    s3_instruction(c, 0x00610101u, 2u, 0x2ebull, 0x0ull);
    goto L_00610105;  /* 00610101 JMP 0x610105 */
L_00610103: ;
    s3_instruction(c, 0x00610103u, 2u, 0xc033ull, 0x0ull);
    {   /* 00610103 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00610105: ;
    s3_instruction(c, 0x00610105u, 1u, 0x50ull, 0x0ull);
    {   /* 00610105 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610106u, 6u, 0xf88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf8u);  /* 00610106 LEA ECX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x0061010cu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0061010c MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00610110u, 5u, 0xffe63841e8ull, 0x0ull);
    {   /* 00610110 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x610115u);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x00610115u);
    s3_instruction(c, 0x00610115u, 6u, 0xfc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 00610115 MOV ECX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x0061011bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0061011b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0061011du, 6u, 0xffffff54958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff54u);  /* 0061011d LEA EDX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00610123u, 1u, 0x52ull, 0x0ull);
    {   /* 00610123 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610124u, 2u, 0xf6aull, 0x0ull);
    {   /* 00610124 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(00610126); return;
}
void fn_00610066(X86 *RECOMP_CTX c) { body_00610066(c, 0u); }
void fn_00610068(X86 *RECOMP_CTX c) { body_00610066(c, 0x610068u); }
void fn_00610126(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00610126u, 1u, 0x57ull, 0x0ull);
    {   /* 00610126 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610127u, 2u, 0x676aull, 0x0ull);
    {   /* 00610127 PUSH 0x67 */
        uint32_t v_ = 0x67u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610129u, 5u, 0x8268ull, 0x0ull);
    {   /* 00610129 PUSH 0x82 */
        uint32_t v_ = 0x82u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061012eu, 5u, 0x3ea68ull, 0x0ull);
    {   /* 0061012e PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610133u, 1u, 0x56ull, 0x0ull);
    {   /* 00610133 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610134u, 3u, 0x850ffull, 0x0ull);
    {   /* 00610134 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x610137u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00610137u);
    s3_instruction(c, 0x00610137u, 6u, 0xfcb6ffull, 0x0ull);
    {   /* 00610137 PUSH dword ptr [ESI + 0xfc] */
        uint32_t v_ = rd32((c->r[6] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061013du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0061013d MOV ECX,ESI */
    s3_instruction(c, 0x0061013fu, 5u, 0x3d0aa1e8ull, 0x0ull);
    {   /* 0061013f CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x610144u);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x00610144u);
    s3_instruction(c, 0x00610144u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00610144 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x0061014au, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0061014a MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0061014eu, 5u, 0xffe61a03e8ull, 0x0ull);
    {   /* 0061014e CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x610153u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x00610153u);
    s3_instruction(c, 0x00610153u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00610153 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00610157u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00610157 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061015au, 5u, 0xa7e9ull, 0x0ull);
    TAIL_FN(00610206); return;  /* 0061015a JMP 0x610206 */
}
static void body_006101b9(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x610206u: goto L_00610206;
    default: break;
    }
    s3_instruction(c, 0x006101b9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006101b9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006101bcu, 2u, 0xc73bull, 0x0ull);
    {   /* 006101bc CMP EAX,EDI */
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
    s3_instruction(c, 0x006101beu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 006101be MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x006101c2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006101cd; }  /* 006101c2 JE 0x6101cd */
    s3_instruction(c, 0x006101c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006101c4 MOV ECX,EAX */
    s3_instruction(c, 0x006101c6u, 5u, 0xffe15719e8ull, 0x0ull);
    {   /* 006101c6 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6101cbu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x006101cbu);
    s3_instruction(c, 0x006101cbu, 2u, 0x2ebull, 0x0ull);
    goto L_006101cf;  /* 006101cb JMP 0x6101cf */
L_006101cd: ;
    s3_instruction(c, 0x006101cdu, 2u, 0xc033ull, 0x0ull);
    {   /* 006101cd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006101cf: ;
    s3_instruction(c, 0x006101cfu, 1u, 0x50ull, 0x0ull);
    {   /* 006101cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006101d0u, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 006101d0 LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x006101d6u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 006101d6 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x006101dau, 5u, 0xffe18320e8ull, 0x0ull);
    {   /* 006101da CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6101dfu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006101dfu);
    s3_instruction(c, 0x006101dfu, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 006101df MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x006101e5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006101e5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006101e7u, 3u, 0xc8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 006101e7 LEA EDX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006101eau, 1u, 0x52ull, 0x0ull);
    {   /* 006101ea PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006101ebu, 1u, 0x57ull, 0x0ull);
    {   /* 006101eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006101ecu, 5u, 0xac68ull, 0x0ull);
    {   /* 006101ec PUSH 0xac */
        uint32_t v_ = 0xacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006101f1u, 5u, 0x15668ull, 0x0ull);
    {   /* 006101f1 PUSH 0x156 */
        uint32_t v_ = 0x156u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006101f6u, 5u, 0x3e868ull, 0x0ull);
    {   /* 006101f6 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006101fbu, 1u, 0x56ull, 0x0ull);
    {   /* 006101fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006101fcu, 3u, 0x2050ffull, 0x0ull);
    {   /* 006101fc CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6101ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006101ffu);
    s3_instruction(c, 0x006101ffu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006101ff OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00610203u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00610203 LEA ECX,dword ptr [EBP + -0x2c] */
L_00610206: ;
    s3_instruction(c, 0x00610206u, 5u, 0xffdf2453e8ull, 0x0ull);
    {   /* 00610206 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x61020bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0061020bu);
    TAIL_FN2(0061020b); return;
}
void fn_006101b9(X86 *RECOMP_CTX c) { body_006101b9(c, 0u); }
void fn_00610206(X86 *RECOMP_CTX c) { body_006101b9(c, 0x610206u); }
void fn_0061023c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061023cu, 5u, 0xa99ff8b8ull, 0x0ull);
    c->r[0] = 0xa99ff8u;  /* 0061023c MOV EAX,0xa99ff8 */
    s3_instruction(c, 0x00610241u, 5u, 0x450952e8ull, 0x0ull);
    {   /* 00610241 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x610246u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00610246u);
    s3_instruction(c, 0x00610246u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00610246 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00610249u, 5u, 0x3e82dull, 0x0ull);
    {   /* 00610249 SUB EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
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
    s3_instruction(c, 0x0061024eu, 1u, 0x56ull, 0x0ull);
    {   /* 0061024e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061024fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0061024f MOV ESI,ECX */
    s3_instruction(c, 0x00610251u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061025c; }  /* 00610251 JE 0x61025c */
    s3_instruction(c, 0x00610253u, 1u, 0x48ull, 0x0ull);
    {   /* 00610253 DEC EAX */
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
    s3_instruction(c, 0x00610254u, 2u, 0x4f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006102a5; }  /* 00610254 JNE 0x6102a5 */
    s3_instruction(c, 0x00610256u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00610256 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00610258u, 2u, 0x6aull, 0x0ull);
    {   /* 00610258 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061025au, 2u, 0x44ebull, 0x0ull);
    goto L_006102a0;  /* 0061025a JMP 0x6102a0 */
L_0061025c: ;
    s3_instruction(c, 0x0061025cu, 10u, 0x3ea000000dcbe81ull, 0x0ull);
    {   /* 0061025c CMP dword ptr [ESI + 0xdc],0x3ea */
        uint32_t ad_ = (c->r[6] + 0xdcu);
        uint32_t a_ = rd32(ad_), b_ = 0x3eau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00610266u, 2u, 0x3475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061029c; }  /* 00610266 JNE 0x61029c */
    s3_instruction(c, 0x00610268u, 6u, 0xfc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 00610268 MOV ECX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x0061026eu, 1u, 0x57ull, 0x0ull);
    {   /* 0061026e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061026fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0061026f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00610272u, 1u, 0x50ull, 0x0ull);
    {   /* 00610272 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610273u, 5u, 0xffe610dbe8ull, 0x0ull);
    {   /* 00610273 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x610278u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x00610278u);
    s3_instruction(c, 0x00610278u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00610278 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0061027au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0061027a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061027eu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0061027e MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00610280u, 1u, 0x50ull, 0x0ull);
    {   /* 00610280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610281u, 5u, 0x4510c4e8ull, 0x0ull);
    {   /* 00610281 CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x610286u);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x00610286u);
    s3_instruction(c, 0x00610286u, 1u, 0x59ull, 0x0ull);
    {   /* 00610286 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00610287u, 1u, 0x50ull, 0x0ull);
    {   /* 00610287 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610288u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00610288 MOV ECX,ESI */
    s3_instruction(c, 0x0061028au, 3u, 0x3457ffull, 0x0ull);
    {   /* 0061028a CALL dword ptr [EDI + 0x34] */
        uint32_t t_ = rd32((c->r[7] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x61028du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061028du);
    s3_instruction(c, 0x0061028du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0061028d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00610291u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00610291 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00610294u, 5u, 0xffdf6046e8ull, 0x0ull);
    {   /* 00610294 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x610299u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00610299u);
    s3_instruction(c, 0x00610299u, 1u, 0x5full, 0x0ull);
    {   /* 00610299 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0061029au, 2u, 0x9ebull, 0x0ull);
    goto L_006102a5;  /* 0061029a JMP 0x6102a5 */
L_0061029c: ;
    s3_instruction(c, 0x0061029cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0061029c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0061029eu, 2u, 0x16aull, 0x0ull);
    {   /* 0061029e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006102a0: ;
    s3_instruction(c, 0x006102a0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006102a0 MOV ECX,ESI */
    s3_instruction(c, 0x006102a2u, 3u, 0x3450ffull, 0x0ull);
    {   /* 006102a2 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x6102a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006102a5u);
L_006102a5: ;
    s3_instruction(c, 0x006102a5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006102a5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006102a8u, 1u, 0x5eull, 0x0ull);
    {   /* 006102a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006102a9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006102a9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006102b0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006102b0 LEAVE */
    s3_instruction(c, 0x006102b1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006102b1 RET 0x4 */
}
void fn_006103ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006103ecu, 5u, 0xa9a038b8ull, 0x0ull);
    c->r[0] = 0xa9a038u;  /* 006103ec MOV EAX,0xa9a038 */
    s3_instruction(c, 0x006103f1u, 5u, 0x4507a2e8ull, 0x0ull);
    {   /* 006103f1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6103f6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006103f6u);
    s3_instruction(c, 0x006103f6u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 006103f6 SUB ESP,0x14 */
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
    s3_instruction(c, 0x006103f9u, 1u, 0x53ull, 0x0ull);
    {   /* 006103f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006103fau, 1u, 0x56ull, 0x0ull);
    {   /* 006103fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006103fbu, 1u, 0x57ull, 0x0ull);
    {   /* 006103fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006103fcu, 3u, 0x875ffull, 0x0ull);
    {   /* 006103fc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006103ffu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006103ff MOV ESI,ECX */
    s3_instruction(c, 0x00610401u, 5u, 0x3d00fce8ull, 0x0ull);
    {   /* 00610401 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x610406u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x00610406u);
    s3_instruction(c, 0x00610406u, 7u, 0x7000000dcbe83ull, 0x0ull);
    {   /* 00610406 CMP dword ptr [ESI + 0xdc],0x7 */
        uint32_t ad_ = (c->r[6] + 0xdcu);
        uint32_t a_ = rd32(ad_), b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061040du, 6u, 0x93840full, 0x0ull);
    if (c->eflags_zf) { goto L_006104a6; }  /* 0061040d JE 0x6104a6 */
    s3_instruction(c, 0x00610413u, 2u, 0x36aull, 0x0ull);
    {   /* 00610413 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610415u, 5u, 0xff68ull, 0x0ull);
    {   /* 00610415 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061041au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0061041a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0061041du, 5u, 0xffdf2b89e8ull, 0x0ull);
    {   /* 0061041d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x610422u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00610422u);
    s3_instruction(c, 0x00610422u, 6u, 0xe4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe4u));  /* 00610422 MOV EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x00610428u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00610428 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061042cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0061042c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0061042fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0061042f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00610432u, 1u, 0x50ull, 0x0ull);
    {   /* 00610432 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610433u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00610433 MOV ECX,ESI */
    s3_instruction(c, 0x00610435u, 5u, 0xffe15812e8ull, 0x0ull);
    {   /* 00610435 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x61043au);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0061043au);
    s3_instruction(c, 0x0061043au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0061043a MOV ESI,EAX */
    s3_instruction(c, 0x0061043cu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0061043c CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0061043fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0061043f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00610443u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061044f; }  /* 00610443 JNE 0x61044f */
    s3_instruction(c, 0x00610445u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00610445 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061044au, 5u, 0x44f995e8ull, 0x0ull);
    {   /* 0061044a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61044fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061044fu);
L_0061044f: ;
    s3_instruction(c, 0x0061044fu, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 0061044f MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00610451u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00610451 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00610453u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00610453 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00610456u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00610456 MOV EDI,ESP */
    s3_instruction(c, 0x00610458u, 3u, 0x875ffull, 0x0ull);
    {   /* 00610458 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061045bu, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 0061045b LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0061045eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061045e MOVSD */
    s3_instruction(c, 0x0061045fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061045f MOVSD */
    s3_instruction(c, 0x00610460u, 2u, 0x156aull, 0x0ull);
    {   /* 00610460 PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610462u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00610462 MOVSD */
    s3_instruction(c, 0x00610463u, 2u, 0x776aull, 0x0ull);
    {   /* 00610463 PUSH 0x77 */
        uint32_t v_ = 0x77u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610465u, 1u, 0x53ull, 0x0ull);
    {   /* 00610465 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610466u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00610466 MOVSD */
    s3_instruction(c, 0x00610467u, 6u, 0x8090ffull, 0x0ull);
    {   /* 00610467 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x61046du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061046du);
    s3_instruction(c, 0x0061046du, 2u, 0xc085ull, 0x0ull);
    {   /* 0061046d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061046fu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061047d; }  /* 0061046f JGE 0x61047d */
    s3_instruction(c, 0x00610471u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00610471 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610476u, 1u, 0x53ull, 0x0ull);
    {   /* 00610476 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610477u, 1u, 0x50ull, 0x0ull);
    {   /* 00610477 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610478u, 5u, 0x44f975e8ull, 0x0ull);
    {   /* 00610478 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x61047du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0061047du);
L_0061047d: ;
    s3_instruction(c, 0x0061047du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0061047d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00610480u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00610480 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00610484u, 2u, 0xc085ull, 0x0ull);
    {   /* 00610484 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00610486u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061048e; }  /* 00610486 JE 0x61048e */
    s3_instruction(c, 0x00610488u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00610488 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0061048au, 1u, 0x50ull, 0x0ull);
    {   /* 0061048a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061048bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0061048b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x61048eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061048eu);
L_0061048e: ;
    s3_instruction(c, 0x0061048eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0061048e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00610492u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00610492 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00610495u, 1u, 0x50ull, 0x0ull);
    {   /* 00610495 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610496u, 5u, 0xffdf2482e8ull, 0x0ull);
    {   /* 00610496 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x61049bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0061049bu);
    s3_instruction(c, 0x0061049bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0061049b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061049du, 1u, 0x59ull, 0x0ull);
    {   /* 0061049d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061049eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006104a6; }  /* 0061049e JGE 0x6104a6 */
    s3_instruction(c, 0x006104a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006104a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006104a1u, 5u, 0x44f93ee8ull, 0x0ull);
    {   /* 006104a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6104a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006104a6u);
L_006104a6: ;
    s3_instruction(c, 0x006104a6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006104a6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006104a9u, 1u, 0x5full, 0x0ull);
    {   /* 006104a9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006104aau, 1u, 0x5eull, 0x0ull);
    {   /* 006104aa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006104abu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006104ab MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006104b2u, 1u, 0x5bull, 0x0ull);
    {   /* 006104b2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006104b3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006104b3 LEAVE */
    s3_instruction(c, 0x006104b4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006104b4 RET 0x4 */
}
void fn_006104b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006104b7u, 2u, 0xc985ull, 0x0ull);
    {   /* 006104b7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006104b9u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006104c5; }  /* 006104b9 JE 0x6104c5 */
    s3_instruction(c, 0x006104bbu, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 006104bb MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x006104beu, 3u, 0x8c183ull, 0x0ull);
    {   /* 006104be ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x006104c1u, 2u, 0x16aull, 0x0ull);
    {   /* 006104c1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006104c3u, 2u, 0x10ffull, 0x0ull);
    {   /* 006104c3 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6104c5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006104c5u);
L_006104c5: ;
    s3_instruction(c, 0x006104c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006104c5 RET */
}
void fn_006104c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006104c6u, 5u, 0xc247c83ull, 0x0ull);
    {   /* 006104c6 CMP dword ptr [ESP + 0xc],0x0 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x006104cbu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006104d1; }  /* 006104cb JNE 0x6104d1 */
    s3_instruction(c, 0x006104cdu, 2u, 0xc033ull, 0x0ull);
    {   /* 006104cd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006104cfu, 2u, 0x11ebull, 0x0ull);
    goto L_006104e2;  /* 006104cf JMP 0x6104e2 */
L_006104d1: ;
    s3_instruction(c, 0x006104d1u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 006104d1 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006104d5u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 006104d5 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006104d9u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 006104d9 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006104ddu, 5u, 0xfff0f77ee8ull, 0x0ull);
    {   /* 006104dd CALL 0x51fc60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6104e2u);
        CALL_FN(0051fc60);
    }
    s3_verify_return(c, 0x006104e2u);
L_006104e2: ;
    s3_instruction(c, 0x006104e2u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006104e2 RET 0xc */
}
void fn_006104e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006104e5u, 5u, 0xa9a074b8ull, 0x0ull);
    c->r[0] = 0xa9a074u;  /* 006104e5 MOV EAX,0xa9a074 */
    s3_instruction(c, 0x006104eau, 5u, 0x4506a9e8ull, 0x0ull);
    {   /* 006104ea CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6104efu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006104efu);
    s3_instruction(c, 0x006104efu, 3u, 0x30ec83ull, 0x0ull);
    {   /* 006104ef SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x006104f2u, 1u, 0x53ull, 0x0ull);
    {   /* 006104f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006104f3u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006104f3 MOV EBX,ECX */
    s3_instruction(c, 0x006104f5u, 7u, 0x7000000dcbb83ull, 0x0ull);
    {   /* 006104f5 CMP dword ptr [EBX + 0xdc],0x7 */
        uint32_t ad_ = (c->r[3] + 0xdcu);
        uint32_t a_ = rd32(ad_), b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006104fcu, 1u, 0x56ull, 0x0ull);
    {   /* 006104fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006104fdu, 1u, 0x57ull, 0x0ull);
    {   /* 006104fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006104feu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061050c; }  /* 006104fe JE 0x61050c */
    s3_instruction(c, 0x00610500u, 2u, 0x6aull, 0x0ull);
    {   /* 00610500 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610502u, 5u, 0xfff0f780e8ull, 0x0ull);
    {   /* 00610502 CALL 0x51fc87 */
        c->r[4] -= 4; wr32(c->r[4], 0x610507u);
        CALL_FN(0051fc87);
    }
    s3_verify_return(c, 0x00610507u);
    s3_instruction(c, 0x00610507u, 5u, 0x1cee9ull, 0x0ull);
    goto L_006106da;  /* 00610507 JMP 0x6106da */
L_0061050c: ;
    s3_instruction(c, 0x0061050cu, 2u, 0xf633ull, 0x0ull);
    {   /* 0061050c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061050eu, 6u, 0x100b339ull, 0x0ull);
    {   /* 0061050e CMP dword ptr [EBX + 0x100],ESI */
        uint32_t ad_ = (c->r[3] + 0x100u);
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
    s3_instruction(c, 0x00610514u, 6u, 0x18d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006106a7; }  /* 00610514 JNE 0x6106a7 */
    s3_instruction(c, 0x0061051au, 1u, 0x56ull, 0x0ull);
    {   /* 0061051a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061051bu, 5u, 0xff68ull, 0x0ull);
    {   /* 0061051b PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610520u, 2u, 0xff6aull, 0x0ull);
    {   /* 00610520 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610522u, 1u, 0x51ull, 0x0ull);
    {   /* 00610522 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610523u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00610523 MOV EAX,ESP */
    s3_instruction(c, 0x00610525u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00610525 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00610528u, 1u, 0x50ull, 0x0ull);
    {   /* 00610528 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610529u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00610529 MOV ECX,EBX */
    s3_instruction(c, 0x0061052bu, 5u, 0xffe160d4e8ull, 0x0ull);
    {   /* 0061052b CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x610530u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00610530u);
    s3_instruction(c, 0x00610530u, 1u, 0x56ull, 0x0ull);
    {   /* 00610530 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610531u, 1u, 0x56ull, 0x0ull);
    {   /* 00610531 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610532u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00610532 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00610535u, 1u, 0x50ull, 0x0ull);
    {   /* 00610535 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610536u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00610536 MOV ECX,EBX */
    s3_instruction(c, 0x00610538u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00610538 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0061053bu, 5u, 0xffe160c4e8ull, 0x0ull);
    {   /* 0061053b CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x610540u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00610540u);
    s3_instruction(c, 0x00610540u, 1u, 0x51ull, 0x0ull);
    {   /* 00610540 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610541u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00610541 MOV ECX,ESP */
    s3_instruction(c, 0x00610543u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00610543 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00610546u, 1u, 0x50ull, 0x0ull);
    {   /* 00610546 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610547u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00610547 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0061054bu, 5u, 0xffe18974e8ull, 0x0ull);
    {   /* 0061054b CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x610550u);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x00610550u);
    s3_instruction(c, 0x00610550u, 1u, 0x56ull, 0x0ull);
    {   /* 00610550 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610551u, 6u, 0x1088b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x108u);  /* 00610551 LEA ECX,dword ptr [EBX + 0x108] */
    s3_instruction(c, 0x00610557u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00610557 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0061055bu, 5u, 0xffe0412ce8ull, 0x0ull);
    {   /* 0061055b CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x610560u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00610560u);
    s3_instruction(c, 0x00610560u, 1u, 0x50ull, 0x0ull);
    {   /* 00610560 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610561u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00610561 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00610564u, 1u, 0x50ull, 0x0ull);
    {   /* 00610564 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610565u, 5u, 0xffe2e305e8ull, 0x0ull);
    {   /* 00610565 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x61056au);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0061056au);
    s3_instruction(c, 0x0061056au, 3u, 0x28c483ull, 0x0ull);
    {   /* 0061056a ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x0061056du, 2u, 0x30ffull, 0x0ull);
    {   /* 0061056d PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061056fu, 6u, 0x1048b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x104u);  /* 0061056f LEA ECX,dword ptr [EBX + 0x104] */
    s3_instruction(c, 0x00610575u, 5u, 0xffe18198e8ull, 0x0ull);
    {   /* 00610575 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x61057au);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0061057au);
    s3_instruction(c, 0x0061057au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0061057a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0061057du, 2u, 0xc63bull, 0x0ull);
    {   /* 0061057d CMP EAX,ESI */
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
    s3_instruction(c, 0x0061057fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00610587; }  /* 0061057f JE 0x610587 */
    s3_instruction(c, 0x00610581u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00610581 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00610583u, 1u, 0x50ull, 0x0ull);
    {   /* 00610583 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610584u, 3u, 0x851ffull, 0x0ull);
    {   /* 00610584 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x610587u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00610587u);
L_00610587: ;
    s3_instruction(c, 0x00610587u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00610587 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061058au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0061058a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061058eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0061058e CMP EAX,ESI */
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
    s3_instruction(c, 0x00610590u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00610598; }  /* 00610590 JE 0x610598 */
    s3_instruction(c, 0x00610592u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00610592 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00610594u, 1u, 0x50ull, 0x0ull);
    {   /* 00610594 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610595u, 3u, 0x851ffull, 0x0ull);
    {   /* 00610595 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x610598u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00610598u);
L_00610598: ;
    s3_instruction(c, 0x00610598u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00610598 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0061059eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0061059e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006105a1u, 1u, 0x50ull, 0x0ull);
    {   /* 006105a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006105a2u, 2u, 0xd7ffull, 0x0ull);
    {   /* 006105a2 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x6105a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006105a4u);
    s3_instruction(c, 0x006105a4u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006105a4 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006105a7u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 006105a7 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006105acu, 1u, 0x50ull, 0x0ull);
    {   /* 006105ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006105adu, 5u, 0xffdf25dae8ull, 0x0ull);
    {   /* 006105ad CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6105b2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006105b2u);
    s3_instruction(c, 0x006105b2u, 2u, 0xc63bull, 0x0ull);
    {   /* 006105b2 CMP EAX,ESI */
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
    s3_instruction(c, 0x006105b4u, 1u, 0x59ull, 0x0ull);
    {   /* 006105b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006105b5u, 1u, 0x59ull, 0x0ull);
    {   /* 006105b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006105b6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006105be; }  /* 006105b6 JGE 0x6105be */
    s3_instruction(c, 0x006105b8u, 1u, 0x50ull, 0x0ull);
    {   /* 006105b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006105b9u, 5u, 0x44f826e8ull, 0x0ull);
    {   /* 006105b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6105beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006105beu);
L_006105be: ;
    s3_instruction(c, 0x006105beu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006105be LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006105c1u, 1u, 0x50ull, 0x0ull);
    {   /* 006105c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006105c2u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 006105c2 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006105c9u, 2u, 0xd7ffull, 0x0ull);
    {   /* 006105c9 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x6105cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006105cbu);
    s3_instruction(c, 0x006105cbu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006105cb LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006105ceu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 006105ce PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006105d3u, 1u, 0x50ull, 0x0ull);
    {   /* 006105d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006105d4u, 5u, 0xffdf25b3e8ull, 0x0ull);
    {   /* 006105d4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6105d9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006105d9u);
    s3_instruction(c, 0x006105d9u, 2u, 0xc63bull, 0x0ull);
    {   /* 006105d9 CMP EAX,ESI */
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
    s3_instruction(c, 0x006105dbu, 1u, 0x59ull, 0x0ull);
    {   /* 006105db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006105dcu, 1u, 0x59ull, 0x0ull);
    {   /* 006105dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006105ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006105e5; }  /* 006105dd JGE 0x6105e5 */
    s3_instruction(c, 0x006105dfu, 1u, 0x50ull, 0x0ull);
    {   /* 006105df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006105e0u, 5u, 0x44f7ffe8ull, 0x0ull);
    {   /* 006105e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6105e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006105e5u);
L_006105e5: ;
    s3_instruction(c, 0x006105e5u, 6u, 0x104b339ull, 0x0ull);
    {   /* 006105e5 CMP dword ptr [EBX + 0x104],ESI */
        uint32_t ad_ = (c->r[3] + 0x104u);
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
    s3_instruction(c, 0x006105ebu, 6u, 0x104bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x104u);  /* 006105eb LEA EDI,dword ptr [EBX + 0x104] */
    s3_instruction(c, 0x006105f1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006105f1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006105f5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00610601; }  /* 006105f5 JNE 0x610601 */
    s3_instruction(c, 0x006105f7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006105f7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006105fcu, 5u, 0x44f7e3e8ull, 0x0ull);
    {   /* 006105fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x610601u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00610601u);
L_00610601: ;
    s3_instruction(c, 0x00610601u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00610601 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00610603u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00610603 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00610606u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00610606 MOV EDI,ESP */
    s3_instruction(c, 0x00610608u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 00610608 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0061060bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061060b MOVSD */
    s3_instruction(c, 0x0061060cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061060c MOVSD */
    s3_instruction(c, 0x0061060du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0061060d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0061060fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061060f MOVSD */
    s3_instruction(c, 0x00610610u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00610610 MOVSD */
    s3_instruction(c, 0x00610611u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00610611 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00610614u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00610614 MOV EDI,ESP */
    s3_instruction(c, 0x00610616u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00610616 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00610619u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00610619 MOVSD */
    s3_instruction(c, 0x0061061au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061061a MOVSD */
    s3_instruction(c, 0x0061061bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061061b MOVSD */
    s3_instruction(c, 0x0061061cu, 2u, 0x6aull, 0x0ull);
    {   /* 0061061c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061061eu, 1u, 0x50ull, 0x0ull);
    {   /* 0061061e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061061fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0061061f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00610622u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00610622 MOVSD */
    s3_instruction(c, 0x00610623u, 6u, 0x11091ffull, 0x0ull);
    {   /* 00610623 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x610629u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00610629u);
    s3_instruction(c, 0x00610629u, 2u, 0xc085ull, 0x0ull);
    {   /* 00610629 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061062bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061063b; }  /* 0061062b JGE 0x61063b */
    s3_instruction(c, 0x0061062du, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0061062d PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610632u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00610632 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610635u, 1u, 0x50ull, 0x0ull);
    {   /* 00610635 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610636u, 5u, 0x44f7b7e8ull, 0x0ull);
    {   /* 00610636 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x61063bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0061063bu);
L_0061063b: ;
    s3_instruction(c, 0x0061063bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0061063b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0061063eu, 1u, 0x50ull, 0x0ull);
    {   /* 0061063e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061063fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0061063f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00610643u, 5u, 0xffdf22d5e8ull, 0x0ull);
    {   /* 00610643 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x610648u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00610648u);
    s3_instruction(c, 0x00610648u, 2u, 0xc085ull, 0x0ull);
    {   /* 00610648 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061064au, 1u, 0x59ull, 0x0ull);
    {   /* 0061064a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061064bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00610653; }  /* 0061064b JGE 0x610653 */
    s3_instruction(c, 0x0061064du, 1u, 0x50ull, 0x0ull);
    {   /* 0061064d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061064eu, 5u, 0x44f791e8ull, 0x0ull);
    {   /* 0061064e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x610653u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00610653u);
L_00610653: ;
    s3_instruction(c, 0x00610653u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00610653 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00610657u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00610657 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0061065au, 1u, 0x50ull, 0x0ull);
    {   /* 0061065a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061065bu, 5u, 0xffdf22bde8ull, 0x0ull);
    {   /* 0061065b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x610660u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00610660u);
    s3_instruction(c, 0x00610660u, 2u, 0xc085ull, 0x0ull);
    {   /* 00610660 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00610662u, 1u, 0x59ull, 0x0ull);
    {   /* 00610662 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00610663u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061066b; }  /* 00610663 JGE 0x61066b */
    s3_instruction(c, 0x00610665u, 1u, 0x50ull, 0x0ull);
    {   /* 00610665 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610666u, 5u, 0x44f779e8ull, 0x0ull);
    {   /* 00610666 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61066bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061066bu);
L_0061066b: ;
    s3_instruction(c, 0x0061066bu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0061066b LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061066eu, 5u, 0x4d768ull, 0x0ull);
    {   /* 0061066e PUSH 0x4d7 */
        uint32_t v_ = 0x4d7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610673u, 1u, 0x50ull, 0x0ull);
    {   /* 00610673 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00610674u, 10u, 0x10000010083c7ull, 0x0ull);
    wr32((c->r[3] + 0x100u), (uint32_t)(0x1u));  /* 00610674 MOV dword ptr [EBX + 0x100],0x1 */
    s3_instruction(c, 0x0061067eu, 5u, 0x18e182e8ull, 0x0ull);
    {   /* 0061067e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x610683u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00610683u);
    s3_instruction(c, 0x00610683u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00610683 MOV ECX,EAX */
    s3_instruction(c, 0x00610685u, 5u, 0xffdf5bece8ull, 0x0ull);
    {   /* 00610685 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x61068au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0061068au);
    s3_instruction(c, 0x0061068au, 2u, 0x30ffull, 0x0ull);
    {   /* 0061068a PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061068cu, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0061068c MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00610693u, 5u, 0x378ef0e8ull, 0x0ull);
    {   /* 00610693 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x610698u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00610698u);
    s3_instruction(c, 0x00610698u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00610698 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061069cu, 1u, 0x59ull, 0x0ull);
    {   /* 0061069c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061069du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0061069d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006106a0u, 5u, 0xffdf1fb9e8ull, 0x0ull);
    {   /* 006106a0 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6106a5u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006106a5u);
    s3_instruction(c, 0x006106a5u, 2u, 0x33ebull, 0x0ull);
    goto L_006106da;  /* 006106a5 JMP 0x6106da */
L_006106a7: ;
    s3_instruction(c, 0x006106a7u, 6u, 0x104b339ull, 0x0ull);
    {   /* 006106a7 CMP dword ptr [EBX + 0x104],ESI */
        uint32_t ad_ = (c->r[3] + 0x104u);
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
    s3_instruction(c, 0x006106adu, 6u, 0x104bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x104u);  /* 006106ad LEA EDI,dword ptr [EBX + 0x104] */
    s3_instruction(c, 0x006106b3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006106da; }  /* 006106b3 JE 0x6106da */
    s3_instruction(c, 0x006106b5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006106c1; }  /* 006106b5 JNE 0x6106c1 */
    s3_instruction(c, 0x006106b7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006106b7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006106bcu, 5u, 0x44f723e8ull, 0x0ull);
    {   /* 006106bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6106c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006106c1u);
L_006106c1: ;
    s3_instruction(c, 0x006106c1u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 006106c1 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x006106c3u, 5u, 0xffe3376ee8ull, 0x0ull);
    {   /* 006106c3 CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x6106c8u);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x006106c8u);
    s3_instruction(c, 0x006106c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006106c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006106cau, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006106da; }  /* 006106ca JNE 0x6106da */
    s3_instruction(c, 0x006106ccu, 1u, 0x56ull, 0x0ull);
    {   /* 006106cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006106cdu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006106cd MOV ECX,EBX */
    s3_instruction(c, 0x006106cfu, 5u, 0xfff0f5b3e8ull, 0x0ull);
    {   /* 006106cf CALL 0x51fc87 */
        c->r[4] -= 4; wr32(c->r[4], 0x6106d4u);
        CALL_FN(0051fc87);
    }
    s3_verify_return(c, 0x006106d4u);
    s3_instruction(c, 0x006106d4u, 6u, 0x100b389ull, 0x0ull);
    wr32((c->r[3] + 0x100u), (uint32_t)(c->r[6]));  /* 006106d4 MOV dword ptr [EBX + 0x100],ESI */
L_006106da: ;
    s3_instruction(c, 0x006106dau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006106da MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006106ddu, 1u, 0x5full, 0x0ull);
    {   /* 006106dd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006106deu, 1u, 0x5eull, 0x0ull);
    {   /* 006106de POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006106dfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006106df MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006106e6u, 1u, 0x5bull, 0x0ull);
    {   /* 006106e6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006106e7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006106e7 LEAVE */
    s3_instruction(c, 0x006106e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006106e8 RET */
}
void fn_00613107(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00613107u, 1u, 0x56ull, 0x0ull);
    {   /* 00613107 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613108u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00613108 MOV ESI,ECX */
    s3_instruction(c, 0x0061310au, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0061310a CALL 0x61312b */
        c->r[4] -= 4; wr32(c->r[4], 0x61310fu);
        CALL_FN(0061312b);
    }
    s3_verify_return(c, 0x0061310fu);
    s3_instruction(c, 0x0061310fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0061310f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613114u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00613124; }  /* 00613114 JE 0x613124 */
    s3_instruction(c, 0x00613116u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00613116 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00613119u, 1u, 0x50ull, 0x0ull);
    {   /* 00613119 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061311au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0061311a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0061311fu, 5u, 0xffdf00c9e8ull, 0x0ull);
    {   /* 0061311f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x613124u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00613124u);
L_00613124: ;
    s3_instruction(c, 0x00613124u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00613124 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00613127u, 1u, 0x5eull, 0x0ull);
    {   /* 00613127 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00613128u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00613128 RET 0x4 */
}
void fn_0061312b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061312bu, 5u, 0xa9a197b8ull, 0x0ull);
    c->r[0] = 0xa9a197u;  /* 0061312b MOV EAX,0xa9a197 */
    s3_instruction(c, 0x00613130u, 5u, 0x44da63e8ull, 0x0ull);
    {   /* 00613130 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x613135u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00613135u);
    s3_instruction(c, 0x00613135u, 1u, 0x51ull, 0x0ull);
    {   /* 00613135 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613136u, 1u, 0x56ull, 0x0ull);
    {   /* 00613136 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613137u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00613137 MOV ESI,ECX */
    s3_instruction(c, 0x00613139u, 7u, 0xaf7298f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf7298u));  /* 00613139 MOV dword ptr [ESI + -0x8],0xaf7298 */
    s3_instruction(c, 0x00613140u, 7u, 0xaf724cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf724cu));  /* 00613140 MOV dword ptr [ESI + -0x4],0xaf724c */
    s3_instruction(c, 0x00613147u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00613147 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0061314au, 6u, 0xaf724806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7248u));  /* 0061314a MOV dword ptr [ESI],0xaf7248 */
    s3_instruction(c, 0x00613150u, 6u, 0x14c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14cu);  /* 00613150 LEA ECX,dword ptr [ESI + 0x14c] */
    s3_instruction(c, 0x00613156u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00613156 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0061315du, 5u, 0xffe60c8de8ull, 0x0ull);
    {   /* 0061315d CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x613162u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x00613162u);
    s3_instruction(c, 0x00613162u, 6u, 0x1448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x144u);  /* 00613162 LEA ECX,dword ptr [ESI + 0x144] */
    s3_instruction(c, 0x00613168u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00613168 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0061316cu, 5u, 0xffe60c7ee8ull, 0x0ull);
    {   /* 0061316c CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x613171u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x00613171u);
    s3_instruction(c, 0x00613171u, 6u, 0x13c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x13cu);  /* 00613171 LEA ECX,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x00613177u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00613177 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0061317bu, 5u, 0xffe60c9be8ull, 0x0ull);
    {   /* 0061317b CALL 0x473e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x613180u);
        recomp_call(c, 0x473e1bu);
    }
    s3_verify_return(c, 0x00613180u);
    s3_instruction(c, 0x00613180u, 6u, 0x1348e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x134u));  /* 00613180 MOV ECX,dword ptr [ESI + 0x134] */
    s3_instruction(c, 0x00613186u, 2u, 0xc985ull, 0x0ull);
    {   /* 00613186 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613188u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00613196; }  /* 00613188 JE 0x613196 */
    s3_instruction(c, 0x0061318au, 5u, 0xffdefd16e8ull, 0x0ull);
    {   /* 0061318a CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x61318fu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0061318fu);
    s3_instruction(c, 0x0061318fu, 7u, 0x134a683ull, 0x0ull);
    {   /* 0061318f AND dword ptr [ESI + 0x134],0x0 */
        uint32_t ad_ = (c->r[6] + 0x134u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00613196: ;
    s3_instruction(c, 0x00613196u, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 00613196 LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x0061319cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0061319c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006131a0u, 5u, 0xffe15780e8ull, 0x0ull);
    {   /* 006131a0 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x6131a5u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x006131a5u);
    s3_instruction(c, 0x006131a5u, 6u, 0xdc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xdcu);  /* 006131a5 LEA ECX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x006131abu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006131ab MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006131afu, 5u, 0xffe15771e8ull, 0x0ull);
    {   /* 006131af CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x6131b4u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x006131b4u);
    s3_instruction(c, 0x006131b4u, 6u, 0xd4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd4u));  /* 006131b4 MOV EAX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x006131bau, 2u, 0xc085ull, 0x0ull);
    {   /* 006131ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006131bcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006131bc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006131c0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006131c8; }  /* 006131c0 JE 0x6131c8 */
    s3_instruction(c, 0x006131c2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006131c2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006131c4u, 1u, 0x50ull, 0x0ull);
    {   /* 006131c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006131c5u, 3u, 0x851ffull, 0x0ull);
    {   /* 006131c5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6131c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006131c8u);
L_006131c8: ;
    s3_instruction(c, 0x006131c8u, 6u, 0xd0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd0u));  /* 006131c8 MOV EAX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x006131ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 006131ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006131d0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006131d0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006131d4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006131dc; }  /* 006131d4 JE 0x6131dc */
    s3_instruction(c, 0x006131d6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006131d6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006131d8u, 1u, 0x50ull, 0x0ull);
    {   /* 006131d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006131d9u, 3u, 0x851ffull, 0x0ull);
    {   /* 006131d9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6131dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006131dcu);
L_006131dc: ;
    s3_instruction(c, 0x006131dcu, 7u, 0xbeda702583ull, 0x0ull);
    {   /* 006131dc AND dword ptr [0xbeda70],0x0 */
        uint32_t ad_ = 0xbeda70u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006131e3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006131e3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006131e7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006131e7 MOV ECX,ESI */
    s3_instruction(c, 0x006131e9u, 5u, 0xfff0c703e8ull, 0x0ull);
    {   /* 006131e9 CALL 0x51f8f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6131eeu);
        recomp_call(c, 0x51f8f1u);
    }
    s3_verify_return(c, 0x006131eeu);
    s3_instruction(c, 0x006131eeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006131ee MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006131f1u, 1u, 0x5eull, 0x0ull);
    {   /* 006131f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006131f2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006131f2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006131f9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006131f9 LEAVE */
    s3_instruction(c, 0x006131fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006131fa RET */
}
void fn_006131fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006131fbu, 5u, 0xa9a215b8ull, 0x0ull);
    c->r[0] = 0xa9a215u;  /* 006131fb MOV EAX,0xa9a215 */
    s3_instruction(c, 0x00613200u, 5u, 0x44d993e8ull, 0x0ull);
    {   /* 00613200 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x613205u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00613205u);
    s3_instruction(c, 0x00613205u, 6u, 0x80ec81ull, 0x0ull);
    {   /* 00613205 SUB ESP,0x80 */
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
    s3_instruction(c, 0x0061320bu, 1u, 0x53ull, 0x0ull);
    {   /* 0061320b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061320cu, 1u, 0x56ull, 0x0ull);
    {   /* 0061320c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061320du, 1u, 0x57ull, 0x0ull);
    {   /* 0061320d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061320eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0061320e MOV ESI,ECX */
    s3_instruction(c, 0x00613210u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00613210 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00613215u, 1u, 0x57ull, 0x0ull);
    {   /* 00613215 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613216u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00613216 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00613219u, 5u, 0xffdefd67e8ull, 0x0ull);
    {   /* 00613219 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x61321eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0061321eu);
    s3_instruction(c, 0x0061321eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0061321e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613220u, 1u, 0x57ull, 0x0ull);
    {   /* 00613220 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613221u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00613221 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00613224u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00613224 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00613227u, 5u, 0xffdefd59e8ull, 0x0ull);
    {   /* 00613227 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x61322cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0061322cu);
    s3_instruction(c, 0x0061322cu, 1u, 0x53ull, 0x0ull);
    {   /* 0061322c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061322du, 1u, 0x53ull, 0x0ull);
    {   /* 0061322d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061322eu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0061322e LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00613231u, 1u, 0x50ull, 0x0ull);
    {   /* 00613231 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613232u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00613232 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00613235u, 1u, 0x50ull, 0x0ull);
    {   /* 00613235 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613236u, 1u, 0x51ull, 0x0ull);
    {   /* 00613236 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613237u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00613237 MOV EAX,ESP */
    s3_instruction(c, 0x00613239u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00613239 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0061323cu, 5u, 0xbe668ull, 0x0ull);
    {   /* 0061323c PUSH 0xbe6 */
        uint32_t v_ = 0xbe6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613241u, 1u, 0x50ull, 0x0ull);
    {   /* 00613241 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613242u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00613242 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00613246u, 5u, 0x18b5bae8ull, 0x0ull);
    {   /* 00613246 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x61324bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0061324bu);
    s3_instruction(c, 0x0061324bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061324b MOV ECX,EAX */
    s3_instruction(c, 0x0061324du, 5u, 0xffdf3040e8ull, 0x0ull);
    {   /* 0061324d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x613252u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00613252u);
    s3_instruction(c, 0x00613252u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00613252 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00613255u, 1u, 0x50ull, 0x0ull);
    {   /* 00613255 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613256u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00613256 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0061325au, 5u, 0xffdf3213e8ull, 0x0ull);
    {   /* 0061325a CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x61325fu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0061325fu);
    s3_instruction(c, 0x0061325fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061325f MOV ECX,EAX */
    s3_instruction(c, 0x00613261u, 5u, 0xffdef41ae8ull, 0x0ull);
    {   /* 00613261 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x613266u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00613266u);
    s3_instruction(c, 0x00613266u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00613266 MOV ECX,EAX */
    s3_instruction(c, 0x00613268u, 5u, 0xffdf0826e8ull, 0x0ull);
    {   /* 00613268 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x61326du);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0061326du);
    s3_instruction(c, 0x0061326du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061326d MOV ECX,EAX */
    s3_instruction(c, 0x0061326fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0061326f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00613273u, 5u, 0xffdf003ae8ull, 0x0ull);
    {   /* 00613273 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x613278u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00613278u);
    s3_instruction(c, 0x00613278u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00613278 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0061327bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0061327b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0061327eu, 6u, 0xdc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xdcu);  /* 0061327e LEA ECX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x00613284u, 1u, 0x50ull, 0x0ull);
    {   /* 00613284 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613285u, 5u, 0xffe0b29de8ull, 0x0ull);
    {   /* 00613285 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x61328au);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0061328au);
    s3_instruction(c, 0x0061328au, 2u, 0xc33bull, 0x0ull);
    {   /* 0061328a CMP EAX,EBX */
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
    s3_instruction(c, 0x0061328cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061329b; }  /* 0061328c JGE 0x61329b */
    s3_instruction(c, 0x0061328eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0061328e CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00613293u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061329b; }  /* 00613293 JE 0x61329b */
    s3_instruction(c, 0x00613295u, 1u, 0x50ull, 0x0ull);
    {   /* 00613295 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613296u, 5u, 0x44cb49e8ull, 0x0ull);
    {   /* 00613296 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61329bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061329bu);
L_0061329b: ;
    s3_instruction(c, 0x0061329bu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0061329b LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0061329eu, 1u, 0x50ull, 0x0ull);
    {   /* 0061329e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061329fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0061329f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006132a3u, 5u, 0xffdef675e8ull, 0x0ull);
    {   /* 006132a3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6132a8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006132a8u);
    s3_instruction(c, 0x006132a8u, 2u, 0xc33bull, 0x0ull);
    {   /* 006132a8 CMP EAX,EBX */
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
    s3_instruction(c, 0x006132aau, 1u, 0x59ull, 0x0ull);
    {   /* 006132aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006132abu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006132b3; }  /* 006132ab JGE 0x6132b3 */
    s3_instruction(c, 0x006132adu, 1u, 0x50ull, 0x0ull);
    {   /* 006132ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006132aeu, 5u, 0x44cb31e8ull, 0x0ull);
    {   /* 006132ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6132b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006132b3u);
L_006132b3: ;
    s3_instruction(c, 0x006132b3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006132b3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006132b7u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006132b7 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006132bau, 1u, 0x50ull, 0x0ull);
    {   /* 006132ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006132bbu, 5u, 0xffdef65de8ull, 0x0ull);
    {   /* 006132bb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6132c0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006132c0u);
    s3_instruction(c, 0x006132c0u, 2u, 0xc33bull, 0x0ull);
    {   /* 006132c0 CMP EAX,EBX */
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
    s3_instruction(c, 0x006132c2u, 1u, 0x59ull, 0x0ull);
    {   /* 006132c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006132c3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006132cb; }  /* 006132c3 JGE 0x6132cb */
    s3_instruction(c, 0x006132c5u, 1u, 0x50ull, 0x0ull);
    {   /* 006132c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006132c6u, 5u, 0x44cb19e8ull, 0x0ull);
    {   /* 006132c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6132cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006132cbu);
L_006132cb: ;
    s3_instruction(c, 0x006132cbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006132cb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006132cfu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006132cf LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006132d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006132d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006132d3u, 5u, 0xffdef645e8ull, 0x0ull);
    {   /* 006132d3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6132d8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006132d8u);
    s3_instruction(c, 0x006132d8u, 2u, 0xc33bull, 0x0ull);
    {   /* 006132d8 CMP EAX,EBX */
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
    s3_instruction(c, 0x006132dau, 1u, 0x59ull, 0x0ull);
    {   /* 006132da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006132dbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006132e3; }  /* 006132db JGE 0x6132e3 */
    s3_instruction(c, 0x006132ddu, 1u, 0x50ull, 0x0ull);
    {   /* 006132dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006132deu, 5u, 0x44cb01e8ull, 0x0ull);
    {   /* 006132de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6132e3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006132e3u);
L_006132e3: ;
    s3_instruction(c, 0x006132e3u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 006132e3 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006132e9u, 5u, 0xffeb5a71e8ull, 0x0ull);
    {   /* 006132e9 CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x6132eeu);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x006132eeu);
    s3_instruction(c, 0x006132eeu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 006132ee MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006132f5u, 3u, 0x985d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[3]));  /* 006132f5 MOV dword ptr [EBP + -0x68],EBX */
    s3_instruction(c, 0x006132f8u, 7u, 0xff0000009045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(0xff000000u));  /* 006132f8 MOV dword ptr [EBP + -0x70],0xff000000 */
    s3_instruction(c, 0x006132ffu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 006132ff MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00613302u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00613302 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00613305u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00613305 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00613308u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 00613308 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x0061330du, 5u, 0x10c68ull, 0x0ull);
    {   /* 0061330d PUSH 0x10c */
        uint32_t v_ = 0x10cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613312u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00613312 MOV ECX,EDI */
    s3_instruction(c, 0x00613314u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00613314 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00613318u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 00613318 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0061331bu, 5u, 0xffdefd45e8ull, 0x0ull);
    {   /* 0061331b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x613320u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00613320u);
    TAIL_FN(00613320); return;
}
void fn_00613320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00613320u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00613320 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00613323u, 2u, 0xc33bull, 0x0ull);
    {   /* 00613323 CMP EAX,EBX */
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
    s3_instruction(c, 0x00613325u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00613325 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00613329u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00613334; }  /* 00613329 JE 0x613334 */
    s3_instruction(c, 0x0061332bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061332b MOV ECX,EAX */
    s3_instruction(c, 0x0061332du, 5u, 0xffeb0f27e8ull, 0x0ull);
    {   /* 0061332d CALL 0x4c4259 */
        c->r[4] -= 4; wr32(c->r[4], 0x613332u);
        recomp_call(c, 0x4c4259u);
    }
    s3_verify_return(c, 0x00613332u);
    s3_instruction(c, 0x00613332u, 2u, 0x2ebull, 0x0ull);
    goto L_00613336;  /* 00613332 JMP 0x613336 */
L_00613334: ;
    s3_instruction(c, 0x00613334u, 2u, 0xc033ull, 0x0ull);
    {   /* 00613334 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00613336: ;
    s3_instruction(c, 0x00613336u, 1u, 0x50ull, 0x0ull);
    {   /* 00613336 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613337u, 6u, 0x1448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x144u);  /* 00613337 LEA ECX,dword ptr [ESI + 0x144] */
    s3_instruction(c, 0x0061333du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0061333d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00613341u, 5u, 0xffea9a78e8ull, 0x0ull);
    {   /* 00613341 CALL 0x4bcdbe */
        c->r[4] -= 4; wr32(c->r[4], 0x613346u);
        recomp_call(c, 0x4bcdbeu);
    }
    s3_verify_return(c, 0x00613346u);
    s3_instruction(c, 0x00613346u, 6u, 0x1488e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x148u));  /* 00613346 MOV ECX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x0061334cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0061334c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0061334eu, 6u, 0xf4968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xf4u);  /* 0061334e LEA EDX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x00613354u, 1u, 0x52ull, 0x0ull);
    {   /* 00613354 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613355u, 2u, 0x146aull, 0x0ull);
    {   /* 00613355 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613357u, 2u, 0x556aull, 0x0ull);
    {   /* 00613357 PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613359u, 2u, 0x626aull, 0x0ull);
    {   /* 00613359 PUSH 0x62 */
        uint32_t v_ = 0x62u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061335bu, 5u, 0x9b68ull, 0x0ull);
    {   /* 0061335b PUSH 0x9b */
        uint32_t v_ = 0x9bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613360u, 1u, 0x53ull, 0x0ull);
    {   /* 00613360 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613361u, 5u, 0x1f4468ull, 0x0ull);
    {   /* 00613361 PUSH 0x1f44 */
        uint32_t v_ = 0x1f44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613366u, 1u, 0x56ull, 0x0ull);
    {   /* 00613366 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613367u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00613367 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x61336au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061336au);
    s3_instruction(c, 0x0061336au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0061336a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0061336du, 5u, 0x3ae68ull, 0x0ull);
    {   /* 0061336d PUSH 0x3ae */
        uint32_t v_ = 0x3aeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613372u, 1u, 0x50ull, 0x0ull);
    {   /* 00613372 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613373u, 5u, 0x18b48de8ull, 0x0ull);
    {   /* 00613373 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x613378u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00613378u);
    s3_instruction(c, 0x00613378u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00613378 MOV ECX,EAX */
    s3_instruction(c, 0x0061337au, 5u, 0xffdf30d6e8ull, 0x0ull);
    {   /* 0061337a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x61337fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0061337fu);
    s3_instruction(c, 0x0061337fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0061337f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00613381u, 6u, 0x1488e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x148u));  /* 00613381 MOV ECX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x00613387u, 1u, 0x53ull, 0x0ull);
    {   /* 00613387 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613388u, 1u, 0x50ull, 0x0ull);
    {   /* 00613388 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613389u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00613389 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0061338du, 5u, 0xffeb3a44e8ull, 0x0ull);
    {   /* 0061338d CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x613392u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x00613392u);
    s3_instruction(c, 0x00613392u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00613392 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00613395u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00613395 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00613399u, 5u, 0xffdf2f41e8ull, 0x0ull);
    {   /* 00613399 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x61339eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0061339eu);
    s3_instruction(c, 0x0061339eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0061339e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006133a1u, 5u, 0x3af68ull, 0x0ull);
    {   /* 006133a1 PUSH 0x3af */
        uint32_t v_ = 0x3afu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006133a6u, 1u, 0x50ull, 0x0ull);
    {   /* 006133a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006133a7u, 5u, 0x18b459e8ull, 0x0ull);
    {   /* 006133a7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6133acu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006133acu);
    s3_instruction(c, 0x006133acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006133ac MOV ECX,EAX */
    s3_instruction(c, 0x006133aeu, 5u, 0xffdf30a2e8ull, 0x0ull);
    {   /* 006133ae CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6133b3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006133b3u);
    s3_instruction(c, 0x006133b3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006133b3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006133b5u, 6u, 0x1488e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x148u));  /* 006133b5 MOV ECX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x006133bbu, 2u, 0x16aull, 0x0ull);
    {   /* 006133bb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006133bdu, 1u, 0x50ull, 0x0ull);
    {   /* 006133bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006133beu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006133be MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006133c2u, 5u, 0xffeb3a0fe8ull, 0x0ull);
    {   /* 006133c2 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6133c7u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x006133c7u);
    s3_instruction(c, 0x006133c7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006133c7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006133cau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006133ca MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006133ceu, 5u, 0xffdf2f0ce8ull, 0x0ull);
    {   /* 006133ce CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6133d3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006133d3u);
    s3_instruction(c, 0x006133d3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006133d3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006133d6u, 5u, 0xbe868ull, 0x0ull);
    {   /* 006133d6 PUSH 0xbe8 */
        uint32_t v_ = 0xbe8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006133dbu, 1u, 0x50ull, 0x0ull);
    {   /* 006133db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006133dcu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 006133dc MOV dword ptr [EBP + -0x24],EBX */
    TAIL_FN(006133df); return;
}
void fn_006133df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006133dfu, 5u, 0x18b421e8ull, 0x0ull);
    {   /* 006133df CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6133e4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006133e4u);
    s3_instruction(c, 0x006133e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006133e4 MOV ECX,EAX */
    s3_instruction(c, 0x006133e6u, 5u, 0xffdf2e8be8ull, 0x0ull);
    {   /* 006133e6 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6133ebu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006133ebu);
    s3_instruction(c, 0x006133ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006133eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006133ecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006133ec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006133efu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006133ef MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006133f3u, 5u, 0xffe09b9be8ull, 0x0ull);
    {   /* 006133f3 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6133f8u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x006133f8u);
    s3_instruction(c, 0x006133f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006133f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006133fbu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006133fb MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006133ffu, 5u, 0xffdef25ae8ull, 0x0ull);
    {   /* 006133ff CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x613404u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00613404u);
    s3_instruction(c, 0x00613404u, 5u, 0x5a4bbull, 0x0ull);
    c->r[3] = 0x5a4u;  /* 00613404 MOV EBX,0x5a4 */
    s3_instruction(c, 0x00613409u, 1u, 0x53ull, 0x0ull);
    {   /* 00613409 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061340au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0061340a MOV ECX,EDI */
    s3_instruction(c, 0x0061340cu, 5u, 0xffdefc54e8ull, 0x0ull);
    {   /* 0061340c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x613411u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00613411u);
    s3_instruction(c, 0x00613411u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00613411 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00613414u, 2u, 0xc085ull, 0x0ull);
    {   /* 00613414 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613416u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00613416 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0061341au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00613425; }  /* 0061341a JE 0x613425 */
    s3_instruction(c, 0x0061341cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061341c MOV ECX,EAX */
    s3_instruction(c, 0x0061341eu, 5u, 0xffe124c1e8ull, 0x0ull);
    {   /* 0061341e CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x613423u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00613423u);
    s3_instruction(c, 0x00613423u, 2u, 0x2ebull, 0x0ull);
    goto L_00613427;  /* 00613423 JMP 0x613427 */
L_00613425: ;
    s3_instruction(c, 0x00613425u, 2u, 0xc033ull, 0x0ull);
    {   /* 00613425 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00613427: ;
    s3_instruction(c, 0x00613427u, 1u, 0x50ull, 0x0ull);
    {   /* 00613427 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613428u, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 00613428 LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x0061342eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0061342e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00613432u, 5u, 0xffe150c8e8ull, 0x0ull);
    {   /* 00613432 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x613437u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00613437u);
    s3_instruction(c, 0x00613437u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00613437 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0061343au, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0061343a MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0061343cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0061343c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0061343fu, 1u, 0x51ull, 0x0ull);
    {   /* 0061343f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613440u, 2u, 0x16aull, 0x0ull);
    {   /* 00613440 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613442u, 5u, 0x9668ull, 0x0ull);
    {   /* 00613442 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613447u, 5u, 0xbe68ull, 0x0ull);
    {   /* 00613447 PUSH 0xbe */
        uint32_t v_ = 0xbeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061344cu, 5u, 0x1f4268ull, 0x0ull);
    {   /* 0061344c PUSH 0x1f42 */
        uint32_t v_ = 0x1f42u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613451u, 1u, 0x56ull, 0x0ull);
    {   /* 00613451 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613452u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00613452 MOV ECX,EAX */
    s3_instruction(c, 0x00613454u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00613454 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x613457u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00613457u);
    s3_instruction(c, 0x00613457u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00613457 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061345au, 5u, 0xbe968ull, 0x0ull);
    {   /* 0061345a PUSH 0xbe9 */
        uint32_t v_ = 0xbe9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061345fu, 1u, 0x50ull, 0x0ull);
    {   /* 0061345f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613460u, 5u, 0x18b3a0e8ull, 0x0ull);
    {   /* 00613460 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x613465u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00613465u);
    s3_instruction(c, 0x00613465u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00613465 MOV ECX,EAX */
    s3_instruction(c, 0x00613467u, 5u, 0xffdf2e0ae8ull, 0x0ull);
    {   /* 00613467 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x61346cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0061346cu);
    s3_instruction(c, 0x0061346cu, 1u, 0x50ull, 0x0ull);
    {   /* 0061346c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061346du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0061346d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00613470u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00613470 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00613474u, 5u, 0xffe09b1ae8ull, 0x0ull);
    {   /* 00613474 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x613479u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00613479u);
    s3_instruction(c, 0x00613479u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00613479 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061347cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0061347c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00613480u, 5u, 0xffdef1d9e8ull, 0x0ull);
    {   /* 00613480 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x613485u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00613485u);
    s3_instruction(c, 0x00613485u, 1u, 0x53ull, 0x0ull);
    {   /* 00613485 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613486u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00613486 MOV ECX,EDI */
    s3_instruction(c, 0x00613488u, 5u, 0xffdefbd8e8ull, 0x0ull);
    {   /* 00613488 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x61348du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0061348du);
    s3_instruction(c, 0x0061348du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0061348d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00613490u, 2u, 0xc085ull, 0x0ull);
    {   /* 00613490 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613492u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00613492 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00613496u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(006134a1); return; }  /* 00613496 JE 0x6134a1 */
    s3_instruction(c, 0x00613498u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00613498 MOV ECX,EAX */
    s3_instruction(c, 0x0061349au, 5u, 0xffe12445e8ull, 0x0ull);
    {   /* 0061349a CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61349fu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0061349fu);
    TAIL_FN(0061349f); return;
}
static void body_0061349f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6134a3u: goto L_006134a3;
    default: break;
    }
    s3_instruction(c, 0x0061349fu, 2u, 0x2ebull, 0x0ull);
    goto L_006134a3;  /* 0061349f JMP 0x6134a3 */
L_006134a3: ;
    s3_instruction(c, 0x006134a3u, 1u, 0x50ull, 0x0ull);
    {   /* 006134a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006134a4u, 6u, 0xec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xecu);  /* 006134a4 LEA ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x006134aau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006134aa MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006134aeu, 5u, 0xffe1504ce8ull, 0x0ull);
    {   /* 006134ae CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6134b3u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x006134b3u);
    s3_instruction(c, 0x006134b3u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 006134b3 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006134b6u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 006134b6 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x006134b8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006134b8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006134bbu, 1u, 0x51ull, 0x0ull);
    {   /* 006134bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006134bcu, 2u, 0x16aull, 0x0ull);
    {   /* 006134bc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006134beu, 5u, 0x9668ull, 0x0ull);
    {   /* 006134be PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006134c3u, 5u, 0x10668ull, 0x0ull);
    {   /* 006134c3 PUSH 0x106 */
        uint32_t v_ = 0x106u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006134c8u, 5u, 0x1f4368ull, 0x0ull);
    {   /* 006134c8 PUSH 0x1f43 */
        uint32_t v_ = 0x1f43u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006134cdu, 1u, 0x56ull, 0x0ull);
    {   /* 006134cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006134ceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006134ce MOV ECX,EAX */
    s3_instruction(c, 0x006134d0u, 3u, 0x2052ffull, 0x0ull);
    {   /* 006134d0 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6134d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006134d3u);
    s3_instruction(c, 0x006134d3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006134d3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006134d6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006134d6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006134dau, 5u, 0xffdef17fe8ull, 0x0ull);
    {   /* 006134da CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6134dfu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006134dfu);
    s3_instruction(c, 0x006134dfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006134df OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006134e3u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 006134e3 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006134e9u, 5u, 0xffe5e668e8ull, 0x0ull);
    {   /* 006134e9 CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x6134eeu);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x006134eeu);
    s3_instruction(c, 0x006134eeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006134ee MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006134f1u, 1u, 0x5full, 0x0ull);
    {   /* 006134f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006134f2u, 1u, 0x5eull, 0x0ull);
    {   /* 006134f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006134f3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006134f3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006134fau, 1u, 0x5bull, 0x0ull);
    {   /* 006134fa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006134fbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006134fb LEAVE */
    s3_instruction(c, 0x006134fcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006134fc RET 0x4 */
}
void fn_0061349f(X86 *RECOMP_CTX c) { body_0061349f(c, 0u); }
void fn_006134a3(X86 *RECOMP_CTX c) { body_0061349f(c, 0x6134a3u); }
void fn_006134a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006134a1u, 2u, 0xc033ull, 0x0ull);
    {   /* 006134a1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(006134a3); return;
}
void fn_006134ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006134ffu, 1u, 0x56ull, 0x0ull);
    {   /* 006134ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613500u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00613500 MOV ESI,ECX */
    s3_instruction(c, 0x00613502u, 7u, 0x160be83ull, 0x0ull);
    {   /* 00613502 CMP dword ptr [ESI + 0x160],0x0 */
        uint32_t ad_ = (c->r[6] + 0x160u);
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
    s3_instruction(c, 0x00613509u, 1u, 0x57ull, 0x0ull);
    {   /* 00613509 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061350au, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061354a; }  /* 0061350a JNE 0x61354a */
    s3_instruction(c, 0x0061350cu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0061350c MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00613510u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00613510 MOV EAX,EDI */
    s3_instruction(c, 0x00613512u, 5u, 0x1f422dull, 0x0ull);
    {   /* 00613512 SUB EAX,0x1f42 */
        uint32_t a_ = c->r[0], b_ = 0x1f42u;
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
    s3_instruction(c, 0x00613517u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00613523; }  /* 00613517 JE 0x613523 */
    s3_instruction(c, 0x00613519u, 1u, 0x48ull, 0x0ull);
    {   /* 00613519 DEC EAX */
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
    s3_instruction(c, 0x0061351au, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00613533; }  /* 0061351a JNE 0x613533 */
    s3_instruction(c, 0x0061351cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0061351c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0061351eu, 3u, 0x3850ffull, 0x0ull);
    {   /* 0061351e CALL dword ptr [EAX + 0x38] */
        uint32_t t_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x613521u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00613521u);
    s3_instruction(c, 0x00613521u, 2u, 0x27ebull, 0x0ull);
    goto L_0061354a;  /* 00613521 JMP 0x61354a */
L_00613523: ;
    s3_instruction(c, 0x00613523u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00613523 MOV ECX,ESI */
    s3_instruction(c, 0x00613525u, 5u, 0x66ee8ull, 0x0ull);
    {   /* 00613525 CALL 0x613b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x61352au);
        CALL_FN(00613b98);
    }
    s3_verify_return(c, 0x0061352au);
    s3_instruction(c, 0x0061352au, 2u, 0x6aull, 0x0ull);
    {   /* 0061352a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061352cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0061352c MOV ECX,ESI */
    s3_instruction(c, 0x0061352eu, 5u, 0x3ccf96e8ull, 0x0ull);
    {   /* 0061352e CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x613533u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00613533u);
L_00613533: ;
    s3_instruction(c, 0x00613533u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00613533 CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613536u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061353d; }  /* 00613536 JNE 0x61353d */
    s3_instruction(c, 0x00613538u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00613538 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0061353au, 1u, 0x57ull, 0x0ull);
    {   /* 0061353a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061353bu, 2u, 0x8ebull, 0x0ull);
    goto L_00613545;  /* 0061353b JMP 0x613545 */
L_0061353d: ;
    s3_instruction(c, 0x0061353du, 3u, 0x2ff83ull, 0x0ull);
    {   /* 0061353d CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613540u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061354a; }  /* 00613540 JNE 0x61354a */
    s3_instruction(c, 0x00613542u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00613542 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00613544u, 1u, 0x57ull, 0x0ull);
    {   /* 00613544 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00613545: ;
    s3_instruction(c, 0x00613545u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00613545 MOV ECX,ESI */
    s3_instruction(c, 0x00613547u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00613547 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x61354au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061354au);
L_0061354a: ;
    s3_instruction(c, 0x0061354au, 1u, 0x5full, 0x0ull);
    {   /* 0061354a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0061354bu, 1u, 0x5eull, 0x0ull);
    {   /* 0061354b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061354cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0061354c RET 0x4 */
}
void fn_0061354f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061354fu, 5u, 0xa9a230b8ull, 0x0ull);
    c->r[0] = 0xa9a230u;  /* 0061354f MOV EAX,0xa9a230 */
    s3_instruction(c, 0x00613554u, 5u, 0x44d63fe8ull, 0x0ull);
    {   /* 00613554 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x613559u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00613559u);
    s3_instruction(c, 0x00613559u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00613559 SUB ESP,0x18 */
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
    s3_instruction(c, 0x0061355cu, 1u, 0x53ull, 0x0ull);
    {   /* 0061355c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061355du, 1u, 0x56ull, 0x0ull);
    {   /* 0061355d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061355eu, 1u, 0x57ull, 0x0ull);
    {   /* 0061355e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061355fu, 3u, 0x875ffull, 0x0ull);
    {   /* 0061355f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613562u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00613562 MOV ESI,ECX */
    s3_instruction(c, 0x00613564u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00613564 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00613567u, 5u, 0x3ccf96e8ull, 0x0ull);
    {   /* 00613567 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x61356cu);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x0061356cu);
    s3_instruction(c, 0x0061356cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0061356c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061356fu, 1u, 0x50ull, 0x0ull);
    {   /* 0061356f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613570u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00613570 MOV ECX,ESI */
    s3_instruction(c, 0x00613572u, 5u, 0xffe126d5e8ull, 0x0ull);
    {   /* 00613572 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x613577u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00613577u);
    s3_instruction(c, 0x00613577u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00613577 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061357bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0061357b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0061357eu, 1u, 0x50ull, 0x0ull);
    {   /* 0061357e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061357fu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0061357f CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x613585u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00613585u);
    s3_instruction(c, 0x00613585u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00613585 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00613588u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00613588 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061358du, 1u, 0x50ull, 0x0ull);
    {   /* 0061358d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061358eu, 5u, 0xffdef5f9e8ull, 0x0ull);
    {   /* 0061358e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x613593u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00613593u);
    s3_instruction(c, 0x00613593u, 2u, 0xc085ull, 0x0ull);
    {   /* 00613593 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613595u, 1u, 0x59ull, 0x0ull);
    {   /* 00613595 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00613596u, 1u, 0x59ull, 0x0ull);
    {   /* 00613596 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00613597u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061359f; }  /* 00613597 JGE 0x61359f */
    s3_instruction(c, 0x00613599u, 1u, 0x50ull, 0x0ull);
    {   /* 00613599 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061359au, 5u, 0x44c845e8ull, 0x0ull);
    {   /* 0061359a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61359fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061359fu);
L_0061359f: ;
    s3_instruction(c, 0x0061359fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0061359f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006135a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006135a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006135a4u, 6u, 0xdc9e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0xdcu));  /* 006135a4 MOV EBX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x006135aau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006135aa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006135aeu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006135bd; }  /* 006135ae JNE 0x6135bd */
    s3_instruction(c, 0x006135b0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006135b0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006135b5u, 5u, 0x44c82ae8ull, 0x0ull);
    {   /* 006135b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6135bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006135bau);
    s3_instruction(c, 0x006135bau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006135ba MOV EAX,dword ptr [EBP + 0x8] */
L_006135bd: ;
    s3_instruction(c, 0x006135bdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006135bd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006135bfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006135bf SUB ESP,0x10 */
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
    s3_instruction(c, 0x006135c2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006135c2 MOV EDI,ESP */
    s3_instruction(c, 0x006135c4u, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 006135c4 LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006135c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006135c7 MOVSD */
    s3_instruction(c, 0x006135c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006135c8 MOVSD */
    s3_instruction(c, 0x006135c9u, 1u, 0x53ull, 0x0ull);
    {   /* 006135c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006135cau, 2u, 0x196aull, 0x0ull);
    {   /* 006135ca PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006135ccu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006135cc MOVSD */
    s3_instruction(c, 0x006135cdu, 2u, 0x166aull, 0x0ull);
    {   /* 006135cd PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006135cfu, 1u, 0x50ull, 0x0ull);
    {   /* 006135cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006135d0u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006135d0 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006135d3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006135d3 MOVSD */
    s3_instruction(c, 0x006135d4u, 6u, 0x8091ffull, 0x0ull);
    {   /* 006135d4 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6135dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006135dau);
    s3_instruction(c, 0x006135dau, 2u, 0xc085ull, 0x0ull);
    {   /* 006135da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006135dcu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006135ec; }  /* 006135dc JGE 0x6135ec */
    s3_instruction(c, 0x006135deu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006135de PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006135e3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006135e3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006135e6u, 1u, 0x50ull, 0x0ull);
    {   /* 006135e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006135e7u, 5u, 0x44c806e8ull, 0x0ull);
    {   /* 006135e7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6135ecu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006135ecu);
L_006135ec: ;
    s3_instruction(c, 0x006135ecu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006135ec AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006135f0u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006135f0 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006135f3u, 1u, 0x50ull, 0x0ull);
    {   /* 006135f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006135f4u, 5u, 0xffdef324e8ull, 0x0ull);
    {   /* 006135f4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6135f9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006135f9u);
    s3_instruction(c, 0x006135f9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006135f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006135fbu, 1u, 0x59ull, 0x0ull);
    {   /* 006135fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006135fcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00613604; }  /* 006135fc JGE 0x613604 */
    s3_instruction(c, 0x006135feu, 1u, 0x50ull, 0x0ull);
    {   /* 006135fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006135ffu, 5u, 0x44c7e0e8ull, 0x0ull);
    {   /* 006135ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x613604u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00613604u);
L_00613604: ;
    s3_instruction(c, 0x00613604u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00613604 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00613607u, 5u, 0x6de8ull, 0x0ull);
    {   /* 00613607 CALL 0x613679 */
        c->r[4] -= 4; wr32(c->r[4], 0x61360cu);
        CALL_FN(00613679);
    }
    s3_verify_return(c, 0x0061360cu);
    s3_instruction(c, 0x0061360cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0061360c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061360fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0061360f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613613u, 2u, 0xc085ull, 0x0ull);
    {   /* 00613613 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613615u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061361d; }  /* 00613615 JE 0x61361d */
    s3_instruction(c, 0x00613617u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00613617 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00613619u, 1u, 0x50ull, 0x0ull);
    {   /* 00613619 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061361au, 3u, 0x851ffull, 0x0ull);
    {   /* 0061361a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x61361du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061361du);
L_0061361d: ;
    s3_instruction(c, 0x0061361du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0061361d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00613620u, 1u, 0x5full, 0x0ull);
    {   /* 00613620 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00613621u, 1u, 0x5eull, 0x0ull);
    {   /* 00613621 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00613622u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00613622 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00613629u, 1u, 0x5bull, 0x0ull);
    {   /* 00613629 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0061362au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0061362a LEAVE */
    s3_instruction(c, 0x0061362bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0061362b RET 0x4 */
}
void fn_0061362e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061362eu, 1u, 0x55ull, 0x0ull);
    {   /* 0061362e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061362fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0061362f MOV EBP,ESP */
    s3_instruction(c, 0x00613631u, 7u, 0x1f44087d81ull, 0x0ull);
    {   /* 00613631 CMP dword ptr [EBP + 0x8],0x1f44 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1f44u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613638u, 1u, 0x56ull, 0x0ull);
    {   /* 00613638 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613639u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00613639 MOV ESI,ECX */
    s3_instruction(c, 0x0061363bu, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00613657; }  /* 0061363b JNE 0x613657 */
    s3_instruction(c, 0x0061363du, 7u, 0x2580c7d81ull, 0x0ull);
    {   /* 0061363d CMP dword ptr [EBP + 0xc],0x258 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x258u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613644u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00613657; }  /* 00613644 JNE 0x613657 */
    s3_instruction(c, 0x00613646u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00613646 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613649u, 5u, 0x1ee8ull, 0x0ull);
    {   /* 00613649 CALL 0x61366c */
        c->r[4] -= 4; wr32(c->r[4], 0x61364eu);
        CALL_FN(0061366c);
    }
    s3_verify_return(c, 0x0061364eu);
    s3_instruction(c, 0x0061364eu, 2u, 0x6aull, 0x0ull);
    {   /* 0061364e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613650u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00613650 MOV ECX,ESI */
    s3_instruction(c, 0x00613652u, 5u, 0x3cce72e8ull, 0x0ull);
    {   /* 00613652 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x613657u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00613657u);
L_00613657: ;
    s3_instruction(c, 0x00613657u, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 00613657 CMP dword ptr [EBP + 0xc],0x64 */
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
    s3_instruction(c, 0x0061365bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00613667; }  /* 0061365b JNE 0x613667 */
    s3_instruction(c, 0x0061365du, 3u, 0x875ffull, 0x0ull);
    {   /* 0061365d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613660u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00613660 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00613662u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00613662 MOV ECX,ESI */
    s3_instruction(c, 0x00613664u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00613664 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x613667u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00613667u);
L_00613667: ;
    s3_instruction(c, 0x00613667u, 1u, 0x5eull, 0x0ull);
    {   /* 00613667 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00613668u, 1u, 0x5dull, 0x0ull);
    {   /* 00613668 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00613669u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00613669 RET 0xc */
}
void fn_0061366c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061366cu, 4u, 0x424448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[4] + 0x4u))) & 0xffu);  /* 0061366c MOV AL,byte ptr [ESP + 0x4] */
    s3_instruction(c, 0x00613670u, 6u, 0x15c8188ull, 0x0ull);
    wr8((c->r[1] + 0x15cu), (uint8_t)((uint8_t)c->r[0]));  /* 00613670 MOV byte ptr [ECX + 0x15c],AL */
    s3_instruction(c, 0x00613676u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00613676 RET 0x4 */
}
void fn_00613679(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00613679u, 5u, 0xa9a2cab8ull, 0x0ull);
    c->r[0] = 0xa9a2cau;  /* 00613679 MOV EAX,0xa9a2ca */
    s3_instruction(c, 0x0061367eu, 5u, 0x44d515e8ull, 0x0ull);
    {   /* 0061367e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x613683u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00613683u);
    s3_instruction(c, 0x00613683u, 3u, 0x68ec83ull, 0x0ull);
    {   /* 00613683 SUB ESP,0x68 */
        uint32_t a_ = c->r[4], b_ = 0x68u;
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
    s3_instruction(c, 0x00613686u, 1u, 0x53ull, 0x0ull);
    {   /* 00613686 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613687u, 1u, 0x56ull, 0x0ull);
    {   /* 00613687 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613688u, 2u, 0xf633ull, 0x0ull);
    {   /* 00613688 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061368au, 1u, 0x57ull, 0x0ull);
    {   /* 0061368a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061368bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0061368b MOV EDI,ECX */
    s3_instruction(c, 0x0061368du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0061368d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00613690u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 00613690 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x00613693u, 7u, 0x15cbf80ull, 0x0ull);
    {   /* 00613693 CMP byte ptr [EDI + 0x15c],0x0 */
        uint32_t ad_ = (c->r[7] + 0x15cu);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061369au, 2u, 0x26aull, 0x0ull);
    {   /* 0061369a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061369cu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0061369c MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0061369fu, 1u, 0x5bull, 0x0ull);
    {   /* 0061369f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006136a0u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006136c4; }  /* 006136a0 JNE 0x6136c4 */
    s3_instruction(c, 0x006136a2u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006136a2 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006136a5u, 5u, 0x3ae68ull, 0x0ull);
    {   /* 006136a5 PUSH 0x3ae */
        uint32_t v_ = 0x3aeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006136aau, 1u, 0x50ull, 0x0ull);
    {   /* 006136aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006136abu, 5u, 0x18b155e8ull, 0x0ull);
    {   /* 006136ab CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6136b0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006136b0u);
    s3_instruction(c, 0x006136b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006136b0 MOV ECX,EAX */
    s3_instruction(c, 0x006136b2u, 5u, 0xffdf2d9ee8ull, 0x0ull);
    {   /* 006136b2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6136b7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006136b7u);
    s3_instruction(c, 0x006136b7u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 006136b7 MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x006136beu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006136be MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006136c2u, 2u, 0x1bebull, 0x0ull);
    goto L_006136df;  /* 006136c2 JMP 0x6136df */
L_006136c4: ;
    s3_instruction(c, 0x006136c4u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006136c4 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006136c7u, 5u, 0x3af68ull, 0x0ull);
    {   /* 006136c7 PUSH 0x3af */
        uint32_t v_ = 0x3afu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006136ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006136cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006136cdu, 5u, 0x18b133e8ull, 0x0ull);
    {   /* 006136cd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6136d2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006136d2u);
    s3_instruction(c, 0x006136d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006136d2 MOV ECX,EAX */
    s3_instruction(c, 0x006136d4u, 5u, 0xffdf2d7ce8ull, 0x0ull);
    {   /* 006136d4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6136d9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006136d9u);
    s3_instruction(c, 0x006136d9u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 006136d9 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x006136dcu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006136dc MOV dword ptr [EBP + -0x4],EBX */
L_006136df: ;
    s3_instruction(c, 0x006136dfu, 1u, 0x50ull, 0x0ull);
    {   /* 006136df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006136e0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006136e0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006136e3u, 5u, 0xffe04ae1e8ull, 0x0ull);
    {   /* 006136e3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6136e8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006136e8u);
    s3_instruction(c, 0x006136e8u, 3u, 0xf05d84ull, 0x0ull);
    {   /* 006136e8 TEST byte ptr [EBP + -0x10],BL */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006136ebu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 006136eb MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006136f2u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00613709; }  /* 006136f2 JE 0x613709 */
    s3_instruction(c, 0x006136f4u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 006136f4 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006136f7u, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 006136f7 AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006136fbu, 2u, 0xc63bull, 0x0ull);
    {   /* 006136fb CMP EAX,ESI */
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
    s3_instruction(c, 0x006136fdu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00613709; }  /* 006136fd JE 0x613709 */
    s3_instruction(c, 0x006136ffu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006136ff ADD EAX,-0xc */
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
    s3_instruction(c, 0x00613702u, 1u, 0x50ull, 0x0ull);
    {   /* 00613702 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613703u, 5u, 0xffe1560be8ull, 0x0ull);
    {   /* 00613703 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x613708u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00613708u);
    s3_instruction(c, 0x00613708u, 1u, 0x59ull, 0x0ull);
    {   /* 00613708 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00613709: ;
    s3_instruction(c, 0x00613709u, 4u, 0x1f045f6ull, 0x0ull);
    {   /* 00613709 TEST byte ptr [EBP + -0x10],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061370du, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0061370d MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00613710u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00613723; }  /* 00613710 JE 0x613723 */
    s3_instruction(c, 0x00613712u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00613712 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00613715u, 2u, 0xc63bull, 0x0ull);
    {   /* 00613715 CMP EAX,ESI */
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
    s3_instruction(c, 0x00613717u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00613723; }  /* 00613717 JE 0x613723 */
    s3_instruction(c, 0x00613719u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00613719 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0061371cu, 1u, 0x50ull, 0x0ull);
    {   /* 0061371c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061371du, 5u, 0xffe155f1e8ull, 0x0ull);
    {   /* 0061371d CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x613722u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00613722u);
    s3_instruction(c, 0x00613722u, 1u, 0x59ull, 0x0ull);
    {   /* 00613722 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00613723: ;
    s3_instruction(c, 0x00613723u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00613723 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00613726u, 1u, 0x50ull, 0x0ull);
    {   /* 00613726 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613727u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00613727 MOV ECX,EDI */
    s3_instruction(c, 0x00613729u, 5u, 0xffe1251ee8ull, 0x0ull);
    {   /* 00613729 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x61372eu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0061372eu);
    s3_instruction(c, 0x0061372eu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0061372e MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00613733u, 1u, 0x53ull, 0x0ull);
    {   /* 00613733 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613734u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00613734 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00613737u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00613737 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0061373bu, 5u, 0xffdef845e8ull, 0x0ull);
    {   /* 0061373b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x613740u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00613740u);
    s3_instruction(c, 0x00613740u, 1u, 0x53ull, 0x0ull);
    {   /* 00613740 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613741u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00613741 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00613744u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00613744 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00613748u, 5u, 0xffdef838e8ull, 0x0ull);
    {   /* 00613748 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x61374du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0061374du);
    s3_instruction(c, 0x0061374du, 1u, 0x56ull, 0x0ull);
    {   /* 0061374d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061374eu, 1u, 0x56ull, 0x0ull);
    {   /* 0061374e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061374fu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0061374f LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00613752u, 1u, 0x50ull, 0x0ull);
    {   /* 00613752 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613753u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00613753 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00613756u, 1u, 0x50ull, 0x0ull);
    {   /* 00613756 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613757u, 1u, 0x51ull, 0x0ull);
    {   /* 00613757 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613758u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00613758 MOV ECX,ESP */
    s3_instruction(c, 0x0061375au, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0061375a MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0061375du, 5u, 0xaf72e068ull, 0x0ull);
    {   /* 0061375d PUSH 0xaf72e0 */
        uint32_t v_ = 0xaf72e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613762u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00613762 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00613766u, 5u, 0xffe12372e8ull, 0x0ull);
    {   /* 00613766 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x61376bu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0061376bu);
    s3_instruction(c, 0x0061376bu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0061376b LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0061376eu, 1u, 0x50ull, 0x0ull);
    {   /* 0061376e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061376fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0061376f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00613773u, 5u, 0xffdf2cfae8ull, 0x0ull);
    {   /* 00613773 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x613778u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00613778u);
    s3_instruction(c, 0x00613778u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00613778 MOV ECX,EAX */
    s3_instruction(c, 0x0061377au, 5u, 0xffdeef01e8ull, 0x0ull);
    {   /* 0061377a CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x61377fu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0061377fu);
    s3_instruction(c, 0x0061377fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061377f MOV ECX,EAX */
    s3_instruction(c, 0x00613781u, 5u, 0xffdf030de8ull, 0x0ull);
    {   /* 00613781 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x613786u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00613786u);
    s3_instruction(c, 0x00613786u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00613786 MOV ECX,EAX */
    s3_instruction(c, 0x00613788u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00613788 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0061378cu, 5u, 0xffdefb21e8ull, 0x0ull);
    {   /* 0061378c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x613791u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00613791u);
    s3_instruction(c, 0x00613791u, 2u, 0xc63bull, 0x0ull);
    {   /* 00613791 CMP EAX,ESI */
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
    s3_instruction(c, 0x00613793u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00613793 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00613796u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00613796 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00613799u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006137b8; }  /* 00613799 JE 0x6137b8 */
    s3_instruction(c, 0x0061379bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0061379b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0061379eu, 1u, 0x50ull, 0x0ull);
    {   /* 0061379e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061379fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0061379f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006137a2u, 5u, 0xffe0ad80e8ull, 0x0ull);
    {   /* 006137a2 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6137a7u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006137a7u);
    s3_instruction(c, 0x006137a7u, 2u, 0xc63bull, 0x0ull);
    {   /* 006137a7 CMP EAX,ESI */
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
    s3_instruction(c, 0x006137a9u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006137b8; }  /* 006137a9 JGE 0x6137b8 */
    s3_instruction(c, 0x006137abu, 5u, 0x800040023dull, 0x0ull);
    {   /* 006137ab CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006137b0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006137b8; }  /* 006137b0 JE 0x6137b8 */
    s3_instruction(c, 0x006137b2u, 1u, 0x50ull, 0x0ull);
    {   /* 006137b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006137b3u, 5u, 0x44c62ce8ull, 0x0ull);
    {   /* 006137b3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6137b8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006137b8u);
L_006137b8: ;
    s3_instruction(c, 0x006137b8u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 006137b8 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x006137bbu, 1u, 0x50ull, 0x0ull);
    {   /* 006137bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006137bcu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006137bc MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006137c0u, 5u, 0xffdef158e8ull, 0x0ull);
    {   /* 006137c0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6137c5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006137c5u);
    s3_instruction(c, 0x006137c5u, 2u, 0xc63bull, 0x0ull);
    {   /* 006137c5 CMP EAX,ESI */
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
    s3_instruction(c, 0x006137c7u, 1u, 0x59ull, 0x0ull);
    {   /* 006137c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006137c8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006137d0; }  /* 006137c8 JGE 0x6137d0 */
    s3_instruction(c, 0x006137cau, 1u, 0x50ull, 0x0ull);
    {   /* 006137ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006137cbu, 5u, 0x44c614e8ull, 0x0ull);
    {   /* 006137cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6137d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006137d0u);
L_006137d0: ;
    s3_instruction(c, 0x006137d0u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006137d0 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006137d3u, 1u, 0x50ull, 0x0ull);
    {   /* 006137d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006137d4u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 006137d4 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x006137d8u, 5u, 0xffdef140e8ull, 0x0ull);
    {   /* 006137d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6137ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006137ddu);
    s3_instruction(c, 0x006137ddu, 2u, 0xc63bull, 0x0ull);
    {   /* 006137dd CMP EAX,ESI */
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
    s3_instruction(c, 0x006137dfu, 1u, 0x59ull, 0x0ull);
    {   /* 006137df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006137e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006137e8; }  /* 006137e0 JGE 0x6137e8 */
    s3_instruction(c, 0x006137e2u, 1u, 0x50ull, 0x0ull);
    {   /* 006137e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006137e3u, 5u, 0x44c5fce8ull, 0x0ull);
    {   /* 006137e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6137e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006137e8u);
L_006137e8: ;
    s3_instruction(c, 0x006137e8u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006137e8 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006137ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006137eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006137ecu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006137ec MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006137f0u, 5u, 0xffdef128e8ull, 0x0ull);
    {   /* 006137f0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6137f5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006137f5u);
    s3_instruction(c, 0x006137f5u, 2u, 0xc63bull, 0x0ull);
    {   /* 006137f5 CMP EAX,ESI */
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
    s3_instruction(c, 0x006137f7u, 1u, 0x59ull, 0x0ull);
    {   /* 006137f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006137f8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00613800; }  /* 006137f8 JGE 0x613800 */
    s3_instruction(c, 0x006137fau, 1u, 0x50ull, 0x0ull);
    {   /* 006137fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006137fbu, 5u, 0x44c5e4e8ull, 0x0ull);
    {   /* 006137fb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x613800u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00613800u);
L_00613800: ;
    s3_instruction(c, 0x00613800u, 1u, 0x53ull, 0x0ull);
    {   /* 00613800 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613801u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00613801 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00613804u, 5u, 0xffdef77ce8ull, 0x0ull);
    {   /* 00613804 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x613809u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00613809u);
    s3_instruction(c, 0x00613809u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00613809 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061380cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0061380c CMP EAX,ESI */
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
    s3_instruction(c, 0x0061380eu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0061380e MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00613812u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00613821; }  /* 00613812 JNE 0x613821 */
    s3_instruction(c, 0x00613814u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00613814 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613819u, 5u, 0x44c5c6e8ull, 0x0ull);
    {   /* 00613819 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61381eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061381eu);
    s3_instruction(c, 0x0061381eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0061381e MOV EAX,dword ptr [EBP + -0x14] */
L_00613821: ;
    s3_instruction(c, 0x00613821u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00613821 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00613823u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00613823 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00613826u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00613826 MOV EDI,ESP */
    s3_instruction(c, 0x00613828u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00613828 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061382bu, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 0061382b LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0061382eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061382e MOVSD */
    s3_instruction(c, 0x0061382fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061382f MOVSD */
    s3_instruction(c, 0x00613830u, 2u, 0x626aull, 0x0ull);
    {   /* 00613830 PUSH 0x62 */
        uint32_t v_ = 0x62u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613832u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00613832 MOVSD */
    s3_instruction(c, 0x00613833u, 5u, 0x9d68ull, 0x0ull);
    {   /* 00613833 PUSH 0x9d */
        uint32_t v_ = 0x9du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613838u, 1u, 0x50ull, 0x0ull);
    {   /* 00613838 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613839u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00613839 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0061383cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061383c MOVSD */
    s3_instruction(c, 0x0061383du, 6u, 0x8091ffull, 0x0ull);
    {   /* 0061383d CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x613843u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00613843u);
    s3_instruction(c, 0x00613843u, 2u, 0xc085ull, 0x0ull);
    {   /* 00613843 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613845u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00613855; }  /* 00613845 JGE 0x613855 */
    s3_instruction(c, 0x00613847u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00613847 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061384cu, 3u, 0xe075ffull, 0x0ull);
    {   /* 0061384c PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061384fu, 1u, 0x50ull, 0x0ull);
    {   /* 0061384f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613850u, 5u, 0x44c59de8ull, 0x0ull);
    {   /* 00613850 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x613855u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00613855u);
L_00613855: ;
    s3_instruction(c, 0x00613855u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00613855 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00613858u, 1u, 0x50ull, 0x0ull);
    {   /* 00613858 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613859u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00613859 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0061385du, 5u, 0xffdef0bbe8ull, 0x0ull);
    {   /* 0061385d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x613862u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00613862u);
    s3_instruction(c, 0x00613862u, 2u, 0xc085ull, 0x0ull);
    {   /* 00613862 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613864u, 1u, 0x59ull, 0x0ull);
    {   /* 00613864 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00613865u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061386d; }  /* 00613865 JGE 0x61386d */
    s3_instruction(c, 0x00613867u, 1u, 0x50ull, 0x0ull);
    {   /* 00613867 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613868u, 5u, 0x44c577e8ull, 0x0ull);
    {   /* 00613868 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61386du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061386du);
L_0061386d: ;
    s3_instruction(c, 0x0061386du, 1u, 0x53ull, 0x0ull);
    {   /* 0061386d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061386eu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0061386e LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00613871u, 5u, 0xffdef70fe8ull, 0x0ull);
    {   /* 00613871 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x613876u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00613876u);
    s3_instruction(c, 0x00613876u, 1u, 0x53ull, 0x0ull);
    {   /* 00613876 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613877u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00613877 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0061387au, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0061387a MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0061387eu, 5u, 0xffdef702e8ull, 0x0ull);
    {   /* 0061387e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x613883u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00613883u);
    s3_instruction(c, 0x00613883u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00613883 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00613886u, 1u, 0x50ull, 0x0ull);
    {   /* 00613886 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613887u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00613887 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0061388au, 1u, 0x50ull, 0x0ull);
    {   /* 0061388a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061388bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0061388b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0061388eu, 2u, 0x6aull, 0x0ull);
    {   /* 0061388e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613890u, 1u, 0x50ull, 0x0ull);
    {   /* 00613890 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613891u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00613891 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00613895u, 5u, 0x376e6de8ull, 0x0ull);
    {   /* 00613895 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x61389au);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0061389au);
    s3_instruction(c, 0x0061389au, 1u, 0x59ull, 0x0ull);
    {   /* 0061389a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061389bu, 1u, 0x59ull, 0x0ull);
    {   /* 0061389b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061389cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061389c MOV ECX,EAX */
    s3_instruction(c, 0x0061389eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0061389e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006138a2u, 5u, 0xffe14bfee8ull, 0x0ull);
    {   /* 006138a2 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6138a7u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006138a7u);
    s3_instruction(c, 0x006138a7u, 1u, 0x50ull, 0x0ull);
    {   /* 006138a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006138a8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006138a8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006138abu, 5u, 0xffe14976e8ull, 0x0ull);
    {   /* 006138ab CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6138b0u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006138b0u);
    s3_instruction(c, 0x006138b0u, 1u, 0x51ull, 0x0ull);
    {   /* 006138b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006138b1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006138b1 MOV ECX,ESP */
    s3_instruction(c, 0x006138b3u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006138b3 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006138b6u, 1u, 0x50ull, 0x0ull);
    {   /* 006138b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006138b7u, 5u, 0xffe12221e8ull, 0x0ull);
    {   /* 006138b7 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6138bcu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006138bcu);
    s3_instruction(c, 0x006138bcu, 2u, 0x676aull, 0x0ull);
    {   /* 006138bc PUSH 0x67 */
        uint32_t v_ = 0x67u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006138beu, 5u, 0xaa68ull, 0x0ull);
    {   /* 006138be PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006138c3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006138c3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006138c6u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006138c6 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006138cau, 5u, 0xffe00ca7e8ull, 0x0ull);
    {   /* 006138ca CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6138cfu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006138cfu);
    s3_instruction(c, 0x006138cfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006138cf MOV ECX,EAX */
    s3_instruction(c, 0x006138d1u, 5u, 0xffe13ed7e8ull, 0x0ull);
    {   /* 006138d1 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6138d6u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006138d6u);
    s3_instruction(c, 0x006138d6u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 006138d6 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006138d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006138d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006138dbu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 006138db MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x006138dfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006138e7; }  /* 006138df JE 0x6138e7 */
    s3_instruction(c, 0x006138e1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006138e1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006138e3u, 1u, 0x50ull, 0x0ull);
    {   /* 006138e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006138e4u, 3u, 0x851ffull, 0x0ull);
    {   /* 006138e4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6138e7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006138e7u);
L_006138e7: ;
    s3_instruction(c, 0x006138e7u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 006138e7 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006138eau, 1u, 0x50ull, 0x0ull);
    {   /* 006138ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006138ebu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006138eb MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006138efu, 5u, 0xffdef029e8ull, 0x0ull);
    {   /* 006138ef CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6138f4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006138f4u);
    s3_instruction(c, 0x006138f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006138f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006138f6u, 1u, 0x59ull, 0x0ull);
    {   /* 006138f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006138f7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006138ff; }  /* 006138f7 JGE 0x6138ff */
    s3_instruction(c, 0x006138f9u, 1u, 0x50ull, 0x0ull);
    {   /* 006138f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006138fau, 5u, 0x44c4e5e8ull, 0x0ull);
    {   /* 006138fa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6138ffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006138ffu);
L_006138ff: ;
    s3_instruction(c, 0x006138ffu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 006138ff LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00613902u, 1u, 0x50ull, 0x0ull);
    {   /* 00613902 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613903u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00613903 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00613907u, 5u, 0xffdef011e8ull, 0x0ull);
    {   /* 00613907 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x61390cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0061390cu);
    s3_instruction(c, 0x0061390cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0061390c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061390eu, 1u, 0x59ull, 0x0ull);
    {   /* 0061390e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061390fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00613917; }  /* 0061390f JGE 0x613917 */
    s3_instruction(c, 0x00613911u, 1u, 0x50ull, 0x0ull);
    {   /* 00613911 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613912u, 5u, 0x44c4cde8ull, 0x0ull);
    {   /* 00613912 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x613917u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00613917u);
L_00613917: ;
    s3_instruction(c, 0x00613917u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00613917 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061391au, 2u, 0xc085ull, 0x0ull);
    {   /* 0061391a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061391cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0061391c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00613920u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00613928; }  /* 00613920 JE 0x613928 */
    s3_instruction(c, 0x00613922u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00613922 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00613924u, 1u, 0x50ull, 0x0ull);
    {   /* 00613924 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613925u, 3u, 0x851ffull, 0x0ull);
    {   /* 00613925 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x613928u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00613928u);
L_00613928: ;
    s3_instruction(c, 0x00613928u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00613928 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061392bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0061392b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061392fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0061392f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613931u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00613939; }  /* 00613931 JE 0x613939 */
    s3_instruction(c, 0x00613933u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00613933 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00613935u, 1u, 0x50ull, 0x0ull);
    {   /* 00613935 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613936u, 3u, 0x851ffull, 0x0ull);
    {   /* 00613936 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x613939u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00613939u);
L_00613939: ;
    s3_instruction(c, 0x00613939u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00613939 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061393du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0061393d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00613940u, 5u, 0xffdf299ae8ull, 0x0ull);
    {   /* 00613940 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x613945u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00613945u);
    s3_instruction(c, 0x00613945u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00613945 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00613948u, 1u, 0x5full, 0x0ull);
    {   /* 00613948 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00613949u, 1u, 0x5eull, 0x0ull);
    {   /* 00613949 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061394au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0061394a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00613951u, 1u, 0x5bull, 0x0ull);
    {   /* 00613951 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00613952u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00613952 LEAVE */
    s3_instruction(c, 0x00613953u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00613953 RET */
}
void fn_00613954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00613954u, 5u, 0x800b2444f6ull, 0x0ull);
    {   /* 00613954 TEST byte ptr [ESP + 0xb],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xbu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613959u, 1u, 0x56ull, 0x0ull);
    {   /* 00613959 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061395au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0061395a MOV ESI,ECX */
    s3_instruction(c, 0x0061395cu, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061397b; }  /* 0061395c JNE 0x61397b */
    s3_instruction(c, 0x0061395eu, 5u, 0x908247c83ull, 0x0ull);
    {   /* 0061395e CMP dword ptr [ESP + 0x8],0x9 */
        uint32_t ad_ = (c->r[4] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613963u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061397b; }  /* 00613963 JNE 0x61397b */
    s3_instruction(c, 0x00613965u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 00613965 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x0061396bu, 2u, 0x106aull, 0x0ull);
    {   /* 0061396b PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061396du, 5u, 0xfff868e8e8ull, 0x0ull);
    {   /* 0061396d CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x613972u);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x00613972u);
    s3_instruction(c, 0x00613972u, 1u, 0x50ull, 0x0ull);
    {   /* 00613972 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613973u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00613973 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00613976u, 5u, 0xffeda2aee8ull, 0x0ull);
    {   /* 00613976 CALL 0x4edc29 */
        c->r[4] -= 4; wr32(c->r[4], 0x61397bu);
        recomp_call(c, 0x4edc29u);
    }
    s3_verify_return(c, 0x0061397bu);
L_0061397b: ;
    s3_instruction(c, 0x0061397bu, 1u, 0x5eull, 0x0ull);
    {   /* 0061397b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061397cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0061397c RET 0x8 */
}
void fn_0061397f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061397fu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0061397f PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613983u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00613983 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613987u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00613987 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061398bu, 5u, 0x3cc857e8ull, 0x0ull);
    {   /* 0061398b CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x613990u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x00613990u);
    s3_instruction(c, 0x00613990u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00613990 RET 0xc */
}
void fn_00613993(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00613993u, 5u, 0xa9a304b8ull, 0x0ull);
    c->r[0] = 0xa9a304u;  /* 00613993 MOV EAX,0xa9a304 */
    s3_instruction(c, 0x00613998u, 5u, 0x44d1fbe8ull, 0x0ull);
    {   /* 00613998 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x61399du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0061399du);
    s3_instruction(c, 0x0061399du, 3u, 0x38ec83ull, 0x0ull);
    {   /* 0061399d SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    s3_instruction(c, 0x006139a0u, 1u, 0x53ull, 0x0ull);
    {   /* 006139a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006139a1u, 1u, 0x56ull, 0x0ull);
    {   /* 006139a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006139a2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006139a2 MOV ESI,ECX */
    s3_instruction(c, 0x006139a4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 006139a4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006139a6u, 6u, 0xd49e39ull, 0x0ull);
    {   /* 006139a6 CMP dword ptr [ESI + 0xd4],EBX */
        uint32_t ad_ = (c->r[6] + 0xd4u);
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
    s3_instruction(c, 0x006139acu, 1u, 0x57ull, 0x0ull);
    {   /* 006139ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006139adu, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 006139ad MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x006139b0u, 6u, 0x174850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00613b2a; }  /* 006139b0 JNE 0x613b2a */
    s3_instruction(c, 0x006139b6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006139b6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006139b9u, 5u, 0xbea68ull, 0x0ull);
    {   /* 006139b9 PUSH 0xbea */
        uint32_t v_ = 0xbeau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006139beu, 1u, 0x50ull, 0x0ull);
    {   /* 006139be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006139bfu, 5u, 0x18ae41e8ull, 0x0ull);
    {   /* 006139bf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6139c4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006139c4u);
    s3_instruction(c, 0x006139c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006139c4 MOV ECX,EAX */
    s3_instruction(c, 0x006139c6u, 5u, 0xffdf28abe8ull, 0x0ull);
    {   /* 006139c6 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6139cbu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006139cbu);
    s3_instruction(c, 0x006139cbu, 1u, 0x53ull, 0x0ull);
    {   /* 006139cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006139ccu, 5u, 0xff68ull, 0x0ull);
    {   /* 006139cc PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006139d1u, 2u, 0xff6aull, 0x0ull);
    {   /* 006139d1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006139d3u, 1u, 0x51ull, 0x0ull);
    {   /* 006139d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006139d4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006139d4 MOV EAX,ESP */
    s3_instruction(c, 0x006139d6u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006139d6 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006139d9u, 1u, 0x50ull, 0x0ull);
    {   /* 006139d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006139dau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006139da MOV ECX,ESI */
    s3_instruction(c, 0x006139dcu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006139dc MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006139dfu, 5u, 0xffe12c20e8ull, 0x0ull);
    {   /* 006139df CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x6139e4u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x006139e4u);
    s3_instruction(c, 0x006139e4u, 1u, 0x53ull, 0x0ull);
    {   /* 006139e4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006139e5u, 1u, 0x53ull, 0x0ull);
    {   /* 006139e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006139e6u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006139e6 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006139e9u, 1u, 0x50ull, 0x0ull);
    {   /* 006139e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006139eau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006139ea MOV ECX,ESI */
    s3_instruction(c, 0x006139ecu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006139ec MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006139f0u, 5u, 0xffe12c0fe8ull, 0x0ull);
    {   /* 006139f0 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x6139f5u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x006139f5u);
    s3_instruction(c, 0x006139f5u, 1u, 0x51ull, 0x0ull);
    {   /* 006139f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006139f6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006139f6 MOV ECX,ESP */
    s3_instruction(c, 0x006139f8u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 006139f8 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x006139fbu, 1u, 0x50ull, 0x0ull);
    {   /* 006139fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006139fcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006139fc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00613a00u, 5u, 0xffe154bfe8ull, 0x0ull);
    {   /* 00613a00 CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x613a05u);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x00613a05u);
    s3_instruction(c, 0x00613a05u, 1u, 0x53ull, 0x0ull);
    {   /* 00613a05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613a06u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00613a06 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00613a09u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00613a09 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00613a0du, 5u, 0xffe00c7ae8ull, 0x0ull);
    {   /* 00613a0d CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x613a12u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00613a12u);
    s3_instruction(c, 0x00613a12u, 1u, 0x50ull, 0x0ull);
    {   /* 00613a12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613a13u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00613a13 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00613a16u, 1u, 0x50ull, 0x0ull);
    {   /* 00613a16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613a17u, 5u, 0xffe2ae53e8ull, 0x0ull);
    {   /* 00613a17 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x613a1cu);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00613a1cu);
    s3_instruction(c, 0x00613a1cu, 3u, 0x28c483ull, 0x0ull);
    {   /* 00613a1c ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00613a1fu, 2u, 0x30ffull, 0x0ull);
    {   /* 00613a1f PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613a21u, 6u, 0xd8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xd8u);  /* 00613a21 LEA EDI,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x00613a27u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00613a27 MOV ECX,EDI */
    s3_instruction(c, 0x00613a29u, 5u, 0xffe14ce4e8ull, 0x0ull);
    {   /* 00613a29 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x613a2eu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00613a2eu);
    s3_instruction(c, 0x00613a2eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00613a2e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00613a31u, 2u, 0xc33bull, 0x0ull);
    {   /* 00613a31 CMP EAX,EBX */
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
    s3_instruction(c, 0x00613a33u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00613a3b; }  /* 00613a33 JE 0x613a3b */
    s3_instruction(c, 0x00613a35u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00613a35 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00613a37u, 1u, 0x50ull, 0x0ull);
    {   /* 00613a37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613a38u, 3u, 0x851ffull, 0x0ull);
    {   /* 00613a38 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x613a3bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00613a3bu);
L_00613a3b: ;
    s3_instruction(c, 0x00613a3bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00613a3b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00613a3eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00613a3e CMP EAX,EBX */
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
    s3_instruction(c, 0x00613a40u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00613a40 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00613a43u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00613a4b; }  /* 00613a43 JE 0x613a4b */
    s3_instruction(c, 0x00613a45u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00613a45 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00613a47u, 1u, 0x50ull, 0x0ull);
    {   /* 00613a47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613a48u, 3u, 0x851ffull, 0x0ull);
    {   /* 00613a48 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x613a4bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00613a4bu);
L_00613a4b: ;
    s3_instruction(c, 0x00613a4bu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00613a4b MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00613a51u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00613a51 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00613a54u, 1u, 0x50ull, 0x0ull);
    {   /* 00613a54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613a55u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00613a55 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x613a57u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00613a57u);
    s3_instruction(c, 0x00613a57u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00613a57 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00613a5au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00613a5a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613a5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00613a5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613a60u, 5u, 0xffdef127e8ull, 0x0ull);
    {   /* 00613a60 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x613a65u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00613a65u);
    s3_instruction(c, 0x00613a65u, 2u, 0xc33bull, 0x0ull);
    {   /* 00613a65 CMP EAX,EBX */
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
    s3_instruction(c, 0x00613a67u, 1u, 0x59ull, 0x0ull);
    {   /* 00613a67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00613a68u, 1u, 0x59ull, 0x0ull);
    {   /* 00613a68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00613a69u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00613a71; }  /* 00613a69 JGE 0x613a71 */
    s3_instruction(c, 0x00613a6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00613a6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613a6cu, 5u, 0x44c373e8ull, 0x0ull);
    {   /* 00613a6c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x613a71u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00613a71u);
L_00613a71: ;
    s3_instruction(c, 0x00613a71u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00613a71 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00613a74u, 1u, 0x50ull, 0x0ull);
    {   /* 00613a74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613a75u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00613a75 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00613a79u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00613a79 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x613a7bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00613a7bu);
    s3_instruction(c, 0x00613a7bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00613a7b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00613a7eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00613a7e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613a83u, 1u, 0x50ull, 0x0ull);
    {   /* 00613a83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613a84u, 5u, 0xffdef103e8ull, 0x0ull);
    {   /* 00613a84 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x613a89u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00613a89u);
    s3_instruction(c, 0x00613a89u, 2u, 0xc33bull, 0x0ull);
    {   /* 00613a89 CMP EAX,EBX */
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
    s3_instruction(c, 0x00613a8bu, 1u, 0x59ull, 0x0ull);
    {   /* 00613a8b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00613a8cu, 1u, 0x59ull, 0x0ull);
    {   /* 00613a8c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00613a8du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00613a95; }  /* 00613a8d JGE 0x613a95 */
    s3_instruction(c, 0x00613a8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00613a8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613a90u, 5u, 0x44c34fe8ull, 0x0ull);
    {   /* 00613a90 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x613a95u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00613a95u);
L_00613a95: ;
    s3_instruction(c, 0x00613a95u, 2u, 0x1f39ull, 0x0ull);
    {   /* 00613a95 CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00613a97u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00613a97 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00613a9bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00613aa7; }  /* 00613a9b JNE 0x613aa7 */
    s3_instruction(c, 0x00613a9du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00613a9d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613aa2u, 5u, 0x44c33de8ull, 0x0ull);
    {   /* 00613aa2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x613aa7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00613aa7u);
L_00613aa7: ;
    s3_instruction(c, 0x00613aa7u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00613aa7 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00613aa9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00613aa9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00613aacu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00613aac MOV EDI,ESP */
    s3_instruction(c, 0x00613aaeu, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 00613aae LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00613ab1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00613ab1 MOVSD */
    s3_instruction(c, 0x00613ab2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00613ab2 MOVSD */
    s3_instruction(c, 0x00613ab3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00613ab3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00613ab5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00613ab5 MOVSD */
    s3_instruction(c, 0x00613ab6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00613ab6 MOVSD */
    s3_instruction(c, 0x00613ab7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00613ab7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00613abau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00613aba MOV EDI,ESP */
    s3_instruction(c, 0x00613abcu, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 00613abc LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00613abfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00613abf MOVSD */
    s3_instruction(c, 0x00613ac0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00613ac0 MOVSD */
    s3_instruction(c, 0x00613ac1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00613ac1 MOVSD */
    s3_instruction(c, 0x00613ac2u, 1u, 0x53ull, 0x0ull);
    {   /* 00613ac2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613ac3u, 1u, 0x50ull, 0x0ull);
    {   /* 00613ac3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613ac4u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00613ac4 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00613ac7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00613ac7 MOVSD */
    s3_instruction(c, 0x00613ac8u, 6u, 0x11091ffull, 0x0ull);
    {   /* 00613ac8 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x613aceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00613aceu);
    s3_instruction(c, 0x00613aceu, 2u, 0xc33bull, 0x0ull);
    {   /* 00613ace CMP EAX,EBX */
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
    s3_instruction(c, 0x00613ad0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00613ae0; }  /* 00613ad0 JGE 0x613ae0 */
    s3_instruction(c, 0x00613ad2u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00613ad2 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613ad7u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00613ad7 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613adau, 1u, 0x50ull, 0x0ull);
    {   /* 00613ada PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613adbu, 5u, 0x44c312e8ull, 0x0ull);
    {   /* 00613adb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x613ae0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00613ae0u);
L_00613ae0: ;
    s3_instruction(c, 0x00613ae0u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00613ae0 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00613ae3u, 1u, 0x50ull, 0x0ull);
    {   /* 00613ae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613ae4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00613ae4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00613ae8u, 5u, 0xffdeee30e8ull, 0x0ull);
    {   /* 00613ae8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x613aedu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00613aedu);
    s3_instruction(c, 0x00613aedu, 2u, 0xc33bull, 0x0ull);
    {   /* 00613aed CMP EAX,EBX */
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
    s3_instruction(c, 0x00613aefu, 1u, 0x59ull, 0x0ull);
    {   /* 00613aef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00613af0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00613af8; }  /* 00613af0 JGE 0x613af8 */
    s3_instruction(c, 0x00613af2u, 1u, 0x50ull, 0x0ull);
    {   /* 00613af2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613af3u, 5u, 0x44c2ece8ull, 0x0ull);
    {   /* 00613af3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x613af8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00613af8u);
L_00613af8: ;
    s3_instruction(c, 0x00613af8u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00613af8 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00613afbu, 1u, 0x50ull, 0x0ull);
    {   /* 00613afb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613afcu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00613afc MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00613affu, 5u, 0xffdeee19e8ull, 0x0ull);
    {   /* 00613aff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x613b04u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00613b04u);
    s3_instruction(c, 0x00613b04u, 2u, 0xc33bull, 0x0ull);
    {   /* 00613b04 CMP EAX,EBX */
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
    s3_instruction(c, 0x00613b06u, 1u, 0x59ull, 0x0ull);
    {   /* 00613b06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00613b07u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00613b0f; }  /* 00613b07 JGE 0x613b0f */
    s3_instruction(c, 0x00613b09u, 1u, 0x50ull, 0x0ull);
    {   /* 00613b09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613b0au, 5u, 0x44c2d5e8ull, 0x0ull);
    {   /* 00613b0a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x613b0fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00613b0fu);
L_00613b0f: ;
    s3_instruction(c, 0x00613b0fu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00613b0f MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00613b12u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00613b12 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613b16u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00613b16 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00613b19u, 10u, 0x1000000d480c7ull, 0x0ull);
    wr32((c->r[0] + 0xd4u), (uint32_t)(0x1u));  /* 00613b19 MOV dword ptr [EAX + 0xd4],0x1 */
    s3_instruction(c, 0x00613b23u, 5u, 0xffdeeb36e8ull, 0x0ull);
    {   /* 00613b23 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x613b28u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00613b28u);
    s3_instruction(c, 0x00613b28u, 2u, 0x32ebull, 0x0ull);
    goto L_00613b5c;  /* 00613b28 JMP 0x613b5c */
L_00613b2a: ;
    s3_instruction(c, 0x00613b2au, 6u, 0xd89e39ull, 0x0ull);
    {   /* 00613b2a CMP dword ptr [ESI + 0xd8],EBX */
        uint32_t ad_ = (c->r[6] + 0xd8u);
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
    s3_instruction(c, 0x00613b30u, 6u, 0xd8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xd8u);  /* 00613b30 LEA EDI,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x00613b36u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00613b5c; }  /* 00613b36 JE 0x613b5c */
    s3_instruction(c, 0x00613b38u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00613b44; }  /* 00613b38 JNE 0x613b44 */
    s3_instruction(c, 0x00613b3au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00613b3a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613b3fu, 5u, 0x44c2a0e8ull, 0x0ull);
    {   /* 00613b3f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x613b44u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00613b44u);
L_00613b44: ;
    s3_instruction(c, 0x00613b44u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00613b44 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00613b46u, 5u, 0xffe302ebe8ull, 0x0ull);
    {   /* 00613b46 CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x613b4bu);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x00613b4bu);
    s3_instruction(c, 0x00613b4bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00613b4b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613b4du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00613b5c; }  /* 00613b4d JNE 0x613b5c */
    s3_instruction(c, 0x00613b4fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00613b4f MOV ECX,ESI */
    s3_instruction(c, 0x00613b51u, 5u, 0xfff0c48ce8ull, 0x0ull);
    {   /* 00613b51 CALL 0x51ffe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x613b56u);
        CALL_FN(0051ffe2);
    }
    s3_verify_return(c, 0x00613b56u);
    s3_instruction(c, 0x00613b56u, 6u, 0xd49e89ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 00613b56 MOV dword ptr [ESI + 0xd4],EBX */
L_00613b5c: ;
    s3_instruction(c, 0x00613b5cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00613b5c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00613b5fu, 1u, 0x5full, 0x0ull);
    {   /* 00613b5f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00613b60u, 1u, 0x5eull, 0x0ull);
    {   /* 00613b60 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00613b61u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00613b61 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00613b68u, 1u, 0x5bull, 0x0ull);
    {   /* 00613b68 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00613b69u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00613b69 LEAVE */
    s3_instruction(c, 0x00613b6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00613b6a RET */
}
void fn_00613b6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00613b6bu, 6u, 0xe0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xe0u));  /* 00613b6b MOV ECX,dword ptr [ECX + 0xe0] */
    s3_instruction(c, 0x00613b71u, 5u, 0xfffe8b6fe8ull, 0x0ull);
    {   /* 00613b71 CALL 0x5fc6e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x613b76u);
        CALL_FN(005fc6e5);
    }
    s3_verify_return(c, 0x00613b76u);
    s3_instruction(c, 0x00613b76u, 6u, 0xbeda700d8bull, 0x0ull);
    c->r[1] = rd32(0xbeda70u);  /* 00613b76 MOV ECX,dword ptr [0xbeda70] */
    s3_instruction(c, 0x00613b7cu, 2u, 0xc985ull, 0x0ull);
    {   /* 00613b7c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613b7eu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00613b97; }  /* 00613b7e JE 0x613b97 */
    s3_instruction(c, 0x00613b80u, 5u, 0x3cc52ae8ull, 0x0ull);
    {   /* 00613b80 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x613b85u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00613b85u);
    s3_instruction(c, 0x00613b85u, 5u, 0xbeda70a1ull, 0x0ull);
    c->r[0] = rd32(0xbeda70u);  /* 00613b85 MOV EAX,dword ptr [0xbeda70] */
    s3_instruction(c, 0x00613b8au, 2u, 0xc085ull, 0x0ull);
    {   /* 00613b8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613b8cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00613b97; }  /* 00613b8c JE 0x613b97 */
    s3_instruction(c, 0x00613b8eu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00613b8e LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00613b91u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00613b91 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00613b93u, 2u, 0x16aull, 0x0ull);
    {   /* 00613b93 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613b95u, 2u, 0x10ffull, 0x0ull);
    {   /* 00613b95 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x613b97u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00613b97u);
L_00613b97: ;
    s3_instruction(c, 0x00613b97u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00613b97 RET */
}
void fn_00613b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00613b98u, 2u, 0xc033ull, 0x0ull);
    {   /* 00613b98 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00613b9au, 6u, 0x15c818aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + 0x15cu))) & 0xffu);  /* 00613b9a MOV AL,byte ptr [ECX + 0x15c] */
    s3_instruction(c, 0x00613ba0u, 6u, 0xe0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xe0u));  /* 00613ba0 MOV ECX,dword ptr [ECX + 0xe0] */
    s3_instruction(c, 0x00613ba6u, 1u, 0x50ull, 0x0ull);
    {   /* 00613ba6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00613ba7u, 5u, 0xfffe8ae0e8ull, 0x0ull);
    {   /* 00613ba7 CALL 0x5fc68c */
        c->r[4] -= 4; wr32(c->r[4], 0x613bacu);
        CALL_FN(005fc68c);
    }
    s3_verify_return(c, 0x00613bacu);
    s3_instruction(c, 0x00613bacu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00613bac RET */
}
void fn_00616233(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00616233u, 5u, 0xbed5d0b8ull, 0x0ull);
    c->r[0] = 0xbed5d0u;  /* 00616233 MOV EAX,0xbed5d0 */
    s3_instruction(c, 0x00616238u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00616238 RET */
}
void fn_00616239(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00616239u, 5u, 0xbed5d0b8ull, 0x0ull);
    c->r[0] = 0xbed5d0u;  /* 00616239 MOV EAX,0xbed5d0 */
    s3_instruction(c, 0x0061623eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061623e MOV ECX,EAX */
    s3_instruction(c, 0x00616240u, 2u, 0xc985ull, 0x0ull);
    {   /* 00616240 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00616242u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00616250; }  /* 00616242 JE 0x616250 */
L_00616244: ;
    s3_instruction(c, 0x00616244u, 4u, 0x424443bull, 0x0ull);
    {   /* 00616244 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x00616248u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00616255; }  /* 00616248 JE 0x616255 */
    s3_instruction(c, 0x0061624au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0061624a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0061624cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0061624c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061624eu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00616244; }  /* 0061624e JNE 0x616244 */
L_00616250: ;
    s3_instruction(c, 0x00616250u, 2u, 0xc033ull, 0x0ull);
    {   /* 00616250 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00616252: ;
    s3_instruction(c, 0x00616252u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00616252 RET 0x4 */
L_00616255: ;
    s3_instruction(c, 0x00616255u, 2u, 0x16aull, 0x0ull);
    {   /* 00616255 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00616257u, 1u, 0x58ull, 0x0ull);
    {   /* 00616257 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00616258u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00616252;  /* 00616258 JMP 0x616252 */
}
void fn_0061d68e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061d68eu, 5u, 0xa9b1b6b8ull, 0x0ull);
    c->r[0] = 0xa9b1b6u;  /* 0061d68e MOV EAX,0xa9b1b6 */
    s3_instruction(c, 0x0061d693u, 5u, 0x443500e8ull, 0x0ull);
    {   /* 0061d693 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d698u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0061d698u);
    s3_instruction(c, 0x0061d698u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0061d698 SUB ESP,0xc */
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
    s3_instruction(c, 0x0061d69bu, 5u, 0x11c68ull, 0x0ull);
    {   /* 0061d69b PUSH 0x11c */
        uint32_t v_ = 0x11cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d6a0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0061d6a0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0061d6a5u, 5u, 0xffde59bbe8ull, 0x0ull);
    {   /* 0061d6a5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d6aau);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0061d6aau);
    TAIL_FN(0061d6aa); return;
}
void fn_0061d6aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061d6aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061d6aa MOV ECX,EAX */
    s3_instruction(c, 0x0061d6acu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0061d6ac MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0061d6afu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0061d6af AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d6b3u, 2u, 0xc985ull, 0x0ull);
    {   /* 0061d6b3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d6b5u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d6be; }  /* 0061d6b5 JE 0x61d6be */
    s3_instruction(c, 0x0061d6b7u, 5u, 0xfffff961e8ull, 0x0ull);
    {   /* 0061d6b7 CALL 0x61d01d */
        c->r[4] -= 4; wr32(c->r[4], 0x61d6bcu);
        recomp_call(c, 0x61d01du);
    }
    s3_verify_return(c, 0x0061d6bcu);
    s3_instruction(c, 0x0061d6bcu, 2u, 0x2ebull, 0x0ull);
    goto L_0061d6c0;  /* 0061d6bc JMP 0x61d6c0 */
L_0061d6be: ;
    s3_instruction(c, 0x0061d6beu, 2u, 0xc033ull, 0x0ull);
    {   /* 0061d6be XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061d6c0: ;
    s3_instruction(c, 0x0061d6c0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0061d6c0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d6c4u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0061d6c4 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0061d6c7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0061d6c7 NEG EAX */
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
    s3_instruction(c, 0x0061d6c9u, 2u, 0xc01bull, 0x0ull);
    {   /* 0061d6c9 SBB EAX,EAX */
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
    s3_instruction(c, 0x0061d6cbu, 2u, 0xc123ull, 0x0ull);
    {   /* 0061d6cb AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d6cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061d6cd MOV ECX,EAX */
    s3_instruction(c, 0x0061d6cfu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0061d6cf ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0061d6d2u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0061d6d2 NEG ECX */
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
    s3_instruction(c, 0x0061d6d4u, 2u, 0xc91bull, 0x0ull);
    {   /* 0061d6d4 SBB ECX,ECX */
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
    s3_instruction(c, 0x0061d6d6u, 2u, 0xc823ull, 0x0ull);
    {   /* 0061d6d6 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d6d8u, 1u, 0x53ull, 0x0ull);
    {   /* 0061d6d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d6d9u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0061d6d9 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0061d6dcu, 1u, 0x56ull, 0x0ull);
    {   /* 0061d6dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d6ddu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0061d6dd LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061d6e0u, 5u, 0xf31e8ull, 0x0ull);
    {   /* 0061d6e0 CALL 0x61e616 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d6e5u);
        recomp_call(c, 0x61e616u);
    }
    s3_verify_return(c, 0x0061d6e5u);
    s3_instruction(c, 0x0061d6e5u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0061d6e5 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d6e8u, 2u, 0xf685ull, 0x0ull);
    {   /* 0061d6e8 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d6eau, 2u, 0x16aull, 0x0ull);
    {   /* 0061d6ea PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d6ecu, 1u, 0x5bull, 0x0ull);
    {   /* 0061d6ec POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0061d6edu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0061d6ed MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0061d6f0u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d707; }  /* 0061d6f0 JE 0x61d707 */
    s3_instruction(c, 0x0061d6f2u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0061d6f2 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0061d6f6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061d6fd; }  /* 0061d6f6 JE 0x61d6fd */
    s3_instruction(c, 0x0061d6f8u, 2u, 0x36aull, 0x0ull);
    {   /* 0061d6f8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d6fau, 1u, 0x5eull, 0x0ull);
    {   /* 0061d6fa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061d6fbu, 2u, 0x7bebull, 0x0ull);
    TAIL_FN(0061d778); return;  /* 0061d6fb JMP 0x61d778 */
L_0061d6fd: ;
    s3_instruction(c, 0x0061d6fdu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0061d6fd PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d700u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0061d700 MOV ECX,ESI */
    s3_instruction(c, 0x0061d702u, 5u, 0xfffe0164e8ull, 0x0ull);
    {   /* 0061d702 CALL 0x5fd86b */
        c->r[4] -= 4; wr32(c->r[4], 0x61d707u);
        recomp_call(c, 0x5fd86bu);
    }
    s3_verify_return(c, 0x0061d707u);
L_0061d707: ;
    s3_instruction(c, 0x0061d707u, 3u, 0x875ffull, 0x0ull);
    {   /* 0061d707 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d70au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0061d70a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061d70du, 2u, 0x6aull, 0x0ull);
    {   /* 0061d70d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d70fu, 5u, 0x3e9e8ull, 0x0ull);
    {   /* 0061d70f CALL 0x61dafd */
        c->r[4] -= 4; wr32(c->r[4], 0x61d714u);
        recomp_call(c, 0x61dafdu);
    }
    s3_verify_return(c, 0x0061d714u);
    s3_instruction(c, 0x0061d714u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0061d714 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d717u, 5u, 0xbee68ull, 0x0ull);
    {   /* 0061d717 PUSH 0xbee */
        uint32_t v_ = 0xbeeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d71cu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d71c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d71du, 5u, 0x1810e3e8ull, 0x0ull);
    {   /* 0061d71d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d722u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0061d722u);
    s3_instruction(c, 0x0061d722u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061d722 MOV ECX,EAX */
    s3_instruction(c, 0x0061d724u, 5u, 0xffde8b4de8ull, 0x0ull);
    {   /* 0061d724 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d729u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0061d729u);
    s3_instruction(c, 0x0061d729u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0061d729 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0061d72bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0061d72b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061d72eu, 2u, 0x6aull, 0x0ull);
    {   /* 0061d72e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d730u, 1u, 0x53ull, 0x0ull);
    {   /* 0061d730 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d731u, 2u, 0xa6aull, 0x0ull);
    {   /* 0061d731 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d733u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d733 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d734u, 5u, 0xdb68ull, 0x0ull);
    {   /* 0061d734 PUSH 0xdb */
        uint32_t v_ = 0xdbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d739u, 5u, 0x16a68ull, 0x0ull);
    {   /* 0061d739 PUSH 0x16a */
        uint32_t v_ = 0x16au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d73eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0061d73e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0061d742u, 5u, 0xfff02266e8ull, 0x0ull);
    {   /* 0061d742 CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x61d747u);
        recomp_call(c, 0x51f9adu);
    }
    s3_verify_return(c, 0x0061d747u);
    s3_instruction(c, 0x0061d747u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0061d747 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0061d74au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0061d74a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0061d74du, 5u, 0xffde4f0ce8ull, 0x0ull);
    {   /* 0061d74d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x61d752u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0061d752u);
    s3_instruction(c, 0x0061d752u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0061d752 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061d755u, 5u, 0x315e8ull, 0x0ull);
    {   /* 0061d755 CALL 0x61da6f */
        c->r[4] -= 4; wr32(c->r[4], 0x61d75au);
        recomp_call(c, 0x61da6fu);
    }
    s3_verify_return(c, 0x0061d75au);
    s3_instruction(c, 0x0061d75au, 2u, 0xf685ull, 0x0ull);
    {   /* 0061d75a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d75cu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0061d75c MOV EBX,EAX */
    s3_instruction(c, 0x0061d75eu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0061d76f); return; }  /* 0061d75e JE 0x61d76f */
    s3_instruction(c, 0x0061d760u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0061d760 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0061d763u, 3u, 0xec453bull, 0x0ull);
    {   /* 0061d763 CMP EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d766u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0061d76f); return; }  /* 0061d766 JNE 0x61d76f */
    s3_instruction(c, 0x0061d768u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0061d768 MOV ECX,ESI */
    TAIL_FN(0061d76a); return;
}
static void body_0061d76a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x61d76fu: goto L_0061d76f;
    case 0x61d778u: goto L_0061d778;
    default: break;
    }
    s3_instruction(c, 0x0061d76au, 5u, 0xffe0b1a0e8ull, 0x0ull);
    {   /* 0061d76a CALL 0x42890f */
        c->r[4] -= 4; wr32(c->r[4], 0x61d76fu);
        recomp_call(c, 0x42890fu);
    }
    s3_verify_return(c, 0x0061d76fu);
L_0061d76f: ;
    s3_instruction(c, 0x0061d76fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0061d76f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d771u, 2u, 0xdb85ull, 0x0ull);
    {   /* 0061d771 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d773u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0061d773 SETNE AL */
    s3_instruction(c, 0x0061d776u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0061d776 MOV ESI,EAX */
L_0061d778: ;
    s3_instruction(c, 0x0061d778u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0061d778 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d77cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0061d77c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0061d77fu, 5u, 0xeafe8ull, 0x0ull);
    {   /* 0061d77f CALL 0x61e633 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d784u);
        recomp_call(c, 0x61e633u);
    }
    s3_verify_return(c, 0x0061d784u);
    s3_instruction(c, 0x0061d784u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0061d784 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0061d787u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0061d787 MOV EAX,ESI */
    s3_instruction(c, 0x0061d789u, 1u, 0x5eull, 0x0ull);
    {   /* 0061d789 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061d78au, 1u, 0x5bull, 0x0ull);
    {   /* 0061d78a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0061d78bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0061d78b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0061d792u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0061d792 LEAVE */
    s3_instruction(c, 0x0061d793u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061d793 RET */
}
void fn_0061d76a(X86 *RECOMP_CTX c) { body_0061d76a(c, 0u); }
void fn_0061d76f(X86 *RECOMP_CTX c) { body_0061d76a(c, 0x61d76fu); }
void fn_0061d778(X86 *RECOMP_CTX c) { body_0061d76a(c, 0x61d778u); }
void fn_0061d794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061d794u, 5u, 0xa9b220b8ull, 0x0ull);
    c->r[0] = 0xa9b220u;  /* 0061d794 MOV EAX,0xa9b220 */
    s3_instruction(c, 0x0061d799u, 5u, 0x4433fae8ull, 0x0ull);
    {   /* 0061d799 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d79eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0061d79eu);
    s3_instruction(c, 0x0061d79eu, 3u, 0x78ec83ull, 0x0ull);
    {   /* 0061d79e SUB ESP,0x78 */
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
    s3_instruction(c, 0x0061d7a1u, 1u, 0x53ull, 0x0ull);
    {   /* 0061d7a1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d7a2u, 1u, 0x56ull, 0x0ull);
    {   /* 0061d7a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d7a3u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0061d7a3 MOV EBX,ECX */
    s3_instruction(c, 0x0061d7a5u, 6u, 0xd8838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xd8u);  /* 0061d7a5 LEA EAX,dword ptr [EBX + 0xd8] */
    s3_instruction(c, 0x0061d7abu, 2u, 0xf633ull, 0x0ull);
    {   /* 0061d7ab XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d7adu, 2u, 0x3039ull, 0x0ull);
    {   /* 0061d7ad CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0061d7afu, 1u, 0x57ull, 0x0ull);
    {   /* 0061d7af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d7b0u, 6u, 0x2a8850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0061da5e; }  /* 0061d7b0 JNE 0x61da5e */
    s3_instruction(c, 0x0061d7b6u, 3u, 0x147339ull, 0x0ull);
    {   /* 0061d7b6 CMP dword ptr [EBX + 0x14],ESI */
        uint32_t ad_ = (c->r[3] + 0x14u);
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
    s3_instruction(c, 0x0061d7b9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0061d7b9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061d7bcu, 6u, 0xd48b89ull, 0x0ull);
    wr32((c->r[3] + 0xd4u), (uint32_t)(c->r[1]));  /* 0061d7bc MOV dword ptr [EBX + 0xd4],ECX */
    s3_instruction(c, 0x0061d7c2u, 6u, 0x100c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1u));  /* 0061d7c2 MOV dword ptr [EAX],0x1 */
    s3_instruction(c, 0x0061d7c8u, 6u, 0x290840full, 0x0ull);
    if (c->eflags_zf) { goto L_0061da5e; }  /* 0061d7c8 JE 0x61da5e */
    s3_instruction(c, 0x0061d7ceu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0061d7ce LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061d7d1u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d7d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d7d2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0061d7d2 MOV ECX,EBX */
    s3_instruction(c, 0x0061d7d4u, 5u, 0xffe08e2be8ull, 0x0ull);
    {   /* 0061d7d4 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d7d9u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0061d7d9u);
    s3_instruction(c, 0x0061d7d9u, 2u, 0x36aull, 0x0ull);
    {   /* 0061d7d9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d7dbu, 1u, 0x5full, 0x0ull);
    {   /* 0061d7db POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0061d7dcu, 1u, 0x57ull, 0x0ull);
    {   /* 0061d7dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d7ddu, 1u, 0x56ull, 0x0ull);
    {   /* 0061d7dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d7deu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0061d7de LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0061d7e1u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0061d7e1 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0061d7e4u, 5u, 0xffde57c2e8ull, 0x0ull);
    {   /* 0061d7e4 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x61d7e9u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0061d7e9u);
    s3_instruction(c, 0x0061d7e9u, 3u, 0x87539ull, 0x0ull);
    {   /* 0061d7e9 CMP dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0061d7ecu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0061d7ec MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0061d7f0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061d7fc; }  /* 0061d7f0 JNE 0x61d7fc */
    s3_instruction(c, 0x0061d7f2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0061d7f2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d7f7u, 5u, 0x4425e8e8ull, 0x0ull);
    {   /* 0061d7f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d7fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061d7fcu);
L_0061d7fc: ;
    s3_instruction(c, 0x0061d7fcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0061d7fc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061d7ffu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0061d7ff LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0061d802u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d802 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d803u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0061d803 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0061d806u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d806 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d807u, 5u, 0xffe08522e8ull, 0x0ull);
    {   /* 0061d807 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x61d80cu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0061d80cu);
    s3_instruction(c, 0x0061d80cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0061d80c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0061d80fu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d80f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d810u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0061d810 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0061d814u, 5u, 0xffde5104e8ull, 0x0ull);
    {   /* 0061d814 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x61d819u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0061d819u);
    s3_instruction(c, 0x0061d819u, 2u, 0xc63bull, 0x0ull);
    {   /* 0061d819 CMP EAX,ESI */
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
    s3_instruction(c, 0x0061d81bu, 1u, 0x59ull, 0x0ull);
    {   /* 0061d81b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061d81cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061d824; }  /* 0061d81c JGE 0x61d824 */
    s3_instruction(c, 0x0061d81eu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d81e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d81fu, 5u, 0x4425c0e8ull, 0x0ull);
    {   /* 0061d81f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d824u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061d824u);
L_0061d824: ;
    s3_instruction(c, 0x0061d824u, 1u, 0x57ull, 0x0ull);
    {   /* 0061d824 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d825u, 2u, 0xfe6aull, 0x0ull);
    {   /* 0061d825 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d827u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0061d827 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0061d82au, 5u, 0xffde577ce8ull, 0x0ull);
    {   /* 0061d82a CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x61d82fu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0061d82fu);
    s3_instruction(c, 0x0061d82fu, 3u, 0x87539ull, 0x0ull);
    {   /* 0061d82f CMP dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0061d832u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0061d832 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0061d836u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061d842; }  /* 0061d836 JNE 0x61d842 */
    s3_instruction(c, 0x0061d838u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0061d838 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d83du, 5u, 0x4425a2e8ull, 0x0ull);
    {   /* 0061d83d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d842u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061d842u);
L_0061d842: ;
    s3_instruction(c, 0x0061d842u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0061d842 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061d845u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0061d845 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0061d848u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d848 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d849u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0061d849 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061d84cu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d84c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d84du, 5u, 0xffdf6ba9e8ull, 0x0ull);
    {   /* 0061d84d CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x61d852u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x0061d852u);
    s3_instruction(c, 0x0061d852u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0061d852 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061d855u, 5u, 0xffdf7e51e8ull, 0x0ull);
    {   /* 0061d855 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x61d85au);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0061d85au);
    s3_instruction(c, 0x0061d85au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0061d85a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0061d85du, 1u, 0x50ull, 0x0ull);
    {   /* 0061d85d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d85eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0061d85e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0061d862u, 5u, 0xffde50b6e8ull, 0x0ull);
    {   /* 0061d862 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x61d867u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0061d867u);
    s3_instruction(c, 0x0061d867u, 2u, 0xc63bull, 0x0ull);
    {   /* 0061d867 CMP EAX,ESI */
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
    s3_instruction(c, 0x0061d869u, 1u, 0x59ull, 0x0ull);
    {   /* 0061d869 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061d86au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061d872; }  /* 0061d86a JGE 0x61d872 */
    s3_instruction(c, 0x0061d86cu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d86c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d86du, 5u, 0x442572e8ull, 0x0ull);
    {   /* 0061d86d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d872u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061d872u);
L_0061d872: ;
    s3_instruction(c, 0x0061d872u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0061d872 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0061d877u, 1u, 0x56ull, 0x0ull);
    {   /* 0061d877 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d878u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0061d878 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0061d87bu, 5u, 0xffde5705e8ull, 0x0ull);
    {   /* 0061d87b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d880u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0061d880u);
    s3_instruction(c, 0x0061d880u, 1u, 0x56ull, 0x0ull);
    {   /* 0061d880 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d881u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0061d881 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0061d884u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0061d884 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0061d888u, 5u, 0xffde56f8e8ull, 0x0ull);
    {   /* 0061d888 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d88du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0061d88du);
    s3_instruction(c, 0x0061d88du, 6u, 0x84838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x84u));  /* 0061d88d MOV EAX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x0061d893u, 1u, 0x57ull, 0x0ull);
    {   /* 0061d893 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d894u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d894 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d895u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0061d895 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0061d898u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0061d898 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0061d89cu, 5u, 0xffde570ae8ull, 0x0ull);
    {   /* 0061d89c CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x61d8a1u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0061d8a1u);
    s3_instruction(c, 0x0061d8a1u, 6u, 0x80838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x80u));  /* 0061d8a1 MOV EAX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x0061d8a7u, 1u, 0x57ull, 0x0ull);
    {   /* 0061d8a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d8a8u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d8a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d8a9u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0061d8a9 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0061d8acu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0061d8ac MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0061d8b0u, 5u, 0xffde56f6e8ull, 0x0ull);
    {   /* 0061d8b0 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x61d8b5u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0061d8b5u);
    s3_instruction(c, 0x0061d8b5u, 6u, 0x90838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x90u));  /* 0061d8b5 MOV EAX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x0061d8bbu, 1u, 0x57ull, 0x0ull);
    {   /* 0061d8bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d8bcu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d8bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d8bdu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0061d8bd LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0061d8c0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0061d8c0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0061d8c4u, 5u, 0xffde56e2e8ull, 0x0ull);
    {   /* 0061d8c4 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x61d8c9u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0061d8c9u);
    s3_instruction(c, 0x0061d8c9u, 4u, 0x87d83ull, 0x0ull);
    {   /* 0061d8c9 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x0061d8cdu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0061d8cd MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0061d8d1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061d8dd; }  /* 0061d8d1 JNE 0x61d8dd */
    s3_instruction(c, 0x0061d8d3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0061d8d3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d8d8u, 5u, 0x442507e8ull, 0x0ull);
    {   /* 0061d8d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d8ddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061d8ddu);
L_0061d8dd: ;
    s3_instruction(c, 0x0061d8ddu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0061d8dd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061d8e0u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0061d8e0 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0061d8e3u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d8e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d8e4u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0061d8e4 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0061d8e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d8e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d8e8u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0061d8e8 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0061d8ebu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d8eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d8ecu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0061d8ec LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0061d8efu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d8ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d8f0u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0061d8f0 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0061d8f3u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d8f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d8f4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0061d8f4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d8f7u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0061d8f7 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0061d8fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d8fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d8feu, 5u, 0xffe092a8e8ull, 0x0ull);
    {   /* 0061d8fe CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x61d903u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x0061d903u);
    s3_instruction(c, 0x0061d903u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0061d903 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0061d909u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d909 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d90au, 5u, 0xffde500ee8ull, 0x0ull);
    {   /* 0061d90a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x61d90fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0061d90fu);
    s3_instruction(c, 0x0061d90fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0061d90f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d911u, 1u, 0x59ull, 0x0ull);
    {   /* 0061d911 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061d912u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061d91a; }  /* 0061d912 JGE 0x61d91a */
    s3_instruction(c, 0x0061d914u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d914 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d915u, 5u, 0x4424cae8ull, 0x0ull);
    {   /* 0061d915 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d91au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061d91au);
L_0061d91a: ;
    s3_instruction(c, 0x0061d91au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0061d91a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0061d91du, 1u, 0x50ull, 0x0ull);
    {   /* 0061d91d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d91eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0061d91e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0061d922u, 5u, 0xffde4ff6e8ull, 0x0ull);
    {   /* 0061d922 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x61d927u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0061d927u);
    s3_instruction(c, 0x0061d927u, 2u, 0xc085ull, 0x0ull);
    {   /* 0061d927 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d929u, 1u, 0x59ull, 0x0ull);
    {   /* 0061d929 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061d92au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061d932; }  /* 0061d92a JGE 0x61d932 */
    s3_instruction(c, 0x0061d92cu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d92c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d92du, 5u, 0x4424b2e8ull, 0x0ull);
    {   /* 0061d92d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d932u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061d932u);
L_0061d932: ;
    s3_instruction(c, 0x0061d932u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0061d932 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0061d935u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d935 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d936u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0061d936 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0061d93au, 5u, 0xffde4fdee8ull, 0x0ull);
    {   /* 0061d93a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x61d93fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0061d93fu);
    s3_instruction(c, 0x0061d93fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0061d93f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d941u, 1u, 0x59ull, 0x0ull);
    {   /* 0061d941 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061d942u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061d94a; }  /* 0061d942 JGE 0x61d94a */
    s3_instruction(c, 0x0061d944u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d944 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d945u, 5u, 0x44249ae8ull, 0x0ull);
    {   /* 0061d945 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d94au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061d94au);
L_0061d94a: ;
    s3_instruction(c, 0x0061d94au, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0061d94a LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0061d94du, 1u, 0x50ull, 0x0ull);
    {   /* 0061d94d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d94eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0061d94e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0061d952u, 5u, 0xffde4fc6e8ull, 0x0ull);
    {   /* 0061d952 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x61d957u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0061d957u);
    s3_instruction(c, 0x0061d957u, 2u, 0xc085ull, 0x0ull);
    {   /* 0061d957 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d959u, 1u, 0x59ull, 0x0ull);
    {   /* 0061d959 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061d95au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061d962; }  /* 0061d95a JGE 0x61d962 */
    s3_instruction(c, 0x0061d95cu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d95c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d95du, 5u, 0x442482e8ull, 0x0ull);
    {   /* 0061d95d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d962u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061d962u);
L_0061d962: ;
    s3_instruction(c, 0x0061d962u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0061d962 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0061d965u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d965 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d966u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0061d966 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0061d96au, 5u, 0xffde4faee8ull, 0x0ull);
    {   /* 0061d96a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x61d96fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0061d96fu);
    s3_instruction(c, 0x0061d96fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0061d96f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d971u, 1u, 0x59ull, 0x0ull);
    {   /* 0061d971 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061d972u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061d97a; }  /* 0061d972 JGE 0x61d97a */
    s3_instruction(c, 0x0061d974u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d974 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d975u, 5u, 0x44246ae8ull, 0x0ull);
    {   /* 0061d975 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d97au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061d97au);
L_0061d97a: ;
    s3_instruction(c, 0x0061d97au, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0061d97a LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0061d97du, 1u, 0x50ull, 0x0ull);
    {   /* 0061d97d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d97eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0061d97e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0061d982u, 5u, 0xffde4f96e8ull, 0x0ull);
    {   /* 0061d982 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x61d987u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0061d987u);
    s3_instruction(c, 0x0061d987u, 2u, 0xc085ull, 0x0ull);
    {   /* 0061d987 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d989u, 1u, 0x59ull, 0x0ull);
    {   /* 0061d989 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061d98au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061d992; }  /* 0061d98a JGE 0x61d992 */
    s3_instruction(c, 0x0061d98cu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d98c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d98du, 5u, 0x442452e8ull, 0x0ull);
    {   /* 0061d98d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d992u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061d992u);
L_0061d992: ;
    s3_instruction(c, 0x0061d992u, 1u, 0x56ull, 0x0ull);
    {   /* 0061d992 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d993u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0061d993 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0061d996u, 5u, 0xffde55eae8ull, 0x0ull);
    {   /* 0061d996 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d99bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0061d99bu);
    s3_instruction(c, 0x0061d99bu, 1u, 0x56ull, 0x0ull);
    {   /* 0061d99b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d99cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0061d99c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0061d99fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0061d99f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0061d9a3u, 5u, 0xffde55dde8ull, 0x0ull);
    {   /* 0061d9a3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d9a8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0061d9a8u);
    s3_instruction(c, 0x0061d9a8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0061d9a8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061d9abu, 2u, 0xc085ull, 0x0ull);
    {   /* 0061d9ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d9adu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0061d9ad MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0061d9b1u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061d9c0; }  /* 0061d9b1 JNE 0x61d9c0 */
    s3_instruction(c, 0x0061d9b3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0061d9b3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d9b8u, 5u, 0x442427e8ull, 0x0ull);
    {   /* 0061d9b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d9bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061d9bdu);
    s3_instruction(c, 0x0061d9bdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0061d9bd MOV EAX,dword ptr [EBP + 0x8] */
L_0061d9c0: ;
    s3_instruction(c, 0x0061d9c0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0061d9c0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0061d9c3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0061d9c3 MOV EDI,ESP */
    s3_instruction(c, 0x0061d9c5u, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 0061d9c5 LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0061d9c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061d9c8 MOVSD */
    s3_instruction(c, 0x0061d9c9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061d9c9 MOVSD */
    s3_instruction(c, 0x0061d9cau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0061d9ca MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0061d9ccu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061d9cc MOVSD */
    s3_instruction(c, 0x0061d9cdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061d9cd MOVSD */
    s3_instruction(c, 0x0061d9ceu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0061d9ce SUB ESP,0x10 */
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
    s3_instruction(c, 0x0061d9d1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0061d9d1 MOV EDI,ESP */
    s3_instruction(c, 0x0061d9d3u, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 0061d9d3 LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0061d9d6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061d9d6 MOVSD */
    s3_instruction(c, 0x0061d9d7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061d9d7 MOVSD */
    s3_instruction(c, 0x0061d9d8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061d9d8 MOVSD */
    s3_instruction(c, 0x0061d9d9u, 2u, 0x6aull, 0x0ull);
    {   /* 0061d9d9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d9dbu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d9db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d9dcu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0061d9dc MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0061d9dfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061d9df MOVSD */
    s3_instruction(c, 0x0061d9e0u, 6u, 0x11091ffull, 0x0ull);
    {   /* 0061d9e0 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x61d9e6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061d9e6u);
    s3_instruction(c, 0x0061d9e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0061d9e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061d9e8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061d9f8; }  /* 0061d9e8 JGE 0x61d9f8 */
    s3_instruction(c, 0x0061d9eau, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0061d9ea PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d9efu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0061d9ef PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d9f2u, 1u, 0x50ull, 0x0ull);
    {   /* 0061d9f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d9f3u, 5u, 0x4423fae8ull, 0x0ull);
    {   /* 0061d9f3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x61d9f8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0061d9f8u);
L_0061d9f8: ;
    s3_instruction(c, 0x0061d9f8u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0061d9f8 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0061d9fbu, 1u, 0x50ull, 0x0ull);
    {   /* 0061d9fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061d9fcu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0061d9fc MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0061da00u, 5u, 0xffde4f18e8ull, 0x0ull);
    {   /* 0061da00 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x61da05u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0061da05u);
    s3_instruction(c, 0x0061da05u, 2u, 0xc085ull, 0x0ull);
    {   /* 0061da05 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061da07u, 1u, 0x59ull, 0x0ull);
    {   /* 0061da07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061da08u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061da10; }  /* 0061da08 JGE 0x61da10 */
    s3_instruction(c, 0x0061da0au, 1u, 0x50ull, 0x0ull);
    {   /* 0061da0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061da0bu, 5u, 0x4423d4e8ull, 0x0ull);
    {   /* 0061da0b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61da10u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061da10u);
L_0061da10: ;
    s3_instruction(c, 0x0061da10u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0061da10 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0061da13u, 1u, 0x50ull, 0x0ull);
    {   /* 0061da13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061da14u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0061da14 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0061da18u, 5u, 0xffde4f00e8ull, 0x0ull);
    {   /* 0061da18 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x61da1du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0061da1du);
    s3_instruction(c, 0x0061da1du, 2u, 0xc085ull, 0x0ull);
    {   /* 0061da1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061da1fu, 1u, 0x59ull, 0x0ull);
    {   /* 0061da1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061da20u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061da28; }  /* 0061da20 JGE 0x61da28 */
    s3_instruction(c, 0x0061da22u, 1u, 0x50ull, 0x0ull);
    {   /* 0061da22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061da23u, 5u, 0x4423bce8ull, 0x0ull);
    {   /* 0061da23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61da28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061da28u);
L_0061da28: ;
    s3_instruction(c, 0x0061da28u, 1u, 0x51ull, 0x0ull);
    {   /* 0061da28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061da29u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0061da29 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061da2cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0061da2c MOV ECX,ESP */
    s3_instruction(c, 0x0061da2eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0061da2e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0061da31u, 1u, 0x50ull, 0x0ull);
    {   /* 0061da31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061da32u, 5u, 0xffdf6b74e8ull, 0x0ull);
    {   /* 0061da32 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x61da37u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0061da37u);
    s3_instruction(c, 0x0061da37u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0061da37 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0061da3bu, 5u, 0xffe1527ce8ull, 0x0ull);
    {   /* 0061da3b CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x61da40u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0061da40u);
    s3_instruction(c, 0x0061da40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061da40 MOV ECX,EAX */
    s3_instruction(c, 0x0061da42u, 5u, 0xffe18328e8ull, 0x0ull);
    {   /* 0061da42 CALL 0x435d6f */
        c->r[4] -= 4; wr32(c->r[4], 0x61da47u);
        recomp_call(c, 0x435d6fu);
    }
    s3_verify_return(c, 0x0061da47u);
    s3_instruction(c, 0x0061da47u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0061da47 MOV ECX,EBX */
    s3_instruction(c, 0x0061da49u, 5u, 0x3c2661e8ull, 0x0ull);
    {   /* 0061da49 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x61da4eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0061da4eu);
    s3_instruction(c, 0x0061da4eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0061da4e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0061da51u, 5u, 0xffdf7c55e8ull, 0x0ull);
    {   /* 0061da51 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x61da56u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0061da56u);
    s3_instruction(c, 0x0061da56u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0061da56 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061da59u, 5u, 0xffdf7c67e8ull, 0x0ull);
    {   /* 0061da59 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x61da5eu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0061da5eu);
L_0061da5e: ;
    s3_instruction(c, 0x0061da5eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0061da5e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0061da61u, 1u, 0x5full, 0x0ull);
    {   /* 0061da61 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0061da62u, 1u, 0x5eull, 0x0ull);
    {   /* 0061da62 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061da63u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0061da63 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0061da6au, 1u, 0x5bull, 0x0ull);
    {   /* 0061da6a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0061da6bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0061da6b LEAVE */
    s3_instruction(c, 0x0061da6cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0061da6c RET 0x4 */
}
static void body_0061dbbb(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x61e2beu: goto L_0061e2be;
    default: break;
    }
    s3_instruction(c, 0x0061dbbbu, 5u, 0xa9b35eb8ull, 0x0ull);
    c->r[0] = 0xa9b35eu;  /* 0061dbbb MOV EAX,0xa9b35e */
    s3_instruction(c, 0x0061dbc0u, 5u, 0x442fd3e8ull, 0x0ull);
    {   /* 0061dbc0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dbc5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0061dbc5u);
    s3_instruction(c, 0x0061dbc5u, 6u, 0x90ec81ull, 0x0ull);
    {   /* 0061dbc5 SUB ESP,0x90 */
        uint32_t a_ = c->r[4], b_ = 0x90u;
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
    s3_instruction(c, 0x0061dbcbu, 1u, 0x53ull, 0x0ull);
    {   /* 0061dbcb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dbccu, 1u, 0x56ull, 0x0ull);
    {   /* 0061dbcc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dbcdu, 1u, 0x57ull, 0x0ull);
    {   /* 0061dbcd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dbceu, 2u, 0xff33ull, 0x0ull);
    {   /* 0061dbce XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061dbd0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0061dbd0 MOV ESI,ECX */
    s3_instruction(c, 0x0061dbd2u, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 0061dbd2 MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x0061dbd5u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0061dbd5 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0061dbd8u, 5u, 0xbed68ull, 0x0ull);
    {   /* 0061dbd8 PUSH 0xbed */
        uint32_t v_ = 0xbedu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dbddu, 1u, 0x50ull, 0x0ull);
    {   /* 0061dbdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dbdeu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0061dbde MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0061dbe1u, 5u, 0x180c1fe8ull, 0x0ull);
    {   /* 0061dbe1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dbe6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0061dbe6u);
    s3_instruction(c, 0x0061dbe6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061dbe6 MOV ECX,EAX */
    s3_instruction(c, 0x0061dbe8u, 5u, 0xffde8868e8ull, 0x0ull);
    {   /* 0061dbe8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dbedu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0061dbedu);
    s3_instruction(c, 0x0061dbedu, 6u, 0xe0b6ffull, 0x0ull);
    {   /* 0061dbed PUSH dword ptr [ESI + 0xe0] */
        uint32_t v_ = rd32((c->r[6] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dbf3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0061dbf3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0061dbf5u, 1u, 0x50ull, 0x0ull);
    {   /* 0061dbf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dbf6u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0061dbf6 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0061dbf9u, 1u, 0x50ull, 0x0ull);
    {   /* 0061dbf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dbfau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0061dbfa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0061dbfeu, 5u, 0xffe27f48e8ull, 0x0ull);
    {   /* 0061dbfe CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x61dc03u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0061dc03u);
    s3_instruction(c, 0x0061dc03u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0061dc03 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061dc07u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0061dc07 ADD ESP,0xc */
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
    s3_instruction(c, 0x0061dc0au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0061dc0a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0061dc0du, 5u, 0xffde86cde8ull, 0x0ull);
    {   /* 0061dc0d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x61dc12u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0061dc12u);
    s3_instruction(c, 0x0061dc12u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0061dc12 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0061dc17u, 1u, 0x53ull, 0x0ull);
    {   /* 0061dc17 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dc18u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 0061dc18 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0061dc1eu, 5u, 0xffde5362e8ull, 0x0ull);
    {   /* 0061dc1e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dc23u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0061dc23u);
    s3_instruction(c, 0x0061dc23u, 1u, 0x53ull, 0x0ull);
    {   /* 0061dc23 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dc24u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0061dc24 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0061dc27u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0061dc27 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0061dc2bu, 5u, 0xffde5355e8ull, 0x0ull);
    {   /* 0061dc2b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dc30u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0061dc30u);
    s3_instruction(c, 0x0061dc30u, 1u, 0x57ull, 0x0ull);
    {   /* 0061dc30 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dc31u, 1u, 0x57ull, 0x0ull);
    {   /* 0061dc31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dc32u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0061dc32 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0061dc38u, 1u, 0x50ull, 0x0ull);
    {   /* 0061dc38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dc39u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0061dc39 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0061dc3cu, 1u, 0x50ull, 0x0ull);
    {   /* 0061dc3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dc3du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0061dc3d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0061dc40u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0061dc40 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0061dc44u, 5u, 0xffe0a5dde8ull, 0x0ull);
    {   /* 0061dc44 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dc49u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0061dc49u);
    s3_instruction(c, 0x0061dc49u, 1u, 0x51ull, 0x0ull);
    {   /* 0061dc49 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dc4au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0061dc4a MOV ECX,ESP */
    s3_instruction(c, 0x0061dc4cu, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 0061dc4c MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0061dc4fu, 1u, 0x50ull, 0x0ull);
    {   /* 0061dc4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dc50u, 5u, 0xffe07e88e8ull, 0x0ull);
    {   /* 0061dc50 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x61dc55u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0061dc55u);
    s3_instruction(c, 0x0061dc55u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 0061dc55 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0061dc5bu, 1u, 0x50ull, 0x0ull);
    {   /* 0061dc5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dc5cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0061dc5c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0061dc60u, 5u, 0xffde880de8ull, 0x0ull);
    {   /* 0061dc60 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dc65u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0061dc65u);
    s3_instruction(c, 0x0061dc65u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061dc65 MOV ECX,EAX */
    s3_instruction(c, 0x0061dc67u, 5u, 0xffde4a14e8ull, 0x0ull);
    {   /* 0061dc67 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dc6cu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0061dc6cu);
    s3_instruction(c, 0x0061dc6cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061dc6c MOV ECX,EAX */
    s3_instruction(c, 0x0061dc6eu, 5u, 0xffde5e20e8ull, 0x0ull);
    {   /* 0061dc6e CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dc73u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0061dc73u);
    s3_instruction(c, 0x0061dc73u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061dc73 MOV ECX,EAX */
    s3_instruction(c, 0x0061dc75u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0061dc75 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0061dc79u, 5u, 0xffde5634e8ull, 0x0ull);
    {   /* 0061dc79 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dc7eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0061dc7eu);
    s3_instruction(c, 0x0061dc7eu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0061dc7e MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0061dc81u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0061dc81 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0061dc84u, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 0061dc84 LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x0061dc8au, 1u, 0x50ull, 0x0ull);
    {   /* 0061dc8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dc8bu, 5u, 0xffe00897e8ull, 0x0ull);
    {   /* 0061dc8b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dc90u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0061dc90u);
    s3_instruction(c, 0x0061dc90u, 2u, 0xc73bull, 0x0ull);
    {   /* 0061dc90 CMP EAX,EDI */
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
    s3_instruction(c, 0x0061dc92u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061dca1; }  /* 0061dc92 JGE 0x61dca1 */
    s3_instruction(c, 0x0061dc94u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0061dc94 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0061dc99u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061dca1; }  /* 0061dc99 JE 0x61dca1 */
    s3_instruction(c, 0x0061dc9bu, 1u, 0x50ull, 0x0ull);
    {   /* 0061dc9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dc9cu, 5u, 0x442143e8ull, 0x0ull);
    {   /* 0061dc9c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dca1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061dca1u);
L_0061dca1: ;
    s3_instruction(c, 0x0061dca1u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 0061dca1 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0061dca7u, 1u, 0x50ull, 0x0ull);
    {   /* 0061dca7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dca8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0061dca8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0061dcacu, 5u, 0xffde4c6ce8ull, 0x0ull);
    {   /* 0061dcac CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x61dcb1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0061dcb1u);
    s3_instruction(c, 0x0061dcb1u, 2u, 0xc73bull, 0x0ull);
    {   /* 0061dcb1 CMP EAX,EDI */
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
    s3_instruction(c, 0x0061dcb3u, 1u, 0x59ull, 0x0ull);
    {   /* 0061dcb3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061dcb4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061dcbc; }  /* 0061dcb4 JGE 0x61dcbc */
    s3_instruction(c, 0x0061dcb6u, 1u, 0x50ull, 0x0ull);
    {   /* 0061dcb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dcb7u, 5u, 0x442128e8ull, 0x0ull);
    {   /* 0061dcb7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dcbcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061dcbcu);
L_0061dcbc: ;
    s3_instruction(c, 0x0061dcbcu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0061dcbc LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0061dcbfu, 1u, 0x50ull, 0x0ull);
    {   /* 0061dcbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dcc0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0061dcc0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0061dcc4u, 5u, 0xffde4c54e8ull, 0x0ull);
    {   /* 0061dcc4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x61dcc9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0061dcc9u);
    s3_instruction(c, 0x0061dcc9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0061dcc9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0061dccbu, 1u, 0x59ull, 0x0ull);
    {   /* 0061dccb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061dcccu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061dcd4; }  /* 0061dccc JGE 0x61dcd4 */
    s3_instruction(c, 0x0061dcceu, 1u, 0x50ull, 0x0ull);
    {   /* 0061dcce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dccfu, 5u, 0x442110e8ull, 0x0ull);
    {   /* 0061dccf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dcd4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061dcd4u);
L_0061dcd4: ;
    s3_instruction(c, 0x0061dcd4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0061dcd4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061dcd8u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0061dcd8 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0061dcdeu, 1u, 0x50ull, 0x0ull);
    {   /* 0061dcde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dcdfu, 5u, 0xffde4c39e8ull, 0x0ull);
    {   /* 0061dcdf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x61dce4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0061dce4u);
    s3_instruction(c, 0x0061dce4u, 2u, 0xc73bull, 0x0ull);
    {   /* 0061dce4 CMP EAX,EDI */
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
    s3_instruction(c, 0x0061dce6u, 1u, 0x59ull, 0x0ull);
    {   /* 0061dce6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061dce7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061dcef; }  /* 0061dce7 JGE 0x61dcef */
    s3_instruction(c, 0x0061dce9u, 1u, 0x50ull, 0x0ull);
    {   /* 0061dce9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dceau, 5u, 0x4420f5e8ull, 0x0ull);
    {   /* 0061dcea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dcefu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061dcefu);
L_0061dcef: ;
    s3_instruction(c, 0x0061dcefu, 6u, 0xdc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xdcu));  /* 0061dcef MOV EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x0061dcf5u, 2u, 0xc72bull, 0x0ull);
    {   /* 0061dcf5 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0061dcf7u, 6u, 0x498840full, 0x0ull);
    if (c->eflags_zf) { goto L_0061e195; }  /* 0061dcf7 JE 0x61e195 */
    s3_instruction(c, 0x0061dcfdu, 1u, 0x48ull, 0x0ull);
    {   /* 0061dcfd DEC EAX */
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
    s3_instruction(c, 0x0061dcfeu, 6u, 0x2e2840full, 0x0ull);
    if (c->eflags_zf) { goto L_0061dfe6; }  /* 0061dcfe JE 0x61dfe6 */
    s3_instruction(c, 0x0061dd04u, 1u, 0x48ull, 0x0ull);
    {   /* 0061dd04 DEC EAX */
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
    s3_instruction(c, 0x0061dd05u, 6u, 0x233840full, 0x0ull);
    if (c->eflags_zf) { goto L_0061df3e; }  /* 0061dd05 JE 0x61df3e */
    s3_instruction(c, 0x0061dd0bu, 1u, 0x48ull, 0x0ull);
    {   /* 0061dd0b DEC EAX */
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
    s3_instruction(c, 0x0061dd0cu, 6u, 0x5ac850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0061e2be; }  /* 0061dd0c JNE 0x61e2be */
    s3_instruction(c, 0x0061dd12u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0061dd12 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0061dd15u, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0061dd15 MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x0061dd1cu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0061dd1c MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0061dd1fu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0061dd1f MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0061dd22u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0061dd22 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0061dd25u, 5u, 0xbf468ull, 0x0ull);
    {   /* 0061dd25 PUSH 0xbf4 */
        uint32_t v_ = 0xbf4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dd2au, 1u, 0x50ull, 0x0ull);
    {   /* 0061dd2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dd2bu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0061dd2b MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0061dd2fu, 5u, 0x180ad1e8ull, 0x0ull);
    {   /* 0061dd2f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dd34u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0061dd34u);
    s3_instruction(c, 0x0061dd34u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061dd34 MOV ECX,EAX */
    s3_instruction(c, 0x0061dd36u, 5u, 0xffde853be8ull, 0x0ull);
    {   /* 0061dd36 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dd3bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0061dd3bu);
    s3_instruction(c, 0x0061dd3bu, 1u, 0x50ull, 0x0ull);
    {   /* 0061dd3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dd3cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0061dd3c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061dd3fu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0061dd3f MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0061dd43u, 5u, 0xffdff24be8ull, 0x0ull);
    {   /* 0061dd43 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dd48u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0061dd48u);
    s3_instruction(c, 0x0061dd48u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0061dd48 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0061dd4bu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0061dd4b MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0061dd4fu, 5u, 0xffde490ae8ull, 0x0ull);
    {   /* 0061dd4f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x61dd54u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0061dd54u);
    s3_instruction(c, 0x0061dd54u, 5u, 0xbf0b00bbull, 0x0ull);
    c->r[3] = 0xbf0b00u;  /* 0061dd54 MOV EBX,0xbf0b00 */
    s3_instruction(c, 0x0061dd59u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0061dd59 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dd5eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0061dd5e MOV ECX,EBX */
    s3_instruction(c, 0x0061dd60u, 5u, 0xffde5300e8ull, 0x0ull);
    {   /* 0061dd60 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dd65u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0061dd65u);
    TAIL_FN2(0061dd65); return;
L_0061df3e: ;
    s3_instruction(c, 0x0061df3eu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0061df3e MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0061df41u, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0061df41 MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x0061df48u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0061df48 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0061df4bu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0061df4b MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0061df4eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0061df4e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0061df51u, 5u, 0xbf168ull, 0x0ull);
    {   /* 0061df51 PUSH 0xbf1 */
        uint32_t v_ = 0xbf1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061df56u, 1u, 0x50ull, 0x0ull);
    {   /* 0061df56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061df57u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0061df57 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0061df5bu, 5u, 0x1808a5e8ull, 0x0ull);
    {   /* 0061df5b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x61df60u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0061df60u);
    s3_instruction(c, 0x0061df60u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061df60 MOV ECX,EAX */
    s3_instruction(c, 0x0061df62u, 5u, 0xffde830fe8ull, 0x0ull);
    {   /* 0061df62 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x61df67u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0061df67u);
    s3_instruction(c, 0x0061df67u, 1u, 0x50ull, 0x0ull);
    {   /* 0061df67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061df68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0061df68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061df6bu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0061df6b MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0061df6fu, 5u, 0xffdff01fe8ull, 0x0ull);
    {   /* 0061df6f CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x61df74u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0061df74u);
    s3_instruction(c, 0x0061df74u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0061df74 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0061df77u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0061df77 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0061df7bu, 5u, 0xffde46dee8ull, 0x0ull);
    {   /* 0061df7b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x61df80u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0061df80u);
    s3_instruction(c, 0x0061df80u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0061df80 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061df85u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0061df85 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0061df8au, 5u, 0xffde50d6e8ull, 0x0ull);
    {   /* 0061df8a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x61df8fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0061df8fu);
    TAIL_FN2(0061df8f); return;
L_0061dfe6: ;
    s3_instruction(c, 0x0061dfe6u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0061dfe6 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0061dfe9u, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0061dfe9 MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x0061dff0u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0061dff0 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0061dff3u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0061dff3 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0061dff6u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0061dff6 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0061dff9u, 5u, 0xbf168ull, 0x0ull);
    {   /* 0061dff9 PUSH 0xbf1 */
        uint32_t v_ = 0xbf1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dffeu, 1u, 0x50ull, 0x0ull);
    {   /* 0061dffe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dfffu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0061dfff MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0061e003u, 5u, 0x1807fde8ull, 0x0ull);
    {   /* 0061e003 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e008u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0061e008u);
    s3_instruction(c, 0x0061e008u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061e008 MOV ECX,EAX */
    s3_instruction(c, 0x0061e00au, 5u, 0xffde8267e8ull, 0x0ull);
    {   /* 0061e00a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e00fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0061e00fu);
    s3_instruction(c, 0x0061e00fu, 1u, 0x50ull, 0x0ull);
    {   /* 0061e00f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e010u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0061e010 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061e013u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0061e013 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0061e017u, 5u, 0xffdfef77e8ull, 0x0ull);
    {   /* 0061e017 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e01cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0061e01cu);
    s3_instruction(c, 0x0061e01cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0061e01c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0061e01fu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0061e01f MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0061e023u, 5u, 0xffde4636e8ull, 0x0ull);
    {   /* 0061e023 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x61e028u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0061e028u);
    s3_instruction(c, 0x0061e028u, 5u, 0xbf0b00bbull, 0x0ull);
    c->r[3] = 0xbf0b00u;  /* 0061e028 MOV EBX,0xbf0b00 */
    s3_instruction(c, 0x0061e02du, 5u, 0x5a468ull, 0x0ull);
    {   /* 0061e02d PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e032u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0061e032 MOV ECX,EBX */
    s3_instruction(c, 0x0061e034u, 5u, 0xffde502ce8ull, 0x0ull);
    {   /* 0061e034 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e039u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0061e039u);
    TAIL_FN2(0061e039); return;
L_0061e195: ;
    s3_instruction(c, 0x0061e195u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0061e195 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0061e198u, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0061e198 MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x0061e19fu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0061e19f MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0061e1a2u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0061e1a2 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0061e1a5u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0061e1a5 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0061e1a8u, 5u, 0xbf168ull, 0x0ull);
    {   /* 0061e1a8 PUSH 0xbf1 */
        uint32_t v_ = 0xbf1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e1adu, 1u, 0x50ull, 0x0ull);
    {   /* 0061e1ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e1aeu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0061e1ae MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0061e1b2u, 5u, 0x18064ee8ull, 0x0ull);
    {   /* 0061e1b2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e1b7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0061e1b7u);
    s3_instruction(c, 0x0061e1b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061e1b7 MOV ECX,EAX */
    s3_instruction(c, 0x0061e1b9u, 5u, 0xffde80b8e8ull, 0x0ull);
    {   /* 0061e1b9 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e1beu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0061e1beu);
    s3_instruction(c, 0x0061e1beu, 1u, 0x50ull, 0x0ull);
    {   /* 0061e1be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e1bfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0061e1bf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061e1c2u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0061e1c2 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0061e1c6u, 5u, 0xffdfedc8e8ull, 0x0ull);
    {   /* 0061e1c6 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e1cbu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0061e1cbu);
    s3_instruction(c, 0x0061e1cbu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0061e1cb LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0061e1ceu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0061e1ce MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0061e1d2u, 5u, 0xffde4487e8ull, 0x0ull);
    {   /* 0061e1d2 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x61e1d7u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0061e1d7u);
    s3_instruction(c, 0x0061e1d7u, 5u, 0xbf0b00bbull, 0x0ull);
    c->r[3] = 0xbf0b00u;  /* 0061e1d7 MOV EBX,0xbf0b00 */
    s3_instruction(c, 0x0061e1dcu, 5u, 0x5a468ull, 0x0ull);
    {   /* 0061e1dc PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e1e1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0061e1e1 MOV ECX,EBX */
    s3_instruction(c, 0x0061e1e3u, 5u, 0xffde4e7de8ull, 0x0ull);
    {   /* 0061e1e3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e1e8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0061e1e8u);
    TAIL_FN2(0061e1e8); return;
L_0061e2be: ;
    s3_instruction(c, 0x0061e2beu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0061e2be OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e2c2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0061e2c2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0061e2c5u, 5u, 0xffde8015e8ull, 0x0ull);
    {   /* 0061e2c5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x61e2cau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0061e2cau);
    s3_instruction(c, 0x0061e2cau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0061e2ca MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0061e2cdu, 1u, 0x5full, 0x0ull);
    {   /* 0061e2cd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0061e2ceu, 1u, 0x5eull, 0x0ull);
    {   /* 0061e2ce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061e2cfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0061e2cf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0061e2d6u, 1u, 0x5bull, 0x0ull);
    {   /* 0061e2d6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0061e2d7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0061e2d7 LEAVE */
    s3_instruction(c, 0x0061e2d8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0061e2d8 RET 0x4 */
}
void fn_0061dbbb(X86 *RECOMP_CTX c) { body_0061dbbb(c, 0u); }
void fn_0061e2be(X86 *RECOMP_CTX c) { body_0061dbbb(c, 0x61e2beu); }
void fn_0061dd65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061dd65u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0061dd65 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0061dd68u, 2u, 0xc73bull, 0x0ull);
    {   /* 0061dd68 CMP EAX,EDI */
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
    s3_instruction(c, 0x0061dd6au, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0061dd6a MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0061dd6eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061dd79; }  /* 0061dd6e JE 0x61dd79 */
    s3_instruction(c, 0x0061dd70u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061dd70 MOV ECX,EAX */
    s3_instruction(c, 0x0061dd72u, 5u, 0xffe07b6de8ull, 0x0ull);
    {   /* 0061dd72 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dd77u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0061dd77u);
    s3_instruction(c, 0x0061dd77u, 2u, 0x2ebull, 0x0ull);
    goto L_0061dd7b;  /* 0061dd77 JMP 0x61dd7b */
L_0061dd79: ;
    s3_instruction(c, 0x0061dd79u, 2u, 0xc033ull, 0x0ull);
    {   /* 0061dd79 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061dd7b: ;
    s3_instruction(c, 0x0061dd7bu, 1u, 0x50ull, 0x0ull);
    {   /* 0061dd7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dd7cu, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 0061dd7c LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0061dd82u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0061dd82 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0061dd86u, 5u, 0xffe0a774e8ull, 0x0ull);
    {   /* 0061dd86 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x61dd8bu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0061dd8bu);
    s3_instruction(c, 0x0061dd8bu, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 0061dd8b MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x0061dd91u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0061dd91 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0061dd93u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0061dd93 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0061dd96u, 1u, 0x52ull, 0x0ull);
    {   /* 0061dd96 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dd97u, 1u, 0x57ull, 0x0ull);
    {   /* 0061dd97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dd98u, 5u, 0x96bfull, 0x0ull);
    c->r[7] = 0x96u;  /* 0061dd98 MOV EDI,0x96 */
    s3_instruction(c, 0x0061dd9du, 1u, 0x57ull, 0x0ull);
    {   /* 0061dd9d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dd9eu, 5u, 0x8468ull, 0x0ull);
    {   /* 0061dd9e PUSH 0x84 */
        uint32_t v_ = 0x84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dda3u, 5u, 0x3e868ull, 0x0ull);
    {   /* 0061dda3 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dda8u, 1u, 0x56ull, 0x0ull);
    {   /* 0061dda8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dda9u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0061dda9 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x61ddacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061ddacu);
    s3_instruction(c, 0x0061ddacu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0061ddac LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0061ddafu, 5u, 0xbf268ull, 0x0ull);
    {   /* 0061ddaf PUSH 0xbf2 */
        uint32_t v_ = 0xbf2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061ddb4u, 1u, 0x50ull, 0x0ull);
    {   /* 0061ddb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061ddb5u, 5u, 0x180a4be8ull, 0x0ull);
    {   /* 0061ddb5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x61ddbau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0061ddbau);
    s3_instruction(c, 0x0061ddbau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061ddba MOV ECX,EAX */
    s3_instruction(c, 0x0061ddbcu, 5u, 0xffde84b5e8ull, 0x0ull);
    {   /* 0061ddbc CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x61ddc1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0061ddc1u);
    s3_instruction(c, 0x0061ddc1u, 1u, 0x50ull, 0x0ull);
    {   /* 0061ddc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061ddc2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0061ddc2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061ddc5u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0061ddc5 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0061ddc9u, 5u, 0xffdff1c5e8ull, 0x0ull);
    {   /* 0061ddc9 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x61ddceu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0061ddceu);
    s3_instruction(c, 0x0061ddceu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0061ddce LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0061ddd1u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0061ddd1 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0061ddd5u, 5u, 0xffde4884e8ull, 0x0ull);
    {   /* 0061ddd5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x61dddau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0061dddau);
    s3_instruction(c, 0x0061dddau, 5u, 0x5a468ull, 0x0ull);
    {   /* 0061ddda PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dddfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0061dddf MOV ECX,EBX */
    s3_instruction(c, 0x0061dde1u, 5u, 0xffde527fe8ull, 0x0ull);
    {   /* 0061dde1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dde6u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0061dde6u);
    s3_instruction(c, 0x0061dde6u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0061dde6 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0061dde9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0061dde9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061ddebu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0061ddeb MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0061ddefu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061ddfa; }  /* 0061ddef JE 0x61ddfa */
    s3_instruction(c, 0x0061ddf1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061ddf1 MOV ECX,EAX */
    s3_instruction(c, 0x0061ddf3u, 5u, 0xffe07aece8ull, 0x0ull);
    {   /* 0061ddf3 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61ddf8u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0061ddf8u);
    s3_instruction(c, 0x0061ddf8u, 2u, 0x2ebull, 0x0ull);
    goto L_0061ddfc;  /* 0061ddf8 JMP 0x61ddfc */
L_0061ddfa: ;
    s3_instruction(c, 0x0061ddfau, 2u, 0xc033ull, 0x0ull);
    {   /* 0061ddfa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061ddfc: ;
    s3_instruction(c, 0x0061ddfcu, 6u, 0xf08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf0u);  /* 0061ddfc LEA ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x0061de02u, 1u, 0x50ull, 0x0ull);
    {   /* 0061de02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061de03u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0061de03 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0061de07u, 5u, 0xffe0a6f3e8ull, 0x0ull);
    {   /* 0061de07 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x61de0cu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0061de0cu);
    s3_instruction(c, 0x0061de0cu, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 0061de0c MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x0061de12u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0061de12 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0061de14u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0061de14 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0061de17u, 1u, 0x52ull, 0x0ull);
    {   /* 0061de17 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061de18u, 2u, 0x6aull, 0x0ull);
    {   /* 0061de18 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061de1au, 1u, 0x57ull, 0x0ull);
    {   /* 0061de1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061de1bu, 5u, 0xd468ull, 0x0ull);
    {   /* 0061de1b PUSH 0xd4 */
        uint32_t v_ = 0xd4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061de20u, 5u, 0x3e968ull, 0x0ull);
    {   /* 0061de20 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0061de25); return;
}
void fn_0061de25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061de25u, 1u, 0x56ull, 0x0ull);
    {   /* 0061de25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061de26u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0061de26 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x61de29u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061de29u);
    s3_instruction(c, 0x0061de29u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0061de29 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0061de2cu, 5u, 0xbf368ull, 0x0ull);
    {   /* 0061de2c PUSH 0xbf3 */
        uint32_t v_ = 0xbf3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061de31u, 1u, 0x50ull, 0x0ull);
    {   /* 0061de31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061de32u, 5u, 0x1809cee8ull, 0x0ull);
    {   /* 0061de32 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x61de37u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0061de37u);
    s3_instruction(c, 0x0061de37u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061de37 MOV ECX,EAX */
    s3_instruction(c, 0x0061de39u, 5u, 0xffde8438e8ull, 0x0ull);
    {   /* 0061de39 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x61de3eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0061de3eu);
    s3_instruction(c, 0x0061de3eu, 1u, 0x50ull, 0x0ull);
    {   /* 0061de3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061de3fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0061de3f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061de42u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0061de42 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0061de46u, 5u, 0xffdff148e8ull, 0x0ull);
    {   /* 0061de46 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x61de4bu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0061de4bu);
    s3_instruction(c, 0x0061de4bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0061de4b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0061de4eu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0061de4e MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0061de52u, 5u, 0xffde4807e8ull, 0x0ull);
    {   /* 0061de52 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x61de57u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0061de57u);
    s3_instruction(c, 0x0061de57u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0061de57 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061de5cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0061de5c MOV ECX,EBX */
    s3_instruction(c, 0x0061de5eu, 5u, 0xffde5202e8ull, 0x0ull);
    {   /* 0061de5e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x61de63u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0061de63u);
    s3_instruction(c, 0x0061de63u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0061de63 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0061de66u, 2u, 0xc085ull, 0x0ull);
    {   /* 0061de66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061de68u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0061de68 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0061de6cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061de77; }  /* 0061de6c JE 0x61de77 */
    s3_instruction(c, 0x0061de6eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061de6e MOV ECX,EAX */
    s3_instruction(c, 0x0061de70u, 5u, 0xffe07a6fe8ull, 0x0ull);
    {   /* 0061de70 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61de75u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0061de75u);
    s3_instruction(c, 0x0061de75u, 2u, 0x2ebull, 0x0ull);
    goto L_0061de79;  /* 0061de75 JMP 0x61de79 */
L_0061de77: ;
    s3_instruction(c, 0x0061de77u, 2u, 0xc033ull, 0x0ull);
    {   /* 0061de77 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061de79: ;
    s3_instruction(c, 0x0061de79u, 1u, 0x50ull, 0x0ull);
    {   /* 0061de79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061de7au, 6u, 0xf08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf0u);  /* 0061de7a LEA ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x0061de80u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0061de80 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0061de84u, 5u, 0xffe0a676e8ull, 0x0ull);
    {   /* 0061de84 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x61de89u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0061de89u);
    s3_instruction(c, 0x0061de89u, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 0061de89 MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x0061de8fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0061de8f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0061de91u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0061de91 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0061de94u, 1u, 0x52ull, 0x0ull);
    {   /* 0061de94 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061de95u, 2u, 0x6aull, 0x0ull);
    {   /* 0061de95 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061de97u, 1u, 0x57ull, 0x0ull);
    {   /* 0061de97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061de98u, 2u, 0x2f6aull, 0x0ull);
    {   /* 0061de98 PUSH 0x2f */
        uint32_t v_ = 0x2fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061de9au, 5u, 0x3ea68ull, 0x0ull);
    {   /* 0061de9a PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061de9fu, 1u, 0x56ull, 0x0ull);
    {   /* 0061de9f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dea0u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0061dea0 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x61dea3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061dea3u);
    s3_instruction(c, 0x0061dea3u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 0061dea3 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0061dea6u, 5u, 0xffeaaeb4e8ull, 0x0ull);
    {   /* 0061dea6 CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x61deabu);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x0061deabu);
    s3_instruction(c, 0x0061deabu, 4u, 0xa86583ull, 0x0ull);
    {   /* 0061deab AND dword ptr [EBP + -0x58],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffa8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061deafu, 5u, 0xb868ull, 0x0ull);
    {   /* 0061deaf PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061deb4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0061deb4 MOV ECX,EBX */
    s3_instruction(c, 0x0061deb6u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0061deb6 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0061debau, 7u, 0xff000000a045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(0xff000000u));  /* 0061deba MOV dword ptr [EBP + -0x60],0xff000000 */
    s3_instruction(c, 0x0061dec1u, 7u, 0x8b445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(0x8u));  /* 0061dec1 MOV dword ptr [EBP + -0x4c],0x8 */
    s3_instruction(c, 0x0061dec8u, 7u, 0x1ac45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(0x1u));  /* 0061dec8 MOV dword ptr [EBP + -0x54],0x1 */
    s3_instruction(c, 0x0061decfu, 5u, 0xffde5191e8ull, 0x0ull);
    {   /* 0061decf CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x61ded4u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0061ded4u);
    s3_instruction(c, 0x0061ded4u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0061ded4 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0061ded7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0061ded7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061ded9u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0061ded9 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0061deddu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0061dee8); return; }  /* 0061dedd JE 0x61dee8 */
    s3_instruction(c, 0x0061dedfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061dedf MOV ECX,EAX */
    TAIL_FN(0061dee1); return;
}
static void body_0061dee1(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x61deeau: goto L_0061deea;
    default: break;
    }
    s3_instruction(c, 0x0061dee1u, 5u, 0xffeabd8ce8ull, 0x0ull);
    {   /* 0061dee1 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dee6u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x0061dee6u);
    s3_instruction(c, 0x0061dee6u, 2u, 0x2ebull, 0x0ull);
    goto L_0061deea;  /* 0061dee6 JMP 0x61deea */
L_0061deea: ;
    s3_instruction(c, 0x0061deeau, 1u, 0x50ull, 0x0ull);
    {   /* 0061deea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061deebu, 6u, 0x1008e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x100u);  /* 0061deeb LEA ECX,dword ptr [ESI + 0x100] */
    s3_instruction(c, 0x0061def1u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0061def1 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0061def5u, 5u, 0xffe55a5ce8ull, 0x0ull);
    {   /* 0061def5 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x61defau);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x0061defau);
    s3_instruction(c, 0x0061defau, 6u, 0x1048e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x104u));  /* 0061defa MOV ECX,dword ptr [ESI + 0x104] */
    s3_instruction(c, 0x0061df00u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0061df00 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0061df02u, 3u, 0x84558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff84u);  /* 0061df02 LEA EDX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0061df05u, 1u, 0x52ull, 0x0ull);
    {   /* 0061df05 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061df06u, 2u, 0xf6aull, 0x0ull);
    {   /* 0061df06 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061df08u, 1u, 0x57ull, 0x0ull);
    {   /* 0061df08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061df09u, 2u, 0x676aull, 0x0ull);
    {   /* 0061df09 PUSH 0x67 */
        uint32_t v_ = 0x67u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061df0bu, 5u, 0x8268ull, 0x0ull);
    {   /* 0061df0b PUSH 0x82 */
        uint32_t v_ = 0x82u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061df10u, 5u, 0x3eb68ull, 0x0ull);
    {   /* 0061df10 PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061df15u, 1u, 0x56ull, 0x0ull);
    {   /* 0061df15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061df16u, 3u, 0x850ffull, 0x0ull);
    {   /* 0061df16 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x61df19u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061df19u);
    s3_instruction(c, 0x0061df19u, 6u, 0x104b6ffull, 0x0ull);
    {   /* 0061df19 PUSH dword ptr [ESI + 0x104] */
        uint32_t v_ = rd32((c->r[6] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061df1fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0061df1f MOV ECX,ESI */
    s3_instruction(c, 0x0061df21u, 5u, 0x3c2cbfe8ull, 0x0ull);
    {   /* 0061df21 CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x61df26u);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x0061df26u);
    s3_instruction(c, 0x0061df26u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 0061df26 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0061df29u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0061df29 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0061df2du, 5u, 0xffe53c24e8ull, 0x0ull);
    {   /* 0061df2d CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x61df32u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x0061df32u);
    s3_instruction(c, 0x0061df32u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0061df32 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061df36u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0061df36 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061df39u, 5u, 0x372e9ull, 0x0ull);
    TAIL_FN2(0061e2b0); return;  /* 0061df39 JMP 0x61e2b0 */
}
void fn_0061dee1(X86 *RECOMP_CTX c) { body_0061dee1(c, 0u); }
void fn_0061deea(X86 *RECOMP_CTX c) { body_0061dee1(c, 0x61deeau); }
void fn_0061dee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061dee8u, 2u, 0xc033ull, 0x0ull);
    {   /* 0061dee8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(0061deea); return;
}
static void body_0061df8f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x61dfdcu: goto L_0061dfdc;
    default: break;
    }
    s3_instruction(c, 0x0061df8fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0061df8f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0061df92u, 2u, 0xc73bull, 0x0ull);
    {   /* 0061df92 CMP EAX,EDI */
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
    s3_instruction(c, 0x0061df94u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0061df94 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0061df98u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061dfa3; }  /* 0061df98 JE 0x61dfa3 */
    s3_instruction(c, 0x0061df9au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061df9a MOV ECX,EAX */
    s3_instruction(c, 0x0061df9cu, 5u, 0xffe07943e8ull, 0x0ull);
    {   /* 0061df9c CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61dfa1u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0061dfa1u);
    s3_instruction(c, 0x0061dfa1u, 2u, 0x2ebull, 0x0ull);
    goto L_0061dfa5;  /* 0061dfa1 JMP 0x61dfa5 */
L_0061dfa3: ;
    s3_instruction(c, 0x0061dfa3u, 2u, 0xc033ull, 0x0ull);
    {   /* 0061dfa3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061dfa5: ;
    s3_instruction(c, 0x0061dfa5u, 1u, 0x50ull, 0x0ull);
    {   /* 0061dfa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dfa6u, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 0061dfa6 LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0061dfacu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0061dfac MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0061dfb0u, 5u, 0xffe0a54ae8ull, 0x0ull);
    {   /* 0061dfb0 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x61dfb5u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0061dfb5u);
    s3_instruction(c, 0x0061dfb5u, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 0061dfb5 MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x0061dfbbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0061dfbb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0061dfbdu, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0061dfbd LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0061dfc0u, 1u, 0x52ull, 0x0ull);
    {   /* 0061dfc0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dfc1u, 1u, 0x57ull, 0x0ull);
    {   /* 0061dfc1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dfc2u, 5u, 0x9668ull, 0x0ull);
    {   /* 0061dfc2 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dfc7u, 5u, 0xa268ull, 0x0ull);
    {   /* 0061dfc7 PUSH 0xa2 */
        uint32_t v_ = 0xa2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dfccu, 5u, 0x3e868ull, 0x0ull);
    {   /* 0061dfcc PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dfd1u, 1u, 0x56ull, 0x0ull);
    {   /* 0061dfd1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061dfd2u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0061dfd2 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x61dfd5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061dfd5u);
    s3_instruction(c, 0x0061dfd5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0061dfd5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061dfd9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0061dfd9 LEA ECX,dword ptr [EBP + -0x14] */
L_0061dfdc: ;
    s3_instruction(c, 0x0061dfdcu, 5u, 0xffde467de8ull, 0x0ull);
    {   /* 0061dfdc CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x61dfe1u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0061dfe1u);
    s3_instruction(c, 0x0061dfe1u, 5u, 0x2d8e9ull, 0x0ull);
    TAIL_FN2(0061e2be); return;  /* 0061dfe1 JMP 0x61e2be */
}
void fn_0061df8f(X86 *RECOMP_CTX c) { body_0061df8f(c, 0u); }
void fn_0061dfdc(X86 *RECOMP_CTX c) { body_0061df8f(c, 0x61dfdcu); }
void fn_0061e039(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061e039u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0061e039 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0061e03cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0061e03c CMP EAX,EDI */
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
    s3_instruction(c, 0x0061e03eu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0061e03e MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0061e042u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061e04d; }  /* 0061e042 JE 0x61e04d */
    s3_instruction(c, 0x0061e044u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061e044 MOV ECX,EAX */
    s3_instruction(c, 0x0061e046u, 5u, 0xffe07899e8ull, 0x0ull);
    {   /* 0061e046 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e04bu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0061e04bu);
    s3_instruction(c, 0x0061e04bu, 2u, 0x2ebull, 0x0ull);
    goto L_0061e04f;  /* 0061e04b JMP 0x61e04f */
L_0061e04d: ;
    s3_instruction(c, 0x0061e04du, 2u, 0xc033ull, 0x0ull);
    {   /* 0061e04d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061e04f: ;
    s3_instruction(c, 0x0061e04fu, 1u, 0x50ull, 0x0ull);
    {   /* 0061e04f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e050u, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 0061e050 LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0061e056u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0061e056 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0061e05au, 5u, 0xffe0a4a0e8ull, 0x0ull);
    {   /* 0061e05a CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x61e05fu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0061e05fu);
    s3_instruction(c, 0x0061e05fu, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 0061e05f MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x0061e065u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0061e065 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0061e067u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0061e067 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0061e06au, 1u, 0x52ull, 0x0ull);
    {   /* 0061e06a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e06bu, 1u, 0x57ull, 0x0ull);
    {   /* 0061e06b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e06cu, 5u, 0x96bfull, 0x0ull);
    c->r[7] = 0x96u;  /* 0061e06c MOV EDI,0x96 */
    s3_instruction(c, 0x0061e071u, 1u, 0x57ull, 0x0ull);
    {   /* 0061e071 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e072u, 2u, 0x6b6aull, 0x0ull);
    {   /* 0061e072 PUSH 0x6b */
        uint32_t v_ = 0x6bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e074u, 5u, 0x3e868ull, 0x0ull);
    {   /* 0061e074 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e079u, 1u, 0x56ull, 0x0ull);
    {   /* 0061e079 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e07au, 3u, 0x2050ffull, 0x0ull);
    {   /* 0061e07a CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x61e07du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061e07du);
    s3_instruction(c, 0x0061e07du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0061e07d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0061e080u, 5u, 0xbf268ull, 0x0ull);
    {   /* 0061e080 PUSH 0xbf2 */
        uint32_t v_ = 0xbf2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e085u, 1u, 0x50ull, 0x0ull);
    {   /* 0061e085 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e086u, 5u, 0x18077ae8ull, 0x0ull);
    {   /* 0061e086 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e08bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0061e08bu);
    s3_instruction(c, 0x0061e08bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061e08b MOV ECX,EAX */
    s3_instruction(c, 0x0061e08du, 5u, 0xffde81e4e8ull, 0x0ull);
    {   /* 0061e08d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e092u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0061e092u);
    s3_instruction(c, 0x0061e092u, 1u, 0x50ull, 0x0ull);
    {   /* 0061e092 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e093u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0061e093 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061e096u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0061e096 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0061e09au, 5u, 0xffdfeef4e8ull, 0x0ull);
    {   /* 0061e09a CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e09fu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0061e09fu);
    s3_instruction(c, 0x0061e09fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0061e09f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0061e0a2u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0061e0a2 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0061e0a6u, 5u, 0xffde45b3e8ull, 0x0ull);
    {   /* 0061e0a6 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x61e0abu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0061e0abu);
    s3_instruction(c, 0x0061e0abu, 5u, 0x5a468ull, 0x0ull);
    {   /* 0061e0ab PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e0b0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0061e0b0 MOV ECX,EBX */
    s3_instruction(c, 0x0061e0b2u, 5u, 0xffde4faee8ull, 0x0ull);
    {   /* 0061e0b2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e0b7u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0061e0b7u);
    s3_instruction(c, 0x0061e0b7u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0061e0b7 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0061e0bau, 2u, 0xc085ull, 0x0ull);
    {   /* 0061e0ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e0bcu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0061e0bc MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0061e0c0u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061e0cb; }  /* 0061e0c0 JE 0x61e0cb */
    s3_instruction(c, 0x0061e0c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061e0c2 MOV ECX,EAX */
    s3_instruction(c, 0x0061e0c4u, 5u, 0xffe0781be8ull, 0x0ull);
    {   /* 0061e0c4 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e0c9u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0061e0c9u);
    s3_instruction(c, 0x0061e0c9u, 2u, 0x2ebull, 0x0ull);
    goto L_0061e0cd;  /* 0061e0c9 JMP 0x61e0cd */
L_0061e0cb: ;
    s3_instruction(c, 0x0061e0cbu, 2u, 0xc033ull, 0x0ull);
    {   /* 0061e0cb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061e0cd: ;
    s3_instruction(c, 0x0061e0cdu, 1u, 0x50ull, 0x0ull);
    {   /* 0061e0cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e0ceu, 6u, 0xf08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf0u);  /* 0061e0ce LEA ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x0061e0d4u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0061e0d4 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0061e0d8u, 5u, 0xffe0a422e8ull, 0x0ull);
    {   /* 0061e0d8 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x61e0ddu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0061e0ddu);
    s3_instruction(c, 0x0061e0ddu, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 0061e0dd MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x0061e0e3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0061e0e3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0061e0e5u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0061e0e5 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0061e0e8u, 1u, 0x52ull, 0x0ull);
    {   /* 0061e0e8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e0e9u, 2u, 0x6aull, 0x0ull);
    {   /* 0061e0e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e0ebu, 1u, 0x57ull, 0x0ull);
    {   /* 0061e0eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e0ecu, 5u, 0xc468ull, 0x0ull);
    {   /* 0061e0ec PUSH 0xc4 */
        uint32_t v_ = 0xc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e0f1u, 5u, 0x3e968ull, 0x0ull);
    {   /* 0061e0f1 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e0f6u, 1u, 0x56ull, 0x0ull);
    {   /* 0061e0f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0061e0f7); return;
}
void fn_0061e0f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061e0f7u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0061e0f7 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x61e0fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061e0fau);
    s3_instruction(c, 0x0061e0fau, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 0061e0fa LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0061e0fdu, 5u, 0xffeaac5de8ull, 0x0ull);
    {   /* 0061e0fd CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x61e102u);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x0061e102u);
    s3_instruction(c, 0x0061e102u, 4u, 0xa86583ull, 0x0ull);
    {   /* 0061e102 AND dword ptr [EBP + -0x58],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffa8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e106u, 5u, 0xb868ull, 0x0ull);
    {   /* 0061e106 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e10bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0061e10b MOV ECX,EBX */
    s3_instruction(c, 0x0061e10du, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0061e10d MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0061e111u, 7u, 0xff000000a045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(0xff000000u));  /* 0061e111 MOV dword ptr [EBP + -0x60],0xff000000 */
    s3_instruction(c, 0x0061e118u, 7u, 0x8b445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(0x8u));  /* 0061e118 MOV dword ptr [EBP + -0x4c],0x8 */
    s3_instruction(c, 0x0061e11fu, 7u, 0x1ac45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(0x1u));  /* 0061e11f MOV dword ptr [EBP + -0x54],0x1 */
    s3_instruction(c, 0x0061e126u, 5u, 0xffde4f3ae8ull, 0x0ull);
    {   /* 0061e126 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e12bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0061e12bu);
    s3_instruction(c, 0x0061e12bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0061e12b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0061e12eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0061e12e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e130u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0061e130 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0061e134u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061e13f; }  /* 0061e134 JE 0x61e13f */
    s3_instruction(c, 0x0061e136u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061e136 MOV ECX,EAX */
    s3_instruction(c, 0x0061e138u, 5u, 0xffeabb35e8ull, 0x0ull);
    {   /* 0061e138 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e13du);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x0061e13du);
    s3_instruction(c, 0x0061e13du, 2u, 0x2ebull, 0x0ull);
    goto L_0061e141;  /* 0061e13d JMP 0x61e141 */
L_0061e13f: ;
    s3_instruction(c, 0x0061e13fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0061e13f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061e141: ;
    s3_instruction(c, 0x0061e141u, 1u, 0x50ull, 0x0ull);
    {   /* 0061e141 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e142u, 6u, 0x1008e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x100u);  /* 0061e142 LEA ECX,dword ptr [ESI + 0x100] */
    s3_instruction(c, 0x0061e148u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0061e148 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0061e14cu, 5u, 0xffe55805e8ull, 0x0ull);
    {   /* 0061e14c CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e151u);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x0061e151u);
    s3_instruction(c, 0x0061e151u, 6u, 0x1048e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x104u));  /* 0061e151 MOV ECX,dword ptr [ESI + 0x104] */
    s3_instruction(c, 0x0061e157u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0061e157 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0061e159u, 3u, 0x84558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff84u);  /* 0061e159 LEA EDX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0061e15cu, 1u, 0x52ull, 0x0ull);
    {   /* 0061e15c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e15du, 2u, 0xf6aull, 0x0ull);
    {   /* 0061e15d PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e15fu, 1u, 0x57ull, 0x0ull);
    {   /* 0061e15f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e160u, 2u, 0x676aull, 0x0ull);
    {   /* 0061e160 PUSH 0x67 */
        uint32_t v_ = 0x67u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e162u, 5u, 0x8268ull, 0x0ull);
    {   /* 0061e162 PUSH 0x82 */
        uint32_t v_ = 0x82u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e167u, 5u, 0x3eb68ull, 0x0ull);
    {   /* 0061e167 PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e16cu, 1u, 0x56ull, 0x0ull);
    {   /* 0061e16c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e16du, 3u, 0x850ffull, 0x0ull);
    {   /* 0061e16d CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x61e170u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061e170u);
    s3_instruction(c, 0x0061e170u, 6u, 0x104b6ffull, 0x0ull);
    {   /* 0061e170 PUSH dword ptr [ESI + 0x104] */
        uint32_t v_ = rd32((c->r[6] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e176u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0061e176 MOV ECX,ESI */
    s3_instruction(c, 0x0061e178u, 5u, 0x3c2a68e8ull, 0x0ull);
    {   /* 0061e178 CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e17du);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x0061e17du);
    s3_instruction(c, 0x0061e17du, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 0061e17d LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0061e180u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0061e180 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0061e184u, 5u, 0xffe539cde8ull, 0x0ull);
    {   /* 0061e184 CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e189u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x0061e189u);
    s3_instruction(c, 0x0061e189u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0061e189 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e18du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0061e18d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061e190u, 5u, 0xfffffe47e9ull, 0x0ull);
    TAIL_FN(0061dfdc); return;  /* 0061e190 JMP 0x61dfdc */
}
void fn_0061e1e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061e1e8u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0061e1e8 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0061e1ebu, 2u, 0xc73bull, 0x0ull);
    {   /* 0061e1eb CMP EAX,EDI */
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
    s3_instruction(c, 0x0061e1edu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0061e1ed MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0061e1f1u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061e1fc; }  /* 0061e1f1 JE 0x61e1fc */
    s3_instruction(c, 0x0061e1f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061e1f3 MOV ECX,EAX */
    s3_instruction(c, 0x0061e1f5u, 5u, 0xffe076eae8ull, 0x0ull);
    {   /* 0061e1f5 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e1fau);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0061e1fau);
    s3_instruction(c, 0x0061e1fau, 2u, 0x2ebull, 0x0ull);
    goto L_0061e1fe;  /* 0061e1fa JMP 0x61e1fe */
L_0061e1fc: ;
    s3_instruction(c, 0x0061e1fcu, 2u, 0xc033ull, 0x0ull);
    {   /* 0061e1fc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061e1fe: ;
    s3_instruction(c, 0x0061e1feu, 1u, 0x50ull, 0x0ull);
    {   /* 0061e1fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e1ffu, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 0061e1ff LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0061e205u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0061e205 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0061e209u, 5u, 0xffe0a2f1e8ull, 0x0ull);
    {   /* 0061e209 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x61e20eu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0061e20eu);
    s3_instruction(c, 0x0061e20eu, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 0061e20e MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x0061e214u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0061e214 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0061e216u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0061e216 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0061e219u, 1u, 0x52ull, 0x0ull);
    {   /* 0061e219 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e21au, 1u, 0x57ull, 0x0ull);
    {   /* 0061e21a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e21bu, 5u, 0x96bfull, 0x0ull);
    c->r[7] = 0x96u;  /* 0061e21b MOV EDI,0x96 */
    s3_instruction(c, 0x0061e220u, 1u, 0x57ull, 0x0ull);
    {   /* 0061e220 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e221u, 5u, 0xc468ull, 0x0ull);
    {   /* 0061e221 PUSH 0xc4 */
        uint32_t v_ = 0xc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e226u, 5u, 0x3e868ull, 0x0ull);
    {   /* 0061e226 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e22bu, 1u, 0x56ull, 0x0ull);
    {   /* 0061e22b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e22cu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0061e22c CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x61e22fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061e22fu);
    s3_instruction(c, 0x0061e22fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0061e22f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0061e232u, 5u, 0xbf268ull, 0x0ull);
    {   /* 0061e232 PUSH 0xbf2 */
        uint32_t v_ = 0xbf2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e237u, 1u, 0x50ull, 0x0ull);
    {   /* 0061e237 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e238u, 5u, 0x1805c8e8ull, 0x0ull);
    {   /* 0061e238 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e23du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0061e23du);
    s3_instruction(c, 0x0061e23du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061e23d MOV ECX,EAX */
    s3_instruction(c, 0x0061e23fu, 5u, 0xffde8032e8ull, 0x0ull);
    {   /* 0061e23f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e244u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0061e244u);
    s3_instruction(c, 0x0061e244u, 1u, 0x50ull, 0x0ull);
    {   /* 0061e244 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e245u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0061e245 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0061e248u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0061e248 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0061e24cu, 5u, 0xffdfed42e8ull, 0x0ull);
    {   /* 0061e24c CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e251u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0061e251u);
    s3_instruction(c, 0x0061e251u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0061e251 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0061e254u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0061e254 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0061e258u, 5u, 0xffde4401e8ull, 0x0ull);
    {   /* 0061e258 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x61e25du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0061e25du);
    s3_instruction(c, 0x0061e25du, 5u, 0x5a468ull, 0x0ull);
    {   /* 0061e25d PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e262u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0061e262 MOV ECX,EBX */
    s3_instruction(c, 0x0061e264u, 5u, 0xffde4dfce8ull, 0x0ull);
    {   /* 0061e264 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e269u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0061e269u);
    s3_instruction(c, 0x0061e269u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0061e269 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0061e26cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0061e26c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e26eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0061e26e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0061e272u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061e27d; }  /* 0061e272 JE 0x61e27d */
    s3_instruction(c, 0x0061e274u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0061e274 MOV ECX,EAX */
    s3_instruction(c, 0x0061e276u, 5u, 0xffe07669e8ull, 0x0ull);
    {   /* 0061e276 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e27bu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0061e27bu);
    s3_instruction(c, 0x0061e27bu, 2u, 0x2ebull, 0x0ull);
    goto L_0061e27f;  /* 0061e27b JMP 0x61e27f */
L_0061e27d: ;
    s3_instruction(c, 0x0061e27du, 2u, 0xc033ull, 0x0ull);
    {   /* 0061e27d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0061e27f: ;
    s3_instruction(c, 0x0061e27fu, 1u, 0x50ull, 0x0ull);
    {   /* 0061e27f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e280u, 6u, 0xf08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf0u);  /* 0061e280 LEA ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x0061e286u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0061e286 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0061e28au, 5u, 0xffe0a270e8ull, 0x0ull);
    {   /* 0061e28a CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x61e28fu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0061e28fu);
    s3_instruction(c, 0x0061e28fu, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 0061e28f MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x0061e295u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0061e295 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0061e297u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0061e297 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0061e29au, 1u, 0x52ull, 0x0ull);
    {   /* 0061e29a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e29bu, 2u, 0x6aull, 0x0ull);
    {   /* 0061e29b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e29du, 1u, 0x57ull, 0x0ull);
    {   /* 0061e29d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e29eu, 2u, 0x6b6aull, 0x0ull);
    {   /* 0061e29e PUSH 0x6b */
        uint32_t v_ = 0x6bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e2a0u, 5u, 0x3e968ull, 0x0ull);
    {   /* 0061e2a0 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e2a5u, 1u, 0x56ull, 0x0ull);
    {   /* 0061e2a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0061e2a6); return;
}
static void body_0061e2a6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x61e2b0u: goto L_0061e2b0;
    default: break;
    }
    s3_instruction(c, 0x0061e2a6u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0061e2a6 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x61e2a9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061e2a9u);
    s3_instruction(c, 0x0061e2a9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0061e2a9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e2adu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0061e2ad MOV EAX,dword ptr [EBP + -0x14] */
L_0061e2b0: ;
    s3_instruction(c, 0x0061e2b0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0061e2b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e2b2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0061e2be); return; }  /* 0061e2b2 JE 0x61e2be */
    s3_instruction(c, 0x0061e2b4u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0061e2b4 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0061e2b7u, 1u, 0x50ull, 0x0ull);
    {   /* 0061e2b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e2b8u, 5u, 0xffde50eae8ull, 0x0ull);
    {   /* 0061e2b8 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e2bdu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0061e2bdu);
    s3_instruction(c, 0x0061e2bdu, 1u, 0x59ull, 0x0ull);
    {   /* 0061e2bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    TAIL_FN2(0061e2be); return;
}
void fn_0061e2a6(X86 *RECOMP_CTX c) { body_0061e2a6(c, 0u); }
void fn_0061e2b0(X86 *RECOMP_CTX c) { body_0061e2a6(c, 0x61e2b0u); }
void fn_0061e2db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061e2dbu, 5u, 0xa9b370b8ull, 0x0ull);
    c->r[0] = 0xa9b370u;  /* 0061e2db MOV EAX,0xa9b370 */
    s3_instruction(c, 0x0061e2e0u, 5u, 0x4428b3e8ull, 0x0ull);
    {   /* 0061e2e0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e2e5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0061e2e5u);
    s3_instruction(c, 0x0061e2e5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0061e2e5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061e2e8u, 5u, 0x3e82dull, 0x0ull);
    {   /* 0061e2e8 SUB EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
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
    s3_instruction(c, 0x0061e2edu, 1u, 0x56ull, 0x0ull);
    {   /* 0061e2ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e2eeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0061e2ee MOV ESI,ECX */
    s3_instruction(c, 0x0061e2f0u, 2u, 0x5b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061e34d; }  /* 0061e2f0 JE 0x61e34d */
    s3_instruction(c, 0x0061e2f2u, 1u, 0x48ull, 0x0ull);
    {   /* 0061e2f2 DEC EAX */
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
    s3_instruction(c, 0x0061e2f3u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061e307; }  /* 0061e2f3 JE 0x61e307 */
    s3_instruction(c, 0x0061e2f5u, 1u, 0x48ull, 0x0ull);
    {   /* 0061e2f5 DEC EAX */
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
    s3_instruction(c, 0x0061e2f6u, 2u, 0x4075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061e338; }  /* 0061e2f6 JNE 0x61e338 */
    s3_instruction(c, 0x0061e2f8u, 7u, 0x3000000dcbe83ull, 0x0ull);
    {   /* 0061e2f8 CMP dword ptr [ESI + 0xdc],0x3 */
        uint32_t ad_ = (c->r[6] + 0xdcu);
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
    s3_instruction(c, 0x0061e2ffu, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061e338; }  /* 0061e2ff JNE 0x61e338 */
    s3_instruction(c, 0x0061e301u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0061e301 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0061e303u, 2u, 0x26aull, 0x0ull);
    {   /* 0061e303 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e305u, 2u, 0x2cebull, 0x0ull);
    goto L_0061e333;  /* 0061e305 JMP 0x61e333 */
L_0061e307: ;
    s3_instruction(c, 0x0061e307u, 7u, 0x1000000dcbe83ull, 0x0ull);
    {   /* 0061e307 CMP dword ptr [ESI + 0xdc],0x1 */
        uint32_t ad_ = (c->r[6] + 0xdcu);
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
    s3_instruction(c, 0x0061e30eu, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061e347; }  /* 0061e30e JNE 0x61e347 */
    s3_instruction(c, 0x0061e310u, 2u, 0x6aull, 0x0ull);
    {   /* 0061e310 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e312u, 2u, 0x76aull, 0x0ull);
    {   /* 0061e312 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e314u, 5u, 0xfffff375e8ull, 0x0ull);
    {   /* 0061e314 CALL 0x61d68e */
        c->r[4] -= 4; wr32(c->r[4], 0x61e319u);
        CALL_FN(0061d68e);
    }
    s3_verify_return(c, 0x0061e319u);
    s3_instruction(c, 0x0061e319u, 2u, 0xc085ull, 0x0ull);
    {   /* 0061e319 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e31bu, 1u, 0x59ull, 0x0ull);
    {   /* 0061e31b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061e31cu, 1u, 0x59ull, 0x0ull);
    {   /* 0061e31c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061e31du, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061e347; }  /* 0061e31d JNE 0x61e347 */
    s3_instruction(c, 0x0061e31fu, 6u, 0x1048e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x104u));  /* 0061e31f MOV ECX,dword ptr [ESI + 0x104] */
    s3_instruction(c, 0x0061e325u, 5u, 0xaf78e068ull, 0x0ull);
    {   /* 0061e325 PUSH 0xaf78e0 */
        uint32_t v_ = 0xaf78e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e32au, 5u, 0xffeae1e3e8ull, 0x0ull);
    {   /* 0061e32a CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e32fu);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x0061e32fu);
L_0061e32f: ;
    s3_instruction(c, 0x0061e32fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0061e32f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0061e331u, 2u, 0x16aull, 0x0ull);
    {   /* 0061e331 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0061e333: ;
    s3_instruction(c, 0x0061e333u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0061e333 MOV ECX,ESI */
    s3_instruction(c, 0x0061e335u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0061e335 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x61e338u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061e338u);
L_0061e338: ;
    s3_instruction(c, 0x0061e338u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0061e338 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0061e33bu, 1u, 0x5eull, 0x0ull);
    {   /* 0061e33b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061e33cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0061e33c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0061e343u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0061e343 LEAVE */
    s3_instruction(c, 0x0061e344u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0061e344 RET 0x4 */
L_0061e347: ;
    s3_instruction(c, 0x0061e347u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0061e347 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0061e349u, 2u, 0x6aull, 0x0ull);
    {   /* 0061e349 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e34bu, 2u, 0xe6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0061e333;  /* 0061e34b JMP 0x61e333 */
L_0061e34d: ;
    s3_instruction(c, 0x0061e34du, 10u, 0x3eb000000dcbe81ull, 0x0ull);
    {   /* 0061e34d CMP dword ptr [ESI + 0xdc],0x3eb */
        uint32_t ad_ = (c->r[6] + 0xdcu);
        uint32_t a_ = rd32(ad_), b_ = 0x3ebu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e357u, 2u, 0xd675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0061e32f; }  /* 0061e357 JNE 0x61e32f */
    s3_instruction(c, 0x0061e359u, 6u, 0x1048e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x104u));  /* 0061e359 MOV ECX,dword ptr [ESI + 0x104] */
    s3_instruction(c, 0x0061e35fu, 1u, 0x57ull, 0x0ull);
    {   /* 0061e35f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e360u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0061e360 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061e363u, 1u, 0x50ull, 0x0ull);
    {   /* 0061e363 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e364u, 5u, 0xffe52feae8ull, 0x0ull);
    {   /* 0061e364 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e369u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x0061e369u);
    s3_instruction(c, 0x0061e369u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0061e369 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0061e36bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0061e36b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e36fu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0061e36f MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0061e371u, 1u, 0x50ull, 0x0ull);
    {   /* 0061e371 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e372u, 5u, 0x442fd3e8ull, 0x0ull);
    {   /* 0061e372 CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x61e377u);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x0061e377u);
    s3_instruction(c, 0x0061e377u, 1u, 0x59ull, 0x0ull);
    {   /* 0061e377 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061e378u, 1u, 0x50ull, 0x0ull);
    {   /* 0061e378 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e379u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0061e379 MOV ECX,ESI */
    s3_instruction(c, 0x0061e37bu, 3u, 0x3457ffull, 0x0ull);
    {   /* 0061e37b CALL dword ptr [EDI + 0x34] */
        uint32_t t_ = rd32((c->r[7] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x61e37eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061e37eu);
    s3_instruction(c, 0x0061e37eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0061e37e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e382u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0061e382 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0061e385u, 5u, 0xffde7f55e8ull, 0x0ull);
    {   /* 0061e385 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x61e38au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0061e38au);
    s3_instruction(c, 0x0061e38au, 1u, 0x5full, 0x0ull);
    {   /* 0061e38a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0061e38bu, 2u, 0xabebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0061e338;  /* 0061e38b JMP 0x61e338 */
}
void fn_0061e4cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061e4cfu, 5u, 0xa9b3b0b8ull, 0x0ull);
    c->r[0] = 0xa9b3b0u;  /* 0061e4cf MOV EAX,0xa9b3b0 */
    s3_instruction(c, 0x0061e4d4u, 5u, 0x4426bfe8ull, 0x0ull);
    {   /* 0061e4d4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e4d9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0061e4d9u);
    s3_instruction(c, 0x0061e4d9u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0061e4d9 SUB ESP,0x14 */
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
    s3_instruction(c, 0x0061e4dcu, 1u, 0x53ull, 0x0ull);
    {   /* 0061e4dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e4ddu, 1u, 0x56ull, 0x0ull);
    {   /* 0061e4dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e4deu, 1u, 0x57ull, 0x0ull);
    {   /* 0061e4de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e4dfu, 3u, 0x875ffull, 0x0ull);
    {   /* 0061e4df PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e4e2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0061e4e2 MOV ESI,ECX */
    s3_instruction(c, 0x0061e4e4u, 5u, 0x3c2019e8ull, 0x0ull);
    {   /* 0061e4e4 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e4e9u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x0061e4e9u);
    s3_instruction(c, 0x0061e4e9u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0061e4e9 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0061e4ecu, 1u, 0x50ull, 0x0ull);
    {   /* 0061e4ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e4edu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0061e4ed CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x61e4f3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061e4f3u);
    s3_instruction(c, 0x0061e4f3u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0061e4f3 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0061e4f6u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0061e4f6 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e4fbu, 1u, 0x50ull, 0x0ull);
    {   /* 0061e4fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e4fcu, 5u, 0xffde468be8ull, 0x0ull);
    {   /* 0061e4fc CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x61e501u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0061e501u);
    s3_instruction(c, 0x0061e501u, 2u, 0xc085ull, 0x0ull);
    {   /* 0061e501 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e503u, 1u, 0x59ull, 0x0ull);
    {   /* 0061e503 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061e504u, 1u, 0x59ull, 0x0ull);
    {   /* 0061e504 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061e505u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061e50d; }  /* 0061e505 JGE 0x61e50d */
    s3_instruction(c, 0x0061e507u, 1u, 0x50ull, 0x0ull);
    {   /* 0061e507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e508u, 5u, 0x4418d7e8ull, 0x0ull);
    {   /* 0061e508 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e50du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061e50du);
L_0061e50d: ;
    s3_instruction(c, 0x0061e50du, 6u, 0xe4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe4u));  /* 0061e50d MOV EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x0061e513u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0061e513 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e517u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0061e517 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0061e51au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0061e51a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0061e51du, 1u, 0x50ull, 0x0ull);
    {   /* 0061e51d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e51eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0061e51e MOV ECX,ESI */
    s3_instruction(c, 0x0061e520u, 5u, 0xffe07727e8ull, 0x0ull);
    {   /* 0061e520 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x61e525u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0061e525u);
    s3_instruction(c, 0x0061e525u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0061e525 MOV ESI,EAX */
    s3_instruction(c, 0x0061e527u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0061e527 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0061e52au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0061e52a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0061e52eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061e53a; }  /* 0061e52e JNE 0x61e53a */
    s3_instruction(c, 0x0061e530u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0061e530 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e535u, 5u, 0x4418aae8ull, 0x0ull);
    {   /* 0061e535 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e53au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061e53au);
L_0061e53a: ;
    s3_instruction(c, 0x0061e53au, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 0061e53a MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x0061e53cu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0061e53c MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0061e53eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0061e53e SUB ESP,0x10 */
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
    s3_instruction(c, 0x0061e541u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0061e541 MOV EDI,ESP */
    s3_instruction(c, 0x0061e543u, 3u, 0x875ffull, 0x0ull);
    {   /* 0061e543 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e546u, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 0061e546 LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0061e549u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061e549 MOVSD */
    s3_instruction(c, 0x0061e54au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061e54a MOVSD */
    s3_instruction(c, 0x0061e54bu, 2u, 0x156aull, 0x0ull);
    {   /* 0061e54b PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e54du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061e54d MOVSD */
    s3_instruction(c, 0x0061e54eu, 2u, 0x776aull, 0x0ull);
    {   /* 0061e54e PUSH 0x77 */
        uint32_t v_ = 0x77u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e550u, 1u, 0x53ull, 0x0ull);
    {   /* 0061e550 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e551u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0061e551 MOVSD */
    s3_instruction(c, 0x0061e552u, 6u, 0x8090ffull, 0x0ull);
    {   /* 0061e552 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x61e558u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061e558u);
    s3_instruction(c, 0x0061e558u, 2u, 0xc085ull, 0x0ull);
    {   /* 0061e558 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e55au, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061e568; }  /* 0061e55a JGE 0x61e568 */
    s3_instruction(c, 0x0061e55cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0061e55c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e561u, 1u, 0x53ull, 0x0ull);
    {   /* 0061e561 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e562u, 1u, 0x50ull, 0x0ull);
    {   /* 0061e562 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e563u, 5u, 0x44188ae8ull, 0x0ull);
    {   /* 0061e563 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e568u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0061e568u);
L_0061e568: ;
    s3_instruction(c, 0x0061e568u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0061e568 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0061e56bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0061e56b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e56fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0061e56f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e571u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061e579; }  /* 0061e571 JE 0x61e579 */
    s3_instruction(c, 0x0061e573u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0061e573 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0061e575u, 1u, 0x50ull, 0x0ull);
    {   /* 0061e575 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e576u, 3u, 0x851ffull, 0x0ull);
    {   /* 0061e576 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x61e579u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061e579u);
L_0061e579: ;
    s3_instruction(c, 0x0061e579u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0061e579 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e57du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0061e57d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0061e580u, 1u, 0x50ull, 0x0ull);
    {   /* 0061e580 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e581u, 5u, 0xffde4397e8ull, 0x0ull);
    {   /* 0061e581 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x61e586u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0061e586u);
    s3_instruction(c, 0x0061e586u, 2u, 0xc085ull, 0x0ull);
    {   /* 0061e586 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e588u, 1u, 0x59ull, 0x0ull);
    {   /* 0061e588 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0061e589u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0061e591; }  /* 0061e589 JGE 0x61e591 */
    s3_instruction(c, 0x0061e58bu, 1u, 0x50ull, 0x0ull);
    {   /* 0061e58b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e58cu, 5u, 0x441853e8ull, 0x0ull);
    {   /* 0061e58c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e591u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0061e591u);
L_0061e591: ;
    s3_instruction(c, 0x0061e591u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0061e591 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0061e594u, 1u, 0x5full, 0x0ull);
    {   /* 0061e594 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0061e595u, 1u, 0x5eull, 0x0ull);
    {   /* 0061e595 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0061e596u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0061e596 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0061e59du, 1u, 0x5bull, 0x0ull);
    {   /* 0061e59d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0061e59eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0061e59e LEAVE */
    s3_instruction(c, 0x0061e59fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0061e59f RET 0x4 */
}
void fn_0061e5a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061e5a2u, 2u, 0xc985ull, 0x0ull);
    {   /* 0061e5a2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e5a4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0061e5b0; }  /* 0061e5a4 JE 0x61e5b0 */
    s3_instruction(c, 0x0061e5a6u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0061e5a6 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x0061e5a9u, 3u, 0x8c183ull, 0x0ull);
    {   /* 0061e5a9 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x0061e5acu, 2u, 0x16aull, 0x0ull);
    {   /* 0061e5ac PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e5aeu, 2u, 0x10ffull, 0x0ull);
    {   /* 0061e5ae CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x61e5b0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0061e5b0u);
L_0061e5b0: ;
    s3_instruction(c, 0x0061e5b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061e5b0 RET */
}
void fn_0061e5b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061e5b1u, 5u, 0xc247c83ull, 0x0ull);
    {   /* 0061e5b1 CMP dword ptr [ESP + 0xc],0x0 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x0061e5b6u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0061e5bc; }  /* 0061e5b6 JNE 0x61e5bc */
    s3_instruction(c, 0x0061e5b8u, 2u, 0xc033ull, 0x0ull);
    {   /* 0061e5b8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0061e5bau, 2u, 0x11ebull, 0x0ull);
    goto L_0061e5cd;  /* 0061e5ba JMP 0x61e5cd */
L_0061e5bc: ;
    s3_instruction(c, 0x0061e5bcu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0061e5bc PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e5c0u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0061e5c0 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e5c4u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0061e5c4 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e5c8u, 5u, 0xfff01693e8ull, 0x0ull);
    {   /* 0061e5c8 CALL 0x51fc60 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e5cdu);
        CALL_FN(0051fc60);
    }
    s3_verify_return(c, 0x0061e5cdu);
L_0061e5cd: ;
    s3_instruction(c, 0x0061e5cdu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0061e5cd RET 0xc */
}
void fn_0061e5d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0061e5d0u, 2u, 0x6aull, 0x0ull);
    {   /* 0061e5d0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0061e5d2u, 5u, 0xfff016b0e8ull, 0x0ull);
    {   /* 0061e5d2 CALL 0x51fc87 */
        c->r[4] -= 4; wr32(c->r[4], 0x61e5d7u);
        CALL_FN(0051fc87);
    }
    s3_verify_return(c, 0x0061e5d7u);
    s3_instruction(c, 0x0061e5d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061e5d7 RET */
}
