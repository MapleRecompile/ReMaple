#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_0061004d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x61004eu: goto L_0061004e;
    default: break;
    }
    s3_instruction(c, 0x0061004du, 1u, 0xecull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, (uint16_t)c->r[2], 1)) & 0xffu);  /* 0061004d IN AL,DX */
L_0061004e: ;
    s3_instruction(c, 0x0061004eu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0061004e MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00610052u, 5u, 0xffe0cf3ce8ull, 0x0ull);
    {   /* 00610052 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x610057u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00610057u);
    s3_instruction(c, 0x00610057u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00610057 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0061005au, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0061005a MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0061005eu, 5u, 0xffdf25fbe8ull, 0x0ull);
    {   /* 0061005e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x610063u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00610063u);
    s3_instruction(c, 0x00610063u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00610063 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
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
    TAIL_FN2(0061010c); return;
}
void fn_0061004d(X86 *RECOMP_CTX c) { body_0061004d(c, 0u); }
void fn_0061004e(X86 *RECOMP_CTX c) { body_0061004d(c, 0x61004eu); }
void fn_0061010c(X86 *RECOMP_CTX c) {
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
    c->eip = 0x61015au; recomp_jump(c, 0x610206u); return;  /* 0061015a JMP 0x610206 */
}
