#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00890cc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00890cc6u, 5u, 0xacbd66b8ull, 0x0ull);
    c->r[0] = 0xacbd66u;  /* 00890cc6 MOV EAX,0xacbd66 */
    s3_instruction(c, 0x00890ccbu, 5u, 0x1cfec8e8ull, 0x0ull);
    {   /* 00890ccb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x890cd0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00890cd0u);
    s3_instruction(c, 0x00890cd0u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00890cd0 SUB ESP,0x14 */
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
    s3_instruction(c, 0x00890cd3u, 1u, 0x53ull, 0x0ull);
    {   /* 00890cd3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890cd4u, 1u, 0x56ull, 0x0ull);
    {   /* 00890cd4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890cd5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00890cd5 MOV ESI,ECX */
    s3_instruction(c, 0x00890cd7u, 1u, 0x57ull, 0x0ull);
    {   /* 00890cd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890cd8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00890cd8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00890cdbu, 5u, 0x14d6a3e8ull, 0x0ull);
    {   /* 00890cdb CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x890ce0u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x00890ce0u);
    s3_instruction(c, 0x00890ce0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00890ce0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00890ce3u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00890ce3 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890ce6u, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 00890ce6 MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x00890ce9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00890ce9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00890cecu, 2u, 0xff33ull, 0x0ull);
    {   /* 00890cec XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00890ceeu, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 00890cee LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00890cf1u, 3u, 0x704689ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 00890cf1 MOV dword ptr [ESI + 0x70],EAX */
    s3_instruction(c, 0x00890cf4u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00890cf4 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00890cf7u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00890cf7 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00890cf9u, 5u, 0xffb8c295e8ull, 0x0ull);
    {   /* 00890cf9 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x890cfeu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00890cfeu);
    s3_instruction(c, 0x00890cfeu, 3u, 0x1875ffull, 0x0ull);
    {   /* 00890cfe PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890d01u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 00890d01 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00890d04u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00890d04 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00890d08u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00890d08 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00890d0au, 5u, 0xffb874bae8ull, 0x0ull);
    {   /* 00890d0a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x890d0fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00890d0fu);
    s3_instruction(c, 0x00890d0fu, 3u, 0x1c75ffull, 0x0ull);
    {   /* 00890d0f PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890d12u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00890d12 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00890d15u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00890d15 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00890d19u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00890d19 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00890d1bu, 5u, 0xffc000b2e8ull, 0x0ull);
    {   /* 00890d1b CALL 0x490dd2 */
        c->r[4] -= 4; wr32(c->r[4], 0x890d20u);
        recomp_call(c, 0x490dd2u);
    }
    s3_verify_return(c, 0x00890d20u);
    s3_instruction(c, 0x00890d20u, 3u, 0x2075ffull, 0x0ull);
    {   /* 00890d20 PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890d23u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00890d23 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00890d29u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00890d29 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00890d2du, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00890d2d MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00890d2fu, 5u, 0xffe8926ce8ull, 0x0ull);
    {   /* 00890d2f CALL 0x719fa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x890d34u);
        recomp_call(c, 0x719fa0u);
    }
    s3_verify_return(c, 0x00890d34u);
    s3_instruction(c, 0x00890d34u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00890d34 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00890d37u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00890d37 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890d3cu, 5u, 0x46341468ull, 0x0ull);
    {   /* 00890d3c PUSH 0x463414 */
        uint32_t v_ = 0x463414u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890d41u, 2u, 0x96aull, 0x0ull);
    {   /* 00890d41 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890d43u, 2u, 0x46aull, 0x0ull);
    {   /* 00890d43 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890d45u, 6u, 0x989e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x98u);  /* 00890d45 LEA EBX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00890d4bu, 1u, 0x53ull, 0x0ull);
    {   /* 00890d4b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890d4cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00890d4c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00890d50u, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 00890d50 MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x00890d56u, 5u, 0x1d0ce3e8ull, 0x0ull);
    {   /* 00890d56 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x890d5bu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00890d5bu);
    s3_instruction(c, 0x00890d5bu, 6u, 0xbcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[7]));  /* 00890d5b MOV dword ptr [ESI + 0xbc],EDI */
    s3_instruction(c, 0x00890d61u, 6u, 0xc0be89ull, 0x0ull);
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[7]));  /* 00890d61 MOV dword ptr [ESI + 0xc0],EDI */
    s3_instruction(c, 0x00890d67u, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 00890d67 LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00890d6du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00890d6d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00890d71u, 5u, 0x53c3fe8ull, 0x0ull);
    {   /* 00890d71 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x890d76u);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x00890d76u);
    s3_instruction(c, 0x00890d76u, 6u, 0x5dcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x5dcu), (uint32_t)(c->r[7]));  /* 00890d76 MOV dword ptr [ESI + 0x5dc],EDI */
    s3_instruction(c, 0x00890d7cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00890d7c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00890d7fu, 5u, 0x110768ull, 0x0ull);
    {   /* 00890d7f PUSH 0x1107 */
        uint32_t v_ = 0x1107u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890d84u, 1u, 0x50ull, 0x0ull);
    {   /* 00890d84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890d85u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00890d85 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00890d89u, 6u, 0xb3ada006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ada0u));  /* 00890d89 MOV dword ptr [ESI],0xb3ada0 */
    s3_instruction(c, 0x00890d8fu, 7u, 0xb3ad540446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3ad54u));  /* 00890d8f MOV dword ptr [ESI + 0x4],0xb3ad54 */
    s3_instruction(c, 0x00890d96u, 7u, 0xb3ad500846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3ad50u));  /* 00890d96 MOV dword ptr [ESI + 0x8],0xb3ad50 */
    s3_instruction(c, 0x00890d9du, 5u, 0xfff0da63e8ull, 0x0ull);
    {   /* 00890d9d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x890da2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00890da2u);
    s3_instruction(c, 0x00890da2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00890da2 MOV ECX,EAX */
    s3_instruction(c, 0x00890da4u, 5u, 0xffb754e9e8ull, 0x0ull);
    {   /* 00890da4 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x890da9u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00890da9u);
    s3_instruction(c, 0x00890da9u, 1u, 0x50ull, 0x0ull);
    {   /* 00890da9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890daau, 1u, 0x53ull, 0x0ull);
    {   /* 00890daa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890dabu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00890dab MOV ECX,ESI */
    s3_instruction(c, 0x00890dadu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00890dad MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00890db1u, 5u, 0x88de8ull, 0x0ull);
    {   /* 00890db1 CALL 0x891643 */
        c->r[4] -= 4; wr32(c->r[4], 0x890db6u);
        CALL_FN(00891643);
    }
    s3_verify_return(c, 0x00890db6u);
    s3_instruction(c, 0x00890db6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00890db6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00890db9u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00890db9 CMP ECX,EDI */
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
    s3_instruction(c, 0x00890dbbu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00890dbb MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00890dbfu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00890dc6; }  /* 00890dbf JE 0x890dc6 */
    s3_instruction(c, 0x00890dc1u, 5u, 0xffb720dfe8ull, 0x0ull);
    {   /* 00890dc1 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x890dc6u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00890dc6u);
L_00890dc6: ;
    s3_instruction(c, 0x00890dc6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00890dc6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00890dc9u, 5u, 0x110868ull, 0x0ull);
    {   /* 00890dc9 PUSH 0x1108 */
        uint32_t v_ = 0x1108u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890dceu, 1u, 0x50ull, 0x0ull);
    {   /* 00890dce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890dcfu, 5u, 0xfff0da31e8ull, 0x0ull);
    {   /* 00890dcf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x890dd4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00890dd4u);
    s3_instruction(c, 0x00890dd4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00890dd4 MOV ECX,EAX */
    s3_instruction(c, 0x00890dd6u, 5u, 0xffb754b7e8ull, 0x0ull);
    {   /* 00890dd6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x890ddbu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00890ddbu);
    s3_instruction(c, 0x00890ddbu, 1u, 0x50ull, 0x0ull);
    {   /* 00890ddb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890ddcu, 6u, 0xa4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa4u);  /* 00890ddc LEA EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00890de2u, 1u, 0x50ull, 0x0ull);
    {   /* 00890de2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890de3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00890de3 MOV ECX,ESI */
    s3_instruction(c, 0x00890de5u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00890de5 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00890de9u, 5u, 0x855e8ull, 0x0ull);
    {   /* 00890de9 CALL 0x891643 */
        c->r[4] -= 4; wr32(c->r[4], 0x890deeu);
        CALL_FN(00891643);
    }
    s3_verify_return(c, 0x00890deeu);
    s3_instruction(c, 0x00890deeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00890dee MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00890df1u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00890df1 CMP ECX,EDI */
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
    s3_instruction(c, 0x00890df3u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00890df3 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00890df7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00890dfe; }  /* 00890df7 JE 0x890dfe */
    s3_instruction(c, 0x00890df9u, 5u, 0xffb720a7e8ull, 0x0ull);
    {   /* 00890df9 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x890dfeu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00890dfeu);
L_00890dfe: ;
    s3_instruction(c, 0x00890dfeu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00890dfe LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00890e01u, 5u, 0x110968ull, 0x0ull);
    {   /* 00890e01 PUSH 0x1109 */
        uint32_t v_ = 0x1109u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890e06u, 1u, 0x50ull, 0x0ull);
    {   /* 00890e06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890e07u, 5u, 0xfff0d9f9e8ull, 0x0ull);
    {   /* 00890e07 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x890e0cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00890e0cu);
    s3_instruction(c, 0x00890e0cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00890e0c MOV ECX,EAX */
    s3_instruction(c, 0x00890e0eu, 5u, 0xffb7547fe8ull, 0x0ull);
    {   /* 00890e0e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x890e13u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00890e13u);
    s3_instruction(c, 0x00890e13u, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 00890e13 LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00890e19u, 1u, 0x50ull, 0x0ull);
    {   /* 00890e19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890e1au, 1u, 0x51ull, 0x0ull);
    {   /* 00890e1a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890e1bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00890e1b MOV ECX,ESI */
    s3_instruction(c, 0x00890e1du, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00890e1d MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00890e21u, 5u, 0x81de8ull, 0x0ull);
    {   /* 00890e21 CALL 0x891643 */
        c->r[4] -= 4; wr32(c->r[4], 0x890e26u);
        CALL_FN(00891643);
    }
    s3_verify_return(c, 0x00890e26u);
    s3_instruction(c, 0x00890e26u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00890e26 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00890e29u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00890e29 CMP ECX,EDI */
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
    s3_instruction(c, 0x00890e2bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00890e2b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00890e2fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00890e36; }  /* 00890e2f JE 0x890e36 */
    s3_instruction(c, 0x00890e31u, 5u, 0xffb7206fe8ull, 0x0ull);
    {   /* 00890e31 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x890e36u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00890e36u);
L_00890e36: ;
    s3_instruction(c, 0x00890e36u, 2u, 0x3b39ull, 0x0ull);
    {   /* 00890e36 CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00890e38u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00890e44; }  /* 00890e38 JNE 0x890e44 */
    s3_instruction(c, 0x00890e3au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00890e3a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890e3fu, 5u, 0x1cefa0e8ull, 0x0ull);
    {   /* 00890e3f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x890e44u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00890e44u);
L_00890e44: ;
    s3_instruction(c, 0x00890e44u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00890e44 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00890e46u, 5u, 0xffb7aad5e8ull, 0x0ull);
    {   /* 00890e46 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x890e4bu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00890e4bu);
    s3_instruction(c, 0x00890e4bu, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 00890e4b MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x00890e51u, 6u, 0xa0be39ull, 0x0ull);
    {   /* 00890e51 CMP dword ptr [ESI + 0xa0],EDI */
        uint32_t ad_ = (c->r[6] + 0xa0u);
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
    s3_instruction(c, 0x00890e57u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00890e63; }  /* 00890e57 JNE 0x890e63 */
    s3_instruction(c, 0x00890e59u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00890e59 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890e5eu, 5u, 0x1cef81e8ull, 0x0ull);
    {   /* 00890e5e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x890e63u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00890e63u);
L_00890e63: ;
    s3_instruction(c, 0x00890e63u, 6u, 0xa08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa0u));  /* 00890e63 MOV ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00890e69u, 5u, 0xffb7aab2e8ull, 0x0ull);
    {   /* 00890e69 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x890e6eu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00890e6eu);
    s3_instruction(c, 0x00890e6eu, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 00890e6e MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x00890e74u, 2u, 0x3b39ull, 0x0ull);
    {   /* 00890e74 CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00890e76u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00890e82; }  /* 00890e76 JNE 0x890e82 */
    s3_instruction(c, 0x00890e78u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00890e78 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890e7du, 5u, 0x1cef62e8ull, 0x0ull);
    {   /* 00890e7d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x890e82u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00890e82u);
L_00890e82: ;
    s3_instruction(c, 0x00890e82u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00890e82 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00890e84u, 5u, 0xffb7aabee8ull, 0x0ull);
    {   /* 00890e84 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x890e89u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00890e89u);
    s3_instruction(c, 0x00890e89u, 6u, 0xb09e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xb0u);  /* 00890e89 LEA EBX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00890e8fu, 6u, 0x908689ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 00890e8f MOV dword ptr [ESI + 0x90],EAX */
    s3_instruction(c, 0x00890e95u, 2u, 0x3b39ull, 0x0ull);
    {   /* 00890e95 CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00890e97u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00890ea3; }  /* 00890e97 JNE 0x890ea3 */
    s3_instruction(c, 0x00890e99u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00890e99 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890e9eu, 5u, 0x1cef41e8ull, 0x0ull);
    {   /* 00890e9e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x890ea3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00890ea3u);
L_00890ea3: ;
    s3_instruction(c, 0x00890ea3u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00890ea3 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00890ea5u, 5u, 0xffb7aa9de8ull, 0x0ull);
    {   /* 00890ea5 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x890eaau);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00890eaau);
    s3_instruction(c, 0x00890eaau, 5u, 0xed68ull, 0x0ull);
    {   /* 00890eaa PUSH 0xed */
        uint32_t v_ = 0xedu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890eafu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00890eaf LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00890eb2u, 6u, 0x948689ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 00890eb2 MOV dword ptr [ESI + 0x94],EAX */
    s3_instruction(c, 0x00890eb8u, 5u, 0xffe5bb11e8ull, 0x0ull);
    {   /* 00890eb8 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x890ebdu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00890ebdu);
    s3_instruction(c, 0x00890ebdu, 3u, 0x6c76ffull, 0x0ull);
    {   /* 00890ebd PUSH dword ptr [ESI + 0x6c] */
        uint32_t v_ = rd32((c->r[6] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890ec0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00890ec0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00890ec3u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00890ec3 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00890ec7u, 5u, 0xffb756dae8ull, 0x0ull);
    {   /* 00890ec7 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x890eccu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00890eccu);
    s3_instruction(c, 0x00890eccu, 2u, 0x16aull, 0x0ull);
    {   /* 00890ecc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890eceu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00890ece LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00890ed1u, 5u, 0xffb75673e8ull, 0x0ull);
    {   /* 00890ed1 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x890ed6u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00890ed6u);
    s3_instruction(c, 0x00890ed6u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00890ed6 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00890edcu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00890edc LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00890edfu, 1u, 0x50ull, 0x0ull);
    {   /* 00890edf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890ee0u, 5u, 0xffc05496e8ull, 0x0ull);
    {   /* 00890ee0 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x890ee5u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00890ee5u);
    s3_instruction(c, 0x00890ee5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00890ee5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00890ee8u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00890ee8 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00890eecu, 5u, 0xffb97e00e8ull, 0x0ull);
    {   /* 00890eec CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x890ef1u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00890ef1u);
    s3_instruction(c, 0x00890ef1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00890ef1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00890ef4u, 1u, 0x5full, 0x0ull);
    {   /* 00890ef4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00890ef5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00890ef5 MOV EAX,ESI */
    s3_instruction(c, 0x00890ef7u, 1u, 0x5eull, 0x0ull);
    {   /* 00890ef7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00890ef8u, 1u, 0x5bull, 0x0ull);
    {   /* 00890ef8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00890ef9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00890ef9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00890f00u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00890f00 LEAVE */
    s3_instruction(c, 0x00890f01u, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 00890f01 RET 0x1c */
}
void fn_0089139e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0089139eu, 5u, 0xacbe64b8ull, 0x0ull);
    c->r[0] = 0xacbe64u;  /* 0089139e MOV EAX,0xacbe64 */
    s3_instruction(c, 0x008913a3u, 5u, 0x1cf7f0e8ull, 0x0ull);
    {   /* 008913a3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8913a8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008913a8u);
    s3_instruction(c, 0x008913a8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008913a8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008913abu, 1u, 0x56ull, 0x0ull);
    {   /* 008913ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008913acu, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 008913ac MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008913b2u, 2u, 0xf685ull, 0x0ull);
    {   /* 008913b2 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008913b4u, 1u, 0x57ull, 0x0ull);
    {   /* 008913b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008913b5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008913b5 MOV EDI,ECX */
    s3_instruction(c, 0x008913b7u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_008913cb; }  /* 008913b7 JE 0x8913cb */
    s3_instruction(c, 0x008913b9u, 2u, 0x6aull, 0x0ull);
    {   /* 008913b9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008913bbu, 5u, 0xc868ull, 0x0ull);
    {   /* 008913bb PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008913c0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008913c0 MOV ECX,ESI */
    s3_instruction(c, 0x008913c2u, 5u, 0xffbf4830e8ull, 0x0ull);
    {   /* 008913c2 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8913c7u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x008913c7u);
    s3_instruction(c, 0x008913c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 008913c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008913c9u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008913cf; }  /* 008913c9 JNE 0x8913cf */
L_008913cb: ;
    s3_instruction(c, 0x008913cbu, 2u, 0xc033ull, 0x0ull);
    {   /* 008913cb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008913cdu, 2u, 0x63ebull, 0x0ull);
    goto L_00891432;  /* 008913cd JMP 0x891432 */
L_008913cf: ;
    s3_instruction(c, 0x008913cfu, 5u, 0xee68ull, 0x0ull);
    {   /* 008913cf PUSH 0xee */
        uint32_t v_ = 0xeeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008913d4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008913d4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008913d7u, 5u, 0xffe5b5f2e8ull, 0x0ull);
    {   /* 008913d7 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x8913dcu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x008913dcu);
    s3_instruction(c, 0x008913dcu, 3u, 0x875ffull, 0x0ull);
    {   /* 008913dc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008913dfu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008913df AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008913e3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008913e3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008913e6u, 5u, 0xffb7515ee8ull, 0x0ull);
    {   /* 008913e6 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x8913ebu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x008913ebu);
    s3_instruction(c, 0x008913ebu, 3u, 0xc75ffull, 0x0ull);
    {   /* 008913eb PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008913eeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008913ee LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008913f1u, 5u, 0xffb96b7ee8ull, 0x0ull);
    {   /* 008913f1 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x8913f6u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x008913f6u);
    s3_instruction(c, 0x008913f6u, 3u, 0x6c77ffull, 0x0ull);
    {   /* 008913f6 PUSH dword ptr [EDI + 0x6c] */
        uint32_t v_ = rd32((c->r[7] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008913f9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008913f9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008913fcu, 5u, 0xffb751a5e8ull, 0x0ull);
    {   /* 008913fc CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x891401u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00891401u);
    s3_instruction(c, 0x00891401u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00891401 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00891407u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00891407 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0089140au, 1u, 0x50ull, 0x0ull);
    {   /* 0089140a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089140bu, 5u, 0xffc04f6be8ull, 0x0ull);
    {   /* 0089140b CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x891410u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00891410u);
    s3_instruction(c, 0x00891410u, 2u, 0x16aull, 0x0ull);
    {   /* 00891410 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891412u, 1u, 0x5full, 0x0ull);
    {   /* 00891412 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00891413u, 6u, 0x20a4be89ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(c->r[7]));  /* 00891413 MOV dword ptr [ESI + 0x20a4],EDI */
    s3_instruction(c, 0x00891419u, 5u, 0xf5e39e8ull, 0x0ull);
    {   /* 00891419 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x89141eu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0089141eu);
    s3_instruction(c, 0x0089141eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0089141e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00891422u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00891422 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00891425u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00891425 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x0089142bu, 5u, 0xffb978c1e8ull, 0x0ull);
    {   /* 0089142b CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x891430u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00891430u);
    s3_instruction(c, 0x00891430u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00891430 MOV EAX,EDI */
L_00891432: ;
    s3_instruction(c, 0x00891432u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00891432 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00891435u, 1u, 0x5full, 0x0ull);
    {   /* 00891435 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00891436u, 1u, 0x5eull, 0x0ull);
    {   /* 00891436 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00891437u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00891437 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0089143eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0089143e LEAVE */
    s3_instruction(c, 0x0089143fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0089143f RET 0x8 */
}
void fn_00891475(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00891475u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00891475 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891479u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00891479 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0089147bu, 3u, 0x3850ffull, 0x0ull);
    {   /* 0089147b CALL dword ptr [EAX + 0x38] */
        uint32_t t_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x89147eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0089147eu);
    s3_instruction(c, 0x0089147eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0089147e RET 0x4 */
}
void fn_00891643(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00891643u, 5u, 0xacbf44b8ull, 0x0ull);
    c->r[0] = 0xacbf44u;  /* 00891643 MOV EAX,0xacbf44 */
    s3_instruction(c, 0x00891648u, 5u, 0x1cf54be8ull, 0x0ull);
    {   /* 00891648 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x89164du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0089164du);
    s3_instruction(c, 0x0089164du, 3u, 0x70ec83ull, 0x0ull);
    {   /* 0089164d SUB ESP,0x70 */
        uint32_t a_ = c->r[4], b_ = 0x70u;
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
    s3_instruction(c, 0x00891650u, 1u, 0x53ull, 0x0ull);
    {   /* 00891650 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891651u, 1u, 0x56ull, 0x0ull);
    {   /* 00891651 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891652u, 1u, 0x57ull, 0x0ull);
    {   /* 00891652 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891653u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00891653 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00891658u, 1u, 0x56ull, 0x0ull);
    {   /* 00891658 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891659u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00891659 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0089165cu, 5u, 0xffb71924e8ull, 0x0ull);
    {   /* 0089165c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x891661u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00891661u);
    s3_instruction(c, 0x00891661u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00891661 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00891663u, 1u, 0x56ull, 0x0ull);
    {   /* 00891663 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891664u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00891664 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00891667u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00891667 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0089166au, 5u, 0xffb71916e8ull, 0x0ull);
    {   /* 0089166a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x89166fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0089166fu);
    s3_instruction(c, 0x0089166fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0089166f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00891672u, 1u, 0x53ull, 0x0ull);
    {   /* 00891672 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891673u, 1u, 0x53ull, 0x0ull);
    {   /* 00891673 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891674u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00891674 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00891677u, 1u, 0x50ull, 0x0ull);
    {   /* 00891677 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891678u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00891678 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0089167bu, 1u, 0x50ull, 0x0ull);
    {   /* 0089167b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089167cu, 5u, 0xb3ae0468ull, 0x0ull);
    {   /* 0089167c PUSH 0xb3ae04 */
        uint32_t v_ = 0xb3ae04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891681u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00891681 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00891684u, 1u, 0x50ull, 0x0ull);
    {   /* 00891684 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891685u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00891685 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00891689u, 5u, 0xffca49aee8ull, 0x0ull);
    {   /* 00891689 CALL 0x53603c */
        c->r[4] -= 4; wr32(c->r[4], 0x89168eu);
        recomp_call(c, 0x53603cu);
    }
    s3_verify_return(c, 0x0089168eu);
    s3_instruction(c, 0x0089168eu, 1u, 0x51ull, 0x0ull);
    {   /* 0089168e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089168fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0089168f MOV ECX,ESP */
    s3_instruction(c, 0x00891691u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00891691 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00891694u, 1u, 0x50ull, 0x0ull);
    {   /* 00891694 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891695u, 5u, 0xffbfd5c8e8ull, 0x0ull);
    {   /* 00891695 CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x89169au);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x0089169au);
    s3_instruction(c, 0x0089169au, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0089169a LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0089169du, 1u, 0x50ull, 0x0ull);
    {   /* 0089169d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089169eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0089169e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008916a2u, 5u, 0xffb74dcbe8ull, 0x0ull);
    {   /* 008916a2 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x8916a7u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x008916a7u);
    s3_instruction(c, 0x008916a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008916a7 MOV ECX,EAX */
    s3_instruction(c, 0x008916a9u, 5u, 0xffb70fd2e8ull, 0x0ull);
    {   /* 008916a9 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8916aeu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008916aeu);
    s3_instruction(c, 0x008916aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008916ae MOV ECX,EAX */
    s3_instruction(c, 0x008916b0u, 5u, 0xffb723dee8ull, 0x0ull);
    {   /* 008916b0 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8916b5u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x008916b5u);
    s3_instruction(c, 0x008916b5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008916b5 MOV ECX,EAX */
    s3_instruction(c, 0x008916b7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008916b7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008916bbu, 5u, 0xffb71bf2e8ull, 0x0ull);
    {   /* 008916bb CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8916c0u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008916c0u);
    s3_instruction(c, 0x008916c0u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 008916c0 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008916c3u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008916c3 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008916c6u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008916c6 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008916c9u, 1u, 0x50ull, 0x0ull);
    {   /* 008916c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008916cau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008916ca MOV ECX,EDI */
    s3_instruction(c, 0x008916ccu, 5u, 0xffb8ce56e8ull, 0x0ull);
    {   /* 008916cc CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x8916d1u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x008916d1u);
    s3_instruction(c, 0x008916d1u, 2u, 0xc33bull, 0x0ull);
    {   /* 008916d1 CMP EAX,EBX */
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
    s3_instruction(c, 0x008916d3u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008916e2; }  /* 008916d3 JGE 0x8916e2 */
    s3_instruction(c, 0x008916d5u, 5u, 0x800040023dull, 0x0ull);
    {   /* 008916d5 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008916dau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008916e2; }  /* 008916da JE 0x8916e2 */
    s3_instruction(c, 0x008916dcu, 1u, 0x50ull, 0x0ull);
    {   /* 008916dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008916ddu, 5u, 0x1ce702e8ull, 0x0ull);
    {   /* 008916dd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8916e2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008916e2u);
L_008916e2: ;
    s3_instruction(c, 0x008916e2u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 008916e2 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x008916e5u, 1u, 0x50ull, 0x0ull);
    {   /* 008916e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008916e6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008916e6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008916eau, 5u, 0xffb7122ee8ull, 0x0ull);
    {   /* 008916ea CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8916efu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008916efu);
    s3_instruction(c, 0x008916efu, 2u, 0xc33bull, 0x0ull);
    {   /* 008916ef CMP EAX,EBX */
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
    s3_instruction(c, 0x008916f1u, 1u, 0x59ull, 0x0ull);
    {   /* 008916f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008916f2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008916fa; }  /* 008916f2 JGE 0x8916fa */
    s3_instruction(c, 0x008916f4u, 1u, 0x50ull, 0x0ull);
    {   /* 008916f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008916f5u, 5u, 0x1ce6eae8ull, 0x0ull);
    {   /* 008916f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8916fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008916fau);
L_008916fa: ;
    s3_instruction(c, 0x008916fau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008916fa LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008916fdu, 5u, 0xffb71698e8ull, 0x0ull);
    {   /* 008916fd CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x891702u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00891702u);
    s3_instruction(c, 0x00891702u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00891702 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00891705u, 1u, 0x50ull, 0x0ull);
    {   /* 00891705 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891706u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00891706 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00891709u, 5u, 0xffb7120fe8ull, 0x0ull);
    {   /* 00891709 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x89170eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0089170eu);
    s3_instruction(c, 0x0089170eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0089170e CMP EAX,EBX */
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
    s3_instruction(c, 0x00891710u, 1u, 0x59ull, 0x0ull);
    {   /* 00891710 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00891711u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00891719; }  /* 00891711 JGE 0x891719 */
    s3_instruction(c, 0x00891713u, 1u, 0x50ull, 0x0ull);
    {   /* 00891713 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891714u, 5u, 0x1ce6cbe8ull, 0x0ull);
    {   /* 00891714 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x891719u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00891719u);
L_00891719: ;
    s3_instruction(c, 0x00891719u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00891719 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089171du, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0089171d LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00891720u, 1u, 0x50ull, 0x0ull);
    {   /* 00891720 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891721u, 5u, 0xffb711f7e8ull, 0x0ull);
    {   /* 00891721 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x891726u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00891726u);
    s3_instruction(c, 0x00891726u, 2u, 0xc33bull, 0x0ull);
    {   /* 00891726 CMP EAX,EBX */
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
    s3_instruction(c, 0x00891728u, 1u, 0x59ull, 0x0ull);
    {   /* 00891728 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00891729u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00891731; }  /* 00891729 JGE 0x891731 */
    s3_instruction(c, 0x0089172bu, 1u, 0x50ull, 0x0ull);
    {   /* 0089172b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089172cu, 5u, 0x1ce6b3e8ull, 0x0ull);
    {   /* 0089172c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x891731u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00891731u);
L_00891731: ;
    s3_instruction(c, 0x00891731u, 1u, 0x56ull, 0x0ull);
    {   /* 00891731 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891732u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00891732 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00891735u, 5u, 0xffb7184be8ull, 0x0ull);
    {   /* 00891735 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x89173au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0089173au);
    s3_instruction(c, 0x0089173au, 1u, 0x56ull, 0x0ull);
    {   /* 0089173a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089173bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0089173b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0089173eu, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 0089173e MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00891745u, 5u, 0xffb7183be8ull, 0x0ull);
    {   /* 00891745 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x89174au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0089174au);
    s3_instruction(c, 0x0089174au, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0089174a MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0089174du, 1u, 0x53ull, 0x0ull);
    {   /* 0089174d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089174eu, 1u, 0x53ull, 0x0ull);
    {   /* 0089174e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089174fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0089174f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00891752u, 1u, 0x50ull, 0x0ull);
    {   /* 00891752 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891753u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00891753 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00891756u, 1u, 0x50ull, 0x0ull);
    {   /* 00891756 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891757u, 5u, 0xb3adf468ull, 0x0ull);
    {   /* 00891757 PUSH 0xb3adf4 */
        uint32_t v_ = 0xb3adf4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089175cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0089175c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0089175fu, 1u, 0x50ull, 0x0ull);
    {   /* 0089175f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891760u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00891760 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00891764u, 5u, 0xffca48d3e8ull, 0x0ull);
    {   /* 00891764 CALL 0x53603c */
        c->r[4] -= 4; wr32(c->r[4], 0x891769u);
        recomp_call(c, 0x53603cu);
    }
    s3_verify_return(c, 0x00891769u);
    s3_instruction(c, 0x00891769u, 1u, 0x51ull, 0x0ull);
    {   /* 00891769 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089176au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0089176a MOV ECX,ESP */
    s3_instruction(c, 0x0089176cu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0089176c MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0089176fu, 1u, 0x50ull, 0x0ull);
    {   /* 0089176f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891770u, 5u, 0xffbfd4ede8ull, 0x0ull);
    {   /* 00891770 CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x891775u);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x00891775u);
    s3_instruction(c, 0x00891775u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00891775 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00891778u, 1u, 0x50ull, 0x0ull);
    {   /* 00891778 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891779u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00891779 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0089177du, 5u, 0xffb74cf0e8ull, 0x0ull);
    {   /* 0089177d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x891782u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00891782u);
    s3_instruction(c, 0x00891782u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00891782 MOV ECX,EAX */
    s3_instruction(c, 0x00891784u, 5u, 0xffb70ef7e8ull, 0x0ull);
    {   /* 00891784 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x891789u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00891789u);
    s3_instruction(c, 0x00891789u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00891789 MOV ECX,EAX */
    s3_instruction(c, 0x0089178bu, 5u, 0xffb72303e8ull, 0x0ull);
    {   /* 0089178b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x891790u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00891790u);
    s3_instruction(c, 0x00891790u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00891790 MOV ECX,EAX */
    s3_instruction(c, 0x00891792u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00891792 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00891796u, 5u, 0xffb71b17e8ull, 0x0ull);
    {   /* 00891796 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x89179bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0089179bu);
    s3_instruction(c, 0x0089179bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0089179b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0089179eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0089179e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008917a1u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 008917a1 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x008917a4u, 1u, 0x50ull, 0x0ull);
    {   /* 008917a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008917a5u, 5u, 0xffb8cd7de8ull, 0x0ull);
    {   /* 008917a5 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x8917aau);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x008917aau);
    s3_instruction(c, 0x008917aau, 2u, 0xc33bull, 0x0ull);
    {   /* 008917aa CMP EAX,EBX */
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
    s3_instruction(c, 0x008917acu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008917bb; }  /* 008917ac JGE 0x8917bb */
    s3_instruction(c, 0x008917aeu, 5u, 0x800040023dull, 0x0ull);
    {   /* 008917ae CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008917b3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008917bb; }  /* 008917b3 JE 0x8917bb */
    s3_instruction(c, 0x008917b5u, 1u, 0x50ull, 0x0ull);
    {   /* 008917b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008917b6u, 5u, 0x1ce629e8ull, 0x0ull);
    {   /* 008917b6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8917bbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008917bbu);
L_008917bb: ;
    s3_instruction(c, 0x008917bbu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 008917bb LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x008917beu, 1u, 0x50ull, 0x0ull);
    {   /* 008917be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008917bfu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008917bf MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008917c3u, 5u, 0xffb71155e8ull, 0x0ull);
    {   /* 008917c3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8917c8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008917c8u);
    s3_instruction(c, 0x008917c8u, 2u, 0xc33bull, 0x0ull);
    {   /* 008917c8 CMP EAX,EBX */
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
    s3_instruction(c, 0x008917cau, 1u, 0x59ull, 0x0ull);
    {   /* 008917ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008917cbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008917d3; }  /* 008917cb JGE 0x8917d3 */
    s3_instruction(c, 0x008917cdu, 1u, 0x50ull, 0x0ull);
    {   /* 008917cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008917ceu, 5u, 0x1ce611e8ull, 0x0ull);
    {   /* 008917ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8917d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008917d3u);
L_008917d3: ;
    s3_instruction(c, 0x008917d3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008917d3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008917d6u, 2u, 0xcb3bull, 0x0ull);
    {   /* 008917d6 CMP ECX,EBX */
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
    s3_instruction(c, 0x008917d8u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008917e2; }  /* 008917d8 JE 0x8917e2 */
    s3_instruction(c, 0x008917dau, 5u, 0xffb716c6e8ull, 0x0ull);
    {   /* 008917da CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8917dfu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x008917dfu);
    s3_instruction(c, 0x008917dfu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 008917df MOV dword ptr [EBP + 0x8],EBX */
L_008917e2: ;
    s3_instruction(c, 0x008917e2u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008917e2 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008917e5u, 1u, 0x50ull, 0x0ull);
    {   /* 008917e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008917e6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008917e6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008917eau, 5u, 0xffb7112ee8ull, 0x0ull);
    {   /* 008917ea CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8917efu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008917efu);
    s3_instruction(c, 0x008917efu, 2u, 0xc33bull, 0x0ull);
    {   /* 008917ef CMP EAX,EBX */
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
    s3_instruction(c, 0x008917f1u, 1u, 0x59ull, 0x0ull);
    {   /* 008917f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008917f2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008917fa; }  /* 008917f2 JGE 0x8917fa */
    s3_instruction(c, 0x008917f4u, 1u, 0x50ull, 0x0ull);
    {   /* 008917f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008917f5u, 5u, 0x1ce5eae8ull, 0x0ull);
    {   /* 008917f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8917fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008917fau);
L_008917fa: ;
    s3_instruction(c, 0x008917fau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008917fa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008917feu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008917fe LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00891801u, 1u, 0x50ull, 0x0ull);
    {   /* 00891801 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891802u, 5u, 0xffb71116e8ull, 0x0ull);
    {   /* 00891802 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x891807u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00891807u);
    s3_instruction(c, 0x00891807u, 2u, 0xc33bull, 0x0ull);
    {   /* 00891807 CMP EAX,EBX */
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
    s3_instruction(c, 0x00891809u, 1u, 0x59ull, 0x0ull);
    {   /* 00891809 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0089180au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00891812; }  /* 0089180a JGE 0x891812 */
    s3_instruction(c, 0x0089180cu, 1u, 0x50ull, 0x0ull);
    {   /* 0089180c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089180du, 5u, 0x1ce5d2e8ull, 0x0ull);
    {   /* 0089180d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x891812u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00891812u);
L_00891812: ;
    s3_instruction(c, 0x00891812u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00891812 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00891815u, 1u, 0x50ull, 0x0ull);
    {   /* 00891815 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891816u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00891816 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x89181cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0089181cu);
    s3_instruction(c, 0x0089181cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0089181c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0089181fu, 1u, 0x56ull, 0x0ull);
    {   /* 0089181f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891820u, 1u, 0x50ull, 0x0ull);
    {   /* 00891820 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891821u, 5u, 0xffb71366e8ull, 0x0ull);
    {   /* 00891821 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x891826u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00891826u);
    s3_instruction(c, 0x00891826u, 2u, 0xc33bull, 0x0ull);
    {   /* 00891826 CMP EAX,EBX */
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
    s3_instruction(c, 0x00891828u, 1u, 0x59ull, 0x0ull);
    {   /* 00891828 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00891829u, 1u, 0x59ull, 0x0ull);
    {   /* 00891829 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0089182au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00891832; }  /* 0089182a JGE 0x891832 */
    s3_instruction(c, 0x0089182cu, 1u, 0x50ull, 0x0ull);
    {   /* 0089182c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089182du, 5u, 0x1ce5b2e8ull, 0x0ull);
    {   /* 0089182d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x891832u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00891832u);
L_00891832: ;
    s3_instruction(c, 0x00891832u, 1u, 0x56ull, 0x0ull);
    {   /* 00891832 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891833u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00891833 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00891836u, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 00891836 MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0089183du, 5u, 0xffb71743e8ull, 0x0ull);
    {   /* 0089183d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x891842u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00891842u);
    s3_instruction(c, 0x00891842u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00891842 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00891845u, 1u, 0x53ull, 0x0ull);
    {   /* 00891845 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891846u, 1u, 0x53ull, 0x0ull);
    {   /* 00891846 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891847u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00891847 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0089184au, 1u, 0x50ull, 0x0ull);
    {   /* 0089184a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089184bu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0089184b LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0089184eu, 1u, 0x50ull, 0x0ull);
    {   /* 0089184e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089184fu, 5u, 0xb3ade468ull, 0x0ull);
    {   /* 0089184f PUSH 0xb3ade4 */
        uint32_t v_ = 0xb3ade4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891854u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00891854 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00891857u, 1u, 0x50ull, 0x0ull);
    {   /* 00891857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891858u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00891858 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0089185cu, 5u, 0xffca47dbe8ull, 0x0ull);
    {   /* 0089185c CALL 0x53603c */
        c->r[4] -= 4; wr32(c->r[4], 0x891861u);
        recomp_call(c, 0x53603cu);
    }
    s3_verify_return(c, 0x00891861u);
    s3_instruction(c, 0x00891861u, 1u, 0x51ull, 0x0ull);
    {   /* 00891861 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891862u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00891862 MOV ECX,ESP */
    s3_instruction(c, 0x00891864u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00891864 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00891867u, 1u, 0x50ull, 0x0ull);
    {   /* 00891867 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891868u, 5u, 0xffbfd3f5e8ull, 0x0ull);
    {   /* 00891868 CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x89186du);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x0089186du);
    s3_instruction(c, 0x0089186du, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0089186d LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00891870u, 1u, 0x50ull, 0x0ull);
    {   /* 00891870 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891871u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00891871 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00891875u, 5u, 0xffb74bf8e8ull, 0x0ull);
    {   /* 00891875 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x89187au);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0089187au);
    s3_instruction(c, 0x0089187au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0089187a MOV ECX,EAX */
    s3_instruction(c, 0x0089187cu, 5u, 0xffb70dffe8ull, 0x0ull);
    {   /* 0089187c CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x891881u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00891881u);
    s3_instruction(c, 0x00891881u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00891881 MOV ECX,EAX */
    s3_instruction(c, 0x00891883u, 5u, 0xffb7220be8ull, 0x0ull);
    {   /* 00891883 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x891888u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00891888u);
    s3_instruction(c, 0x00891888u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00891888 MOV ECX,EAX */
    s3_instruction(c, 0x0089188au, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0089188a MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0089188eu, 5u, 0xffb71a1fe8ull, 0x0ull);
    {   /* 0089188e CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x891893u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00891893u);
    s3_instruction(c, 0x00891893u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00891893 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00891896u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00891896 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00891899u, 3u, 0x84f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x8u);  /* 00891899 LEA ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0089189cu, 1u, 0x50ull, 0x0ull);
    {   /* 0089189c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089189du, 5u, 0xffb8cc85e8ull, 0x0ull);
    {   /* 0089189d CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x8918a2u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x008918a2u);
    s3_instruction(c, 0x008918a2u, 2u, 0xc33bull, 0x0ull);
    {   /* 008918a2 CMP EAX,EBX */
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
    s3_instruction(c, 0x008918a4u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008918b3; }  /* 008918a4 JGE 0x8918b3 */
    s3_instruction(c, 0x008918a6u, 5u, 0x800040023dull, 0x0ull);
    {   /* 008918a6 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008918abu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008918b3; }  /* 008918ab JE 0x8918b3 */
    s3_instruction(c, 0x008918adu, 1u, 0x50ull, 0x0ull);
    {   /* 008918ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008918aeu, 5u, 0x1ce531e8ull, 0x0ull);
    {   /* 008918ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8918b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008918b3u);
L_008918b3: ;
    s3_instruction(c, 0x008918b3u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 008918b3 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x008918b6u, 1u, 0x50ull, 0x0ull);
    {   /* 008918b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008918b7u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008918b7 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008918bbu, 5u, 0xffb7105de8ull, 0x0ull);
    {   /* 008918bb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8918c0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008918c0u);
    s3_instruction(c, 0x008918c0u, 2u, 0xc33bull, 0x0ull);
    {   /* 008918c0 CMP EAX,EBX */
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
    s3_instruction(c, 0x008918c2u, 1u, 0x59ull, 0x0ull);
    {   /* 008918c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008918c3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008918cb; }  /* 008918c3 JGE 0x8918cb */
    s3_instruction(c, 0x008918c5u, 1u, 0x50ull, 0x0ull);
    {   /* 008918c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008918c6u, 5u, 0x1ce519e8ull, 0x0ull);
    {   /* 008918c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8918cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008918cbu);
L_008918cb: ;
    s3_instruction(c, 0x008918cbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008918cb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008918ceu, 2u, 0xcb3bull, 0x0ull);
    {   /* 008918ce CMP ECX,EBX */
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
    s3_instruction(c, 0x008918d0u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008918da; }  /* 008918d0 JE 0x8918da */
    s3_instruction(c, 0x008918d2u, 5u, 0xffb715cee8ull, 0x0ull);
    {   /* 008918d2 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8918d7u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x008918d7u);
    s3_instruction(c, 0x008918d7u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008918d7 MOV dword ptr [EBP + -0x10],EBX */
L_008918da: ;
    s3_instruction(c, 0x008918dau, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 008918da LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008918ddu, 1u, 0x50ull, 0x0ull);
    {   /* 008918dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008918deu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008918de MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008918e2u, 5u, 0xffb71036e8ull, 0x0ull);
    {   /* 008918e2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8918e7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008918e7u);
    s3_instruction(c, 0x008918e7u, 2u, 0xc33bull, 0x0ull);
    {   /* 008918e7 CMP EAX,EBX */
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
    s3_instruction(c, 0x008918e9u, 1u, 0x59ull, 0x0ull);
    {   /* 008918e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008918eau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008918f2; }  /* 008918ea JGE 0x8918f2 */
    s3_instruction(c, 0x008918ecu, 1u, 0x50ull, 0x0ull);
    {   /* 008918ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008918edu, 5u, 0x1ce4f2e8ull, 0x0ull);
    {   /* 008918ed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8918f2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008918f2u);
L_008918f2: ;
    s3_instruction(c, 0x008918f2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008918f2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008918f6u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008918f6 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008918f9u, 1u, 0x50ull, 0x0ull);
    {   /* 008918f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008918fau, 5u, 0xffb7101ee8ull, 0x0ull);
    {   /* 008918fa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8918ffu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008918ffu);
    s3_instruction(c, 0x008918ffu, 2u, 0xc33bull, 0x0ull);
    {   /* 008918ff CMP EAX,EBX */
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
    s3_instruction(c, 0x00891901u, 1u, 0x59ull, 0x0ull);
    {   /* 00891901 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00891902u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0089190a; }  /* 00891902 JGE 0x89190a */
    s3_instruction(c, 0x00891904u, 1u, 0x50ull, 0x0ull);
    {   /* 00891904 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891905u, 5u, 0x1ce4dae8ull, 0x0ull);
    {   /* 00891905 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x89190au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0089190au);
L_0089190a: ;
    s3_instruction(c, 0x0089190au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0089190a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0089190du, 1u, 0x5full, 0x0ull);
    {   /* 0089190d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0089190eu, 1u, 0x5eull, 0x0ull);
    {   /* 0089190e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0089190fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0089190f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00891916u, 1u, 0x5bull, 0x0ull);
    {   /* 00891916 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00891917u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00891917 LEAVE */
    s3_instruction(c, 0x00891918u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00891918 RET 0x8 */
}
void fn_008926d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008926d8u, 1u, 0x55ull, 0x0ull);
    {   /* 008926d8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008926d9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008926d9 MOV EBP,ESP */
    s3_instruction(c, 0x008926dbu, 1u, 0x56ull, 0x0ull);
    {   /* 008926db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008926dcu, 1u, 0x57ull, 0x0ull);
    {   /* 008926dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008926ddu, 3u, 0x2475ffull, 0x0ull);
    {   /* 008926dd PUSH dword ptr [EBP + 0x24] */
        uint32_t v_ = rd32((c->r[5] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008926e0u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 008926e0 MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x008926e3u, 3u, 0x2075ffull, 0x0ull);
    {   /* 008926e3 PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008926e6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 008926e6 MOV EAX,EDI */
    s3_instruction(c, 0x008926e8u, 3u, 0x1c75ffull, 0x0ull);
    {   /* 008926e8 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008926ebu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008926eb NEG EAX */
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
    s3_instruction(c, 0x008926edu, 3u, 0x1875ffull, 0x0ull);
    {   /* 008926ed PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008926f0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008926f0 MOV ESI,ECX */
    s3_instruction(c, 0x008926f2u, 1u, 0x50ull, 0x0ull);
    {   /* 008926f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008926f3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 008926f3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008926f6u, 3u, 0x875ffull, 0x0ull);
    {   /* 008926f6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008926f9u, 5u, 0xffffe5c8e8ull, 0x0ull);
    {   /* 008926f9 CALL 0x890cc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8926feu);
        CALL_FN(00890cc6);
    }
    s3_verify_return(c, 0x008926feu);
    s3_instruction(c, 0x008926feu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 008926fe MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00892701u, 6u, 0x5e0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5e0u), (uint32_t)(c->r[7]));  /* 00892701 MOV dword ptr [ESI + 0x5e0],EDI */
    s3_instruction(c, 0x00892707u, 6u, 0x5e48689ull, 0x0ull);
    wr32((c->r[6] + 0x5e4u), (uint32_t)(c->r[0]));  /* 00892707 MOV dword ptr [ESI + 0x5e4],EAX */
    s3_instruction(c, 0x0089270du, 1u, 0x5full, 0x0ull);
    {   /* 0089270d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0089270eu, 6u, 0xb3ae6006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ae60u));  /* 0089270e MOV dword ptr [ESI],0xb3ae60 */
    s3_instruction(c, 0x00892714u, 7u, 0xb3ae140446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3ae14u));  /* 00892714 MOV dword ptr [ESI + 0x4],0xb3ae14 */
    s3_instruction(c, 0x0089271bu, 7u, 0xb3ae100846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3ae10u));  /* 0089271b MOV dword ptr [ESI + 0x8],0xb3ae10 */
    s3_instruction(c, 0x00892722u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00892722 MOV EAX,ESI */
    s3_instruction(c, 0x00892724u, 1u, 0x5eull, 0x0ull);
    {   /* 00892724 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00892725u, 1u, 0x5dull, 0x0ull);
    {   /* 00892725 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00892726u, 3u, 0x20c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 36u; recomp_return(c); return;  /* 00892726 RET 0x20 */
}
void fn_00892ac1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892ac1u, 1u, 0x55ull, 0x0ull);
    {   /* 00892ac1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892ac2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00892ac2 MOV EBP,ESP */
    s3_instruction(c, 0x00892ac4u, 1u, 0x56ull, 0x0ull);
    {   /* 00892ac4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892ac5u, 3u, 0x2075ffull, 0x0ull);
    {   /* 00892ac5 PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892ac8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00892ac8 MOV ESI,ECX */
    s3_instruction(c, 0x00892acau, 3u, 0x1c75ffull, 0x0ull);
    {   /* 00892aca PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892acdu, 3u, 0x1875ffull, 0x0ull);
    {   /* 00892acd PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892ad0u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00892ad0 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892ad3u, 2u, 0xff6aull, 0x0ull);
    {   /* 00892ad3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892ad5u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00892ad5 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892ad8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00892ad8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892adbu, 5u, 0xffffe1e6e8ull, 0x0ull);
    {   /* 00892adb CALL 0x890cc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x892ae0u);
        CALL_FN(00890cc6);
    }
    s3_verify_return(c, 0x00892ae0u);
    s3_instruction(c, 0x00892ae0u, 6u, 0xb3aef406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3aef4u));  /* 00892ae0 MOV dword ptr [ESI],0xb3aef4 */
    s3_instruction(c, 0x00892ae6u, 7u, 0xb3aea80446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3aea8u));  /* 00892ae6 MOV dword ptr [ESI + 0x4],0xb3aea8 */
    s3_instruction(c, 0x00892aedu, 7u, 0xb3aea40846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3aea4u));  /* 00892aed MOV dword ptr [ESI + 0x8],0xb3aea4 */
    s3_instruction(c, 0x00892af4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00892af4 MOV EAX,ESI */
    s3_instruction(c, 0x00892af6u, 1u, 0x5eull, 0x0ull);
    {   /* 00892af6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00892af7u, 1u, 0x5dull, 0x0ull);
    {   /* 00892af7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00892af8u, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 00892af8 RET 0x1c */
}
void fn_00892fbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892fbdu, 5u, 0xacc1c0b8ull, 0x0ull);
    c->r[0] = 0xacc1c0u;  /* 00892fbd MOV EAX,0xacc1c0 */
    s3_instruction(c, 0x00892fc2u, 5u, 0x1cdbd1e8ull, 0x0ull);
    {   /* 00892fc2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x892fc7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00892fc7u);
    s3_instruction(c, 0x00892fc7u, 1u, 0x51ull, 0x0ull);
    {   /* 00892fc7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892fc8u, 1u, 0x51ull, 0x0ull);
    {   /* 00892fc8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892fc9u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00892fc9 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892fcdu, 1u, 0x56ull, 0x0ull);
    {   /* 00892fcd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892fceu, 1u, 0x57ull, 0x0ull);
    {   /* 00892fce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892fcfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00892fcf MOV ESI,ECX */
    s3_instruction(c, 0x00892fd1u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00892fd1 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00892fd4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00892fd4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892fd8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00892fd8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00892fdbu, 1u, 0x50ull, 0x0ull);
    {   /* 00892fdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892fdcu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00892fdc LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00892fdfu, 1u, 0x50ull, 0x0ull);
    {   /* 00892fdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892fe0u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00892fe0 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00892fe3u, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 00892fe3 MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x00892fe6u, 5u, 0xb54e8ull, 0x0ull);
    {   /* 00892fe6 CALL 0x893b3f */
        c->r[4] -= 4; wr32(c->r[4], 0x892febu);
        recomp_call(c, 0x893b3fu);
    }
    s3_verify_return(c, 0x00892febu);
    s3_instruction(c, 0x00892febu, 2u, 0xc085ull, 0x0ull);
    {   /* 00892feb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892fedu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00892ff5; }  /* 00892fed JE 0x892ff5 */
    s3_instruction(c, 0x00892fefu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00892fef CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x00892ff3u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00892ffd; }  /* 00892ff3 JNE 0x892ffd */
L_00892ff5: ;
    s3_instruction(c, 0x00892ff5u, 1u, 0x57ull, 0x0ull);
    {   /* 00892ff5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892ff6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00892ff6 MOV ECX,ESI */
    s3_instruction(c, 0x00892ff8u, 5u, 0x2bbe8ull, 0x0ull);
    {   /* 00892ff8 CALL 0x8932b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x892ffdu);
        CALL_FN(008932b8);
    }
    s3_verify_return(c, 0x00892ffdu);
L_00892ffd: ;
    s3_instruction(c, 0x00892ffdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00892ffd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00893001u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00893001 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00893004u, 5u, 0xab3e8ull, 0x0ull);
    {   /* 00893004 CALL 0x893abc */
        c->r[4] -= 4; wr32(c->r[4], 0x893009u);
        recomp_call(c, 0x893abcu);
    }
    s3_verify_return(c, 0x00893009u);
    s3_instruction(c, 0x00893009u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00893009 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0089300cu, 1u, 0x5full, 0x0ull);
    {   /* 0089300c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0089300du, 1u, 0x5eull, 0x0ull);
    {   /* 0089300d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0089300eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0089300e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00893015u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00893015 LEAVE */
    s3_instruction(c, 0x00893016u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00893016 RET 0x4 */
}
static void body_008932b8(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x893940u: goto L_00893940;
    default: break;
    }
    s3_instruction(c, 0x008932b8u, 5u, 0xacc34fb8ull, 0x0ull);
    c->r[0] = 0xacc34fu;  /* 008932b8 MOV EAX,0xacc34f */
    s3_instruction(c, 0x008932bdu, 5u, 0x1cd8d6e8ull, 0x0ull);
    {   /* 008932bd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8932c2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008932c2u);
    s3_instruction(c, 0x008932c2u, 6u, 0xb0ec81ull, 0x0ull);
    {   /* 008932c2 SUB ESP,0xb0 */
        uint32_t a_ = c->r[4], b_ = 0xb0u;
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
    s3_instruction(c, 0x008932c8u, 1u, 0x53ull, 0x0ull);
    {   /* 008932c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008932c9u, 1u, 0x56ull, 0x0ull);
    {   /* 008932c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008932cau, 1u, 0x57ull, 0x0ull);
    {   /* 008932ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008932cbu, 3u, 0x875ffull, 0x0ull);
    {   /* 008932cb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008932ceu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008932ce LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008932d1u, 3u, 0xc04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[1]));  /* 008932d1 MOV dword ptr [EBP + -0x40],ECX */
    s3_instruction(c, 0x008932d4u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 008932d4 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x008932dau, 1u, 0x50ull, 0x0ull);
    {   /* 008932da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008932dbu, 5u, 0xffd4755ce8ull, 0x0ull);
    {   /* 008932db CALL 0x5da83c */
        c->r[4] -= 4; wr32(c->r[4], 0x8932e0u);
        recomp_call(c, 0x5da83cu);
    }
    s3_verify_return(c, 0x008932e0u);
    s3_instruction(c, 0x008932e0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008932e0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008932e2u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008932e2 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x008932e5u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008932e5 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008932e8u, 6u, 0x1a4840full, 0x0ull);
    if (c->eflags_zf) { goto L_00893492; }  /* 008932e8 JE 0x893492 */
    s3_instruction(c, 0x008932eeu, 1u, 0x53ull, 0x0ull);
    {   /* 008932ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008932efu, 1u, 0x51ull, 0x0ull);
    {   /* 008932ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008932f0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008932f0 MOV EAX,ESP */
    s3_instruction(c, 0x008932f2u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008932f2 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008932f5u, 5u, 0x110668ull, 0x0ull);
    {   /* 008932f5 PUSH 0x1106 */
        uint32_t v_ = 0x1106u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008932fau, 1u, 0x50ull, 0x0ull);
    {   /* 008932fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008932fbu, 5u, 0xfff0b505e8ull, 0x0ull);
    {   /* 008932fb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x893300u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00893300u);
    s3_instruction(c, 0x00893300u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00893300 MOV ECX,EAX */
    s3_instruction(c, 0x00893302u, 5u, 0xffb72f8be8ull, 0x0ull);
    {   /* 00893302 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x893307u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00893307u);
    s3_instruction(c, 0x00893307u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00893307 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0089330au, 1u, 0x50ull, 0x0ull);
    {   /* 0089330a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089330bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0089330b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0089330eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0089330e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00893311u, 5u, 0xffb6f325e8ull, 0x0ull);
    {   /* 00893311 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x893316u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00893316u);
    s3_instruction(c, 0x00893316u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00893316 MOV ECX,EAX */
    s3_instruction(c, 0x00893318u, 5u, 0xffb70618e8ull, 0x0ull);
    {   /* 00893318 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x89331du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0089331du);
    s3_instruction(c, 0x0089331du, 1u, 0x50ull, 0x0ull);
    {   /* 0089331d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089331eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0089331e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00893322u, 5u, 0xffb81a19e8ull, 0x0ull);
    {   /* 00893322 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x893327u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00893327u);
    s3_instruction(c, 0x00893327u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00893327 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0089332au, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0089332a LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0089332du, 1u, 0x50ull, 0x0ull);
    {   /* 0089332d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089332eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0089332e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00893331u, 5u, 0xffb6f5e7e8ull, 0x0ull);
    {   /* 00893331 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x893336u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00893336u);
    s3_instruction(c, 0x00893336u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00893336 ADD ESP,0xc */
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
    s3_instruction(c, 0x00893339u, 2u, 0xc33bull, 0x0ull);
    {   /* 00893339 CMP EAX,EBX */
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
    s3_instruction(c, 0x0089333bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00893343; }  /* 0089333b JGE 0x893343 */
    s3_instruction(c, 0x0089333du, 1u, 0x50ull, 0x0ull);
    {   /* 0089333d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089333eu, 5u, 0x1ccaa1e8ull, 0x0ull);
    {   /* 0089333e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x893343u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00893343u);
L_00893343: ;
    s3_instruction(c, 0x00893343u, 3u, 0xd45d39ull, 0x0ull);
    {   /* 00893343 CMP dword ptr [EBP + -0x2c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x00893346u, 6u, 0x146840full, 0x0ull);
    if (c->eflags_zf) { goto L_00893492; }  /* 00893346 JE 0x893492 */
    s3_instruction(c, 0x0089334cu, 5u, 0xaf0e08beull, 0x0ull);
    c->r[6] = 0xaf0e08u;  /* 0089334c MOV ESI,0xaf0e08 */
    s3_instruction(c, 0x00893351u, 1u, 0x56ull, 0x0ull);
    {   /* 00893351 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893352u, 1u, 0x51ull, 0x0ull);
    {   /* 00893352 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893353u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00893353 MOV EAX,ESP */
    s3_instruction(c, 0x00893355u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00893355 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00893358u, 5u, 0x110568ull, 0x0ull);
    {   /* 00893358 PUSH 0x1105 */
        uint32_t v_ = 0x1105u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089335du, 1u, 0x50ull, 0x0ull);
    {   /* 0089335d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089335eu, 5u, 0xfff0b4a2e8ull, 0x0ull);
    {   /* 0089335e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x893363u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00893363u);
    s3_instruction(c, 0x00893363u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00893363 MOV ECX,EAX */
    s3_instruction(c, 0x00893365u, 5u, 0xffb72f28e8ull, 0x0ull);
    {   /* 00893365 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x89336au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0089336au);
    s3_instruction(c, 0x0089336au, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0089336a LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0089336du, 1u, 0x50ull, 0x0ull);
    {   /* 0089336d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089336eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0089336e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00893371u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00893371 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00893374u, 5u, 0xffb6f2c2e8ull, 0x0ull);
    {   /* 00893374 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x893379u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00893379u);
    s3_instruction(c, 0x00893379u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00893379 MOV ECX,EAX */
    s3_instruction(c, 0x0089337bu, 5u, 0xffb705b5e8ull, 0x0ull);
    {   /* 0089337b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x893380u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00893380u);
    s3_instruction(c, 0x00893380u, 1u, 0x50ull, 0x0ull);
    {   /* 00893380 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893381u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00893381 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00893385u, 5u, 0xffbada0ae8ull, 0x0ull);
    {   /* 00893385 CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x89338au);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x0089338au);
    s3_instruction(c, 0x0089338au, 1u, 0x59ull, 0x0ull);
    {   /* 0089338a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0089338bu, 1u, 0x59ull, 0x0ull);
    {   /* 0089338b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0089338cu, 2u, 0xff6aull, 0x0ull);
    {   /* 0089338c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089338eu, 1u, 0x50ull, 0x0ull);
    {   /* 0089338e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089338fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0089338f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00893392u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00893392 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00893395u, 5u, 0xffb88cd2e8ull, 0x0ull);
    {   /* 00893395 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x89339au);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0089339au);
    s3_instruction(c, 0x0089339au, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0089339a LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0089339du, 1u, 0x50ull, 0x0ull);
    {   /* 0089339d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089339eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0089339e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008933a2u, 5u, 0xffb6f576e8ull, 0x0ull);
    {   /* 008933a2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8933a7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008933a7u);
    s3_instruction(c, 0x008933a7u, 2u, 0xc33bull, 0x0ull);
    {   /* 008933a7 CMP EAX,EBX */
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
    s3_instruction(c, 0x008933a9u, 1u, 0x59ull, 0x0ull);
    {   /* 008933a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008933aau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008933b2; }  /* 008933aa JGE 0x8933b2 */
    s3_instruction(c, 0x008933acu, 1u, 0x50ull, 0x0ull);
    {   /* 008933ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008933adu, 5u, 0x1cca32e8ull, 0x0ull);
    {   /* 008933ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8933b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008933b2u);
L_008933b2: ;
    s3_instruction(c, 0x008933b2u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008933b2 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008933b5u, 2u, 0xc33bull, 0x0ull);
    {   /* 008933b5 CMP EAX,EBX */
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
    s3_instruction(c, 0x008933b7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008933be; }  /* 008933b7 JE 0x8933be */
    s3_instruction(c, 0x008933b9u, 3u, 0x183966ull, 0x0ull);
    {   /* 008933b9 CMP word ptr [EAX],BX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008933bcu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008933c6; }  /* 008933bc JNE 0x8933c6 */
L_008933be: ;
    s3_instruction(c, 0x008933beu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008933be MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008933c1u, 5u, 0xbee9ull, 0x0ull);
    goto L_00893484;  /* 008933c1 JMP 0x893484 */
L_008933c6: ;
    s3_instruction(c, 0x008933c6u, 1u, 0x53ull, 0x0ull);
    {   /* 008933c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008933c7u, 1u, 0x51ull, 0x0ull);
    {   /* 008933c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008933c8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008933c8 MOV EAX,ESP */
    s3_instruction(c, 0x008933cau, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008933ca MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008933cdu, 5u, 0x65768ull, 0x0ull);
    {   /* 008933cd PUSH 0x657 */
        uint32_t v_ = 0x657u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008933d2u, 1u, 0x50ull, 0x0ull);
    {   /* 008933d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008933d3u, 5u, 0xfff0b42de8ull, 0x0ull);
    {   /* 008933d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8933d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008933d8u);
    s3_instruction(c, 0x008933d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008933d8 MOV ECX,EAX */
    s3_instruction(c, 0x008933dau, 5u, 0xffb72eb3e8ull, 0x0ull);
    {   /* 008933da CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8933dfu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008933dfu);
    s3_instruction(c, 0x008933dfu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 008933df LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x008933e2u, 1u, 0x50ull, 0x0ull);
    {   /* 008933e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008933e3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008933e3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008933e6u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008933e6 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008933eau, 5u, 0xffb6f24ce8ull, 0x0ull);
    {   /* 008933ea CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x8933efu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x008933efu);
    s3_instruction(c, 0x008933efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008933ef MOV ECX,EAX */
    s3_instruction(c, 0x008933f1u, 5u, 0xffb7053fe8ull, 0x0ull);
    {   /* 008933f1 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x8933f6u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x008933f6u);
    s3_instruction(c, 0x008933f6u, 1u, 0x50ull, 0x0ull);
    {   /* 008933f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008933f7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008933f7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008933fbu, 5u, 0xffb81940e8ull, 0x0ull);
    {   /* 008933fb CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x893400u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00893400u);
    s3_instruction(c, 0x00893400u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00893400 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00893403u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00893403 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00893406u, 1u, 0x50ull, 0x0ull);
    {   /* 00893406 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893407u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00893407 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0089340bu, 5u, 0xffb6f50de8ull, 0x0ull);
    {   /* 0089340b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x893410u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00893410u);
    s3_instruction(c, 0x00893410u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00893410 ADD ESP,0xc */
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
    s3_instruction(c, 0x00893413u, 2u, 0xc33bull, 0x0ull);
    {   /* 00893413 CMP EAX,EBX */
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
    s3_instruction(c, 0x00893415u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0089341d; }  /* 00893415 JGE 0x89341d */
    s3_instruction(c, 0x00893417u, 1u, 0x50ull, 0x0ull);
    {   /* 00893417 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893418u, 5u, 0x1cc9c7e8ull, 0x0ull);
    {   /* 00893418 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x89341du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0089341du);
L_0089341d: ;
    s3_instruction(c, 0x0089341du, 1u, 0x53ull, 0x0ull);
    {   /* 0089341d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089341eu, 1u, 0x51ull, 0x0ull);
    {   /* 0089341e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089341fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0089341f MOV EAX,ESP */
    s3_instruction(c, 0x00893421u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00893421 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00893424u, 5u, 0x110268ull, 0x0ull);
    {   /* 00893424 PUSH 0x1102 */
        uint32_t v_ = 0x1102u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893429u, 1u, 0x50ull, 0x0ull);
    {   /* 00893429 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089342au, 5u, 0xfff0b3d6e8ull, 0x0ull);
    {   /* 0089342a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x89342fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0089342fu);
    s3_instruction(c, 0x0089342fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0089342f MOV ECX,EAX */
    s3_instruction(c, 0x00893431u, 5u, 0xffb72e5ce8ull, 0x0ull);
    {   /* 00893431 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x893436u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00893436u);
    s3_instruction(c, 0x00893436u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00893436 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00893439u, 1u, 0x50ull, 0x0ull);
    {   /* 00893439 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089343au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0089343a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0089343du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0089343d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00893441u, 5u, 0xffb6f1f5e8ull, 0x0ull);
    {   /* 00893441 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x893446u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00893446u);
    s3_instruction(c, 0x00893446u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00893446 MOV ECX,EAX */
    s3_instruction(c, 0x00893448u, 5u, 0xffb704e8e8ull, 0x0ull);
    {   /* 00893448 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x89344du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0089344du);
    s3_instruction(c, 0x0089344du, 1u, 0x50ull, 0x0ull);
    {   /* 0089344d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089344eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0089344e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00893452u, 5u, 0xffb818e9e8ull, 0x0ull);
    {   /* 00893452 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x893457u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00893457u);
    s3_instruction(c, 0x00893457u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00893457 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x0089345au, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0089345a LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0089345du, 1u, 0x50ull, 0x0ull);
    {   /* 0089345d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089345eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0089345e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00893462u, 5u, 0xffb6f4b6e8ull, 0x0ull);
    {   /* 00893462 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x893467u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00893467u);
    s3_instruction(c, 0x00893467u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00893467 ADD ESP,0xc */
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
    s3_instruction(c, 0x0089346au, 2u, 0xc33bull, 0x0ull);
    {   /* 0089346a CMP EAX,EBX */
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
    s3_instruction(c, 0x0089346cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00893474; }  /* 0089346c JGE 0x893474 */
    s3_instruction(c, 0x0089346eu, 1u, 0x50ull, 0x0ull);
    {   /* 0089346e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089346fu, 5u, 0x1cc970e8ull, 0x0ull);
    {   /* 0089346f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x893474u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00893474u);
L_00893474: ;
    s3_instruction(c, 0x00893474u, 3u, 0xc85d39ull, 0x0ull);
    {   /* 00893474 CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x00893477u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0089349f; }  /* 00893477 JE 0x89349f */
    s3_instruction(c, 0x00893479u, 3u, 0xc45d39ull, 0x0ull);
    {   /* 00893479 CMP dword ptr [EBP + -0x3c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x0089347cu, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0089349f; }  /* 0089347c JNE 0x89349f */
    s3_instruction(c, 0x0089347eu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0089347e MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00893481u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00893481 MOV byte ptr [EBP + -0x4],BL */
L_00893484: ;
    s3_instruction(c, 0x00893484u, 2u, 0xc33bull, 0x0ull);
    {   /* 00893484 CMP EAX,EBX */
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
    s3_instruction(c, 0x00893486u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00893492; }  /* 00893486 JE 0x893492 */
    s3_instruction(c, 0x00893488u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00893488 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0089348bu, 1u, 0x50ull, 0x0ull);
    {   /* 0089348b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089348cu, 5u, 0xffb6ff16e8ull, 0x0ull);
    {   /* 0089348c CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x893491u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00893491u);
    s3_instruction(c, 0x00893491u, 1u, 0x59ull, 0x0ull);
    {   /* 00893491 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00893492: ;
    s3_instruction(c, 0x00893492u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00893492 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00893495u, 5u, 0xffb6f34fe8ull, 0x0ull);
    {   /* 00893495 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x89349au);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0089349au);
    s3_instruction(c, 0x0089349au, 5u, 0x4a1e9ull, 0x0ull);
    goto L_00893940;  /* 0089349a JMP 0x893940 */
L_0089349f: ;
    s3_instruction(c, 0x0089349fu, 1u, 0x56ull, 0x0ull);
    {   /* 0089349f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008934a0u, 1u, 0x51ull, 0x0ull);
    {   /* 008934a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008934a1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008934a1 MOV EAX,ESP */
    s3_instruction(c, 0x008934a3u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008934a3 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008934a6u, 5u, 0x64468ull, 0x0ull);
    {   /* 008934a6 PUSH 0x644 */
        uint32_t v_ = 0x644u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008934abu, 1u, 0x50ull, 0x0ull);
    {   /* 008934ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008934acu, 5u, 0xfff0b354e8ull, 0x0ull);
    {   /* 008934ac CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8934b1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008934b1u);
    s3_instruction(c, 0x008934b1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008934b1 MOV ECX,EAX */
    s3_instruction(c, 0x008934b3u, 5u, 0xffb72ddae8ull, 0x0ull);
    {   /* 008934b3 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8934b8u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008934b8u);
    s3_instruction(c, 0x008934b8u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 008934b8 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x008934bbu, 1u, 0x50ull, 0x0ull);
    {   /* 008934bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008934bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008934bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008934bfu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008934bf MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008934c3u, 5u, 0xffb6f173e8ull, 0x0ull);
    {   /* 008934c3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x8934c8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x008934c8u);
    s3_instruction(c, 0x008934c8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008934c8 MOV ECX,EAX */
    s3_instruction(c, 0x008934cau, 5u, 0xffb70466e8ull, 0x0ull);
    {   /* 008934ca CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x8934cfu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x008934cfu);
    s3_instruction(c, 0x008934cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008934cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008934d0u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008934d0 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008934d4u, 5u, 0xffbad8bbe8ull, 0x0ull);
    {   /* 008934d4 CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x8934d9u);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x008934d9u);
    s3_instruction(c, 0x008934d9u, 1u, 0x59ull, 0x0ull);
    {   /* 008934d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008934dau, 1u, 0x59ull, 0x0ull);
    {   /* 008934da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008934dbu, 2u, 0xff6aull, 0x0ull);
    {   /* 008934db PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008934ddu, 1u, 0x50ull, 0x0ull);
    {   /* 008934dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008934deu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008934de LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008934e1u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 008934e1 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x008934e4u, 5u, 0xffbd470ce8ull, 0x0ull);
    {   /* 008934e4 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8934e9u);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x008934e9u);
    s3_instruction(c, 0x008934e9u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 008934e9 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x008934ecu, 1u, 0x50ull, 0x0ull);
    {   /* 008934ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008934edu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008934ed MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008934f1u, 5u, 0xffb6f427e8ull, 0x0ull);
    {   /* 008934f1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8934f6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008934f6u);
    s3_instruction(c, 0x008934f6u, 2u, 0xc33bull, 0x0ull);
    {   /* 008934f6 CMP EAX,EBX */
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
    s3_instruction(c, 0x008934f8u, 1u, 0x59ull, 0x0ull);
    {   /* 008934f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008934f9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00893501; }  /* 008934f9 JGE 0x893501 */
    s3_instruction(c, 0x008934fbu, 1u, 0x50ull, 0x0ull);
    {   /* 008934fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008934fcu, 5u, 0x1cc8e3e8ull, 0x0ull);
    {   /* 008934fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x893501u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00893501u);
L_00893501: ;
    s3_instruction(c, 0x00893501u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 00893501 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x00893504u, 1u, 0x51ull, 0x0ull);
    {   /* 00893504 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893505u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00893505 MOV EAX,ESP */
    s3_instruction(c, 0x00893507u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00893507 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0089350au, 5u, 0x110368ull, 0x0ull);
    {   /* 0089350a PUSH 0x1103 */
        uint32_t v_ = 0x1103u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089350fu, 1u, 0x50ull, 0x0ull);
    {   /* 0089350f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893510u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00893510 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00893514u, 5u, 0xfff0b2ece8ull, 0x0ull);
    {   /* 00893514 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x893519u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00893519u);
    s3_instruction(c, 0x00893519u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00893519 MOV ECX,EAX */
    s3_instruction(c, 0x0089351bu, 5u, 0xffb72d72e8ull, 0x0ull);
    {   /* 0089351b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x893520u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00893520u);
    s3_instruction(c, 0x00893520u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00893520 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00893526u, 1u, 0x50ull, 0x0ull);
    {   /* 00893526 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893527u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00893527 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0089352au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0089352a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0089352eu, 5u, 0xffb6f108e8ull, 0x0ull);
    {   /* 0089352e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x893533u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00893533u);
    s3_instruction(c, 0x00893533u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00893533 MOV ECX,EAX */
    s3_instruction(c, 0x00893535u, 5u, 0xffb703fbe8ull, 0x0ull);
    {   /* 00893535 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x89353au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0089353au);
    s3_instruction(c, 0x0089353au, 1u, 0x50ull, 0x0ull);
    {   /* 0089353a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089353bu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0089353b LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0089353eu, 1u, 0x50ull, 0x0ull);
    {   /* 0089353e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089353fu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0089353f MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00893543u, 5u, 0xffb81592e8ull, 0x0ull);
    {   /* 00893543 CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x893548u);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x00893548u);
    s3_instruction(c, 0x00893548u, 1u, 0x59ull, 0x0ull);
    {   /* 00893548 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00893549u, 1u, 0x59ull, 0x0ull);
    {   /* 00893549 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0089354au, 1u, 0x50ull, 0x0ull);
    {   /* 0089354a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089354bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0089354b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0089354eu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0089354e MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00893552u, 5u, 0xffb87276e8ull, 0x0ull);
    {   /* 00893552 CALL 0x41a7cd */
        c->r[4] -= 4; wr32(c->r[4], 0x893557u);
        recomp_call(c, 0x41a7cdu);
    }
    s3_verify_return(c, 0x00893557u);
    s3_instruction(c, 0x00893557u, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 00893557 MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0089355au, 2u, 0xc33bull, 0x0ull);
    {   /* 0089355a CMP EAX,EBX */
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
    s3_instruction(c, 0x0089355cu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0089355c MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00893560u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00893568; }  /* 00893560 JE 0x893568 */
    s3_instruction(c, 0x00893562u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00893562 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00893564u, 1u, 0x50ull, 0x0ull);
    {   /* 00893564 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893565u, 3u, 0x851ffull, 0x0ull);
    {   /* 00893565 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x893568u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00893568u);
L_00893568: ;
    s3_instruction(c, 0x00893568u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00893568 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x0089356eu, 1u, 0x50ull, 0x0ull);
    {   /* 0089356e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089356fu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0089356f MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00893573u, 5u, 0xffb6f3a5e8ull, 0x0ull);
    {   /* 00893573 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x893578u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00893578u);
    s3_instruction(c, 0x00893578u, 2u, 0xc33bull, 0x0ull);
    {   /* 00893578 CMP EAX,EBX */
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
    s3_instruction(c, 0x0089357au, 1u, 0x59ull, 0x0ull);
    {   /* 0089357a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0089357bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00893583; }  /* 0089357b JGE 0x893583 */
    s3_instruction(c, 0x0089357du, 1u, 0x50ull, 0x0ull);
    {   /* 0089357d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089357eu, 5u, 0x1cc861e8ull, 0x0ull);
    {   /* 0089357e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x893583u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00893583u);
L_00893583: ;
    s3_instruction(c, 0x00893583u, 3u, 0xcc5d39ull, 0x0ull);
    {   /* 00893583 CMP dword ptr [EBP + -0x34],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x00893586u, 6u, 0xad840full, 0x0ull);
    if (c->eflags_zf) { goto L_00893639; }  /* 00893586 JE 0x893639 */
    s3_instruction(c, 0x0089358cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0089358c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0089358e: ;
    s3_instruction(c, 0x0089358eu, 2u, 0x206aull, 0x0ull);
    {   /* 0089358e PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893590u, 1u, 0x58ull, 0x0ull);
    {   /* 00893590 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00893591u, 5u, 0x1cdbfae8ull, 0x0ull);
    {   /* 00893591 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x893596u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00893596u);
    s3_instruction(c, 0x00893596u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00893596 MOV EAX,ESP */
    s3_instruction(c, 0x00893598u, 1u, 0x56ull, 0x0ull);
    {   /* 00893598 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893599u, 1u, 0x50ull, 0x0ull);
    {   /* 00893599 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089359au, 1u, 0x57ull, 0x0ull);
    {   /* 0089359a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089359bu, 5u, 0xffb8151ce8ull, 0x0ull);
    {   /* 0089359b CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x8935a0u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x008935a0u);
    s3_instruction(c, 0x008935a0u, 1u, 0x59ull, 0x0ull);
    {   /* 008935a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008935a1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008935a1 MOV ECX,ESP */
    s3_instruction(c, 0x008935a3u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008935a3 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008935a6u, 1u, 0x50ull, 0x0ull);
    {   /* 008935a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008935a7u, 5u, 0xffb6fdd6e8ull, 0x0ull);
    {   /* 008935a7 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x8935acu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x008935acu);
    s3_instruction(c, 0x008935acu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 008935ac LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x008935b2u, 1u, 0x50ull, 0x0ull);
    {   /* 008935b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008935b3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008935b3 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008935b6u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 008935b6 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x008935bau, 5u, 0xffb6f07ce8ull, 0x0ull);
    {   /* 008935ba CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x8935bfu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x008935bfu);
    s3_instruction(c, 0x008935bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008935bf MOV ECX,EAX */
    s3_instruction(c, 0x008935c1u, 5u, 0xffb7036fe8ull, 0x0ull);
    {   /* 008935c1 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x8935c6u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x008935c6u);
    s3_instruction(c, 0x008935c6u, 1u, 0x50ull, 0x0ull);
    {   /* 008935c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008935c7u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 008935c7 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x008935cbu, 5u, 0xffbad7c4e8ull, 0x0ull);
    {   /* 008935cb CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x8935d0u);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x008935d0u);
    s3_instruction(c, 0x008935d0u, 1u, 0x59ull, 0x0ull);
    {   /* 008935d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008935d1u, 1u, 0x59ull, 0x0ull);
    {   /* 008935d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008935d2u, 2u, 0xff6aull, 0x0ull);
    {   /* 008935d2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008935d4u, 1u, 0x50ull, 0x0ull);
    {   /* 008935d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008935d5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008935d5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008935d8u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 008935d8 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x008935dbu, 5u, 0xffbd4615e8ull, 0x0ull);
    {   /* 008935db CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8935e0u);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x008935e0u);
    s3_instruction(c, 0x008935e0u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 008935e0 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x008935e6u, 1u, 0x50ull, 0x0ull);
    {   /* 008935e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008935e7u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 008935e7 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x008935ebu, 5u, 0xffb6f32de8ull, 0x0ull);
    {   /* 008935eb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8935f0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008935f0u);
    s3_instruction(c, 0x008935f0u, 2u, 0xc33bull, 0x0ull);
    {   /* 008935f0 CMP EAX,EBX */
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
    s3_instruction(c, 0x008935f2u, 1u, 0x59ull, 0x0ull);
    {   /* 008935f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008935f3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008935fb; }  /* 008935f3 JGE 0x8935fb */
    s3_instruction(c, 0x008935f5u, 1u, 0x50ull, 0x0ull);
    {   /* 008935f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008935f6u, 5u, 0x1cc7e9e8ull, 0x0ull);
    {   /* 008935f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8935fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008935fbu);
L_008935fb: ;
    s3_instruction(c, 0x008935fbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008935fb MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008935feu, 2u, 0xc33bull, 0x0ull);
    {   /* 008935fe CMP EAX,EBX */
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
    s3_instruction(c, 0x00893600u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0089362d; }  /* 00893600 JE 0x89362d */
    s3_instruction(c, 0x00893602u, 2u, 0x1838ull, 0x0ull);
    {   /* 00893602 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x00893604u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0089362d; }  /* 00893604 JE 0x89362d */
    s3_instruction(c, 0x00893606u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00893606 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00893609u, 1u, 0x50ull, 0x0ull);
    {   /* 00893609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089360au, 2u, 0xff6aull, 0x0ull);
    {   /* 0089360a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089360cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0089360c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0089360fu, 5u, 0xffbe9519e8ull, 0x0ull);
    {   /* 0089360f CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x893614u);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x00893614u);
    s3_instruction(c, 0x00893614u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00893614 MOV ECX,EAX */
    s3_instruction(c, 0x00893616u, 5u, 0xffb84baee8ull, 0x0ull);
    {   /* 00893616 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x89361bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0089361bu);
    s3_instruction(c, 0x0089361bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0089361b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0089361eu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0089361e MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00893622u, 5u, 0xffb72cb8e8ull, 0x0ull);
    {   /* 00893622 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x893627u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00893627u);
    s3_instruction(c, 0x00893627u, 1u, 0x47ull, 0x0ull);
    {   /* 00893627 INC EDI */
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
    s3_instruction(c, 0x00893628u, 5u, 0xffffff61e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0089358e;  /* 00893628 JMP 0x89358e */
L_0089362d: ;
    s3_instruction(c, 0x0089362du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0089362d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00893630u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00893630 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00893634u, 5u, 0xffb72ca6e8ull, 0x0ull);
    {   /* 00893634 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x893639u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00893639u);
L_00893639: ;
    s3_instruction(c, 0x00893639u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00893639 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0089363cu, 1u, 0x51ull, 0x0ull);
    {   /* 0089363c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089363du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0089363d MOV EAX,ESP */
    s3_instruction(c, 0x0089363fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0089363f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00893642u, 5u, 0x110468ull, 0x0ull);
    {   /* 00893642 PUSH 0x1104 */
        uint32_t v_ = 0x1104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893647u, 1u, 0x50ull, 0x0ull);
    {   /* 00893647 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893648u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00893648 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0089364cu, 5u, 0xfff0b1b4e8ull, 0x0ull);
    {   /* 0089364c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x893651u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00893651u);
    s3_instruction(c, 0x00893651u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00893651 MOV ECX,EAX */
    s3_instruction(c, 0x00893653u, 5u, 0xffb72c3ae8ull, 0x0ull);
    {   /* 00893653 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x893658u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00893658u);
    s3_instruction(c, 0x00893658u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00893658 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0089365eu, 1u, 0x50ull, 0x0ull);
    {   /* 0089365e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089365fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0089365f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00893662u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00893662 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00893666u, 5u, 0xffb6efd0e8ull, 0x0ull);
    {   /* 00893666 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x89366bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0089366bu);
    s3_instruction(c, 0x0089366bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0089366b MOV ECX,EAX */
    s3_instruction(c, 0x0089366du, 5u, 0xffb702c3e8ull, 0x0ull);
    {   /* 0089366d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x893672u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00893672u);
    s3_instruction(c, 0x00893672u, 1u, 0x50ull, 0x0ull);
    {   /* 00893672 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893673u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00893673 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00893676u, 1u, 0x50ull, 0x0ull);
    {   /* 00893676 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893677u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00893677 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0089367bu, 5u, 0xffb8145ae8ull, 0x0ull);
    {   /* 0089367b CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x893680u);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x00893680u);
    s3_instruction(c, 0x00893680u, 1u, 0x59ull, 0x0ull);
    {   /* 00893680 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00893681u, 1u, 0x59ull, 0x0ull);
    {   /* 00893681 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00893682u, 1u, 0x50ull, 0x0ull);
    {   /* 00893682 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893683u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00893683 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00893686u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00893686 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0089368au, 5u, 0xffb8713ee8ull, 0x0ull);
    {   /* 0089368a CALL 0x41a7cd */
        c->r[4] -= 4; wr32(c->r[4], 0x89368fu);
        recomp_call(c, 0x41a7cdu);
    }
    s3_verify_return(c, 0x0089368fu);
    s3_instruction(c, 0x0089368fu, 3u, 0xa8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 0089368f MOV EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00893692u, 2u, 0xc33bull, 0x0ull);
    {   /* 00893692 CMP EAX,EBX */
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
    s3_instruction(c, 0x00893694u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00893694 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00893698u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008936a0; }  /* 00893698 JE 0x8936a0 */
    s3_instruction(c, 0x0089369au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0089369a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0089369cu, 1u, 0x50ull, 0x0ull);
    {   /* 0089369c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089369du, 3u, 0x851ffull, 0x0ull);
    {   /* 0089369d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8936a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008936a0u);
L_008936a0: ;
    s3_instruction(c, 0x008936a0u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 008936a0 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x008936a6u, 1u, 0x50ull, 0x0ull);
    {   /* 008936a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008936a7u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 008936a7 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x008936abu, 5u, 0xffb6f26de8ull, 0x0ull);
    {   /* 008936ab CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8936b0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008936b0u);
    s3_instruction(c, 0x008936b0u, 2u, 0xc33bull, 0x0ull);
    {   /* 008936b0 CMP EAX,EBX */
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
    s3_instruction(c, 0x008936b2u, 1u, 0x59ull, 0x0ull);
    {   /* 008936b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008936b3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008936bb; }  /* 008936b3 JGE 0x8936bb */
    s3_instruction(c, 0x008936b5u, 1u, 0x50ull, 0x0ull);
    {   /* 008936b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008936b6u, 5u, 0x1cc729e8ull, 0x0ull);
    {   /* 008936b6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8936bbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008936bbu);
L_008936bb: ;
    s3_instruction(c, 0x008936bbu, 3u, 0xd05d39ull, 0x0ull);
    {   /* 008936bb CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x008936beu, 6u, 0x12c840full, 0x0ull);
    if (c->eflags_zf) { goto L_008937f0; }  /* 008936be JE 0x8937f0 */
    s3_instruction(c, 0x008936c4u, 2u, 0xff33ull, 0x0ull);
    {   /* 008936c4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008936c6: ;
    s3_instruction(c, 0x008936c6u, 2u, 0x206aull, 0x0ull);
    {   /* 008936c6 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008936c8u, 1u, 0x58ull, 0x0ull);
    {   /* 008936c8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008936c9u, 5u, 0x1cdac2e8ull, 0x0ull);
    {   /* 008936c9 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8936ceu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008936ceu);
    s3_instruction(c, 0x008936ceu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008936ce MOV EAX,ESP */
    s3_instruction(c, 0x008936d0u, 1u, 0x50ull, 0x0ull);
    {   /* 008936d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008936d1u, 1u, 0x57ull, 0x0ull);
    {   /* 008936d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008936d2u, 5u, 0xffb813e5e8ull, 0x0ull);
    {   /* 008936d2 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x8936d7u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x008936d7u);
    s3_instruction(c, 0x008936d7u, 3u, 0x4c483ull, 0x0ull);
    {   /* 008936d7 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x008936dau, 3u, 0xac6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[4]));  /* 008936da MOV dword ptr [EBP + -0x54],ESP */
    s3_instruction(c, 0x008936ddu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008936dd MOV ECX,ESP */
    s3_instruction(c, 0x008936dfu, 1u, 0x50ull, 0x0ull);
    {   /* 008936df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008936e0u, 5u, 0xffb6f503e8ull, 0x0ull);
    {   /* 008936e0 CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8936e5u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x008936e5u);
    s3_instruction(c, 0x008936e5u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 008936e5 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x008936ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008936eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008936ecu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008936ec LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008936efu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 008936ef MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x008936f3u, 5u, 0xffb6ef43e8ull, 0x0ull);
    {   /* 008936f3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x8936f8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x008936f8u);
    s3_instruction(c, 0x008936f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008936f8 MOV ECX,EAX */
    s3_instruction(c, 0x008936fau, 5u, 0xffb70236e8ull, 0x0ull);
    {   /* 008936fa CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x8936ffu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x008936ffu);
    s3_instruction(c, 0x008936ffu, 1u, 0x50ull, 0x0ull);
    {   /* 008936ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893700u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00893700 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00893703u, 1u, 0x50ull, 0x0ull);
    {   /* 00893703 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893704u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00893704 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00893708u, 5u, 0xffb813cde8ull, 0x0ull);
    {   /* 00893708 CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x89370du);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x0089370du);
    s3_instruction(c, 0x0089370du, 1u, 0x59ull, 0x0ull);
    {   /* 0089370d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0089370eu, 1u, 0x59ull, 0x0ull);
    {   /* 0089370e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0089370fu, 1u, 0x50ull, 0x0ull);
    {   /* 0089370f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893710u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00893710 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00893713u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00893713 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00893717u, 5u, 0xffb870b1e8ull, 0x0ull);
    {   /* 00893717 CALL 0x41a7cd */
        c->r[4] -= 4; wr32(c->r[4], 0x89371cu);
        recomp_call(c, 0x41a7cdu);
    }
    s3_verify_return(c, 0x0089371cu);
    s3_instruction(c, 0x0089371cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0089371c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0089371fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0089371f CMP EAX,EBX */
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
    s3_instruction(c, 0x00893721u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00893721 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00893725u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0089372d; }  /* 00893725 JE 0x89372d */
    s3_instruction(c, 0x00893727u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00893727 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00893729u, 1u, 0x50ull, 0x0ull);
    {   /* 00893729 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089372au, 3u, 0x851ffull, 0x0ull);
    {   /* 0089372a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x89372du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0089372du);
L_0089372d: ;
    s3_instruction(c, 0x0089372du, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 0089372d LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00893733u, 1u, 0x50ull, 0x0ull);
    {   /* 00893733 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893734u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00893734 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00893738u, 5u, 0xffb6f1e0e8ull, 0x0ull);
    {   /* 00893738 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x89373du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0089373du);
    s3_instruction(c, 0x0089373du, 2u, 0xc33bull, 0x0ull);
    {   /* 0089373d CMP EAX,EBX */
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
    s3_instruction(c, 0x0089373fu, 1u, 0x59ull, 0x0ull);
    {   /* 0089373f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00893740u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00893748; }  /* 00893740 JGE 0x893748 */
    s3_instruction(c, 0x00893742u, 1u, 0x50ull, 0x0ull);
    {   /* 00893742 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893743u, 5u, 0x1cc69ce8ull, 0x0ull);
    {   /* 00893743 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x893748u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00893748u);
L_00893748: ;
    s3_instruction(c, 0x00893748u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00893748 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0089374bu, 6u, 0x9b840full, 0x0ull);
    if (c->eflags_zf) { goto L_008937ec; }  /* 0089374b JE 0x8937ec */
    s3_instruction(c, 0x00893751u, 2u, 0x206aull, 0x0ull);
    {   /* 00893751 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893753u, 1u, 0x58ull, 0x0ull);
    {   /* 00893753 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00893754u, 5u, 0x1cda37e8ull, 0x0ull);
    {   /* 00893754 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x893759u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00893759u);
    s3_instruction(c, 0x00893759u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00893759 MOV EAX,ESP */
    s3_instruction(c, 0x0089375bu, 1u, 0x53ull, 0x0ull);
    {   /* 0089375b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089375cu, 1u, 0x50ull, 0x0ull);
    {   /* 0089375c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089375du, 1u, 0x53ull, 0x0ull);
    {   /* 0089375d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089375eu, 5u, 0xffb81359e8ull, 0x0ull);
    {   /* 0089375e CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x893763u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00893763u);
    s3_instruction(c, 0x00893763u, 1u, 0x59ull, 0x0ull);
    {   /* 00893763 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00893764u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00893764 MOV ECX,ESP */
    s3_instruction(c, 0x00893766u, 3u, 0xac6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[4]));  /* 00893766 MOV dword ptr [EBP + -0x54],ESP */
    s3_instruction(c, 0x00893769u, 1u, 0x50ull, 0x0ull);
    {   /* 00893769 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089376au, 5u, 0xffb6fc13e8ull, 0x0ull);
    {   /* 0089376a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x89376fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0089376fu);
    s3_instruction(c, 0x0089376fu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 0089376f LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00893775u, 1u, 0x50ull, 0x0ull);
    {   /* 00893775 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893776u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00893776 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00893779u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00893779 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0089377du, 5u, 0xffb6eeb9e8ull, 0x0ull);
    {   /* 0089377d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x893782u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00893782u);
    s3_instruction(c, 0x00893782u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00893782 MOV ECX,EAX */
    s3_instruction(c, 0x00893784u, 5u, 0xffb701ace8ull, 0x0ull);
    {   /* 00893784 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x893789u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00893789u);
    s3_instruction(c, 0x00893789u, 1u, 0x50ull, 0x0ull);
    {   /* 00893789 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089378au, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0089378a MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0089378eu, 5u, 0xffb815ade8ull, 0x0ull);
    {   /* 0089378e CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x893793u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00893793u);
    s3_instruction(c, 0x00893793u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00893793 MOV ESI,EAX */
    s3_instruction(c, 0x00893795u, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 00893795 LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x0089379bu, 1u, 0x50ull, 0x0ull);
    {   /* 0089379b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089379cu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0089379c MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x008937a0u, 5u, 0xffb6f178e8ull, 0x0ull);
    {   /* 008937a0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8937a5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008937a5u);
    s3_instruction(c, 0x008937a5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008937a5 ADD ESP,0xc */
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
    s3_instruction(c, 0x008937a8u, 2u, 0xc33bull, 0x0ull);
    {   /* 008937a8 CMP EAX,EBX */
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
    s3_instruction(c, 0x008937aau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008937b2; }  /* 008937aa JGE 0x8937b2 */
    s3_instruction(c, 0x008937acu, 1u, 0x50ull, 0x0ull);
    {   /* 008937ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008937adu, 5u, 0x1cc632e8ull, 0x0ull);
    {   /* 008937ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8937b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008937b2u);
L_008937b2: ;
    s3_instruction(c, 0x008937b2u, 2u, 0xf33bull, 0x0ull);
    {   /* 008937b2 CMP ESI,EBX */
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
    s3_instruction(c, 0x008937b4u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008937d9; }  /* 008937b4 JE 0x8937d9 */
    s3_instruction(c, 0x008937b6u, 2u, 0xff6aull, 0x0ull);
    {   /* 008937b6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008937b8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008937b8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008937bbu, 5u, 0xffbe146ee8ull, 0x0ull);
    {   /* 008937bb CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x8937c0u);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x008937c0u);
    s3_instruction(c, 0x008937c0u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 008937c0 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x008937c2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008937c2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008937c5u, 2u, 0xc33bull, 0x0ull);
    {   /* 008937c5 CMP EAX,EBX */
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
    s3_instruction(c, 0x008937c7u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 008937c7 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x008937cbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008937d3; }  /* 008937cb JE 0x8937d3 */
    s3_instruction(c, 0x008937cdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008937cd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008937cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008937cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008937d0u, 3u, 0x851ffull, 0x0ull);
    {   /* 008937d0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8937d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008937d3u);
L_008937d3: ;
    s3_instruction(c, 0x008937d3u, 1u, 0x47ull, 0x0ull);
    {   /* 008937d3 INC EDI */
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
    s3_instruction(c, 0x008937d4u, 5u, 0xfffffeede9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008936c6;  /* 008937d4 JMP 0x8936c6 */
L_008937d9: ;
    s3_instruction(c, 0x008937d9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008937d9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008937dcu, 2u, 0xc33bull, 0x0ull);
    {   /* 008937dc CMP EAX,EBX */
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
    s3_instruction(c, 0x008937deu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 008937de MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x008937e2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008937f0; }  /* 008937e2 JE 0x8937f0 */
    s3_instruction(c, 0x008937e4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008937e4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008937e6u, 1u, 0x50ull, 0x0ull);
    {   /* 008937e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008937e7u, 3u, 0x851ffull, 0x0ull);
    {   /* 008937e7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8937eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008937eau);
    s3_instruction(c, 0x008937eau, 2u, 0x4ebull, 0x0ull);
    goto L_008937f0;  /* 008937ea JMP 0x8937f0 */
L_008937ec: ;
    s3_instruction(c, 0x008937ecu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 008937ec MOV byte ptr [EBP + -0x4],0x1f */
L_008937f0: ;
    s3_instruction(c, 0x008937f0u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 008937f0 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008937f3u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008937f3 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008937f6u, 1u, 0x50ull, 0x0ull);
    {   /* 008937f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008937f7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008937f7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008937fau, 1u, 0x50ull, 0x0ull);
    {   /* 008937fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008937fbu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 008937fb MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008937feu, 5u, 0x96beull, 0x0ull);
    c->r[6] = 0x96u;  /* 008937fe MOV ESI,0x96 */
    s3_instruction(c, 0x00893803u, 3u, 0x24488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x24u);  /* 00893803 LEA ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x00893806u, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 00893806 MOV dword ptr [EBP + -0x50],EBX */
    s3_instruction(c, 0x00893809u, 3u, 0xb47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[6]));  /* 00893809 MOV dword ptr [EBP + -0x4c],ESI */
    s3_instruction(c, 0x0089380cu, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 0089380c MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x0089380fu, 5u, 0xffc75656e8ull, 0x0ull);
    {   /* 0089380f CALL 0x508e6a */
        c->r[4] -= 4; wr32(c->r[4], 0x893814u);
        recomp_call(c, 0x508e6au);
    }
    s3_verify_return(c, 0x00893814u);
    s3_instruction(c, 0x00893814u, 3u, 0xbc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[3]));  /* 00893814 MOV dword ptr [EBP + -0x44],EBX */
    s3_instruction(c, 0x00893817u, 3u, 0xc85d39ull, 0x0ull);
    {   /* 00893817 CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x0089381au, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0089381a MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x0089381eu, 2u, 0x3d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0089385d; }  /* 0089381e JLE 0x89385d */
    s3_instruction(c, 0x00893820u, 5u, 0x5e868ull, 0x0ull);
    {   /* 00893820 PUSH 0x5e8 */
        uint32_t v_ = 0x5e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893825u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00893825 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0089382au, 5u, 0xffb6f836e8ull, 0x0ull);
    {   /* 0089382a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x89382fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0089382fu);
    TAIL_FN2(0089382f); return;
L_0089385d: ;
    s3_instruction(c, 0x0089385du, 5u, 0x5e068ull, 0x0ull);
    {   /* 0089385d PUSH 0x5e0 */
        uint32_t v_ = 0x5e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893862u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00893862 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00893867u, 5u, 0xffb6f7f9e8ull, 0x0ull);
    {   /* 00893867 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x89386cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0089386cu);
    TAIL_FN2(0089386c); return;
L_00893940: ;
    s3_instruction(c, 0x00893940u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00893940 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00893943u, 6u, 0xffffff38a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff38u);  /* 00893943 LEA ESP,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00893949u, 1u, 0x5full, 0x0ull);
    {   /* 00893949 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0089394au, 1u, 0x5eull, 0x0ull);
    {   /* 0089394a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0089394bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0089394b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00893952u, 1u, 0x5bull, 0x0ull);
    {   /* 00893952 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00893953u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00893953 LEAVE */
    s3_instruction(c, 0x00893954u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00893954 RET 0x4 */
}
void fn_008932b8(X86 *RECOMP_CTX c) { body_008932b8(c, 0u); }
void fn_00893940(X86 *RECOMP_CTX c) { body_008932b8(c, 0x893940u); }
static void body_0089382f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x893897u: goto L_00893897;
    case 0x893899u: goto L_00893899;
    default: break;
    }
    s3_instruction(c, 0x0089382fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0089382f MOV ECX,EAX */
    s3_instruction(c, 0x00893831u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00893831 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x00893834u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00893834 CMP ECX,EBX */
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
    s3_instruction(c, 0x00893836u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00893836 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x0089383au, 2u, 0x5b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00893897; }  /* 0089383a JE 0x893897 */
    s3_instruction(c, 0x0089383cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0089383c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0089383fu, 1u, 0x50ull, 0x0ull);
    {   /* 0089383f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893840u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00893840 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00893843u, 1u, 0x50ull, 0x0ull);
    {   /* 00893843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893844u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00893844 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00893847u, 1u, 0x50ull, 0x0ull);
    {   /* 00893847 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893848u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00893848 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0089384bu, 1u, 0x50ull, 0x0ull);
    {   /* 0089384b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089384cu, 3u, 0xc475ffull, 0x0ull);
    {   /* 0089384c PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089384fu, 3u, 0xc875ffull, 0x0ull);
    {   /* 0089384f PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893852u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00893852 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893855u, 1u, 0x57ull, 0x0ull);
    {   /* 00893855 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893856u, 5u, 0xffffee7de8ull, 0x0ull);
    {   /* 00893856 CALL 0x8926d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x89385bu);
        CALL_FN(008926d8);
    }
    s3_verify_return(c, 0x0089385bu);
    s3_instruction(c, 0x0089385bu, 2u, 0x3cebull, 0x0ull);
    goto L_00893899;  /* 0089385b JMP 0x893899 */
L_00893897: ;
    s3_instruction(c, 0x00893897u, 2u, 0xc033ull, 0x0ull);
    {   /* 00893897 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00893899: ;
    s3_instruction(c, 0x00893899u, 1u, 0x50ull, 0x0ull);
    {   /* 00893899 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089389au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0089389a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0089389du, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0089389d MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x008938a1u, 5u, 0x172e8ull, 0x0ull);
    {   /* 008938a1 CALL 0x893a18 */
        c->r[4] -= 4; wr32(c->r[4], 0x8938a6u);
        CALL_FN(00893a18);
    }
    s3_verify_return(c, 0x008938a6u);
    s3_instruction(c, 0x008938a6u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 008938a6 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008938a9u, 1u, 0x53ull, 0x0ull);
    {   /* 008938a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008938aau, 1u, 0x53ull, 0x0ull);
    {   /* 008938aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008938abu, 2u, 0x16aull, 0x0ull);
    {   /* 008938ab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008938adu, 2u, 0xa6aull, 0x0ull);
    {   /* 008938ad PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008938afu, 1u, 0x56ull, 0x0ull);
    {   /* 008938af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008938b0u, 1u, 0x56ull, 0x0ull);
    {   /* 008938b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008938b1u, 3u, 0xb475ffull, 0x0ull);
    {   /* 008938b1 PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008938b4u, 3u, 0xb075ffull, 0x0ull);
    {   /* 008938b4 PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008938b7u, 5u, 0x14ac16e8ull, 0x0ull);
    {   /* 008938b7 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8938bcu);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x008938bcu);
    s3_instruction(c, 0x008938bcu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 008938bc LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008938bfu, 1u, 0x50ull, 0x0ull);
    {   /* 008938bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008938c0u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008938c0 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008938c3u, 1u, 0x50ull, 0x0ull);
    {   /* 008938c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008938c4u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 008938c4 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008938c7u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 008938c7 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x008938cau, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 008938ca MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x008938cdu, 5u, 0x2d1e8ull, 0x0ull);
    {   /* 008938cd CALL 0x893ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8938d2u);
        recomp_call(c, 0x893ba3u);
    }
    s3_verify_return(c, 0x008938d2u);
    s3_instruction(c, 0x008938d2u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 008938d2 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008938d5u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 008938d5 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x008938d9u, 5u, 0x1dee8ull, 0x0ull);
    {   /* 008938d9 CALL 0x893abc */
        c->r[4] -= 4; wr32(c->r[4], 0x8938deu);
        recomp_call(c, 0x893abcu);
    }
    s3_verify_return(c, 0x008938deu);
    s3_instruction(c, 0x008938deu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 008938de MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008938e1u, 2u, 0xc33bull, 0x0ull);
    {   /* 008938e1 CMP EAX,EBX */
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
    s3_instruction(c, 0x008938e3u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008938e3 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008938e7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(008938ef); return; }  /* 008938e7 JE 0x8938ef */
    s3_instruction(c, 0x008938e9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008938e9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008938ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008938eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008938ecu, 3u, 0x851ffull, 0x0ull);
    {   /* 008938ec CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8938efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008938efu);
    TAIL_FN2(008938ef); return;
}
void fn_0089382f(X86 *RECOMP_CTX c) { body_0089382f(c, 0u); }
void fn_00893897(X86 *RECOMP_CTX c) { body_0089382f(c, 0x893897u); }
void fn_00893899(X86 *RECOMP_CTX c) { body_0089382f(c, 0x893899u); }
void fn_0089386c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0089386cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0089386c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0089386fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0089386f CMP EAX,EBX */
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
    s3_instruction(c, 0x00893871u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00893871 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00893875u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00893897); return; }  /* 00893875 JE 0x893897 */
    s3_instruction(c, 0x00893877u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00893877 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0089387au, 1u, 0x51ull, 0x0ull);
    {   /* 0089387a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089387bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0089387b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0089387eu, 1u, 0x51ull, 0x0ull);
    {   /* 0089387e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089387fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0089387f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00893882u, 1u, 0x51ull, 0x0ull);
    {   /* 00893882 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893883u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00893883 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00893886u, 1u, 0x51ull, 0x0ull);
    {   /* 00893886 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893887u, 3u, 0xc475ffull, 0x0ull);
    {   /* 00893887 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089388au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0089388a MOV ECX,EAX */
    s3_instruction(c, 0x0089388cu, 3u, 0xd475ffull, 0x0ull);
    {   /* 0089388c PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089388fu, 1u, 0x57ull, 0x0ull);
    {   /* 0089388f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893890u, 5u, 0xfffff22ce8ull, 0x0ull);
    {   /* 00893890 CALL 0x892ac1 */
        c->r[4] -= 4; wr32(c->r[4], 0x893895u);
        CALL_FN(00892ac1);
    }
    s3_verify_return(c, 0x00893895u);
    s3_instruction(c, 0x00893895u, 2u, 0x2ebull, 0x0ull);
    TAIL_FN(00893899); return;  /* 00893895 JMP 0x893899 */
}
void fn_008938ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008938efu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008938ef LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008938f2u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 008938f2 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x008938f6u, 5u, 0xffbc394ae8ull, 0x0ull);
    {   /* 008938f6 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x8938fbu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x008938fbu);
    s3_instruction(c, 0x008938fbu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 008938fb MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008938feu, 2u, 0xc33bull, 0x0ull);
    {   /* 008938fe CMP EAX,EBX */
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
    s3_instruction(c, 0x00893900u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00893900 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00893904u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0089390c; }  /* 00893904 JE 0x89390c */
    s3_instruction(c, 0x00893906u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00893906 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00893908u, 1u, 0x50ull, 0x0ull);
    {   /* 00893908 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893909u, 3u, 0x851ffull, 0x0ull);
    {   /* 00893909 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x89390cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0089390cu);
L_0089390c: ;
    s3_instruction(c, 0x0089390cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0089390c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0089390fu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0089390f MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00893913u, 5u, 0xffbe0e34e8ull, 0x0ull);
    {   /* 00893913 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x893918u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00893918u);
    s3_instruction(c, 0x00893918u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00893918 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0089391bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0089391b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0089391fu, 5u, 0xffb729bbe8ull, 0x0ull);
    {   /* 0089391f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x893924u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00893924u);
    s3_instruction(c, 0x00893924u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00893924 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00893927u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00893927 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0089392au, 5u, 0xffb6ed2fe8ull, 0x0ull);
    {   /* 0089392a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x89392fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0089392fu);
    s3_instruction(c, 0x0089392fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0089392f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00893932u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00893932 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00893936u, 2u, 0xc33bull, 0x0ull);
    {   /* 00893936 CMP EAX,EBX */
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
    s3_instruction(c, 0x00893938u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00893940); return; }  /* 00893938 JE 0x893940 */
    s3_instruction(c, 0x0089393au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0089393a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0089393cu, 1u, 0x50ull, 0x0ull);
    {   /* 0089393c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089393du, 3u, 0x851ffull, 0x0ull);
    {   /* 0089393d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x893940u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00893940u);
    TAIL_FN(00893940); return;
}
void fn_00893a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00893a18u, 1u, 0x55ull, 0x0ull);
    {   /* 00893a18 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893a19u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00893a19 MOV EBP,ESP */
    s3_instruction(c, 0x00893a1bu, 1u, 0x51ull, 0x0ull);
    {   /* 00893a1b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893a1cu, 1u, 0x51ull, 0x0ull);
    {   /* 00893a1c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893a1du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00893a1d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00893a20u, 1u, 0x56ull, 0x0ull);
    {   /* 00893a20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893a21u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00893a21 MOV ESI,ECX */
    s3_instruction(c, 0x00893a23u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00893a23 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00893a26u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00893a26 NEG EAX */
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
    s3_instruction(c, 0x00893a28u, 2u, 0xc01bull, 0x0ull);
    {   /* 00893a28 SBB EAX,EAX */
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
    s3_instruction(c, 0x00893a2au, 2u, 0xc123ull, 0x0ull);
    {   /* 00893a2a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00893a2cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00893a2c MOV ECX,EAX */
    s3_instruction(c, 0x00893a2eu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00893a2e ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00893a31u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00893a31 NEG ECX */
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
    s3_instruction(c, 0x00893a33u, 2u, 0xc91bull, 0x0ull);
    {   /* 00893a33 SBB ECX,ECX */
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
    s3_instruction(c, 0x00893a35u, 2u, 0xc823ull, 0x0ull);
    {   /* 00893a35 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00893a37u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00893a37 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00893a3au, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00893a3a LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00893a3du, 5u, 0x90e8ull, 0x0ull);
    {   /* 00893a3d CALL 0x893ad2 */
        c->r[4] -= 4; wr32(c->r[4], 0x893a42u);
        recomp_call(c, 0x893ad2u);
    }
    s3_verify_return(c, 0x00893a42u);
    s3_instruction(c, 0x00893a42u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00893a42 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00893a45u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00893a45 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00893a48u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00893a48 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00893a4bu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00893a4b LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00893a4eu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00893a4e MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00893a51u, 5u, 0x66e8ull, 0x0ull);
    {   /* 00893a51 CALL 0x893abc */
        c->r[4] -= 4; wr32(c->r[4], 0x893a56u);
        recomp_call(c, 0x893abcu);
    }
    s3_verify_return(c, 0x00893a56u);
    s3_instruction(c, 0x00893a56u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00893a56 MOV EAX,ESI */
    s3_instruction(c, 0x00893a58u, 1u, 0x5eull, 0x0ull);
    {   /* 00893a58 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00893a59u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00893a59 LEAVE */
    s3_instruction(c, 0x00893a5au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00893a5a RET 0x4 */
}
