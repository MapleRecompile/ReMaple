#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004c8df9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c8df9u, 5u, 0xa85100b8ull, 0x0ull);
    c->r[0] = 0xa85100u;  /* 004c8df9 MOV EAX,0xa85100 */
    s3_instruction(c, 0x004c8dfeu, 5u, 0x597d95e8ull, 0x0ull);
    {   /* 004c8dfe CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8e03u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c8e03u);
    s3_instruction(c, 0x004c8e03u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 004c8e03 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x004c8e06u, 1u, 0x53ull, 0x0ull);
    {   /* 004c8e06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8e07u, 1u, 0x56ull, 0x0ull);
    {   /* 004c8e07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8e08u, 1u, 0x57ull, 0x0ull);
    {   /* 004c8e08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8e09u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004c8e09 MOV EBX,ECX */
    s3_instruction(c, 0x004c8e0bu, 2u, 0xf633ull, 0x0ull);
    {   /* 004c8e0b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c8e0du, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 004c8e0d MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x004c8e10u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 004c8e10 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4c8e16u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c8e16u);
    s3_instruction(c, 0x004c8e16u, 3u, 0x84389ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 004c8e16 MOV dword ptr [EBX + 0x8],EAX */
    s3_instruction(c, 0x004c8e19u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004c8e19 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c8e1cu, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 004c8e1c MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x004c8e1eu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004c8e1e MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004c8e21u, 3u, 0x44389ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 004c8e21 MOV dword ptr [EBX + 0x4],EAX */
    s3_instruction(c, 0x004c8e24u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 004c8e24 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004c8e27u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 004c8e27 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x004c8e2cu, 1u, 0x57ull, 0x0ull);
    {   /* 004c8e2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8e2du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004c8e2d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c8e30u, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 004c8e30 MOV dword ptr [EBX + 0x10],EAX */
    s3_instruction(c, 0x004c8e33u, 5u, 0xfff3a14de8ull, 0x0ull);
    {   /* 004c8e33 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8e38u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c8e38u);
    s3_instruction(c, 0x004c8e38u, 1u, 0x57ull, 0x0ull);
    {   /* 004c8e38 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8e39u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004c8e39 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c8e3cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c8e3c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c8e40u, 5u, 0xfff3a140e8ull, 0x0ull);
    {   /* 004c8e40 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8e45u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c8e45u);
    s3_instruction(c, 0x004c8e45u, 6u, 0xbf14ec3539ull, 0x0ull);
    {   /* 004c8e45 CMP dword ptr [0xbf14ec],ESI */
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
    s3_instruction(c, 0x004c8e4bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004c8e4b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c8e4fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c8e5b; }  /* 004c8e4f JNE 0x4c8e5b */
    s3_instruction(c, 0x004c8e51u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c8e51 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8e56u, 5u, 0x596f89e8ull, 0x0ull);
    {   /* 004c8e56 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8e5bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c8e5bu);
L_004c8e5b: ;
    s3_instruction(c, 0x004c8e5bu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 004c8e5b MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x004c8e61u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c8e61 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c8e64u, 1u, 0x50ull, 0x0ull);
    {   /* 004c8e64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8e65u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004c8e65 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c8e68u, 1u, 0x50ull, 0x0ull);
    {   /* 004c8e68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8e69u, 3u, 0x1875ffull, 0x0ull);
    {   /* 004c8e69 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8e6cu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004c8e6c LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c8e6fu, 3u, 0x1073ffull, 0x0ull);
    {   /* 004c8e6f PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8e72u, 2u, 0x16aull, 0x0ull);
    {   /* 004c8e72 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8e74u, 1u, 0x56ull, 0x0ull);
    {   /* 004c8e74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8e75u, 1u, 0x56ull, 0x0ull);
    {   /* 004c8e75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8e76u, 1u, 0x50ull, 0x0ull);
    {   /* 004c8e76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8e77u, 5u, 0xfff5de02e8ull, 0x0ull);
    {   /* 004c8e77 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8e7cu);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x004c8e7cu);
    s3_instruction(c, 0x004c8e7cu, 2u, 0x30ffull, 0x0ull);
    {   /* 004c8e7c PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8e7eu, 3u, 0x147b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x14u);  /* 004c8e7e LEA EDI,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x004c8e81u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004c8e81 MOV ECX,EDI */
    s3_instruction(c, 0x004c8e83u, 5u, 0xfff5f88ae8ull, 0x0ull);
    {   /* 004c8e83 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8e88u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x004c8e88u);
    s3_instruction(c, 0x004c8e88u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004c8e88 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c8e8bu, 5u, 0xfff4c835e8ull, 0x0ull);
    {   /* 004c8e8b CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8e90u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x004c8e90u);
    s3_instruction(c, 0x004c8e90u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004c8e90 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c8e93u, 1u, 0x50ull, 0x0ull);
    {   /* 004c8e93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8e94u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c8e94 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c8e98u, 5u, 0xfff39a80e8ull, 0x0ull);
    {   /* 004c8e98 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8e9du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c8e9du);
    s3_instruction(c, 0x004c8e9du, 2u, 0xc63bull, 0x0ull);
    {   /* 004c8e9d CMP EAX,ESI */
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
    s3_instruction(c, 0x004c8e9fu, 1u, 0x59ull, 0x0ull);
    {   /* 004c8e9f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c8ea0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c8ea8; }  /* 004c8ea0 JGE 0x4c8ea8 */
    s3_instruction(c, 0x004c8ea2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c8ea2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8ea3u, 5u, 0x596f3ce8ull, 0x0ull);
    {   /* 004c8ea3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8ea8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c8ea8u);
L_004c8ea8: ;
    s3_instruction(c, 0x004c8ea8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c8ea8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c8eacu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c8eac LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c8eafu, 1u, 0x50ull, 0x0ull);
    {   /* 004c8eaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8eb0u, 5u, 0xfff39a68e8ull, 0x0ull);
    {   /* 004c8eb0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8eb5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c8eb5u);
    s3_instruction(c, 0x004c8eb5u, 2u, 0xc63bull, 0x0ull);
    {   /* 004c8eb5 CMP EAX,ESI */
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
    s3_instruction(c, 0x004c8eb7u, 1u, 0x59ull, 0x0ull);
    {   /* 004c8eb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c8eb8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c8ec0; }  /* 004c8eb8 JGE 0x4c8ec0 */
    s3_instruction(c, 0x004c8ebau, 1u, 0x50ull, 0x0ull);
    {   /* 004c8eba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8ebbu, 5u, 0x596f24e8ull, 0x0ull);
    {   /* 004c8ebb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8ec0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c8ec0u);
L_004c8ec0: ;
    s3_instruction(c, 0x004c8ec0u, 2u, 0x36aull, 0x0ull);
    {   /* 004c8ec0 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8ec2u, 1u, 0x56ull, 0x0ull);
    {   /* 004c8ec2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8ec3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004c8ec3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c8ec6u, 5u, 0xfff3a0e0e8ull, 0x0ull);
    {   /* 004c8ec6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8ecbu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004c8ecbu);
    s3_instruction(c, 0x004c8ecbu, 2u, 0x3739ull, 0x0ull);
    {   /* 004c8ecb CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x004c8ecdu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c8ecd MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c8ed1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c8edd; }  /* 004c8ed1 JNE 0x4c8edd */
    s3_instruction(c, 0x004c8ed3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c8ed3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8ed8u, 5u, 0x596f07e8ull, 0x0ull);
    {   /* 004c8ed8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8eddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c8eddu);
L_004c8edd: ;
    s3_instruction(c, 0x004c8eddu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004c8edd MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004c8edfu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c8edf LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c8ee2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c8ee2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8ee3u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004c8ee3 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c8ee6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c8ee6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8ee7u, 5u, 0xfff5ce42e8ull, 0x0ull);
    {   /* 004c8ee7 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8eecu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x004c8eecu);
    s3_instruction(c, 0x004c8eecu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c8eec MOV ESI,EAX */
    s3_instruction(c, 0x004c8eeeu, 3u, 0x3e83ull, 0x0ull);
    {   /* 004c8eee CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x004c8ef1u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004c8ef1 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004c8ef5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c8f01; }  /* 004c8ef5 JNE 0x4c8f01 */
    s3_instruction(c, 0x004c8ef7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c8ef7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8efcu, 5u, 0x596ee3e8ull, 0x0ull);
    {   /* 004c8efc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8f01u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c8f01u);
L_004c8f01: ;
    s3_instruction(c, 0x004c8f01u, 3u, 0x10438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 004c8f01 MOV EAX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x004c8f04u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 004c8f04 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x004c8f06u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004c8f06 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004c8f08u, 2u, 0xff6aull, 0x0ull);
    {   /* 004c8f08 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8f0au, 1u, 0x50ull, 0x0ull);
    {   /* 004c8f0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8f0bu, 2u, 0x16aull, 0x0ull);
    {   /* 004c8f0b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8f0du, 2u, 0x6aull, 0x0ull);
    {   /* 004c8f0d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8f0fu, 2u, 0x6aull, 0x0ull);
    {   /* 004c8f0f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8f11u, 1u, 0x56ull, 0x0ull);
    {   /* 004c8f11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8f12u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 004c8f12 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c8f18u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c8f18u);
    s3_instruction(c, 0x004c8f18u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c8f18 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c8f1au, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c8f28; }  /* 004c8f1a JGE 0x4c8f28 */
    s3_instruction(c, 0x004c8f1cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c8f1c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8f21u, 1u, 0x56ull, 0x0ull);
    {   /* 004c8f21 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8f22u, 1u, 0x50ull, 0x0ull);
    {   /* 004c8f22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8f23u, 5u, 0x596ecae8ull, 0x0ull);
    {   /* 004c8f23 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8f28u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c8f28u);
L_004c8f28: ;
    s3_instruction(c, 0x004c8f28u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004c8f28 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c8f2bu, 5u, 0xfff4c77be8ull, 0x0ull);
    {   /* 004c8f2b CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8f30u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c8f30u);
    s3_instruction(c, 0x004c8f30u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c8f30 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c8f34u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c8f34 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c8f37u, 1u, 0x50ull, 0x0ull);
    {   /* 004c8f37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8f38u, 5u, 0xfff399e0e8ull, 0x0ull);
    {   /* 004c8f38 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8f3du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c8f3du);
    s3_instruction(c, 0x004c8f3du, 2u, 0xc085ull, 0x0ull);
    {   /* 004c8f3d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c8f3fu, 1u, 0x59ull, 0x0ull);
    {   /* 004c8f3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c8f40u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c8f48; }  /* 004c8f40 JGE 0x4c8f48 */
    s3_instruction(c, 0x004c8f42u, 1u, 0x50ull, 0x0ull);
    {   /* 004c8f42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8f43u, 5u, 0x596e9ce8ull, 0x0ull);
    {   /* 004c8f43 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8f48u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c8f48u);
L_004c8f48: ;
    s3_instruction(c, 0x004c8f48u, 4u, 0x87d83ull, 0x0ull);
    {   /* 004c8f48 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x004c8f4cu, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 004c8f4c MOV ESI,0x80004003 */
    s3_instruction(c, 0x004c8f51u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c8f59; }  /* 004c8f51 JNE 0x4c8f59 */
    s3_instruction(c, 0x004c8f53u, 1u, 0x56ull, 0x0ull);
    {   /* 004c8f53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8f54u, 5u, 0x596e8be8ull, 0x0ull);
    {   /* 004c8f54 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8f59u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c8f59u);
L_004c8f59: ;
    s3_instruction(c, 0x004c8f59u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004c8f59 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c8f5cu, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 004c8f5c LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004c8f5fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c8f5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8f60u, 5u, 0xfff77cefe8ull, 0x0ull);
    {   /* 004c8f60 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8f65u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x004c8f65u);
    s3_instruction(c, 0x004c8f65u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c8f65 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c8f67u, 2u, 0x16aull, 0x0ull);
    {   /* 004c8f67 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8f69u, 1u, 0x50ull, 0x0ull);
    {   /* 004c8f69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8f6au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004c8f6a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c8f6du, 5u, 0xfff4806de8ull, 0x0ull);
    {   /* 004c8f6d CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8f72u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x004c8f72u);
    s3_instruction(c, 0x004c8f72u, 3u, 0x3f83ull, 0x0ull);
    {   /* 004c8f72 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x004c8f75u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004c8f75 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004c8f79u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c8f81; }  /* 004c8f79 JNE 0x4c8f81 */
    s3_instruction(c, 0x004c8f7bu, 1u, 0x56ull, 0x0ull);
    {   /* 004c8f7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8f7cu, 5u, 0x596e63e8ull, 0x0ull);
    {   /* 004c8f7c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8f81u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c8f81u);
L_004c8f81: ;
    s3_instruction(c, 0x004c8f81u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 004c8f81 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x004c8f83u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 004c8f83 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004c8f86u, 1u, 0x50ull, 0x0ull);
    {   /* 004c8f86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8f87u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004c8f87 MOV ECX,EDI */
    s3_instruction(c, 0x004c8f89u, 5u, 0xfff77cc6e8ull, 0x0ull);
    {   /* 004c8f89 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8f8eu);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x004c8f8eu);
    s3_instruction(c, 0x004c8f8eu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004c8f8e MOV EDI,EAX */
    s3_instruction(c, 0x004c8f90u, 3u, 0x3f83ull, 0x0ull);
    {   /* 004c8f90 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x004c8f93u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004c8f93 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004c8f97u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c8f9f; }  /* 004c8f97 JNE 0x4c8f9f */
    s3_instruction(c, 0x004c8f99u, 1u, 0x56ull, 0x0ull);
    {   /* 004c8f99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8f9au, 5u, 0x596e45e8ull, 0x0ull);
    {   /* 004c8f9a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8f9fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c8f9fu);
L_004c8f9f: ;
    s3_instruction(c, 0x004c8f9fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004c8f9f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004c8fa1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c8fa1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c8fa3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004c8fa3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004c8fa6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004c8fa6 MOV EDI,ESP */
    s3_instruction(c, 0x004c8fa8u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 004c8fa8 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c8fabu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c8fab MOVSD */
    s3_instruction(c, 0x004c8facu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c8fac MOVSD */
    s3_instruction(c, 0x004c8fadu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c8fad MOVSD */
    s3_instruction(c, 0x004c8faeu, 1u, 0x50ull, 0x0ull);
    {   /* 004c8fae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8fafu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004c8faf MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x004c8fb2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c8fb2 MOVSD */
    s3_instruction(c, 0x004c8fb3u, 3u, 0x6451ffull, 0x0ull);
    {   /* 004c8fb3 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c8fb6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c8fb6u);
    s3_instruction(c, 0x004c8fb6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c8fb6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c8fb8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c8fc8; }  /* 004c8fb8 JGE 0x4c8fc8 */
    s3_instruction(c, 0x004c8fbau, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004c8fba PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8fbfu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c8fbf PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8fc2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c8fc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8fc3u, 5u, 0x596e2ae8ull, 0x0ull);
    {   /* 004c8fc3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8fc8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c8fc8u);
L_004c8fc8: ;
    s3_instruction(c, 0x004c8fc8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 004c8fc8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004c8fcbu, 5u, 0xfff4c6cee8ull, 0x0ull);
    {   /* 004c8fcb CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8fd0u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x004c8fd0u);
    s3_instruction(c, 0x004c8fd0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c8fd0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c8fd3u, 1u, 0x50ull, 0x0ull);
    {   /* 004c8fd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8fd4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004c8fd4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004c8fd8u, 5u, 0xfff39940e8ull, 0x0ull);
    {   /* 004c8fd8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8fddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c8fddu);
    s3_instruction(c, 0x004c8fddu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c8fdd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c8fdfu, 1u, 0x59ull, 0x0ull);
    {   /* 004c8fdf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c8fe0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c8fe8; }  /* 004c8fe0 JGE 0x4c8fe8 */
    s3_instruction(c, 0x004c8fe2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c8fe2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8fe3u, 5u, 0x596dfce8ull, 0x0ull);
    {   /* 004c8fe3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8fe8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c8fe8u);
L_004c8fe8: ;
    s3_instruction(c, 0x004c8fe8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c8fe8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c8fecu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 004c8fec LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004c8fefu, 5u, 0xfff4c6aae8ull, 0x0ull);
    {   /* 004c8fef CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c8ff4u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x004c8ff4u);
    s3_instruction(c, 0x004c8ff4u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 004c8ff4 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004c8ff9u, 1u, 0x56ull, 0x0ull);
    {   /* 004c8ff9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c8ffau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004c8ffa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c8ffdu, 5u, 0xfff39f83e8ull, 0x0ull);
    {   /* 004c8ffd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9002u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c9002u);
    s3_instruction(c, 0x004c9002u, 1u, 0x56ull, 0x0ull);
    {   /* 004c9002 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9003u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004c9003 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c9006u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004c9006 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004c900au, 5u, 0xfff39f76e8ull, 0x0ull);
    {   /* 004c900a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c900fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c900fu);
    s3_instruction(c, 0x004c900fu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004c900f LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c9012u, 3u, 0x14738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x14u);  /* 004c9012 LEA ESI,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x004c9015u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9015 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9016u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c9016 MOV ECX,ESI */
    s3_instruction(c, 0x004c9018u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004c9018 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004c901cu, 5u, 0xfff5f1dae8ull, 0x0ull);
    {   /* 004c901c CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9021u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x004c9021u);
    s3_instruction(c, 0x004c9021u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c9021 MOV ECX,EAX */
    s3_instruction(c, 0x004c9023u, 5u, 0xfff77c2ce8ull, 0x0ull);
    {   /* 004c9023 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9028u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x004c9028u);
    s3_instruction(c, 0x004c9028u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004c9028 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c902bu, 1u, 0x51ull, 0x0ull);
    {   /* 004c902b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c902cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004c902c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c902fu, 1u, 0x51ull, 0x0ull);
    {   /* 004c902f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9030u, 3u, 0x473ffull, 0x0ull);
    {   /* 004c9030 PUSH dword ptr [EBX + 0x4] */
        uint32_t v_ = rd32((c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9033u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c9033 MOV ECX,EAX */
    s3_instruction(c, 0x004c9035u, 2u, 0x33ffull, 0x0ull);
    {   /* 004c9035 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9037u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004c9037 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004c903bu, 5u, 0xfff69bbae8ull, 0x0ull);
    {   /* 004c903b CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9040u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x004c9040u);
    s3_instruction(c, 0x004c9040u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c9040 MOV ECX,EAX */
    s3_instruction(c, 0x004c9042u, 5u, 0xfff69be6e8ull, 0x0ull);
    {   /* 004c9042 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9047u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x004c9047u);
    s3_instruction(c, 0x004c9047u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004c9047 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c904au, 5u, 0xfff4c64fe8ull, 0x0ull);
    {   /* 004c904a CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c904fu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x004c904fu);
    s3_instruction(c, 0x004c904fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c904f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c9052u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9052 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9053u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004c9053 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004c9057u, 5u, 0xfff398c1e8ull, 0x0ull);
    {   /* 004c9057 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c905cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c905cu);
    s3_instruction(c, 0x004c905cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c905c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c905eu, 1u, 0x59ull, 0x0ull);
    {   /* 004c905e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c905fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c9067; }  /* 004c905f JGE 0x4c9067 */
    s3_instruction(c, 0x004c9061u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9061 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9062u, 5u, 0x596d7de8ull, 0x0ull);
    {   /* 004c9062 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9067u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9067u);
L_004c9067: ;
    s3_instruction(c, 0x004c9067u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c9067 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c906bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004c906b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c906eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c906e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c906fu, 5u, 0xfff398a9e8ull, 0x0ull);
    {   /* 004c906f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9074u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c9074u);
    s3_instruction(c, 0x004c9074u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9074 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9076u, 1u, 0x59ull, 0x0ull);
    {   /* 004c9076 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c9077u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c907f; }  /* 004c9077 JGE 0x4c907f */
    s3_instruction(c, 0x004c9079u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9079 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c907au, 5u, 0x596d65e8ull, 0x0ull);
    {   /* 004c907a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c907fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c907fu);
L_004c907f: ;
    s3_instruction(c, 0x004c907fu, 2u, 0x26aull, 0x0ull);
    {   /* 004c907f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9081u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c9081 MOV ECX,ESI */
    s3_instruction(c, 0x004c9083u, 5u, 0xfff5f173e8ull, 0x0ull);
    {   /* 004c9083 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9088u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x004c9088u);
    s3_instruction(c, 0x004c9088u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c9088 MOV ECX,EAX */
    s3_instruction(c, 0x004c908au, 5u, 0x30e8ull, 0x0ull);
    {   /* 004c908a CALL 0x4c90bf */
        c->r[4] -= 4; wr32(c->r[4], 0x4c908fu);
        recomp_call(c, 0x4c90bfu);
    }
    s3_verify_return(c, 0x004c908fu);
    s3_instruction(c, 0x004c908fu, 2u, 0xff6aull, 0x0ull);
    {   /* 004c908f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9091u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c9091 MOV ECX,ESI */
    s3_instruction(c, 0x004c9093u, 5u, 0xfff5f163e8ull, 0x0ull);
    {   /* 004c9093 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9098u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x004c9098u);
    s3_instruction(c, 0x004c9098u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c9098 MOV ECX,EAX */
    s3_instruction(c, 0x004c909au, 5u, 0xfff883abe8ull, 0x0ull);
    {   /* 004c909a CALL 0x45144a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c909fu);
        recomp_call(c, 0x45144au);
    }
    s3_verify_return(c, 0x004c909fu);
    s3_instruction(c, 0x004c909fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004c909f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c90a2u, 7u, 0x10c43c7ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(0x1u));  /* 004c90a2 MOV dword ptr [EBX + 0xc],0x1 */
    s3_instruction(c, 0x004c90a9u, 5u, 0xfff4c617e8ull, 0x0ull);
    {   /* 004c90a9 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c90aeu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x004c90aeu);
    s3_instruction(c, 0x004c90aeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c90ae MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c90b1u, 1u, 0x5full, 0x0ull);
    {   /* 004c90b1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c90b2u, 1u, 0x5eull, 0x0ull);
    {   /* 004c90b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c90b3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c90b3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c90bau, 1u, 0x5bull, 0x0ull);
    {   /* 004c90ba POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c90bbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c90bb LEAVE */
    s3_instruction(c, 0x004c90bcu, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 004c90bc RET 0x14 */
}
void fn_004c92f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c92f4u, 1u, 0x56ull, 0x0ull);
    {   /* 004c92f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c92f5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c92f5 MOV ESI,ECX */
    s3_instruction(c, 0x004c92f7u, 4u, 0x147e83ull, 0x0ull);
    {   /* 004c92f7 CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x004c92fbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c9307; }  /* 004c92fb JNE 0x4c9307 */
    s3_instruction(c, 0x004c92fdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c92fd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9302u, 5u, 0x596adde8ull, 0x0ull);
    {   /* 004c9302 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9307u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9307u);
L_004c9307: ;
    s3_instruction(c, 0x004c9307u, 3u, 0x14768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x14u));  /* 004c9307 MOV ESI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x004c930au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004c930a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004c930cu, 5u, 0xffffff68ull, 0x0ull);
    {   /* 004c930c PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9311u, 1u, 0x56ull, 0x0ull);
    {   /* 004c9311 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9312u, 6u, 0xe090ffull, 0x0ull);
    {   /* 004c9312 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c9318u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c9318u);
    s3_instruction(c, 0x004c9318u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9318 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c931au, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c9328; }  /* 004c931a JGE 0x4c9328 */
    s3_instruction(c, 0x004c931cu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004c931c PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9321u, 1u, 0x56ull, 0x0ull);
    {   /* 004c9321 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9322u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9322 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9323u, 5u, 0x596acae8ull, 0x0ull);
    {   /* 004c9323 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9328u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c9328u);
L_004c9328: ;
    s3_instruction(c, 0x004c9328u, 1u, 0x5eull, 0x0ull);
    {   /* 004c9328 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c9329u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c9329 RET */
}
void fn_004c932a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c932au, 5u, 0x4247c83ull, 0x0ull);
    {   /* 004c932a CMP dword ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x004c932fu, 1u, 0x56ull, 0x0ull);
    {   /* 004c932f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9330u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c9330 MOV ESI,ECX */
    s3_instruction(c, 0x004c9332u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9363; }  /* 004c9332 JE 0x4c9363 */
    s3_instruction(c, 0x004c9334u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 004c9334 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4c933au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c933au);
    s3_instruction(c, 0x004c933au, 3u, 0x8462bull, 0x0ull);
    {   /* 004c933a SUB EAX,dword ptr [ESI + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x8u));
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
    s3_instruction(c, 0x004c933du, 2u, 0xd233ull, 0x0ull);
    {   /* 004c933d XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c933fu, 5u, 0x12cb9ull, 0x0ull);
    c->r[1] = 0x12cu;  /* 004c933f MOV ECX,0x12c */
    s3_instruction(c, 0x004c9344u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x4c9344u);  /* 004c9344 DIV ECX */
    s3_instruction(c, 0x004c9346u, 2u, 0x1a8ull, 0x0ull);
    {   /* 004c9346 TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9348u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c9363; }  /* 004c9348 JNE 0x4c9363 */
    s3_instruction(c, 0x004c934au, 4u, 0x147e83ull, 0x0ull);
    {   /* 004c934a CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x004c934eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c935a; }  /* 004c934e JNE 0x4c935a */
    s3_instruction(c, 0x004c9350u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c9350 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9355u, 5u, 0x596a8ae8ull, 0x0ull);
    {   /* 004c9355 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c935au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c935au);
L_004c935a: ;
    s3_instruction(c, 0x004c935au, 3u, 0x14768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x14u));  /* 004c935a MOV ESI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x004c935du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004c935d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004c935fu, 2u, 0xff6aull, 0x0ull);
    {   /* 004c935f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9361u, 2u, 0x1aebull, 0x0ull);
    goto L_004c937d;  /* 004c9361 JMP 0x4c937d */
L_004c9363: ;
    s3_instruction(c, 0x004c9363u, 4u, 0x147e83ull, 0x0ull);
    {   /* 004c9363 CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x004c9367u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c9373; }  /* 004c9367 JNE 0x4c9373 */
    s3_instruction(c, 0x004c9369u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c9369 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c936eu, 5u, 0x596a71e8ull, 0x0ull);
    {   /* 004c936e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9373u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c9373u);
L_004c9373: ;
    s3_instruction(c, 0x004c9373u, 3u, 0x14768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x14u));  /* 004c9373 MOV ESI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x004c9376u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004c9376 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004c9378u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 004c9378 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004c937d: ;
    s3_instruction(c, 0x004c937du, 1u, 0x56ull, 0x0ull);
    {   /* 004c937d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c937eu, 6u, 0xe090ffull, 0x0ull);
    {   /* 004c937e CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c9384u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c9384u);
    s3_instruction(c, 0x004c9384u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9384 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9386u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c9394; }  /* 004c9386 JGE 0x4c9394 */
    s3_instruction(c, 0x004c9388u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004c9388 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c938du, 1u, 0x56ull, 0x0ull);
    {   /* 004c938d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c938eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c938e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c938fu, 5u, 0x596a5ee8ull, 0x0ull);
    {   /* 004c938f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9394u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c9394u);
L_004c9394: ;
    s3_instruction(c, 0x004c9394u, 1u, 0x5eull, 0x0ull);
    {   /* 004c9394 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c9395u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c9395 RET 0x4 */
}
void fn_004c9cc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c9cc1u, 2u, 0xc033ull, 0x0ull);
    {   /* 004c9cc1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9cc3u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004c9cc3 RET 0x10 */
}
void fn_004c9cc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c9cc6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c9cc6 RET 0x4 */
}
void fn_004c9cc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c9cc9u, 5u, 0xa8523fb8ull, 0x0ull);
    c->r[0] = 0xa8523fu;  /* 004c9cc9 MOV EAX,0xa8523f */
    s3_instruction(c, 0x004c9cceu, 5u, 0x596ec5e8ull, 0x0ull);
    {   /* 004c9cce CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9cd3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c9cd3u);
    s3_instruction(c, 0x004c9cd3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 004c9cd3 SUB ESP,0xc */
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
    s3_instruction(c, 0x004c9cd6u, 1u, 0x53ull, 0x0ull);
    {   /* 004c9cd6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9cd7u, 1u, 0x56ull, 0x0ull);
    {   /* 004c9cd7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9cd8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004c9cd8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9cdau, 1u, 0x57ull, 0x0ull);
    {   /* 004c9cda PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9cdbu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 004c9cdb MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x004c9cdeu, 6u, 0x849939ull, 0x0ull);
    {   /* 004c9cde CMP dword ptr [ECX + 0x84],EBX */
        uint32_t ad_ = (c->r[1] + 0x84u);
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
    s3_instruction(c, 0x004c9ce4u, 2u, 0x16aull, 0x0ull);
    {   /* 004c9ce4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9ce6u, 1u, 0x5full, 0x0ull);
    {   /* 004c9ce6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c9ce7u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004c9ce7 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004c9ceau, 2u, 0x6474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9d50; }  /* 004c9cea JE 0x4c9d50 */
    s3_instruction(c, 0x004c9cecu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004c9cec MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c9cefu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c9cef CMP EAX,EBX */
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
    s3_instruction(c, 0x004c9cf1u, 2u, 0x5d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9d50; }  /* 004c9cf1 JE 0x4c9d50 */
    s3_instruction(c, 0x004c9cf3u, 2u, 0x1838ull, 0x0ull);
    {   /* 004c9cf3 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x004c9cf5u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9d50; }  /* 004c9cf5 JE 0x4c9d50 */
    s3_instruction(c, 0x004c9cf7u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 004c9cf7 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x004c9cfau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004c9cfa MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c9cfeu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004c9cfe MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004c9d01u, 5u, 0xaf21e4beull, 0x0ull);
    c->r[6] = 0xaf21e4u;  /* 004c9d01 MOV ESI,0xaf21e4 */
L_004c9d06: ;
    s3_instruction(c, 0x004c9d06u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c9d06 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c9d08u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9d0f; }  /* 004c9d08 JE 0x4c9d0f */
    s3_instruction(c, 0x004c9d0au, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004c9d0a MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004c9d0du, 2u, 0x2ebull, 0x0ull);
    goto L_004c9d11;  /* 004c9d0d JMP 0x4c9d11 */
L_004c9d0f: ;
    s3_instruction(c, 0x004c9d0fu, 2u, 0xc033ull, 0x0ull);
    {   /* 004c9d0f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c9d11: ;
    s3_instruction(c, 0x004c9d11u, 3u, 0xf04539ull, 0x0ull);
    {   /* 004c9d11 CMP dword ptr [EBP + -0x10],EAX */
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
    s3_instruction(c, 0x004c9d14u, 2u, 0x197dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c9d2f; }  /* 004c9d14 JGE 0x4c9d2f */
    s3_instruction(c, 0x004c9d16u, 1u, 0x56ull, 0x0ull);
    {   /* 004c9d16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9d17u, 5u, 0x597774e8ull, 0x0ull);
    {   /* 004c9d17 CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9d1cu);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x004c9d1cu);
    s3_instruction(c, 0x004c9d1cu, 1u, 0x59ull, 0x0ull);
    {   /* 004c9d1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c9d1du, 1u, 0x50ull, 0x0ull);
    {   /* 004c9d1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9d1eu, 1u, 0x56ull, 0x0ull);
    {   /* 004c9d1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9d1fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c9d1f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c9d22u, 5u, 0xfff5f009e8ull, 0x0ull);
    {   /* 004c9d22 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9d27u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x004c9d27u);
    s3_instruction(c, 0x004c9d27u, 3u, 0xf045ffull, 0x0ull);
    {   /* 004c9d27 INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x004c9d2au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004c9d2a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c9d2du, 2u, 0xd7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004c9d06;  /* 004c9d2d JMP 0x4c9d06 */
L_004c9d2f: ;
    s3_instruction(c, 0x004c9d2fu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004c9d2f MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c9d32u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004c9d32 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c9d35u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9d35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9d36u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c9d36 MOV ECX,ESI */
    s3_instruction(c, 0x004c9d38u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 004c9d38 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x004c9d3au, 5u, 0xfff4e48ae8ull, 0x0ull);
    {   /* 004c9d3a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9d3fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c9d3fu);
    s3_instruction(c, 0x004c9d3fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c9d3f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c9d42u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 004c9d42 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x004c9d45u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c9d45 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c9d49u, 5u, 0xfff3c591e8ull, 0x0ull);
    {   /* 004c9d49 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9d4eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004c9d4eu);
    s3_instruction(c, 0x004c9d4eu, 2u, 0x13ebull, 0x0ull);
    goto L_004c9d63;  /* 004c9d4e JMP 0x4c9d63 */
L_004c9d50: ;
    s3_instruction(c, 0x004c9d50u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004c9d50 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c9d53u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004c9d53 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c9d56u, 1u, 0x50ull, 0x0ull);
    {   /* 004c9d56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9d57u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c9d57 MOV ECX,ESI */
    s3_instruction(c, 0x004c9d59u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 004c9d59 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x004c9d5bu, 5u, 0xfff4e469e8ull, 0x0ull);
    {   /* 004c9d5b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9d60u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c9d60u);
    s3_instruction(c, 0x004c9d60u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 004c9d60 MOV dword ptr [EBP + -0x18],EDI */
L_004c9d63: ;
    s3_instruction(c, 0x004c9d63u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004c9d63 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c9d66u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004c9d66 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004c9d69u, 5u, 0xfff3c571e8ull, 0x0ull);
    {   /* 004c9d69 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9d6eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004c9d6eu);
    s3_instruction(c, 0x004c9d6eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c9d6e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c9d71u, 1u, 0x5full, 0x0ull);
    {   /* 004c9d71 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c9d72u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004c9d72 MOV EAX,ESI */
    s3_instruction(c, 0x004c9d74u, 1u, 0x5eull, 0x0ull);
    {   /* 004c9d74 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c9d75u, 1u, 0x5bull, 0x0ull);
    {   /* 004c9d75 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c9d76u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c9d76 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c9d7du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c9d7d LEAVE */
    s3_instruction(c, 0x004c9d7eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004c9d7e RET 0x8 */
}
void fn_004c9d81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c9d81u, 5u, 0xbed5ecb8ull, 0x0ull);
    c->r[0] = 0xbed5ecu;  /* 004c9d81 MOV EAX,0xbed5ec */
    s3_instruction(c, 0x004c9d86u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c9d86 RET */
}
void fn_004c9d87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c9d87u, 5u, 0xbed5ecb8ull, 0x0ull);
    c->r[0] = 0xbed5ecu;  /* 004c9d87 MOV EAX,0xbed5ec */
    s3_instruction(c, 0x004c9d8cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c9d8c MOV ECX,EAX */
    s3_instruction(c, 0x004c9d8eu, 2u, 0xc985ull, 0x0ull);
    {   /* 004c9d8e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9d90u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9d9e; }  /* 004c9d90 JE 0x4c9d9e */
L_004c9d92: ;
    s3_instruction(c, 0x004c9d92u, 4u, 0x424443bull, 0x0ull);
    {   /* 004c9d92 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x004c9d96u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9da3; }  /* 004c9d96 JE 0x4c9da3 */
    s3_instruction(c, 0x004c9d98u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c9d98 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c9d9au, 2u, 0xc085ull, 0x0ull);
    {   /* 004c9d9a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9d9cu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c9d92; }  /* 004c9d9c JNE 0x4c9d92 */
L_004c9d9e: ;
    s3_instruction(c, 0x004c9d9eu, 2u, 0xc033ull, 0x0ull);
    {   /* 004c9d9e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c9da0: ;
    s3_instruction(c, 0x004c9da0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c9da0 RET 0x4 */
L_004c9da3: ;
    s3_instruction(c, 0x004c9da3u, 2u, 0x16aull, 0x0ull);
    {   /* 004c9da3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9da5u, 1u, 0x58ull, 0x0ull);
    {   /* 004c9da5 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004c9da6u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004c9da0;  /* 004c9da6 JMP 0x4c9da0 */
}
void fn_004ca115(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ca115u, 1u, 0x55ull, 0x0ull);
    {   /* 004ca115 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca116u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004ca116 MOV EBP,ESP */
    s3_instruction(c, 0x004ca118u, 1u, 0x53ull, 0x0ull);
    {   /* 004ca118 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca119u, 1u, 0x56ull, 0x0ull);
    {   /* 004ca119 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca11au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ca11a MOV ESI,ECX */
    s3_instruction(c, 0x004ca11cu, 1u, 0x57ull, 0x0ull);
    {   /* 004ca11c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca11du, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 004ca11d LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004ca120u, 5u, 0xfffd563de8ull, 0x0ull);
    {   /* 004ca120 CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca125u);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x004ca125u);
    s3_instruction(c, 0x004ca125u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 004ca125 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ca128u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ca128 MOV ECX,EDI */
    s3_instruction(c, 0x004ca12au, 5u, 0x23c4e8ull, 0x0ull);
    {   /* 004ca12a CALL 0x4cc4f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca12fu);
        CALL_FN(004cc4f3);
    }
    s3_verify_return(c, 0x004ca12fu);
    s3_instruction(c, 0x004ca12fu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004ca12f MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca132u, 2u, 0xdb85ull, 0x0ull);
    {   /* 004ca132 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca134u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca13b; }  /* 004ca134 JE 0x4ca13b */
    s3_instruction(c, 0x004ca136u, 3u, 0x3b80ull, 0x0ull);
    {   /* 004ca136 CMP byte ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x004ca139u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ca141; }  /* 004ca139 JNE 0x4ca141 */
L_004ca13b: ;
    s3_instruction(c, 0x004ca13bu, 4u, 0x487e83ull, 0x0ull);
    {   /* 004ca13b CMP dword ptr [ESI + 0x48],0x0 */
        uint32_t ad_ = (c->r[6] + 0x48u);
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
    s3_instruction(c, 0x004ca13fu, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca17a; }  /* 004ca13f JE 0x4ca17a */
L_004ca141: ;
    s3_instruction(c, 0x004ca141u, 5u, 0xaf2bcc68ull, 0x0ull);
    {   /* 004ca141 PUSH 0xaf2bcc */
        uint32_t v_ = 0xaf2bccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca146u, 1u, 0x53ull, 0x0ull);
    {   /* 004ca146 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca147u, 6u, 0xaf007c15ffull, 0x0ull);
    {   /* 004ca147 CALL dword ptr [0xaf007c] */
        uint32_t t_ = rd32(0xaf007cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4ca14du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ca14du);
    s3_instruction(c, 0x004ca14du, 2u, 0xc085ull, 0x0ull);
    {   /* 004ca14d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca14fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca15a; }  /* 004ca14f JE 0x4ca15a */
    s3_instruction(c, 0x004ca151u, 2u, 0x16aull, 0x0ull);
    {   /* 004ca151 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca153u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ca153 MOV ECX,EDI */
    s3_instruction(c, 0x004ca155u, 5u, 0xb80e8ull, 0x0ull);
    {   /* 004ca155 CALL 0x4cacda */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca15au);
        recomp_call(c, 0x4cacdau);
    }
    s3_verify_return(c, 0x004ca15au);
L_004ca15a: ;
    s3_instruction(c, 0x004ca15au, 2u, 0xff6aull, 0x0ull);
    {   /* 004ca15a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca15cu, 2u, 0x6aull, 0x0ull);
    {   /* 004ca15c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca15eu, 1u, 0x51ull, 0x0ull);
    {   /* 004ca15e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca15fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004ca15f MOV ECX,ESP */
    s3_instruction(c, 0x004ca161u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004ca161 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004ca164u, 2u, 0xff6aull, 0x0ull);
    {   /* 004ca164 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca166u, 1u, 0x53ull, 0x0ull);
    {   /* 004ca166 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca167u, 5u, 0xfff5ec47e8ull, 0x0ull);
    {   /* 004ca167 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca16cu);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x004ca16cu);
    s3_instruction(c, 0x004ca16cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ca16c MOV ECX,EDI */
    s3_instruction(c, 0x004ca16eu, 5u, 0x72be8ull, 0x0ull);
    {   /* 004ca16e CALL 0x4ca89e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca173u);
        recomp_call(c, 0x4ca89eu);
    }
    s3_verify_return(c, 0x004ca173u);
    s3_instruction(c, 0x004ca173u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ca173 MOV ECX,EDI */
    s3_instruction(c, 0x004ca175u, 5u, 0x15fa6e8ull, 0x0ull);
    {   /* 004ca175 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca17au);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004ca17au);
L_004ca17a: ;
    s3_instruction(c, 0x004ca17au, 1u, 0x5full, 0x0ull);
    {   /* 004ca17a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ca17bu, 1u, 0x5eull, 0x0ull);
    {   /* 004ca17b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ca17cu, 1u, 0x5bull, 0x0ull);
    {   /* 004ca17c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004ca17du, 1u, 0x5dull, 0x0ull);
    {   /* 004ca17d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004ca17eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ca17e RET 0x4 */
}
void fn_004ca181(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ca181u, 1u, 0x55ull, 0x0ull);
    {   /* 004ca181 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca182u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004ca182 MOV EBP,ESP */
    s3_instruction(c, 0x004ca184u, 1u, 0x53ull, 0x0ull);
    {   /* 004ca184 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca185u, 1u, 0x56ull, 0x0ull);
    {   /* 004ca185 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca186u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ca186 MOV ESI,ECX */
    s3_instruction(c, 0x004ca188u, 1u, 0x57ull, 0x0ull);
    {   /* 004ca188 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca189u, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 004ca189 LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004ca18cu, 5u, 0xfffd55d1e8ull, 0x0ull);
    {   /* 004ca18c CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca191u);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x004ca191u);
    s3_instruction(c, 0x004ca191u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004ca191 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ca193: ;
    s3_instruction(c, 0x004ca193u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004ca193 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ca196u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004ca196 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004ca198u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ca198 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca19au, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca1b5; }  /* 004ca19a JE 0x4ca1b5 */
    s3_instruction(c, 0x004ca19cu, 3u, 0xfc583bull, 0x0ull);
    {   /* 004ca19c CMP EBX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca19fu, 2u, 0x1473ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004ca1b5; }  /* 004ca19f JAE 0x4ca1b5 */
    s3_instruction(c, 0x004ca1a1u, 2u, 0xff6aull, 0x0ull);
    {   /* 004ca1a1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca1a3u, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 004ca1a3 LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004ca1a6u, 3u, 0x983c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[3] * 4u);  /* 004ca1a6 LEA EDI,dword ptr [EAX + EBX*0x4] */
    s3_instruction(c, 0x004ca1a9u, 5u, 0xfffd55d6e8ull, 0x0ull);
    {   /* 004ca1a9 CALL 0x49f784 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca1aeu);
        recomp_call(c, 0x49f784u);
    }
    s3_verify_return(c, 0x004ca1aeu);
    s3_instruction(c, 0x004ca1aeu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004ca1ae MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004ca1b0u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004ca1b0 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004ca1b2u, 1u, 0x43ull, 0x0ull);
    {   /* 004ca1b2 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca1b3u, 2u, 0xdeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004ca193;  /* 004ca1b3 JMP 0x4ca193 */
L_004ca1b5: ;
    s3_instruction(c, 0x004ca1b5u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004ca1b5 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004ca1b8u, 3u, 0x504689ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 004ca1b8 MOV dword ptr [ESI + 0x50],EAX */
    s3_instruction(c, 0x004ca1bbu, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004ca1bb MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004ca1beu, 4u, 0x87883ull, 0x0ull);
    {   /* 004ca1be CMP dword ptr [EAX + 0x8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x004ca1c2u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 004ca1c2 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004ca1c5u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ca1d0; }  /* 004ca1c5 JNE 0x4ca1d0 */
    s3_instruction(c, 0x004ca1c7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ca1c7 MOV ECX,EDI */
    s3_instruction(c, 0x004ca1c9u, 5u, 0x2325e8ull, 0x0ull);
    {   /* 004ca1c9 CALL 0x4cc4f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca1ceu);
        CALL_FN(004cc4f3);
    }
    s3_verify_return(c, 0x004ca1ceu);
    s3_instruction(c, 0x004ca1ceu, 2u, 0x1aebull, 0x0ull);
    goto L_004ca1ea;  /* 004ca1ce JMP 0x4ca1ea */
L_004ca1d0: ;
    s3_instruction(c, 0x004ca1d0u, 2u, 0xc933ull, 0x0ull);
    {   /* 004ca1d0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca1d2u, 3u, 0x144d39ull, 0x0ull);
    {   /* 004ca1d2 CMP dword ptr [EBP + 0x14],ECX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x004ca1d5u, 3u, 0xc19d0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 004ca1d5 SETGE CL */
    s3_instruction(c, 0x004ca1d8u, 1u, 0x51ull, 0x0ull);
    {   /* 004ca1d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca1d9u, 3u, 0x2475ffull, 0x0ull);
    {   /* 004ca1d9 PUSH dword ptr [EBP + 0x24] */
        uint32_t v_ = rd32((c->r[5] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca1dcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ca1dc MOV ECX,EDI */
    s3_instruction(c, 0x004ca1deu, 3u, 0x2075ffull, 0x0ull);
    {   /* 004ca1de PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca1e1u, 3u, 0x1c75ffull, 0x0ull);
    {   /* 004ca1e1 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca1e4u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca1e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca1e5u, 5u, 0x1ddde8ull, 0x0ull);
    {   /* 004ca1e5 CALL 0x4cbfc7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca1eau);
        CALL_FN(004cbfc7);
    }
    s3_verify_return(c, 0x004ca1eau);
L_004ca1ea: ;
    s3_instruction(c, 0x004ca1eau, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004ca1ea MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca1edu, 2u, 0xdb85ull, 0x0ull);
    {   /* 004ca1ed TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca1efu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca1f6; }  /* 004ca1ef JE 0x4ca1f6 */
    s3_instruction(c, 0x004ca1f1u, 3u, 0x3b80ull, 0x0ull);
    {   /* 004ca1f1 CMP byte ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x004ca1f4u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ca1fc; }  /* 004ca1f4 JNE 0x4ca1fc */
L_004ca1f6: ;
    s3_instruction(c, 0x004ca1f6u, 4u, 0x487e83ull, 0x0ull);
    {   /* 004ca1f6 CMP dword ptr [ESI + 0x48],0x0 */
        uint32_t ad_ = (c->r[6] + 0x48u);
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
    s3_instruction(c, 0x004ca1fau, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca226; }  /* 004ca1fa JE 0x4ca226 */
L_004ca1fc: ;
    s3_instruction(c, 0x004ca1fcu, 2u, 0x6aull, 0x0ull);
    {   /* 004ca1fc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca1feu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ca1fe MOV ECX,EDI */
    s3_instruction(c, 0x004ca200u, 5u, 0xad5e8ull, 0x0ull);
    {   /* 004ca200 CALL 0x4cacda */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca205u);
        recomp_call(c, 0x4cacdau);
    }
    s3_verify_return(c, 0x004ca205u);
    s3_instruction(c, 0x004ca205u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004ca205 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca208u, 2u, 0x16aull, 0x0ull);
    {   /* 004ca208 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca20au, 1u, 0x51ull, 0x0ull);
    {   /* 004ca20a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca20bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004ca20b MOV ECX,ESP */
    s3_instruction(c, 0x004ca20du, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 004ca20d MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x004ca210u, 2u, 0xff6aull, 0x0ull);
    {   /* 004ca210 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca212u, 1u, 0x53ull, 0x0ull);
    {   /* 004ca212 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca213u, 5u, 0xfff5eb9be8ull, 0x0ull);
    {   /* 004ca213 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca218u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x004ca218u);
    s3_instruction(c, 0x004ca218u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ca218 MOV ECX,EDI */
    s3_instruction(c, 0x004ca21au, 5u, 0x67fe8ull, 0x0ull);
    {   /* 004ca21a CALL 0x4ca89e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca21fu);
        recomp_call(c, 0x4ca89eu);
    }
    s3_verify_return(c, 0x004ca21fu);
    s3_instruction(c, 0x004ca21fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ca21f MOV ECX,EDI */
    s3_instruction(c, 0x004ca221u, 5u, 0x15efae8ull, 0x0ull);
    {   /* 004ca221 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca226u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004ca226u);
L_004ca226: ;
    s3_instruction(c, 0x004ca226u, 1u, 0x5full, 0x0ull);
    {   /* 004ca226 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ca227u, 1u, 0x5eull, 0x0ull);
    {   /* 004ca227 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ca228u, 1u, 0x5bull, 0x0ull);
    {   /* 004ca228 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004ca229u, 1u, 0x5dull, 0x0ull);
    {   /* 004ca229 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004ca22au, 3u, 0x20c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 36u; recomp_return(c); return;  /* 004ca22a RET 0x20 */
}
void fn_004ca22d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ca22du, 1u, 0x56ull, 0x0ull);
    {   /* 004ca22d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca22eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ca22e MOV ESI,ECX */
    s3_instruction(c, 0x004ca230u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004ca230 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004ca233u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004ca233 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004ca236u, 3u, 0x2850ffull, 0x0ull);
    {   /* 004ca236 CALL dword ptr [EAX + 0x28] */
        uint32_t t_ = rd32((c->r[0] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ca239u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ca239u);
    s3_instruction(c, 0x004ca239u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ca239 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca23bu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca24d; }  /* 004ca23b JE 0x4ca24d */
    s3_instruction(c, 0x004ca23du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ca23d MOV ECX,ESI */
    s3_instruction(c, 0x004ca23fu, 5u, 0x15ebde8ull, 0x0ull);
    {   /* 004ca23f CALL 0x4e0101 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca244u);
        recomp_call(c, 0x4e0101u);
    }
    s3_verify_return(c, 0x004ca244u);
    s3_instruction(c, 0x004ca244u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ca244 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca246u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca24d; }  /* 004ca246 JE 0x4ca24d */
    s3_instruction(c, 0x004ca248u, 2u, 0x16aull, 0x0ull);
    {   /* 004ca248 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca24au, 1u, 0x58ull, 0x0ull);
    {   /* 004ca24a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004ca24bu, 2u, 0x2ebull, 0x0ull);
    goto L_004ca24f;  /* 004ca24b JMP 0x4ca24f */
L_004ca24d: ;
    s3_instruction(c, 0x004ca24du, 2u, 0xc033ull, 0x0ull);
    {   /* 004ca24d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ca24f: ;
    s3_instruction(c, 0x004ca24fu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca24f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca250u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 004ca250 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x004ca256u, 5u, 0xfffff0cfe8ull, 0x0ull);
    {   /* 004ca256 CALL 0x4c932a */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca25bu);
        CALL_FN(004c932a);
    }
    s3_verify_return(c, 0x004ca25bu);
    s3_instruction(c, 0x004ca25bu, 1u, 0x5eull, 0x0ull);
    {   /* 004ca25b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ca25cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ca25c RET */
}
void fn_004ca25d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ca25du, 5u, 0xa8534bb8ull, 0x0ull);
    c->r[0] = 0xa8534bu;  /* 004ca25d MOV EAX,0xa8534b */
    s3_instruction(c, 0x004ca262u, 5u, 0x596931e8ull, 0x0ull);
    {   /* 004ca262 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca267u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004ca267u);
    s3_instruction(c, 0x004ca267u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 004ca267 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x004ca26au, 1u, 0x53ull, 0x0ull);
    {   /* 004ca26a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca26bu, 1u, 0x56ull, 0x0ull);
    {   /* 004ca26b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca26cu, 1u, 0x57ull, 0x0ull);
    {   /* 004ca26c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca26du, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004ca26d MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca270u, 3u, 0x18478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x18u));  /* 004ca270 MOV EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x004ca273u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ca273 MOV ESI,ECX */
    s3_instruction(c, 0x004ca275u, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 004ca275 MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x004ca278u, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 004ca278 MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x004ca27bu, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 004ca27b MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x004ca281u, 3u, 0x28478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x28u));  /* 004ca281 MOV EAX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x004ca284u, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 004ca284 MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x004ca28au, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 004ca28a MOV EAX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x004ca28du, 2u, 0xdb33ull, 0x0ull);
    {   /* 004ca28d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca28fu, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 004ca28f MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x004ca295u, 3u, 0x30478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x30u));  /* 004ca295 MOV EAX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x004ca298u, 2u, 0xc33bull, 0x0ull);
    {   /* 004ca298 CMP EAX,EBX */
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
    s3_instruction(c, 0x004ca29au, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004ca29a MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004ca29du, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ca2a4; }  /* 004ca29d JNE 0x4ca2a4 */
    s3_instruction(c, 0x004ca29fu, 5u, 0xffffb8ull, 0x0ull);
    c->r[0] = 0xffffu;  /* 004ca29f MOV EAX,0xffff */
L_004ca2a4: ;
    s3_instruction(c, 0x004ca2a4u, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 004ca2a4 MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004ca2a7u, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 004ca2a7 MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x004ca2adu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004ca2ad MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004ca2b0u, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 004ca2b0 MOV dword ptr [ESI + 0x38],EAX */
    s3_instruction(c, 0x004ca2b3u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 004ca2b3 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x004ca2b6u, 3u, 0x3c4689ull, 0x0ull);
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 004ca2b6 MOV dword ptr [ESI + 0x3c],EAX */
    s3_instruction(c, 0x004ca2b9u, 3u, 0x34478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x34u));  /* 004ca2b9 MOV EAX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x004ca2bcu, 6u, 0x908689ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 004ca2bc MOV dword ptr [ESI + 0x90],EAX */
    s3_instruction(c, 0x004ca2c2u, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 004ca2c2 MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004ca2c5u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 004ca2c5 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x004ca2c8u, 3u, 0x10478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 004ca2c8 MOV EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x004ca2cbu, 4u, 0xff5c4e83ull, 0x0ull);
    {   /* 004ca2cb OR dword ptr [ESI + 0x5c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x5cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca2cfu, 3u, 0x444689ull, 0x0ull);
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 004ca2cf MOV dword ptr [ESI + 0x44],EAX */
    s3_instruction(c, 0x004ca2d2u, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 004ca2d2 MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x004ca2d5u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 004ca2d5 SHL EAX,0x1 */
    s3_instruction(c, 0x004ca2d7u, 2u, 0xc82bull, 0x0ull);
    {   /* 004ca2d7 SUB ECX,EAX */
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
    s3_instruction(c, 0x004ca2d9u, 3u, 0x4c5e89ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[3]));  /* 004ca2d9 MOV dword ptr [ESI + 0x4c],EBX */
    s3_instruction(c, 0x004ca2dcu, 3u, 0x485e89ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 004ca2dc MOV dword ptr [ESI + 0x48],EBX */
    s3_instruction(c, 0x004ca2dfu, 3u, 0x605e89ull, 0x0ull);
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 004ca2df MOV dword ptr [ESI + 0x60],EBX */
    s3_instruction(c, 0x004ca2e2u, 3u, 0x644e89ull, 0x0ull);
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[1]));  /* 004ca2e2 MOV dword ptr [ESI + 0x64],ECX */
    s3_instruction(c, 0x004ca2e5u, 3u, 0x585e89ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[3]));  /* 004ca2e5 MOV dword ptr [ESI + 0x58],EBX */
    s3_instruction(c, 0x004ca2e8u, 3u, 0x20478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x20u));  /* 004ca2e8 MOV EAX,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x004ca2ebu, 2u, 0xc33bull, 0x0ull);
    {   /* 004ca2eb CMP EAX,EBX */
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
    s3_instruction(c, 0x004ca2edu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca307; }  /* 004ca2ed JE 0x4ca307 */
    s3_instruction(c, 0x004ca2efu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca2ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca2f0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004ca2f0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004ca2f3u, 5u, 0xffff7dbbe8ull, 0x0ull);
    {   /* 004ca2f3 CALL 0x4c20b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca2f8u);
        recomp_call(c, 0x4c20b3u);
    }
    s3_verify_return(c, 0x004ca2f8u);
    s3_instruction(c, 0x004ca2f8u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 004ca2f8 MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x004ca2ffu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004ca2ff LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004ca302u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004ca302 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004ca305u, 2u, 0x5ebull, 0x0ull);
    goto L_004ca30c;  /* 004ca305 JMP 0x4ca30c */
L_004ca307: ;
    s3_instruction(c, 0x004ca307u, 5u, 0xbf0b70b8ull, 0x0ull);
    c->r[0] = 0xbf0b70u;  /* 004ca307 MOV EAX,0xbf0b70 */
L_004ca30c: ;
    s3_instruction(c, 0x004ca30cu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca30c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca30du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004ca30d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ca310u, 5u, 0xfff38c70e8ull, 0x0ull);
    {   /* 004ca310 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca315u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004ca315u);
    s3_instruction(c, 0x004ca315u, 4u, 0x1f045f6ull, 0x0ull);
    {   /* 004ca315 TEST byte ptr [EBP + -0x10],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca319u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 004ca319 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ca320u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca336; }  /* 004ca320 JE 0x4ca336 */
    s3_instruction(c, 0x004ca322u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004ca322 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004ca325u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca325 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca326u, 5u, 0xfff385f2e8ull, 0x0ull);
    {   /* 004ca326 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca32bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004ca32bu);
    s3_instruction(c, 0x004ca32bu, 2u, 0xc33bull, 0x0ull);
    {   /* 004ca32b CMP EAX,EBX */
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
    s3_instruction(c, 0x004ca32du, 1u, 0x59ull, 0x0ull);
    {   /* 004ca32d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ca32eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ca336; }  /* 004ca32e JGE 0x4ca336 */
    s3_instruction(c, 0x004ca330u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca330 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca331u, 5u, 0x595aaee8ull, 0x0ull);
    {   /* 004ca331 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca336u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ca336u);
L_004ca336: ;
    s3_instruction(c, 0x004ca336u, 5u, 0x582bbull, 0x0ull);
    c->r[3] = 0x582u;  /* 004ca336 MOV EBX,0x582 */
    s3_instruction(c, 0x004ca33bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004ca33b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca33eu, 1u, 0x53ull, 0x0ull);
    {   /* 004ca33e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca33fu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca33f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca340u, 5u, 0x2d44c0e8ull, 0x0ull);
    {   /* 004ca340 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca345u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004ca345u);
    s3_instruction(c, 0x004ca345u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ca345 MOV ECX,EAX */
    s3_instruction(c, 0x004ca347u, 5u, 0xfff3bf2ae8ull, 0x0ull);
    {   /* 004ca347 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca34cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004ca34cu);
    s3_instruction(c, 0x004ca34cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004ca34c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004ca34eu, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 004ca34e LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004ca351u, 2u, 0x6aull, 0x0ull);
    {   /* 004ca351 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca353u, 1u, 0x51ull, 0x0ull);
    {   /* 004ca353 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca354u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca354 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca355u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004ca355 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004ca359u, 5u, 0xfff99312e8ull, 0x0ull);
    {   /* 004ca359 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca35eu);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x004ca35eu);
    s3_instruction(c, 0x004ca35eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004ca35e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca361u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004ca361 ADD ESP,0xc */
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
    s3_instruction(c, 0x004ca364u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ca364 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca366u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004ca366 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ca36au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca376; }  /* 004ca36a JE 0x4ca376 */
    s3_instruction(c, 0x004ca36cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004ca36c ADD EAX,-0xc */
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
    s3_instruction(c, 0x004ca36fu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca36f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca370u, 5u, 0xfff39032e8ull, 0x0ull);
    {   /* 004ca370 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca375u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x004ca375u);
    s3_instruction(c, 0x004ca375u, 1u, 0x59ull, 0x0ull);
    {   /* 004ca375 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004ca376: ;
    s3_instruction(c, 0x004ca376u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ca376 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ca379u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca379 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca37au, 3u, 0x1c77ffull, 0x0ull);
    {   /* 004ca37a PUSH dword ptr [EDI + 0x1c] */
        uint32_t v_ = rd32((c->r[7] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca37du, 3u, 0x14478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x14u);  /* 004ca37d LEA EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ca380u, 3u, 0x1877ffull, 0x0ull);
    {   /* 004ca380 PUSH dword ptr [EDI + 0x18] */
        uint32_t v_ = rd32((c->r[7] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca383u, 1u, 0x51ull, 0x0ull);
    {   /* 004ca383 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca384u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004ca384 MOV ECX,ESP */
    s3_instruction(c, 0x004ca386u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004ca386 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004ca389u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca389 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca38au, 5u, 0xfff3ae81e8ull, 0x0ull);
    {   /* 004ca38a CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca38fu);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x004ca38fu);
    s3_instruction(c, 0x004ca38fu, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 004ca38f LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004ca392u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004ca392 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ca396u, 5u, 0xfff5e10de8ull, 0x0ull);
    {   /* 004ca396 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca39bu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004ca39bu);
    s3_instruction(c, 0x004ca39bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ca39b MOV ECX,EAX */
    s3_instruction(c, 0x004ca39du, 5u, 0xfff99078e8ull, 0x0ull);
    {   /* 004ca39d CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca3a2u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x004ca3a2u);
    s3_instruction(c, 0x004ca3a2u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004ca3a2 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca3a5u, 1u, 0x53ull, 0x0ull);
    {   /* 004ca3a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca3a6u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca3a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca3a7u, 5u, 0x2d4459e8ull, 0x0ull);
    {   /* 004ca3a7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca3acu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004ca3acu);
    s3_instruction(c, 0x004ca3acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ca3ac MOV ECX,EAX */
    s3_instruction(c, 0x004ca3aeu, 5u, 0xfff3bec3e8ull, 0x0ull);
    {   /* 004ca3ae CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca3b3u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004ca3b3u);
    s3_instruction(c, 0x004ca3b3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004ca3b3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004ca3b5u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 004ca3b5 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x004ca3b8u, 2u, 0x6aull, 0x0ull);
    {   /* 004ca3b8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca3bau, 1u, 0x51ull, 0x0ull);
    {   /* 004ca3ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca3bbu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca3bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca3bcu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004ca3bc MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004ca3c0u, 5u, 0xfff992abe8ull, 0x0ull);
    {   /* 004ca3c0 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca3c5u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x004ca3c5u);
    s3_instruction(c, 0x004ca3c5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004ca3c5 ADD ESP,0xc */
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
    s3_instruction(c, 0x004ca3c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004ca3c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca3cbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004ca3cb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ca3cfu, 5u, 0xfff3828ae8ull, 0x0ull);
    {   /* 004ca3cf CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca3d4u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004ca3d4u);
    s3_instruction(c, 0x004ca3d4u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ca3d4 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ca3d7u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca3d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca3d8u, 2u, 0xff6aull, 0x0ull);
    {   /* 004ca3d8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca3dau, 3u, 0x1877ffull, 0x0ull);
    {   /* 004ca3da PUSH dword ptr [EDI + 0x18] */
        uint32_t v_ = rd32((c->r[7] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca3ddu, 3u, 0x14478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x14u);  /* 004ca3dd LEA EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ca3e0u, 1u, 0x51ull, 0x0ull);
    {   /* 004ca3e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca3e1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004ca3e1 MOV ECX,ESP */
    s3_instruction(c, 0x004ca3e3u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004ca3e3 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004ca3e6u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca3e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca3e7u, 5u, 0xfff3ae24e8ull, 0x0ull);
    {   /* 004ca3e7 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca3ecu);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x004ca3ecu);
    s3_instruction(c, 0x004ca3ecu, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 004ca3ec LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x004ca3efu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004ca3ef MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ca3f3u, 5u, 0xfff5e0b0e8ull, 0x0ull);
    {   /* 004ca3f3 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca3f8u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004ca3f8u);
    s3_instruction(c, 0x004ca3f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ca3f8 MOV ECX,EAX */
    s3_instruction(c, 0x004ca3fau, 5u, 0xfff9901be8ull, 0x0ull);
    {   /* 004ca3fa CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca3ffu);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x004ca3ffu);
    s3_instruction(c, 0x004ca3ffu, 7u, 0xff0000008386f6ull, 0x0ull);
    {   /* 004ca3ff TEST byte ptr [ESI + 0x83],0xff */
        uint32_t r_ = (rd8((c->r[6] + 0x83u)) & 0xffu) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca406u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ca415; }  /* 004ca406 JNE 0x4ca415 */
    s3_instruction(c, 0x004ca408u, 3u, 0x6876ffull, 0x0ull);
    {   /* 004ca408 PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca40bu, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 004ca40b LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x004ca40eu, 5u, 0xfff5e4c4e8ull, 0x0ull);
    {   /* 004ca40e CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca413u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004ca413u);
    s3_instruction(c, 0x004ca413u, 2u, 0x60ebull, 0x0ull);
    goto L_004ca475;  /* 004ca413 JMP 0x4ca475 */
L_004ca415: ;
    s3_instruction(c, 0x004ca415u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004ca415 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca418u, 1u, 0x53ull, 0x0ull);
    {   /* 004ca418 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca419u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca419 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca41au, 5u, 0x2d43e6e8ull, 0x0ull);
    {   /* 004ca41a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca41fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004ca41fu);
    s3_instruction(c, 0x004ca41fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ca41f MOV ECX,EAX */
    s3_instruction(c, 0x004ca421u, 5u, 0xfff3be50e8ull, 0x0ull);
    {   /* 004ca421 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca426u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004ca426u);
    s3_instruction(c, 0x004ca426u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004ca426 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004ca428u, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 004ca428 LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x004ca42bu, 2u, 0x6aull, 0x0ull);
    {   /* 004ca42b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca42du, 1u, 0x51ull, 0x0ull);
    {   /* 004ca42d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca42eu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca42e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca42fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004ca42f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004ca433u, 5u, 0xfff99238e8ull, 0x0ull);
    {   /* 004ca433 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca438u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x004ca438u);
    s3_instruction(c, 0x004ca438u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004ca438 ADD ESP,0xc */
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
    s3_instruction(c, 0x004ca43bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004ca43b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca43eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004ca43e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ca442u, 5u, 0xfff38217e8ull, 0x0ull);
    {   /* 004ca442 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca447u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004ca447u);
    s3_instruction(c, 0x004ca447u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ca447 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ca44au, 1u, 0x50ull, 0x0ull);
    {   /* 004ca44a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca44bu, 5u, 0xff40404068ull, 0x0ull);
    {   /* 004ca44b PUSH 0xff404040 */
        uint32_t v_ = 0xff404040u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca450u, 3u, 0x1877ffull, 0x0ull);
    {   /* 004ca450 PUSH dword ptr [EDI + 0x18] */
        uint32_t v_ = rd32((c->r[7] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca453u, 3u, 0x14478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x14u);  /* 004ca453 LEA EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ca456u, 1u, 0x51ull, 0x0ull);
    {   /* 004ca456 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca457u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004ca457 MOV ECX,ESP */
    s3_instruction(c, 0x004ca459u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004ca459 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004ca45cu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca45c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca45du, 5u, 0xfff3adaee8ull, 0x0ull);
    {   /* 004ca45d CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca462u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x004ca462u);
    s3_instruction(c, 0x004ca462u, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 004ca462 LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x004ca465u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004ca465 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ca469u, 5u, 0xfff5e03ae8ull, 0x0ull);
    {   /* 004ca469 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca46eu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004ca46eu);
    s3_instruction(c, 0x004ca46eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ca46e MOV ECX,EAX */
    s3_instruction(c, 0x004ca470u, 5u, 0xfff98fa5e8ull, 0x0ull);
    {   /* 004ca470 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca475u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x004ca475u);
L_004ca475: ;
    s3_instruction(c, 0x004ca475u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004ca475 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca478u, 1u, 0x53ull, 0x0ull);
    {   /* 004ca478 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca479u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca479 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca47au, 5u, 0x2d4386e8ull, 0x0ull);
    {   /* 004ca47a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca47fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004ca47fu);
    s3_instruction(c, 0x004ca47fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ca47f MOV ECX,EAX */
    s3_instruction(c, 0x004ca481u, 5u, 0xfff3bdf0e8ull, 0x0ull);
    {   /* 004ca481 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca486u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004ca486u);
    s3_instruction(c, 0x004ca486u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004ca486 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004ca488u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 004ca488 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x004ca48bu, 2u, 0x6aull, 0x0ull);
    {   /* 004ca48b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca48du, 1u, 0x51ull, 0x0ull);
    {   /* 004ca48d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca48eu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca48e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca48fu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004ca48f MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004ca493u, 5u, 0xfff991d8e8ull, 0x0ull);
    {   /* 004ca493 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca498u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x004ca498u);
    s3_instruction(c, 0x004ca498u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004ca498 ADD ESP,0xc */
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
    s3_instruction(c, 0x004ca49bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004ca49b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca49eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004ca49e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ca4a2u, 5u, 0xfff381b7e8ull, 0x0ull);
    {   /* 004ca4a2 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca4a7u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004ca4a7u);
    s3_instruction(c, 0x004ca4a7u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ca4a7 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ca4aau, 1u, 0x50ull, 0x0ull);
    {   /* 004ca4aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca4abu, 5u, 0xff00000068ull, 0x0ull);
    {   /* 004ca4ab PUSH 0xff000000 */
        uint32_t v_ = 0xff000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca4b0u, 3u, 0x1877ffull, 0x0ull);
    {   /* 004ca4b0 PUSH dword ptr [EDI + 0x18] */
        uint32_t v_ = rd32((c->r[7] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca4b3u, 3u, 0x14478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x14u);  /* 004ca4b3 LEA EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ca4b6u, 1u, 0x51ull, 0x0ull);
    {   /* 004ca4b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca4b7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004ca4b7 MOV ECX,ESP */
    s3_instruction(c, 0x004ca4b9u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004ca4b9 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004ca4bcu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca4bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca4bdu, 5u, 0xfff3ad4ee8ull, 0x0ull);
    {   /* 004ca4bd CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca4c2u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x004ca4c2u);
    s3_instruction(c, 0x004ca4c2u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 004ca4c2 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x004ca4c5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004ca4c5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ca4c9u, 5u, 0xfff5dfdae8ull, 0x0ull);
    {   /* 004ca4c9 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca4ceu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004ca4ceu);
    s3_instruction(c, 0x004ca4ceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ca4ce MOV ECX,EAX */
    s3_instruction(c, 0x004ca4d0u, 5u, 0xfff98f45e8ull, 0x0ull);
    {   /* 004ca4d0 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca4d5u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x004ca4d5u);
    s3_instruction(c, 0x004ca4d5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004ca4d5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca4d8u, 1u, 0x53ull, 0x0ull);
    {   /* 004ca4d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca4d9u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca4d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca4dau, 5u, 0x2d4326e8ull, 0x0ull);
    {   /* 004ca4da CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca4dfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004ca4dfu);
    s3_instruction(c, 0x004ca4dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ca4df MOV ECX,EAX */
    s3_instruction(c, 0x004ca4e1u, 5u, 0xfff3bd90e8ull, 0x0ull);
    {   /* 004ca4e1 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca4e6u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004ca4e6u);
    s3_instruction(c, 0x004ca4e6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004ca4e6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004ca4e8u, 2u, 0x6aull, 0x0ull);
    {   /* 004ca4e8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca4eau, 3u, 0x785e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x78u);  /* 004ca4ea LEA EBX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x004ca4edu, 1u, 0x53ull, 0x0ull);
    {   /* 004ca4ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca4eeu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca4ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca4efu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004ca4ef MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004ca4f3u, 5u, 0xfff99178e8ull, 0x0ull);
    {   /* 004ca4f3 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca4f8u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x004ca4f8u);
    s3_instruction(c, 0x004ca4f8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004ca4f8 ADD ESP,0xc */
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
    s3_instruction(c, 0x004ca4fbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004ca4fb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca4feu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004ca4fe MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ca502u, 5u, 0xfff38157e8ull, 0x0ull);
    {   /* 004ca502 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca507u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004ca507u);
    s3_instruction(c, 0x004ca507u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ca507 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ca50au, 1u, 0x50ull, 0x0ull);
    {   /* 004ca50a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca50bu, 2u, 0xff6aull, 0x0ull);
    {   /* 004ca50b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca50du, 3u, 0x1877ffull, 0x0ull);
    {   /* 004ca50d PUSH dword ptr [EDI + 0x18] */
        uint32_t v_ = rd32((c->r[7] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca510u, 3u, 0x14478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x14u);  /* 004ca510 LEA EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004ca513u, 1u, 0x51ull, 0x0ull);
    {   /* 004ca513 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca514u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004ca514 MOV ECX,ESP */
    s3_instruction(c, 0x004ca516u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004ca516 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004ca519u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca519 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca51au, 5u, 0xfff3acf1e8ull, 0x0ull);
    {   /* 004ca51a CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca51fu);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x004ca51fu);
    s3_instruction(c, 0x004ca51fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004ca51f MOV ECX,EBX */
    s3_instruction(c, 0x004ca521u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004ca521 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ca525u, 5u, 0xfff5df7ee8ull, 0x0ull);
    {   /* 004ca525 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca52au);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004ca52au);
    s3_instruction(c, 0x004ca52au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ca52a MOV ECX,EAX */
    s3_instruction(c, 0x004ca52cu, 5u, 0xfff98ee9e8ull, 0x0ull);
    {   /* 004ca52c CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca531u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x004ca531u);
    s3_instruction(c, 0x004ca531u, 2u, 0xff6aull, 0x0ull);
    {   /* 004ca531 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca533u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004ca533 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca535u, 1u, 0x53ull, 0x0ull);
    {   /* 004ca535 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca536u, 1u, 0x51ull, 0x0ull);
    {   /* 004ca536 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca537u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004ca537 MOV ECX,ESP */
    s3_instruction(c, 0x004ca539u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004ca539 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004ca53cu, 1u, 0x57ull, 0x0ull);
    {   /* 004ca53c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca53du, 5u, 0xfff5dccfe8ull, 0x0ull);
    {   /* 004ca53d CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca542u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x004ca542u);
    s3_instruction(c, 0x004ca542u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ca542 MOV ECX,ESI */
    s3_instruction(c, 0x004ca544u, 5u, 0x355e8ull, 0x0ull);
    {   /* 004ca544 CALL 0x4ca89e */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca549u);
        recomp_call(c, 0x4ca89eu);
    }
    s3_verify_return(c, 0x004ca549u);
    s3_instruction(c, 0x004ca549u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004ca549 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004ca54cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004ca54c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca54fu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca54f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca550u, 5u, 0xfff5c0afe8ull, 0x0ull);
    {   /* 004ca550 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca555u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x004ca555u);
    s3_instruction(c, 0x004ca555u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004ca555 MOV EDI,EAX */
    s3_instruction(c, 0x004ca557u, 2u, 0x1f39ull, 0x0ull);
    {   /* 004ca557 CMP dword ptr [EDI],EBX */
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
    s3_instruction(c, 0x004ca559u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 004ca559 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004ca55du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ca569; }  /* 004ca55d JNE 0x4ca569 */
    s3_instruction(c, 0x004ca55fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ca55f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca564u, 5u, 0x59587be8ull, 0x0ull);
    {   /* 004ca564 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca569u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ca569u);
L_004ca569: ;
    s3_instruction(c, 0x004ca569u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004ca569 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004ca56bu, 5u, 0xfff78e0de8ull, 0x0ull);
    {   /* 004ca56b CALL 0x44337d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca570u);
        recomp_call(c, 0x44337du);
    }
    s3_verify_return(c, 0x004ca570u);
    s3_instruction(c, 0x004ca570u, 1u, 0x40ull, 0x0ull);
    {   /* 004ca570 INC EAX */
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
    s3_instruction(c, 0x004ca571u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca571 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca572u, 3u, 0x7c76ffull, 0x0ull);
    {   /* 004ca572 PUSH dword ptr [ESI + 0x7c] */
        uint32_t v_ = rd32((c->r[6] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca575u, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 004ca575 LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004ca578u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ca578 MOV ECX,EDI */
    s3_instruction(c, 0x004ca57au, 5u, 0xfff6867be8ull, 0x0ull);
    {   /* 004ca57a CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca57fu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x004ca57fu);
    s3_instruction(c, 0x004ca57fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ca57f MOV ECX,EAX */
    s3_instruction(c, 0x004ca581u, 5u, 0xfff5b590e8ull, 0x0ull);
    {   /* 004ca581 CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca586u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x004ca586u);
    s3_instruction(c, 0x004ca586u, 3u, 0x444603ull, 0x0ull);
    {   /* 004ca586 ADD EAX,dword ptr [ESI + 0x44] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x44u));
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
    s3_instruction(c, 0x004ca589u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004ca589 MOV ECX,EDI */
    s3_instruction(c, 0x004ca58bu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca58b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca58cu, 5u, 0xfff68669e8ull, 0x0ull);
    {   /* 004ca58c CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca591u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x004ca591u);
    s3_instruction(c, 0x004ca591u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ca591 MOV ECX,EAX */
    s3_instruction(c, 0x004ca593u, 5u, 0xfff5b557e8ull, 0x0ull);
    {   /* 004ca593 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca598u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x004ca598u);
    s3_instruction(c, 0x004ca598u, 3u, 0x404603ull, 0x0ull);
    {   /* 004ca598 ADD EAX,dword ptr [ESI + 0x40] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x40u));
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
    s3_instruction(c, 0x004ca59bu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca59b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca59cu, 1u, 0x51ull, 0x0ull);
    {   /* 004ca59c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca59du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004ca59d MOV EAX,ESP */
    s3_instruction(c, 0x004ca59fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004ca59f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004ca5a2u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca5a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca5a3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ca5a3 MOV ECX,ESI */
    s3_instruction(c, 0x004ca5a5u, 5u, 0x6be8ull, 0x0ull);
    {   /* 004ca5a5 CALL 0x4ca615 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca5aau);
        recomp_call(c, 0x4ca615u);
    }
    s3_verify_return(c, 0x004ca5aau);
    s3_instruction(c, 0x004ca5aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004ca5aa MOV ECX,EAX */
    s3_instruction(c, 0x004ca5acu, 5u, 0xfff5c053e8ull, 0x0ull);
    {   /* 004ca5ac CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca5b1u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x004ca5b1u);
    s3_instruction(c, 0x004ca5b1u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 004ca5b1 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x004ca5b7u, 5u, 0xffffe83de8ull, 0x0ull);
    {   /* 004ca5b7 CALL 0x4c8df9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca5bcu);
        CALL_FN(004c8df9);
    }
    s3_verify_return(c, 0x004ca5bcu);
    s3_instruction(c, 0x004ca5bcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004ca5bc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca5bfu, 2u, 0xc33bull, 0x0ull);
    {   /* 004ca5bf CMP EAX,EBX */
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
    s3_instruction(c, 0x004ca5c1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004ca5c1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004ca5c5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca5cd; }  /* 004ca5c5 JE 0x4ca5cd */
    s3_instruction(c, 0x004ca5c7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ca5c7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ca5c9u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca5c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca5cau, 3u, 0x851ffull, 0x0ull);
    {   /* 004ca5ca CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ca5cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ca5cdu);
L_004ca5cd: ;
    s3_instruction(c, 0x004ca5cdu, 3u, 0x5c5e89ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[3]));  /* 004ca5cd MOV dword ptr [ESI + 0x5c],EBX */
    s3_instruction(c, 0x004ca5d0u, 3u, 0x34468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34u));  /* 004ca5d0 MOV EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004ca5d3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004ca5d3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004ca5d5u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca5dc; }  /* 004ca5d5 JE 0x4ca5dc */
    s3_instruction(c, 0x004ca5d7u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004ca5d7 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004ca5dau, 2u, 0x2ebull, 0x0ull);
    goto L_004ca5de;  /* 004ca5da JMP 0x4ca5de */
L_004ca5dc: ;
    s3_instruction(c, 0x004ca5dcu, 2u, 0xc033ull, 0x0ull);
    {   /* 004ca5dc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004ca5de: ;
    s3_instruction(c, 0x004ca5deu, 2u, 0x16aull, 0x0ull);
    {   /* 004ca5de PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca5e0u, 1u, 0x53ull, 0x0ull);
    {   /* 004ca5e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca5e1u, 1u, 0x53ull, 0x0ull);
    {   /* 004ca5e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca5e2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ca5e2 MOV ECX,ESI */
    s3_instruction(c, 0x004ca5e4u, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 004ca5e4 MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x004ca5e7u, 5u, 0x123de8ull, 0x0ull);
    {   /* 004ca5e7 CALL 0x4cb829 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca5ecu);
        recomp_call(c, 0x4cb829u);
    }
    s3_verify_return(c, 0x004ca5ecu);
    s3_instruction(c, 0x004ca5ecu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ca5ec OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca5f0u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ca5f0 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ca5f3u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca5f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca5f4u, 5u, 0xfff38324e8ull, 0x0ull);
    {   /* 004ca5f4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca5f9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004ca5f9u);
    s3_instruction(c, 0x004ca5f9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004ca5f9 CMP EAX,EBX */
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
    s3_instruction(c, 0x004ca5fbu, 1u, 0x59ull, 0x0ull);
    {   /* 004ca5fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ca5fcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ca604; }  /* 004ca5fc JGE 0x4ca604 */
    s3_instruction(c, 0x004ca5feu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca5fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca5ffu, 5u, 0x5957e0e8ull, 0x0ull);
    {   /* 004ca5ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca604u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ca604u);
L_004ca604: ;
    s3_instruction(c, 0x004ca604u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ca604 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004ca607u, 1u, 0x5full, 0x0ull);
    {   /* 004ca607 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ca608u, 1u, 0x5eull, 0x0ull);
    {   /* 004ca608 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ca609u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ca609 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004ca610u, 1u, 0x5bull, 0x0ull);
    {   /* 004ca610 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004ca611u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ca611 LEAVE */
    s3_instruction(c, 0x004ca612u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ca612 RET 0x4 */
}
void fn_004ca619(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ca619u, 5u, 0xa85360b8ull, 0x0ull);
    c->r[0] = 0xa85360u;  /* 004ca619 MOV EAX,0xa85360 */
    s3_instruction(c, 0x004ca61eu, 5u, 0x596575e8ull, 0x0ull);
    {   /* 004ca61e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca623u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004ca623u);
    s3_instruction(c, 0x004ca623u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 004ca623 SUB ESP,0x14 */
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
    s3_instruction(c, 0x004ca626u, 1u, 0x53ull, 0x0ull);
    {   /* 004ca626 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca627u, 1u, 0x56ull, 0x0ull);
    {   /* 004ca627 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca628u, 1u, 0x57ull, 0x0ull);
    {   /* 004ca628 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca629u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ca629 MOV ESI,ECX */
    s3_instruction(c, 0x004ca62bu, 5u, 0x1ec3e8ull, 0x0ull);
    {   /* 004ca62b CALL 0x4cc4f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca630u);
        CALL_FN(004cc4f3);
    }
    s3_verify_return(c, 0x004ca630u);
    s3_instruction(c, 0x004ca630u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004ca630 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca632u, 1u, 0x53ull, 0x0ull);
    {   /* 004ca632 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca633u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004ca633 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ca636u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca637u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ca637 MOV ECX,ESI */
    s3_instruction(c, 0x004ca639u, 5u, 0xffff6052e8ull, 0x0ull);
    {   /* 004ca639 CALL 0x4c0690 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca63eu);
        recomp_call(c, 0x4c0690u);
    }
    s3_verify_return(c, 0x004ca63eu);
    s3_instruction(c, 0x004ca63eu, 6u, 0x809e39ull, 0x0ull);
    {   /* 004ca63e CMP dword ptr [ESI + 0x80],EBX */
        uint32_t ad_ = (c->r[6] + 0x80u);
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
    s3_instruction(c, 0x004ca644u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004ca644 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004ca647u, 2u, 0x7d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca6c6; }  /* 004ca647 JE 0x4ca6c6 */
    s3_instruction(c, 0x004ca649u, 3u, 0x185e39ull, 0x0ull);
    {   /* 004ca649 CMP dword ptr [ESI + 0x18],EBX */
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
    s3_instruction(c, 0x004ca64cu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 004ca64c MOV EDI,0x80004003 */
    s3_instruction(c, 0x004ca651u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ca659; }  /* 004ca651 JNE 0x4ca659 */
    s3_instruction(c, 0x004ca653u, 1u, 0x57ull, 0x0ull);
    {   /* 004ca653 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca654u, 5u, 0x59578be8ull, 0x0ull);
    {   /* 004ca654 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca659u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ca659u);
L_004ca659: ;
    s3_instruction(c, 0x004ca659u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 004ca659 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004ca65cu, 2u, 0xc33bull, 0x0ull);
    {   /* 004ca65c CMP EAX,EBX */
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
    s3_instruction(c, 0x004ca65eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004ca65e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004ca661u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ca669; }  /* 004ca661 JNE 0x4ca669 */
    s3_instruction(c, 0x004ca663u, 1u, 0x57ull, 0x0ull);
    {   /* 004ca663 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca664u, 5u, 0x59577be8ull, 0x0ull);
    {   /* 004ca664 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca669u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ca669u);
L_004ca669: ;
    s3_instruction(c, 0x004ca669u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 004ca669 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x004ca66cu, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 004ca66c MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004ca66fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004ca66f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004ca672u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ca67a; }  /* 004ca672 JNE 0x4ca67a */
    s3_instruction(c, 0x004ca674u, 1u, 0x57ull, 0x0ull);
    {   /* 004ca674 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca675u, 5u, 0x59576ae8ull, 0x0ull);
    {   /* 004ca675 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca67au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ca67au);
L_004ca67a: ;
    s3_instruction(c, 0x004ca67au, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004ca67a MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004ca67du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004ca67d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004ca680u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 004ca680 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ca683u, 6u, 0x809e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x80u));  /* 004ca683 MOV EBX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x004ca689u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004ca689 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004ca68cu, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 004ca68c MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004ca68fu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004ca68f MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004ca692u, 5u, 0xfff5b47fe8ull, 0x0ull);
    {   /* 004ca692 CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca697u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x004ca697u);
    s3_instruction(c, 0x004ca697u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004ca697 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004ca69au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004ca69a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004ca69du, 5u, 0xfff5b44de8ull, 0x0ull);
    {   /* 004ca69d CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca6a2u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x004ca6a2u);
    s3_instruction(c, 0x004ca6a2u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004ca6a2 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004ca6a4u, 1u, 0x53ull, 0x0ull);
    {   /* 004ca6a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca6a5u, 3u, 0xe475ffull, 0x0ull);
    {   /* 004ca6a5 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca6a8u, 3u, 0xe075ffull, 0x0ull);
    {   /* 004ca6a8 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca6abu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004ca6ab PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca6aeu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca6ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca6afu, 1u, 0x57ull, 0x0ull);
    {   /* 004ca6af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca6b0u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 004ca6b0 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4ca6b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ca6b6u);
    s3_instruction(c, 0x004ca6b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ca6b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca6b8u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ca6c6; }  /* 004ca6b8 JGE 0x4ca6c6 */
    s3_instruction(c, 0x004ca6bau, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004ca6ba PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca6bfu, 1u, 0x57ull, 0x0ull);
    {   /* 004ca6bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca6c0u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca6c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca6c1u, 5u, 0x59572ce8ull, 0x0ull);
    {   /* 004ca6c1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca6c6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004ca6c6u);
L_004ca6c6: ;
    s3_instruction(c, 0x004ca6c6u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 004ca6c6 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x004ca6ccu, 5u, 0x20e8ull, 0x0ull);
    {   /* 004ca6cc CALL 0x4ca6f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca6d1u);
        CALL_FN(004ca6f1);
    }
    s3_verify_return(c, 0x004ca6d1u);
    s3_instruction(c, 0x004ca6d1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004ca6d1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ca6d4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ca6d4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca6d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ca6d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca6dau, 1u, 0x5full, 0x0ull);
    {   /* 004ca6da POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ca6dbu, 1u, 0x5eull, 0x0ull);
    {   /* 004ca6db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ca6dcu, 1u, 0x5bull, 0x0ull);
    {   /* 004ca6dc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004ca6ddu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca6e5; }  /* 004ca6dd JE 0x4ca6e5 */
    s3_instruction(c, 0x004ca6dfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ca6df MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ca6e1u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca6e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca6e2u, 3u, 0x851ffull, 0x0ull);
    {   /* 004ca6e2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ca6e5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ca6e5u);
L_004ca6e5: ;
    s3_instruction(c, 0x004ca6e5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ca6e5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004ca6e8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ca6e8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004ca6efu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ca6ef LEAVE */
    s3_instruction(c, 0x004ca6f0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ca6f0 RET */
}
void fn_004ca6f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ca6f1u, 4u, 0xc6183ull, 0x0ull);
    {   /* 004ca6f1 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca6f5u, 2u, 0x6aull, 0x0ull);
    {   /* 004ca6f5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca6f7u, 3u, 0x14c183ull, 0x0ull);
    {   /* 004ca6f7 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x004ca6fau, 5u, 0xfff5e013e8ull, 0x0ull);
    {   /* 004ca6fa CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca6ffu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x004ca6ffu);
    s3_instruction(c, 0x004ca6ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ca6ff RET */
}
void fn_004ca700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ca700u, 5u, 0xa8537cb8ull, 0x0ull);
    c->r[0] = 0xa8537cu;  /* 004ca700 MOV EAX,0xa8537c */
    s3_instruction(c, 0x004ca705u, 5u, 0x59648ee8ull, 0x0ull);
    {   /* 004ca705 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca70au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004ca70au);
    s3_instruction(c, 0x004ca70au, 3u, 0x24ec83ull, 0x0ull);
    {   /* 004ca70a SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x004ca70du, 1u, 0x53ull, 0x0ull);
    {   /* 004ca70d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca70eu, 1u, 0x56ull, 0x0ull);
    {   /* 004ca70e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca70fu, 1u, 0x57ull, 0x0ull);
    {   /* 004ca70f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca710u, 2u, 0xff33ull, 0x0ull);
    {   /* 004ca710 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca712u, 1u, 0x57ull, 0x0ull);
    {   /* 004ca712 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca713u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004ca713 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ca716u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ca716 MOV ESI,ECX */
    s3_instruction(c, 0x004ca718u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca718 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca719u, 5u, 0xffff5f72e8ull, 0x0ull);
    {   /* 004ca719 CALL 0x4c0690 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca71eu);
        recomp_call(c, 0x4c0690u);
    }
    s3_verify_return(c, 0x004ca71eu);
    s3_instruction(c, 0x004ca71eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004ca71e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004ca721u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004ca721 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004ca724u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004ca724 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004ca727u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004ca727 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ca72au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ca72au);
    s3_instruction(c, 0x004ca72au, 2u, 0xc085ull, 0x0ull);
    {   /* 004ca72a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca72cu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 004ca72c MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004ca72fu, 2u, 0x5375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ca784; }  /* 004ca72f JNE 0x4ca784 */
    s3_instruction(c, 0x004ca731u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 004ca731 CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x004ca734u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ca740; }  /* 004ca734 JNE 0x4ca740 */
    s3_instruction(c, 0x004ca736u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ca736 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca73bu, 5u, 0x5956a4e8ull, 0x0ull);
    {   /* 004ca73b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca740u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ca740u);
L_004ca740: ;
    s3_instruction(c, 0x004ca740u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 004ca740 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x004ca746u, 3u, 0x1c568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x1cu));  /* 004ca746 MOV EDX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004ca749u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 004ca749 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ca74cu, 5u, 0xff000000b9ull, 0x0ull);
    c->r[1] = 0xff000000u;  /* 004ca74c MOV ECX,0xff000000 */
    s3_instruction(c, 0x004ca751u, 2u, 0xc123ull, 0x0ull);
    {   /* 004ca751 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca753u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004ca753 NEG EAX */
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
    s3_instruction(c, 0x004ca755u, 2u, 0xc01bull, 0x0ull);
    {   /* 004ca755 SBB EAX,EAX */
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
    s3_instruction(c, 0x004ca757u, 2u, 0xc123ull, 0x0ull);
    {   /* 004ca757 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca759u, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 004ca759 MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004ca75cu, 5u, 0xffffff05ull, 0x0ull);
    {   /* 004ca75c ADD EAX,0xffffff */
        uint32_t a_ = c->r[0], b_ = 0xffffffu;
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
    s3_instruction(c, 0x004ca761u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca761 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca762u, 1u, 0x51ull, 0x0ull);
    {   /* 004ca762 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca763u, 1u, 0x52ull, 0x0ull);
    {   /* 004ca763 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca764u, 1u, 0x53ull, 0x0ull);
    {   /* 004ca764 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca765u, 3u, 0x875ffull, 0x0ull);
    {   /* 004ca765 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca768u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 004ca768 MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x004ca76bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 004ca76b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca76eu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 004ca76e MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x004ca770u, 6u, 0x8c97ffull, 0x0ull);
    {   /* 004ca770 CALL dword ptr [EDI + 0x8c] */
        uint32_t t_ = rd32((c->r[7] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4ca776u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ca776u);
    s3_instruction(c, 0x004ca776u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ca776 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca778u, 2u, 0x5b7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ca7d5; }  /* 004ca778 JGE 0x4ca7d5 */
    s3_instruction(c, 0x004ca77au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004ca77a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca77fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004ca77f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca782u, 2u, 0x4bebull, 0x0ull);
    goto L_004ca7cf;  /* 004ca782 JMP 0x4ca7cf */
L_004ca784: ;
    s3_instruction(c, 0x004ca784u, 7u, 0x80be83ull, 0x0ull);
    {   /* 004ca784 CMP dword ptr [ESI + 0x80],0x0 */
        uint32_t ad_ = (c->r[6] + 0x80u);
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
    s3_instruction(c, 0x004ca78bu, 6u, 0x80be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x80u);  /* 004ca78b LEA EDI,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x004ca791u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca7d5; }  /* 004ca791 JE 0x4ca7d5 */
    s3_instruction(c, 0x004ca793u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 004ca793 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x004ca797u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ca7a3; }  /* 004ca797 JNE 0x4ca7a3 */
    s3_instruction(c, 0x004ca799u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004ca799 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca79eu, 5u, 0x595641e8ull, 0x0ull);
    {   /* 004ca79e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca7a3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ca7a3u);
L_004ca7a3: ;
    s3_instruction(c, 0x004ca7a3u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 004ca7a3 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x004ca7a5u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004ca7a5 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004ca7a8u, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 004ca7a8 MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004ca7abu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 004ca7ab MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ca7aeu, 1u, 0x57ull, 0x0ull);
    {   /* 004ca7ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca7afu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca7af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca7b0u, 1u, 0x51ull, 0x0ull);
    {   /* 004ca7b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca7b1u, 1u, 0x53ull, 0x0ull);
    {   /* 004ca7b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca7b2u, 3u, 0x875ffull, 0x0ull);
    {   /* 004ca7b2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca7b5u, 3u, 0xc5589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 004ca7b5 MOV dword ptr [EBP + 0xc],EDX */
    s3_instruction(c, 0x004ca7b8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004ca7b8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca7bbu, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 004ca7bb MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x004ca7bdu, 6u, 0x8c92ffull, 0x0ull);
    {   /* 004ca7bd CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4ca7c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ca7c3u);
    s3_instruction(c, 0x004ca7c3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ca7c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca7c5u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ca7d5; }  /* 004ca7c5 JGE 0x4ca7d5 */
    s3_instruction(c, 0x004ca7c7u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004ca7c7 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca7ccu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004ca7cc PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004ca7cf: ;
    s3_instruction(c, 0x004ca7cfu, 1u, 0x50ull, 0x0ull);
    {   /* 004ca7cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca7d0u, 5u, 0x59561de8ull, 0x0ull);
    {   /* 004ca7d0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca7d5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004ca7d5u);
L_004ca7d5: ;
    s3_instruction(c, 0x004ca7d5u, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 004ca7d5 MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x004ca7d8u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 004ca7d8 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004ca7dbu, 3u, 0x100c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2]);  /* 004ca7db LEA ECX,dword ptr [EAX + EDX*0x1] */
    s3_instruction(c, 0x004ca7deu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 004ca7de MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x004ca7e1u, 3u, 0x3c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3cu));  /* 004ca7e1 MOV ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x004ca7e4u, 3u, 0x193c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[3]);  /* 004ca7e4 LEA EDI,dword ptr [ECX + EBX*0x1] */
    s3_instruction(c, 0x004ca7e7u, 2u, 0xc003ull, 0x0ull);
    {   /* 004ca7e7 ADD EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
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
    s3_instruction(c, 0x004ca7e9u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 004ca7e9 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x004ca7ecu, 3u, 0x1c7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x1cu));  /* 004ca7ec MOV EDI,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004ca7efu, 2u, 0xf82bull, 0x0ull);
    {   /* 004ca7ef SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x004ca7f1u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004ca7f1 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004ca7f4u, 2u, 0xc12bull, 0x0ull);
    {   /* 004ca7f4 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x004ca7f6u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004ca7f6 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004ca7f9u, 2u, 0xc303ull, 0x0ull);
    {   /* 004ca7f9 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x004ca7fbu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004ca7fb MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004ca7feu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004ca7fe LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004ca801u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca801 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca802u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004ca802 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004ca805u, 2u, 0xfa03ull, 0x0ull);
    {   /* 004ca805 ADD EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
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
    s3_instruction(c, 0x004ca807u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca807 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca808u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 004ca808 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x004ca80bu, 5u, 0x51640fe8ull, 0x0ull);
    {   /* 004ca80b CALL 0x9e0c1f */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca810u);
        recomp_call(c, 0x9e0c1fu);
    }
    s3_verify_return(c, 0x004ca810u);
    s3_instruction(c, 0x004ca810u, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 004ca810 PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca815u, 2u, 0x6aull, 0x0ull);
    {   /* 004ca815 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca817u, 1u, 0x51ull, 0x0ull);
    {   /* 004ca817 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca818u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004ca818 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ca81bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004ca81b MOV ECX,ESP */
    s3_instruction(c, 0x004ca81du, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004ca81d MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004ca820u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca820 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca821u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004ca821 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004ca825u, 5u, 0xfff5d9b3e8ull, 0x0ull);
    {   /* 004ca825 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca82au);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x004ca82au);
    s3_instruction(c, 0x004ca82au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ca82a MOV ECX,ESI */
    s3_instruction(c, 0x004ca82cu, 5u, 0xe9ee8ull, 0x0ull);
    {   /* 004ca82c CALL 0x4cb6cf */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca831u);
        CALL_FN(004cb6cf);
    }
    s3_verify_return(c, 0x004ca831u);
    s3_instruction(c, 0x004ca831u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004ca831 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca835u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004ca835 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004ca838u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca838 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca839u, 5u, 0xfff380dfe8ull, 0x0ull);
    {   /* 004ca839 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca83eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004ca83eu);
    s3_instruction(c, 0x004ca83eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004ca83e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca840u, 1u, 0x59ull, 0x0ull);
    {   /* 004ca840 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004ca841u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004ca849; }  /* 004ca841 JGE 0x4ca849 */
    s3_instruction(c, 0x004ca843u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca844u, 5u, 0x59559be8ull, 0x0ull);
    {   /* 004ca844 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca849u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004ca849u);
L_004ca849: ;
    s3_instruction(c, 0x004ca849u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004ca849 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004ca84cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004ca84c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca850u, 2u, 0xc085ull, 0x0ull);
    {   /* 004ca850 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca852u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca85a; }  /* 004ca852 JE 0x4ca85a */
    s3_instruction(c, 0x004ca854u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004ca854 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004ca856u, 1u, 0x50ull, 0x0ull);
    {   /* 004ca856 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca857u, 3u, 0x851ffull, 0x0ull);
    {   /* 004ca857 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ca85au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ca85au);
L_004ca85a: ;
    s3_instruction(c, 0x004ca85au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ca85a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004ca85du, 1u, 0x5full, 0x0ull);
    {   /* 004ca85d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ca85eu, 1u, 0x5eull, 0x0ull);
    {   /* 004ca85e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ca85fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ca85f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004ca866u, 1u, 0x5bull, 0x0ull);
    {   /* 004ca866 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004ca867u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004ca867 LEAVE */
    s3_instruction(c, 0x004ca868u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004ca868 RET 0xc */
}
void fn_004ca86b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004ca86bu, 1u, 0x56ull, 0x0ull);
    {   /* 004ca86b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca86cu, 1u, 0x57ull, 0x0ull);
    {   /* 004ca86c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca86du, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004ca86d MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004ca871u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004ca871 MOV ESI,ECX */
    s3_instruction(c, 0x004ca873u, 3u, 0x287e39ull, 0x0ull);
    {   /* 004ca873 CMP dword ptr [ESI + 0x28],EDI */
        uint32_t ad_ = (c->r[6] + 0x28u);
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
    s3_instruction(c, 0x004ca876u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004ca891; }  /* 004ca876 JE 0x4ca891 */
    s3_instruction(c, 0x004ca878u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004ca878 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004ca87au, 5u, 0xaf173468ull, 0x0ull);
    {   /* 004ca87a PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca87fu, 3u, 0x3c50ffull, 0x0ull);
    {   /* 004ca87f CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4ca882u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004ca882u);
    s3_instruction(c, 0x004ca882u, 2u, 0xff85ull, 0x0ull);
    {   /* 004ca882 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004ca884u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004ca891; }  /* 004ca884 JNE 0x4ca891 */
    s3_instruction(c, 0x004ca886u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 004ca886 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x004ca88cu, 5u, 0xffffea63e8ull, 0x0ull);
    {   /* 004ca88c CALL 0x4c92f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca891u);
        CALL_FN(004c92f4);
    }
    s3_verify_return(c, 0x004ca891u);
L_004ca891: ;
    s3_instruction(c, 0x004ca891u, 1u, 0x57ull, 0x0ull);
    {   /* 004ca891 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004ca892u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004ca892 MOV ECX,ESI */
    s3_instruction(c, 0x004ca894u, 5u, 0x1595de8ull, 0x0ull);
    {   /* 004ca894 CALL 0x4e01f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ca899u);
        recomp_call(c, 0x4e01f6u);
    }
    s3_verify_return(c, 0x004ca899u);
    s3_instruction(c, 0x004ca899u, 1u, 0x5full, 0x0ull);
    {   /* 004ca899 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004ca89au, 1u, 0x5eull, 0x0ull);
    {   /* 004ca89a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004ca89bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004ca89b RET 0x4 */
}
void fn_004caf93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004caf93u, 5u, 0xa8555cb8ull, 0x0ull);
    c->r[0] = 0xa8555cu;  /* 004caf93 MOV EAX,0xa8555c */
    s3_instruction(c, 0x004caf98u, 5u, 0x595bfbe8ull, 0x0ull);
    {   /* 004caf98 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4caf9du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004caf9du);
    s3_instruction(c, 0x004caf9du, 3u, 0x3cec83ull, 0x0ull);
    {   /* 004caf9d SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x004cafa0u, 1u, 0x53ull, 0x0ull);
    {   /* 004cafa0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cafa1u, 1u, 0x56ull, 0x0ull);
    {   /* 004cafa1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cafa2u, 1u, 0x57ull, 0x0ull);
    {   /* 004cafa2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cafa3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cafa3 MOV ESI,ECX */
    s3_instruction(c, 0x004cafa5u, 1u, 0x51ull, 0x0ull);
    {   /* 004cafa5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cafa6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004cafa6 MOV ECX,ESP */
    s3_instruction(c, 0x004cafa8u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 004cafa8 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004cafabu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004cafab MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004cafaeu, 2u, 0xff33ull, 0x0ull);
    {   /* 004cafae XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cafb0u, 1u, 0x50ull, 0x0ull);
    {   /* 004cafb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cafb1u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004cafb1 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004cafb8u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 004cafb8 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x004cafbau, 5u, 0xfff4d20ae8ull, 0x0ull);
    {   /* 004cafba CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cafbfu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004cafbfu);
    s3_instruction(c, 0x004cafbfu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004cafbf MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004cafc1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cafc1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cafc4u, 1u, 0x51ull, 0x0ull);
    {   /* 004cafc4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cafc5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cafc5 MOV ECX,ESI */
    s3_instruction(c, 0x004cafc7u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004cafc7 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4cafcau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cafcau);
    s3_instruction(c, 0x004cafcau, 3u, 0x187e39ull, 0x0ull);
    {   /* 004cafca CMP dword ptr [ESI + 0x18],EDI */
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
    s3_instruction(c, 0x004cafcdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004cafcd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004cafd1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cafdd; }  /* 004cafd1 JNE 0x4cafdd */
    s3_instruction(c, 0x004cafd3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004cafd3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cafd8u, 5u, 0x594e07e8ull, 0x0ull);
    {   /* 004cafd8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cafddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cafddu);
L_004cafdd: ;
    s3_instruction(c, 0x004cafddu, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 004cafdd MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004cafe0u, 5u, 0xfff5ab0ae8ull, 0x0ull);
    {   /* 004cafe0 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x4cafe5u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x004cafe5u);
    s3_instruction(c, 0x004cafe5u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004cafe5 MOV EBX,EAX */
    s3_instruction(c, 0x004cafe7u, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 004cafe7 MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x004cafeau, 3u, 0x60462bull, 0x0ull);
    {   /* 004cafea SUB EAX,dword ptr [ESI + 0x60] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x60u));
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
    s3_instruction(c, 0x004cafedu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004cafed MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004caff0u, 2u, 0xd803ull, 0x0ull);
    {   /* 004caff0 ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x004caff2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004caff2 MOV ECX,ESI */
    s3_instruction(c, 0x004caff4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004caff4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004caff8u, 5u, 0x15104e8ull, 0x0ull);
    {   /* 004caff8 CALL 0x4e0101 */
        c->r[4] -= 4; wr32(c->r[4], 0x4caffdu);
        recomp_call(c, 0x4e0101u);
    }
    s3_verify_return(c, 0x004caffdu);
    s3_instruction(c, 0x004caffdu, 2u, 0xc085ull, 0x0ull);
    {   /* 004caffd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cafffu, 6u, 0x390840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cb395; }  /* 004cafff JE 0x4cb395 */
    s3_instruction(c, 0x004cb005u, 4u, 0xff147d83ull, 0x0ull);
    {   /* 004cb005 CMP dword ptr [EBP + 0x14],-0x1 */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb009u, 6u, 0x386840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cb395; }  /* 004cb009 JE 0x4cb395 */
    s3_instruction(c, 0x004cb00fu, 4u, 0xff187d83ull, 0x0ull);
    {   /* 004cb00f CMP dword ptr [EBP + 0x18],-0x1 */
        uint32_t ad_ = (c->r[5] + 0x18u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb013u, 6u, 0x37c840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cb395; }  /* 004cb013 JE 0x4cb395 */
    s3_instruction(c, 0x004cb019u, 3u, 0x6876ffull, 0x0ull);
    {   /* 004cb019 PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb01cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cb01c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cb01fu, 5u, 0xfff5d8b3e8ull, 0x0ull);
    {   /* 004cb01f CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb024u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004cb024u);
    s3_instruction(c, 0x004cb024u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 004cb024 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x004cb029u, 1u, 0x57ull, 0x0ull);
    {   /* 004cb029 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb02au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004cb02a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004cb02du, 5u, 0xfff37f53e8ull, 0x0ull);
    {   /* 004cb02d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb032u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004cb032u);
    s3_instruction(c, 0x004cb032u, 1u, 0x57ull, 0x0ull);
    {   /* 004cb032 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb033u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004cb033 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb036u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004cb036 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004cb03au, 5u, 0xfff37f46e8ull, 0x0ull);
    {   /* 004cb03a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb03fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004cb03fu);
    s3_instruction(c, 0x004cb03fu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004cb03f LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004cb042u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb042 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb043u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb043 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb046u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb046 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb047u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cb047 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cb04au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004cb04a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004cb04eu, 5u, 0xfff5d452e8ull, 0x0ull);
    {   /* 004cb04e CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb053u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004cb053u);
    s3_instruction(c, 0x004cb053u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb053 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb054u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004cb054 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb057u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004cb057 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004cb05au, 2u, 0x6aull, 0x0ull);
    {   /* 004cb05a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb05cu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb05c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb05du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cb05d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cb060u, 5u, 0xfffa871de8ull, 0x0ull);
    {   /* 004cb060 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb065u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004cb065u);
    s3_instruction(c, 0x004cb065u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cb065 MOV ECX,EAX */
    s3_instruction(c, 0x004cb067u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004cb067 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004cb06bu, 5u, 0xfff5d1b6e8ull, 0x0ull);
    {   /* 004cb06b CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb070u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004cb070u);
    s3_instruction(c, 0x004cb070u, 1u, 0x51ull, 0x0ull);
    {   /* 004cb070 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb071u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004cb071 MOV ECX,ESP */
    s3_instruction(c, 0x004cb073u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004cb073 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004cb076u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb076 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb077u, 5u, 0xfff5aa61e8ull, 0x0ull);
    {   /* 004cb077 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb07cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004cb07cu);
    s3_instruction(c, 0x004cb07cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004cb07c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb07fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004cb07f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cb082u, 1u, 0x53ull, 0x0ull);
    {   /* 004cb082 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb083u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004cb083 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004cb087u, 5u, 0xfff494eae8ull, 0x0ull);
    {   /* 004cb087 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb08cu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004cb08cu);
    s3_instruction(c, 0x004cb08cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cb08c MOV ECX,EAX */
    s3_instruction(c, 0x004cb08eu, 5u, 0xfff5c71ae8ull, 0x0ull);
    {   /* 004cb08e CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb093u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004cb093u);
    s3_instruction(c, 0x004cb093u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004cb093 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004cb096u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb096 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb098u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004cb098 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004cb09cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cb0a8; }  /* 004cb09c JE 0x4cb0a8 */
    s3_instruction(c, 0x004cb09eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004cb09e ADD EAX,-0xc */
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
    s3_instruction(c, 0x004cb0a1u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb0a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb0a2u, 5u, 0xfff5dc6ce8ull, 0x0ull);
    {   /* 004cb0a2 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb0a7u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x004cb0a7u);
    s3_instruction(c, 0x004cb0a7u, 1u, 0x59ull, 0x0ull);
    {   /* 004cb0a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004cb0a8: ;
    s3_instruction(c, 0x004cb0a8u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb0a8 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb0abu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb0ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb0acu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004cb0ac MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004cb0b0u, 5u, 0xfff37868e8ull, 0x0ull);
    {   /* 004cb0b0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb0b5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004cb0b5u);
    s3_instruction(c, 0x004cb0b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb0b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb0b7u, 1u, 0x59ull, 0x0ull);
    {   /* 004cb0b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb0b8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb0c0; }  /* 004cb0b8 JGE 0x4cb0c0 */
    s3_instruction(c, 0x004cb0bau, 1u, 0x50ull, 0x0ull);
    {   /* 004cb0ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb0bbu, 5u, 0x594d24e8ull, 0x0ull);
    {   /* 004cb0bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb0c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb0c0u);
L_004cb0c0: ;
    s3_instruction(c, 0x004cb0c0u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004cb0c0 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004cb0c3u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb0c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb0c4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004cb0c4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004cb0c8u, 5u, 0xfff37850e8ull, 0x0ull);
    {   /* 004cb0c8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb0cdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004cb0cdu);
    s3_instruction(c, 0x004cb0cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb0cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb0cfu, 1u, 0x59ull, 0x0ull);
    {   /* 004cb0cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb0d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb0d8; }  /* 004cb0d0 JGE 0x4cb0d8 */
    s3_instruction(c, 0x004cb0d2u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb0d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb0d3u, 5u, 0x594d0ce8ull, 0x0ull);
    {   /* 004cb0d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb0d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb0d8u);
L_004cb0d8: ;
    s3_instruction(c, 0x004cb0d8u, 1u, 0x57ull, 0x0ull);
    {   /* 004cb0d8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb0d9u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004cb0d9 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb0dcu, 5u, 0xfff37ea4e8ull, 0x0ull);
    {   /* 004cb0dc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb0e1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004cb0e1u);
    s3_instruction(c, 0x004cb0e1u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb0e1 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb0e4u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb0e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb0e5u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004cb0e5 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb0e8u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004cb0e8 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004cb0ebu, 2u, 0x6aull, 0x0ull);
    {   /* 004cb0eb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb0edu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb0ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb0eeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cb0ee LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cb0f1u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004cb0f1 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004cb0f5u, 5u, 0xfffa8688e8ull, 0x0ull);
    {   /* 004cb0f5 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb0fau);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004cb0fau);
    s3_instruction(c, 0x004cb0fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cb0fa MOV ECX,EAX */
    s3_instruction(c, 0x004cb0fcu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004cb0fc MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004cb100u, 5u, 0xfff5d121e8ull, 0x0ull);
    {   /* 004cb100 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb105u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004cb105u);
    s3_instruction(c, 0x004cb105u, 1u, 0x51ull, 0x0ull);
    {   /* 004cb105 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb106u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004cb106 MOV ECX,ESP */
    s3_instruction(c, 0x004cb108u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004cb108 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004cb10bu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb10b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb10cu, 5u, 0xfff5a9cce8ull, 0x0ull);
    {   /* 004cb10c CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb111u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004cb111u);
    s3_instruction(c, 0x004cb111u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cb111 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cb114u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004cb114 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004cb118u, 5u, 0xfff5d38be8ull, 0x0ull);
    {   /* 004cb118 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb11du);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004cb11du);
    s3_instruction(c, 0x004cb11du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cb11d MOV ECX,EAX */
    s3_instruction(c, 0x004cb11fu, 5u, 0xfff5c70ae8ull, 0x0ull);
    {   /* 004cb11f CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb124u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004cb124u);
    s3_instruction(c, 0x004cb124u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004cb124 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004cb127u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004cb127 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004cb12au, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004cb12a MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004cb12eu, 5u, 0xfff3b1ace8ull, 0x0ull);
    {   /* 004cb12e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb133u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cb133u);
    s3_instruction(c, 0x004cb133u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb133 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb136u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb136 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb137u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004cb137 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004cb13bu, 5u, 0xfff377dde8ull, 0x0ull);
    {   /* 004cb13b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb140u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004cb140u);
    s3_instruction(c, 0x004cb140u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb140 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb142u, 1u, 0x59ull, 0x0ull);
    {   /* 004cb142 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb143u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb14b; }  /* 004cb143 JGE 0x4cb14b */
    s3_instruction(c, 0x004cb145u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb145 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb146u, 5u, 0x594c99e8ull, 0x0ull);
    {   /* 004cb146 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb14bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb14bu);
L_004cb14b: ;
    s3_instruction(c, 0x004cb14bu, 3u, 0x7076ffull, 0x0ull);
    {   /* 004cb14b PUSH dword ptr [ESI + 0x70] */
        uint32_t v_ = rd32((c->r[6] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb14eu, 3u, 0xe85d03ull, 0x0ull);
    {   /* 004cb14e ADD EBX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x004cb151u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cb151 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cb154u, 5u, 0xfff5d77ee8ull, 0x0ull);
    {   /* 004cb154 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb159u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004cb159u);
    s3_instruction(c, 0x004cb159u, 1u, 0x57ull, 0x0ull);
    {   /* 004cb159 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb15au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004cb15a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb15du, 5u, 0xfff37e23e8ull, 0x0ull);
    {   /* 004cb15d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb162u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004cb162u);
    s3_instruction(c, 0x004cb162u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb162 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb165u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb165 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb166u, 3u, 0x1875ffull, 0x0ull);
    {   /* 004cb166 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb169u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004cb169 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004cb16cu, 3u, 0x1475ffull, 0x0ull);
    {   /* 004cb16c PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb16fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cb16f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cb172u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb172 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb173u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004cb173 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004cb177u, 5u, 0xfffa8606e8ull, 0x0ull);
    {   /* 004cb177 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb17cu);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004cb17cu);
    s3_instruction(c, 0x004cb17cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cb17c MOV ECX,EAX */
    s3_instruction(c, 0x004cb17eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004cb17e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004cb182u, 5u, 0xfff5d09fe8ull, 0x0ull);
    {   /* 004cb182 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb187u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004cb187u);
    s3_instruction(c, 0x004cb187u, 1u, 0x51ull, 0x0ull);
    {   /* 004cb187 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb188u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004cb188 MOV ECX,ESP */
    s3_instruction(c, 0x004cb18au, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004cb18a MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004cb18du, 1u, 0x50ull, 0x0ull);
    {   /* 004cb18d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb18eu, 5u, 0xfff5a94ae8ull, 0x0ull);
    {   /* 004cb18e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb193u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004cb193u);
    s3_instruction(c, 0x004cb193u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cb193 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cb196u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004cb196 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004cb19au, 5u, 0xfff5d309e8ull, 0x0ull);
    {   /* 004cb19a CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb19fu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004cb19fu);
    s3_instruction(c, 0x004cb19fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cb19f MOV ECX,EAX */
    s3_instruction(c, 0x004cb1a1u, 5u, 0xfff5c688e8ull, 0x0ull);
    {   /* 004cb1a1 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb1a6u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004cb1a6u);
    s3_instruction(c, 0x004cb1a6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004cb1a6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004cb1a9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004cb1a9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004cb1acu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004cb1ac MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004cb1b0u, 5u, 0xfff3b12ae8ull, 0x0ull);
    {   /* 004cb1b0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb1b5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cb1b5u);
    s3_instruction(c, 0x004cb1b5u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb1b5 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb1b8u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb1b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb1b9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004cb1b9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004cb1bdu, 5u, 0xfff3775be8ull, 0x0ull);
    {   /* 004cb1bd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb1c2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004cb1c2u);
    s3_instruction(c, 0x004cb1c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb1c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb1c4u, 1u, 0x59ull, 0x0ull);
    {   /* 004cb1c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb1c5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb1cd; }  /* 004cb1c5 JGE 0x4cb1cd */
    s3_instruction(c, 0x004cb1c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb1c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb1c8u, 5u, 0x594c17e8ull, 0x0ull);
    {   /* 004cb1c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb1cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb1cdu);
L_004cb1cd: ;
    s3_instruction(c, 0x004cb1cdu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 004cb1cd MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cb1d0u, 2u, 0xd285ull, 0x0ull);
    {   /* 004cb1d0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb1d2u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cb1e1; }  /* 004cb1d2 JNE 0x4cb1e1 */
    s3_instruction(c, 0x004cb1d4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004cb1d4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb1d9u, 5u, 0x594c06e8ull, 0x0ull);
    {   /* 004cb1d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb1deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb1deu);
    s3_instruction(c, 0x004cb1deu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 004cb1de MOV EDX,dword ptr [EBP + 0x8] */
L_004cb1e1: ;
    s3_instruction(c, 0x004cb1e1u, 3u, 0x44468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x44u));  /* 004cb1e1 MOV EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004cb1e4u, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 004cb1e4 MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004cb1e7u, 3u, 0x3c462bull, 0x0ull);
    {   /* 004cb1e7 SUB EAX,dword ptr [ESI + 0x3c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x3cu));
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
    s3_instruction(c, 0x004cb1eau, 5u, 0xff00007f68ull, 0x0ull);
    {   /* 004cb1ea PUSH 0xff00007f */
        uint32_t v_ = 0xff00007fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb1efu, 3u, 0xc4503ull, 0x0ull);
    {   /* 004cb1ef ADD EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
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
    s3_instruction(c, 0x004cb1f2u, 1u, 0x51ull, 0x0ull);
    {   /* 004cb1f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb1f3u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004cb1f3 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb1f6u, 3u, 0xe45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 004cb1f6 MOV dword ptr [EBP + -0x1c],EDX */
    s3_instruction(c, 0x004cb1f9u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 004cb1f9 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x004cb1fbu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb1fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb1fcu, 1u, 0x53ull, 0x0ull);
    {   /* 004cb1fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb1fdu, 3u, 0x875ffull, 0x0ull);
    {   /* 004cb1fd PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb200u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 004cb200 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4cb206u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cb206u);
    s3_instruction(c, 0x004cb206u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb206 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb208u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb218; }  /* 004cb208 JGE 0x4cb218 */
    s3_instruction(c, 0x004cb20au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004cb20a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb20fu, 3u, 0xe475ffull, 0x0ull);
    {   /* 004cb20f PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb212u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb213u, 5u, 0x594bdae8ull, 0x0ull);
    {   /* 004cb213 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb218u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004cb218u);
L_004cb218: ;
    s3_instruction(c, 0x004cb218u, 1u, 0x57ull, 0x0ull);
    {   /* 004cb218 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb219u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004cb219 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004cb21cu, 5u, 0xfff37d64e8ull, 0x0ull);
    {   /* 004cb21c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb221u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004cb221u);
    s3_instruction(c, 0x004cb221u, 1u, 0x57ull, 0x0ull);
    {   /* 004cb221 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb222u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004cb222 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb225u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 004cb225 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x004cb229u, 5u, 0xfff37d57e8ull, 0x0ull);
    {   /* 004cb229 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb22eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004cb22eu);
    s3_instruction(c, 0x004cb22eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004cb22e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004cb231u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb231 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb232u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb232 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb235u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb235 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb236u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cb236 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cb239u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 004cb239 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x004cb23du, 5u, 0xfff5d263e8ull, 0x0ull);
    {   /* 004cb23d CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb242u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004cb242u);
    s3_instruction(c, 0x004cb242u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb242 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb243u, 3u, 0x1875ffull, 0x0ull);
    {   /* 004cb243 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb246u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004cb246 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004cb249u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004cb249 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb24cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cb24c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cb24fu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb24f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb250u, 5u, 0xfffa852de8ull, 0x0ull);
    {   /* 004cb250 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb255u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004cb255u);
    s3_instruction(c, 0x004cb255u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cb255 MOV ECX,EAX */
    s3_instruction(c, 0x004cb257u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 004cb257 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x004cb25bu, 5u, 0xfff5cfc6e8ull, 0x0ull);
    {   /* 004cb25b CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb260u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004cb260u);
    s3_instruction(c, 0x004cb260u, 1u, 0x51ull, 0x0ull);
    {   /* 004cb260 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb261u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004cb261 MOV ECX,ESP */
    s3_instruction(c, 0x004cb263u, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 004cb263 MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x004cb266u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb266 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb267u, 5u, 0xfff5a871e8ull, 0x0ull);
    {   /* 004cb267 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb26cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004cb26cu);
    s3_instruction(c, 0x004cb26cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004cb26c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb26fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004cb26f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cb272u, 1u, 0x53ull, 0x0ull);
    {   /* 004cb272 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb273u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 004cb273 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x004cb277u, 5u, 0xfff492fae8ull, 0x0ull);
    {   /* 004cb277 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb27cu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004cb27cu);
    s3_instruction(c, 0x004cb27cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cb27c MOV ECX,EAX */
    s3_instruction(c, 0x004cb27eu, 5u, 0xfff5c52ae8ull, 0x0ull);
    {   /* 004cb27e CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb283u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004cb283u);
    s3_instruction(c, 0x004cb283u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004cb283 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004cb286u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 004cb286 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x004cb28au, 5u, 0xfff3b050e8ull, 0x0ull);
    {   /* 004cb28a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb28fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cb28fu);
    s3_instruction(c, 0x004cb28fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb28f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb292u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb292 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb293u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 004cb293 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x004cb297u, 5u, 0xfff37681e8ull, 0x0ull);
    {   /* 004cb297 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb29cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004cb29cu);
    s3_instruction(c, 0x004cb29cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb29c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb29eu, 1u, 0x59ull, 0x0ull);
    {   /* 004cb29e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb29fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb2a7; }  /* 004cb29f JGE 0x4cb2a7 */
    s3_instruction(c, 0x004cb2a1u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb2a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb2a2u, 5u, 0x594b3de8ull, 0x0ull);
    {   /* 004cb2a2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb2a7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb2a7u);
L_004cb2a7: ;
    s3_instruction(c, 0x004cb2a7u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004cb2a7 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004cb2aau, 1u, 0x50ull, 0x0ull);
    {   /* 004cb2aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb2abu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004cb2ab MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004cb2afu, 5u, 0xfff37669e8ull, 0x0ull);
    {   /* 004cb2af CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb2b4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004cb2b4u);
    s3_instruction(c, 0x004cb2b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb2b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb2b6u, 1u, 0x59ull, 0x0ull);
    {   /* 004cb2b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb2b7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb2bf; }  /* 004cb2b7 JGE 0x4cb2bf */
    s3_instruction(c, 0x004cb2b9u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb2b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb2bau, 5u, 0x594b25e8ull, 0x0ull);
    {   /* 004cb2ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb2bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb2bfu);
L_004cb2bf: ;
    s3_instruction(c, 0x004cb2bfu, 3u, 0x6876ffull, 0x0ull);
    {   /* 004cb2bf PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb2c2u, 3u, 0xe85d03ull, 0x0ull);
    {   /* 004cb2c2 ADD EBX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x004cb2c5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cb2c5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cb2c8u, 5u, 0xfff5d60ae8ull, 0x0ull);
    {   /* 004cb2c8 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb2cdu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004cb2cdu);
    s3_instruction(c, 0x004cb2cdu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb2cd LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb2d0u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb2d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb2d1u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004cb2d1 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4cb2d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cb2d7u);
    s3_instruction(c, 0x004cb2d7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb2d7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb2dau, 1u, 0x57ull, 0x0ull);
    {   /* 004cb2da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb2dbu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb2db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb2dcu, 5u, 0xfff378abe8ull, 0x0ull);
    {   /* 004cb2dc CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb2e1u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004cb2e1u);
    s3_instruction(c, 0x004cb2e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb2e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb2e3u, 1u, 0x59ull, 0x0ull);
    {   /* 004cb2e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb2e4u, 1u, 0x59ull, 0x0ull);
    {   /* 004cb2e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb2e5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb2ed; }  /* 004cb2e5 JGE 0x4cb2ed */
    s3_instruction(c, 0x004cb2e7u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb2e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb2e8u, 5u, 0x594af7e8ull, 0x0ull);
    {   /* 004cb2e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb2edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb2edu);
L_004cb2ed: ;
    s3_instruction(c, 0x004cb2edu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004cb2ed LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004cb2f0u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb2f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb2f1u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 004cb2f1 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x004cb2f5u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004cb2f5 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4cb2fbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cb2fbu);
    s3_instruction(c, 0x004cb2fbu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004cb2fb LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004cb2feu, 1u, 0x57ull, 0x0ull);
    {   /* 004cb2fe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb2ffu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb2ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb300u, 5u, 0xfff37887e8ull, 0x0ull);
    {   /* 004cb300 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb305u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004cb305u);
    s3_instruction(c, 0x004cb305u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb305 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb307u, 1u, 0x59ull, 0x0ull);
    {   /* 004cb307 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb308u, 1u, 0x59ull, 0x0ull);
    {   /* 004cb308 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb309u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb311; }  /* 004cb309 JGE 0x4cb311 */
    s3_instruction(c, 0x004cb30bu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb30b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb30cu, 5u, 0x594ad3e8ull, 0x0ull);
    {   /* 004cb30c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb311u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb311u);
L_004cb311: ;
    s3_instruction(c, 0x004cb311u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb311 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb314u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb314 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb315u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004cb315 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004cb318u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb318 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb319u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cb319 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cb31cu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 004cb31c MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x004cb320u, 5u, 0xfff5d180e8ull, 0x0ull);
    {   /* 004cb320 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb325u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004cb325u);
    s3_instruction(c, 0x004cb325u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb325 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb326u, 2u, 0xff6aull, 0x0ull);
    {   /* 004cb326 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb328u, 3u, 0x1875ffull, 0x0ull);
    {   /* 004cb328 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb32bu, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 004cb32b LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004cb32eu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb32e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb32fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cb32f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cb332u, 5u, 0xfffa844be8ull, 0x0ull);
    {   /* 004cb332 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb337u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004cb337u);
    s3_instruction(c, 0x004cb337u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cb337 MOV ECX,EAX */
    s3_instruction(c, 0x004cb339u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 004cb339 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x004cb33du, 5u, 0xfff5cee4e8ull, 0x0ull);
    {   /* 004cb33d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb342u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004cb342u);
    s3_instruction(c, 0x004cb342u, 1u, 0x51ull, 0x0ull);
    {   /* 004cb342 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb343u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004cb343 MOV ECX,ESP */
    s3_instruction(c, 0x004cb345u, 3u, 0x186589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[4]));  /* 004cb345 MOV dword ptr [EBP + 0x18],ESP */
    s3_instruction(c, 0x004cb348u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb348 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb349u, 5u, 0xfff5a78fe8ull, 0x0ull);
    {   /* 004cb349 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb34eu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004cb34eu);
    s3_instruction(c, 0x004cb34eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004cb34e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb351u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004cb351 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cb354u, 1u, 0x53ull, 0x0ull);
    {   /* 004cb354 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb355u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 004cb355 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x004cb359u, 5u, 0xfff49218e8ull, 0x0ull);
    {   /* 004cb359 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb35eu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004cb35eu);
    s3_instruction(c, 0x004cb35eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cb35e MOV ECX,EAX */
    s3_instruction(c, 0x004cb360u, 5u, 0xfff5c448e8ull, 0x0ull);
    {   /* 004cb360 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb365u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004cb365u);
    s3_instruction(c, 0x004cb365u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 004cb365 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004cb368u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 004cb368 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x004cb36cu, 5u, 0xfff3af6ee8ull, 0x0ull);
    {   /* 004cb36c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb371u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cb371u);
    s3_instruction(c, 0x004cb371u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004cb371 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004cb374u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb374 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb375u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 004cb375 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x004cb379u, 5u, 0xfff3759fe8ull, 0x0ull);
    {   /* 004cb379 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb37eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004cb37eu);
    s3_instruction(c, 0x004cb37eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb37e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb380u, 1u, 0x59ull, 0x0ull);
    {   /* 004cb380 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb381u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb389; }  /* 004cb381 JGE 0x4cb389 */
    s3_instruction(c, 0x004cb383u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb383 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb384u, 5u, 0x594a5be8ull, 0x0ull);
    {   /* 004cb384 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb389u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb389u);
L_004cb389: ;
    s3_instruction(c, 0x004cb389u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004cb389 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004cb38du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb38d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb390u, 5u, 0x97e9ull, 0x0ull);
    goto L_004cb42c;  /* 004cb390 JMP 0x4cb42c */
L_004cb395: ;
    s3_instruction(c, 0x004cb395u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004cb395 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004cb398u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004cb398 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004cb39bu, 3u, 0x2050ffull, 0x0ull);
    {   /* 004cb39b CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4cb39eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cb39eu);
    s3_instruction(c, 0x004cb39eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb39e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb3a0u, 3u, 0x68468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x68u);  /* 004cb3a0 LEA EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004cb3a3u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cb3a8; }  /* 004cb3a3 JNE 0x4cb3a8 */
    s3_instruction(c, 0x004cb3a5u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 004cb3a5 LEA EAX,dword ptr [ESI + 0x6c] */
L_004cb3a8: ;
    s3_instruction(c, 0x004cb3a8u, 2u, 0x30ffull, 0x0ull);
    {   /* 004cb3a8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb3aau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cb3aa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cb3adu, 5u, 0xfff5d525e8ull, 0x0ull);
    {   /* 004cb3ad CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb3b2u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004cb3b2u);
    s3_instruction(c, 0x004cb3b2u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 004cb3b2 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x004cb3b7u, 1u, 0x57ull, 0x0ull);
    {   /* 004cb3b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb3b8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004cb3b8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004cb3bbu, 5u, 0xfff37bc5e8ull, 0x0ull);
    {   /* 004cb3bb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb3c0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004cb3c0u);
    s3_instruction(c, 0x004cb3c0u, 1u, 0x57ull, 0x0ull);
    {   /* 004cb3c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb3c1u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004cb3c1 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb3c4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004cb3c4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004cb3c8u, 5u, 0xfff37bb8e8ull, 0x0ull);
    {   /* 004cb3c8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb3cdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004cb3cdu);
    s3_instruction(c, 0x004cb3cdu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004cb3cd LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004cb3d0u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb3d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb3d1u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb3d1 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb3d4u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb3d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb3d5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004cb3d5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cb3d8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004cb3d8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004cb3dcu, 5u, 0xfff5d0c4e8ull, 0x0ull);
    {   /* 004cb3dc CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb3e1u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004cb3e1u);
    s3_instruction(c, 0x004cb3e1u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb3e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb3e2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cb3e2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cb3e5u, 5u, 0xfff5ce3ce8ull, 0x0ull);
    {   /* 004cb3e5 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb3eau);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004cb3eau);
    s3_instruction(c, 0x004cb3eau, 1u, 0x51ull, 0x0ull);
    {   /* 004cb3ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb3ebu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004cb3eb MOV ECX,ESP */
    s3_instruction(c, 0x004cb3edu, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 004cb3ed MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x004cb3f0u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb3f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb3f1u, 5u, 0xfff5a6e7e8ull, 0x0ull);
    {   /* 004cb3f1 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb3f6u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004cb3f6u);
    s3_instruction(c, 0x004cb3f6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004cb3f6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb3f9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004cb3f9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cb3fcu, 1u, 0x53ull, 0x0ull);
    {   /* 004cb3fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb3fdu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004cb3fd MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004cb401u, 5u, 0xfff49170e8ull, 0x0ull);
    {   /* 004cb401 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb406u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004cb406u);
    s3_instruction(c, 0x004cb406u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cb406 MOV ECX,EAX */
    s3_instruction(c, 0x004cb408u, 5u, 0xfff5c3a0e8ull, 0x0ull);
    {   /* 004cb408 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb40du);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004cb40du);
    s3_instruction(c, 0x004cb40du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb40d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb410u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb410 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb411u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004cb411 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004cb415u, 5u, 0xfff37503e8ull, 0x0ull);
    {   /* 004cb415 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb41au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004cb41au);
    s3_instruction(c, 0x004cb41au, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb41a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb41cu, 1u, 0x59ull, 0x0ull);
    {   /* 004cb41c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb41du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb425; }  /* 004cb41d JGE 0x4cb425 */
    s3_instruction(c, 0x004cb41fu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb41f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb420u, 5u, 0x5949bfe8ull, 0x0ull);
    {   /* 004cb420 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb425u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb425u);
L_004cb425: ;
    s3_instruction(c, 0x004cb425u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004cb425 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004cb429u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004cb429 LEA EAX,dword ptr [EBP + -0x38] */
L_004cb42c: ;
    s3_instruction(c, 0x004cb42cu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb42c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb42du, 5u, 0xfff374ebe8ull, 0x0ull);
    {   /* 004cb42d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb432u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004cb432u);
    s3_instruction(c, 0x004cb432u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb432 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb434u, 1u, 0x59ull, 0x0ull);
    {   /* 004cb434 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb435u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb43d; }  /* 004cb435 JGE 0x4cb43d */
    s3_instruction(c, 0x004cb437u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb437 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb438u, 5u, 0x5949a7e8ull, 0x0ull);
    {   /* 004cb438 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb43du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb43du);
L_004cb43d: ;
    s3_instruction(c, 0x004cb43du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004cb43d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004cb440u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004cb440 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004cb443u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004cb443 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4cb446u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cb446u);
    s3_instruction(c, 0x004cb446u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb446 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb448u, 6u, 0x20f840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cb65d; }  /* 004cb448 JE 0x4cb65d */
    s3_instruction(c, 0x004cb44eu, 3u, 0x50468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x50u));  /* 004cb44e MOV EAX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004cb451u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb451 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb453u, 3u, 0x505e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x50u);  /* 004cb453 LEA EBX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004cb456u, 6u, 0x201840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cb65d; }  /* 004cb456 JE 0x4cb65d */
    s3_instruction(c, 0x004cb45cu, 4u, 0xfc7883ull, 0x0ull);
    {   /* 004cb45c CMP dword ptr [EAX + -0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x004cb460u, 6u, 0x1f7840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cb65d; }  /* 004cb460 JE 0x4cb65d */
    s3_instruction(c, 0x004cb466u, 4u, 0x187e83ull, 0x0ull);
    {   /* 004cb466 CMP dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x004cb46au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cb476; }  /* 004cb46a JNE 0x4cb476 */
    s3_instruction(c, 0x004cb46cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004cb46c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb471u, 5u, 0x59496ee8ull, 0x0ull);
    {   /* 004cb471 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb476u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb476u);
L_004cb476: ;
    s3_instruction(c, 0x004cb476u, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 004cb476 MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004cb479u, 5u, 0xfff5a671e8ull, 0x0ull);
    {   /* 004cb479 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb47eu);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x004cb47eu);
    s3_instruction(c, 0x004cb47eu, 3u, 0x384e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x38u));  /* 004cb47e MOV ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x004cb481u, 3u, 0x604e2bull, 0x0ull);
    {   /* 004cb481 SUB ECX,dword ptr [ESI + 0x60] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x60u));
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
    s3_instruction(c, 0x004cb484u, 2u, 0xc103ull, 0x0ull);
    {   /* 004cb484 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x004cb486u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004cb486 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x004cb489u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb489 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb48cu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb48c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb48du, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004cb48d CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4cb493u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cb493u);
    s3_instruction(c, 0x004cb493u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb493 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb496u, 1u, 0x57ull, 0x0ull);
    {   /* 004cb496 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb497u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb497 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb498u, 5u, 0xfff376efe8ull, 0x0ull);
    {   /* 004cb498 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb49du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004cb49du);
    s3_instruction(c, 0x004cb49du, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb49d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb49fu, 1u, 0x59ull, 0x0ull);
    {   /* 004cb49f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb4a0u, 1u, 0x59ull, 0x0ull);
    {   /* 004cb4a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb4a1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb4a9; }  /* 004cb4a1 JGE 0x4cb4a9 */
    s3_instruction(c, 0x004cb4a3u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb4a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb4a4u, 5u, 0x59493be8ull, 0x0ull);
    {   /* 004cb4a4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb4a9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb4a9u);
L_004cb4a9: ;
    s3_instruction(c, 0x004cb4a9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb4a9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb4acu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb4ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb4adu, 2u, 0x6aull, 0x0ull);
    {   /* 004cb4ad PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb4afu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004cb4af MOV ECX,EBX */
    s3_instruction(c, 0x004cb4b1u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 004cb4b1 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x004cb4b5u, 5u, 0x1203e8ull, 0x0ull);
    {   /* 004cb4b5 CALL 0x4cc6bd */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb4bau);
        recomp_call(c, 0x4cc6bdu);
    }
    s3_verify_return(c, 0x004cb4bau);
    s3_instruction(c, 0x004cb4bau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004cb4ba MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004cb4bcu, 3u, 0x484603ull, 0x0ull);
    {   /* 004cb4bc ADD EAX,dword ptr [ESI + 0x48] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x48u));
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
    s3_instruction(c, 0x004cb4bfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cb4bf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cb4c2u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb4c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb4c3u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 004cb4c3 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004cb4c6u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb4c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb4c7u, 5u, 0xfffa82d3e8ull, 0x0ull);
    {   /* 004cb4c7 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb4ccu);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x004cb4ccu);
    s3_instruction(c, 0x004cb4ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cb4cc MOV ECX,EAX */
    s3_instruction(c, 0x004cb4ceu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 004cb4ce MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x004cb4d2u, 5u, 0xfff5cd4fe8ull, 0x0ull);
    {   /* 004cb4d2 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb4d7u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004cb4d7u);
    s3_instruction(c, 0x004cb4d7u, 1u, 0x51ull, 0x0ull);
    {   /* 004cb4d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb4d8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004cb4d8 MOV ECX,ESP */
    s3_instruction(c, 0x004cb4dau, 3u, 0x186589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[4]));  /* 004cb4da MOV dword ptr [EBP + 0x18],ESP */
    s3_instruction(c, 0x004cb4ddu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb4dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb4deu, 5u, 0xfff5a5fae8ull, 0x0ull);
    {   /* 004cb4de CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb4e3u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004cb4e3u);
    s3_instruction(c, 0x004cb4e3u, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 004cb4e3 LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004cb4e6u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 004cb4e6 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x004cb4eau, 5u, 0xfff5cfb9e8ull, 0x0ull);
    {   /* 004cb4ea CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb4efu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004cb4efu);
    s3_instruction(c, 0x004cb4efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cb4ef MOV ECX,EAX */
    s3_instruction(c, 0x004cb4f1u, 5u, 0xfff5c338e8ull, 0x0ull);
    {   /* 004cb4f1 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb4f6u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004cb4f6u);
    s3_instruction(c, 0x004cb4f6u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 004cb4f6 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004cb4f9u, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 004cb4f9 MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x004cb4fcu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 004cb4fc MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x004cb500u, 5u, 0xfff3addae8ull, 0x0ull);
    {   /* 004cb500 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb505u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cb505u);
    s3_instruction(c, 0x004cb505u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb505 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb508u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb508 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb509u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004cb509 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004cb50du, 5u, 0xfff3740be8ull, 0x0ull);
    {   /* 004cb50d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb512u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004cb512u);
    s3_instruction(c, 0x004cb512u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb512 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb514u, 1u, 0x59ull, 0x0ull);
    {   /* 004cb514 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb515u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb51d; }  /* 004cb515 JGE 0x4cb51d */
    s3_instruction(c, 0x004cb517u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb517 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb518u, 5u, 0x5948c7e8ull, 0x0ull);
    {   /* 004cb518 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb51du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb51du);
L_004cb51d: ;
    s3_instruction(c, 0x004cb51du, 7u, 0x11445c7ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(0x1u));  /* 004cb51d MOV dword ptr [EBP + 0x14],0x1 */
L_004cb524: ;
    s3_instruction(c, 0x004cb524u, 3u, 0x50468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x50u));  /* 004cb524 MOV EAX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004cb527u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb527 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb529u, 3u, 0x505e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x50u);  /* 004cb529 LEA EBX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004cb52cu, 6u, 0x12b840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cb65d; }  /* 004cb52c JE 0x4cb65d */
    s3_instruction(c, 0x004cb532u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 004cb532 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004cb535u, 3u, 0xfc483bull, 0x0ull);
    {   /* 004cb535 CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x004cb538u, 6u, 0x11f830full, 0x0ull);
    if (!c->eflags_cf) { goto L_004cb65d; }  /* 004cb538 JAE 0x4cb65d */
    s3_instruction(c, 0x004cb53eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb53e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb541u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb541 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb542u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004cb542 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4cb548u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cb548u);
    s3_instruction(c, 0x004cb548u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb548 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb54bu, 1u, 0x57ull, 0x0ull);
    {   /* 004cb54b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb54cu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb54c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb54du, 5u, 0xfff3763ae8ull, 0x0ull);
    {   /* 004cb54d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb552u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004cb552u);
    s3_instruction(c, 0x004cb552u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb552 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb554u, 1u, 0x59ull, 0x0ull);
    {   /* 004cb554 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb555u, 1u, 0x59ull, 0x0ull);
    {   /* 004cb555 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb556u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb55e; }  /* 004cb556 JGE 0x4cb55e */
    s3_instruction(c, 0x004cb558u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb558 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb559u, 5u, 0x594886e8ull, 0x0ull);
    {   /* 004cb559 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb55eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb55eu);
L_004cb55e: ;
    s3_instruction(c, 0x004cb55eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb55e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb561u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb561 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb562u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004cb562 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb565u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004cb565 MOV ECX,EBX */
    s3_instruction(c, 0x004cb567u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 004cb567 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x004cb56bu, 5u, 0x1354e8ull, 0x0ull);
    {   /* 004cb56b CALL 0x4cc8c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb570u);
        recomp_call(c, 0x4cc8c4u);
    }
    s3_verify_return(c, 0x004cb570u);
    s3_instruction(c, 0x004cb570u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004cb570 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004cb572u, 3u, 0x484603ull, 0x0ull);
    {   /* 004cb572 ADD EAX,dword ptr [ESI + 0x48] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x48u));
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
    s3_instruction(c, 0x004cb575u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cb575 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cb578u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb578 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb579u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004cb579 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004cb57cu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb57c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb57du, 5u, 0xfffa821de8ull, 0x0ull);
    {   /* 004cb57d CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb582u);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x004cb582u);
    s3_instruction(c, 0x004cb582u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cb582 MOV ECX,EAX */
    s3_instruction(c, 0x004cb584u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 004cb584 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x004cb588u, 5u, 0xfff5cc99e8ull, 0x0ull);
    {   /* 004cb588 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb58du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004cb58du);
    s3_instruction(c, 0x004cb58du, 1u, 0x51ull, 0x0ull);
    {   /* 004cb58d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb58eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004cb58e MOV ECX,ESP */
    s3_instruction(c, 0x004cb590u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 004cb590 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x004cb593u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb593 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb594u, 5u, 0xfff5a544e8ull, 0x0ull);
    {   /* 004cb594 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb599u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004cb599u);
    s3_instruction(c, 0x004cb599u, 3u, 0x685e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x68u);  /* 004cb599 LEA EBX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004cb59cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004cb59c MOV ECX,EBX */
    s3_instruction(c, 0x004cb59eu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 004cb59e MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x004cb5a2u, 5u, 0xfff5cf01e8ull, 0x0ull);
    {   /* 004cb5a2 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb5a7u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004cb5a7u);
    s3_instruction(c, 0x004cb5a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cb5a7 MOV ECX,EAX */
    s3_instruction(c, 0x004cb5a9u, 5u, 0xfff5c280e8ull, 0x0ull);
    {   /* 004cb5a9 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb5aeu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004cb5aeu);
    s3_instruction(c, 0x004cb5aeu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004cb5ae LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004cb5b1u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004cb5b1 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004cb5b4u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 004cb5b4 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x004cb5b8u, 5u, 0xfff3ad22e8ull, 0x0ull);
    {   /* 004cb5b8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb5bdu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cb5bdu);
    s3_instruction(c, 0x004cb5bdu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cb5bd LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cb5c0u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb5c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb5c1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004cb5c1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004cb5c5u, 5u, 0xfff37353e8ull, 0x0ull);
    {   /* 004cb5c5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb5cau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004cb5cau);
    s3_instruction(c, 0x004cb5cau, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb5ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb5ccu, 1u, 0x59ull, 0x0ull);
    {   /* 004cb5cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cb5cdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb5d5; }  /* 004cb5cd JGE 0x4cb5d5 */
    s3_instruction(c, 0x004cb5cfu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb5cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb5d0u, 5u, 0x59480fe8ull, 0x0ull);
    {   /* 004cb5d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb5d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb5d5u);
L_004cb5d5: ;
    s3_instruction(c, 0x004cb5d5u, 3u, 0x54468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x54u));  /* 004cb5d5 MOV EAX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x004cb5d8u, 1u, 0x40ull, 0x0ull);
    {   /* 004cb5d8 INC EAX */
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
    s3_instruction(c, 0x004cb5d9u, 2u, 0xc933ull, 0x0ull);
    {   /* 004cb5d9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb5dbu, 3u, 0x14453bull, 0x0ull);
    {   /* 004cb5db CMP EAX,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb5deu, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 004cb5de SETE CL */
    s3_instruction(c, 0x004cb5e1u, 1u, 0x41ull, 0x0ull);
    {   /* 004cb5e1 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb5e2u, 3u, 0x3b83ull, 0x0ull);
    {   /* 004cb5e2 CMP dword ptr [EBX],0x0 */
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
    s3_instruction(c, 0x004cb5e5u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 004cb5e5 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x004cb5e8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cb5f4; }  /* 004cb5e8 JNE 0x4cb5f4 */
    s3_instruction(c, 0x004cb5eau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004cb5ea PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb5efu, 5u, 0x5947f0e8ull, 0x0ull);
    {   /* 004cb5ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb5f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb5f4u);
L_004cb5f4: ;
    s3_instruction(c, 0x004cb5f4u, 4u, 0x87d83ull, 0x0ull);
    {   /* 004cb5f4 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x004cb5f8u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004cb5f8 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004cb5fau, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004cb5fa MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x004cb5fdu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cb609; }  /* 004cb5fd JNE 0x4cb609 */
    s3_instruction(c, 0x004cb5ffu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004cb5ff PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb604u, 5u, 0x5947dbe8ull, 0x0ull);
    {   /* 004cb604 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb609u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cb609u);
L_004cb609: ;
    s3_instruction(c, 0x004cb609u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 004cb609 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004cb60cu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004cb60c MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cb60fu, 5u, 0x94e8ull, 0x0ull);
    {   /* 004cb60f CALL 0x4cb6a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb614u);
        recomp_call(c, 0x4cb6a8u);
    }
    s3_verify_return(c, 0x004cb614u);
    s3_instruction(c, 0x004cb614u, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 004cb614 MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004cb617u, 3u, 0xe84d2bull, 0x0ull);
    {   /* 004cb617 SUB ECX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x004cb61au, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 004cb61a MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x004cb61cu, 3u, 0xc4d03ull, 0x0ull);
    {   /* 004cb61c ADD ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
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
    s3_instruction(c, 0x004cb61fu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb61f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb620u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004cb620 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004cb623u, 3u, 0x18452bull, 0x0ull);
    {   /* 004cb623 SUB EAX,dword ptr [EBP + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x18u));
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
    s3_instruction(c, 0x004cb626u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004cb626 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb629u, 1u, 0x48ull, 0x0ull);
    {   /* 004cb629 DEC EAX */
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
    s3_instruction(c, 0x004cb62au, 1u, 0x48ull, 0x0ull);
    {   /* 004cb62a DEC EAX */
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
    s3_instruction(c, 0x004cb62bu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb62b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb62cu, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004cb62c MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004cb62fu, 1u, 0x51ull, 0x0ull);
    {   /* 004cb62f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb630u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 004cb630 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004cb633u, 4u, 0x108448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x1u);  /* 004cb633 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x1] */
    s3_instruction(c, 0x004cb637u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb637 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb638u, 1u, 0x53ull, 0x0ull);
    {   /* 004cb638 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb639u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 004cb639 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4cb63fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cb63fu);
    s3_instruction(c, 0x004cb63fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb63f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb641u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb64f; }  /* 004cb641 JGE 0x4cb64f */
    s3_instruction(c, 0x004cb643u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004cb643 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb648u, 1u, 0x53ull, 0x0ull);
    {   /* 004cb648 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb649u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb649 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb64au, 5u, 0x5947a3e8ull, 0x0ull);
    {   /* 004cb64a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb64fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004cb64fu);
L_004cb64f: ;
    s3_instruction(c, 0x004cb64fu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004cb64f MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004cb652u, 3u, 0x1445ffull, 0x0ull);
    {   /* 004cb652 INC dword ptr [EBP + 0x14] */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x004cb655u, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 004cb655 MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x004cb658u, 5u, 0xfffffec7e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004cb524;  /* 004cb658 JMP 0x4cb524 */
L_004cb65d: ;
    s3_instruction(c, 0x004cb65du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004cb65d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cb660u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb660 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb662u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004cb662 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004cb666u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cb66e; }  /* 004cb666 JE 0x4cb66e */
    s3_instruction(c, 0x004cb668u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004cb668 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004cb66au, 1u, 0x50ull, 0x0ull);
    {   /* 004cb66a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb66bu, 3u, 0x851ffull, 0x0ull);
    {   /* 004cb66b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4cb66eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cb66eu);
L_004cb66e: ;
    s3_instruction(c, 0x004cb66eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cb66e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cb671u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004cb671 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004cb675u, 5u, 0xfff3ac65e8ull, 0x0ull);
    {   /* 004cb675 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb67au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cb67au);
    s3_instruction(c, 0x004cb67au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004cb67a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cb67du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004cb67d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb681u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb681 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb683u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cb68b; }  /* 004cb683 JE 0x4cb68b */
    s3_instruction(c, 0x004cb685u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004cb685 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004cb687u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb687 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb688u, 3u, 0x851ffull, 0x0ull);
    {   /* 004cb688 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4cb68bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cb68bu);
L_004cb68b: ;
    s3_instruction(c, 0x004cb68bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004cb68b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb68fu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 004cb68f LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004cb692u, 5u, 0xfff3ac48e8ull, 0x0ull);
    {   /* 004cb692 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb697u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cb697u);
    s3_instruction(c, 0x004cb697u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004cb697 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004cb69au, 1u, 0x5full, 0x0ull);
    {   /* 004cb69a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004cb69bu, 1u, 0x5eull, 0x0ull);
    {   /* 004cb69b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cb69cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004cb69c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004cb6a3u, 1u, 0x5bull, 0x0ull);
    {   /* 004cb6a3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004cb6a4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004cb6a4 LEAVE */
    s3_instruction(c, 0x004cb6a5u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 004cb6a5 RET 0x14 */
}
void fn_004cb6cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cb6cfu, 5u, 0xa85578b8ull, 0x0ull);
    c->r[0] = 0xa85578u;  /* 004cb6cf MOV EAX,0xa85578 */
    s3_instruction(c, 0x004cb6d4u, 5u, 0x5954bfe8ull, 0x0ull);
    {   /* 004cb6d4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb6d9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004cb6d9u);
    s3_instruction(c, 0x004cb6d9u, 1u, 0x56ull, 0x0ull);
    {   /* 004cb6d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb6dau, 1u, 0x57ull, 0x0ull);
    {   /* 004cb6da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb6dbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cb6db MOV ESI,ECX */
    s3_instruction(c, 0x004cb6ddu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004cb6dd MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004cb6e0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004cb6e0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb6e4u, 3u, 0x10453bull, 0x0ull);
    {   /* 004cb6e4 CMP EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb6e7u, 2u, 0x637dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb74c; }  /* 004cb6e7 JGE 0x4cb74c */
    s3_instruction(c, 0x004cb6e9u, 3u, 0x5c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 004cb6e9 MOV EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x004cb6ecu, 3u, 0xffca83ull, 0x0ull);
    {   /* 004cb6ec OR EDX,0xffffffff */
        uint32_t r_ = (c->r[2] | 0xffffffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb6efu, 3u, 0xffcf83ull, 0x0ull);
    {   /* 004cb6ef OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb6f2u, 3u, 0xfff883ull, 0x0ull);
    {   /* 004cb6f2 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb6f5u, 2u, 0x137eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004cb70a; }  /* 004cb6f5 JLE 0x4cb70a */
    s3_instruction(c, 0x004cb6f7u, 3u, 0x484e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x48u));  /* 004cb6f7 MOV ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004cb6fau, 2u, 0xc13bull, 0x0ull);
    {   /* 004cb6fa CMP EAX,ECX */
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
    s3_instruction(c, 0x004cb6fcu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cb70a; }  /* 004cb6fc JE 0x4cb70a */
    s3_instruction(c, 0x004cb6feu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cb706; }  /* 004cb6fe JGE 0x4cb706 */
    s3_instruction(c, 0x004cb700u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004cb700 MOV EDX,EAX */
    s3_instruction(c, 0x004cb702u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004cb702 MOV EDI,ECX */
    s3_instruction(c, 0x004cb704u, 2u, 0x4ebull, 0x0ull);
    goto L_004cb70a;  /* 004cb704 JMP 0x4cb70a */
L_004cb706: ;
    s3_instruction(c, 0x004cb706u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004cb706 MOV EDX,ECX */
    s3_instruction(c, 0x004cb708u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004cb708 MOV EDI,EAX */
L_004cb70a: ;
    s3_instruction(c, 0x004cb70au, 1u, 0x57ull, 0x0ull);
    {   /* 004cb70a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb70bu, 1u, 0x52ull, 0x0ull);
    {   /* 004cb70b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb70cu, 1u, 0x51ull, 0x0ull);
    {   /* 004cb70c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb70du, 3u, 0x34468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x34u);  /* 004cb70d LEA EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004cb710u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004cb710 MOV ECX,ESP */
    s3_instruction(c, 0x004cb712u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 004cb712 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x004cb715u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb716u, 5u, 0xfff5caf6e8ull, 0x0ull);
    {   /* 004cb716 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb71bu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x004cb71bu);
    s3_instruction(c, 0x004cb71bu, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 004cb71b LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004cb71eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004cb71e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004cb722u, 5u, 0xfff674d3e8ull, 0x0ull);
    {   /* 004cb722 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb727u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x004cb727u);
    s3_instruction(c, 0x004cb727u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cb727 MOV ECX,EAX */
    s3_instruction(c, 0x004cb729u, 5u, 0xfff5a3e8e8ull, 0x0ull);
    {   /* 004cb729 CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb72eu);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x004cb72eu);
    s3_instruction(c, 0x004cb72eu, 3u, 0x3c4603ull, 0x0ull);
    {   /* 004cb72e ADD EAX,dword ptr [ESI + 0x3c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x3cu));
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
    s3_instruction(c, 0x004cb731u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb731 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb732u, 1u, 0x51ull, 0x0ull);
    {   /* 004cb732 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb733u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004cb733 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cb736u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004cb736 MOV ECX,ESP */
    s3_instruction(c, 0x004cb738u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 004cb738 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x004cb73bu, 1u, 0x50ull, 0x0ull);
    {   /* 004cb73b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb73cu, 5u, 0xfff5ca9ce8ull, 0x0ull);
    {   /* 004cb73c CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb741u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x004cb741u);
    s3_instruction(c, 0x004cb741u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004cb741 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb745u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cb745 MOV ECX,ESI */
    s3_instruction(c, 0x004cb747u, 5u, 0xfffff847e8ull, 0x0ull);
    {   /* 004cb747 CALL 0x4caf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cb74cu);
        CALL_FN(004caf93);
    }
    s3_verify_return(c, 0x004cb74cu);
L_004cb74c: ;
    s3_instruction(c, 0x004cb74cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004cb74c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cb74fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004cb74f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb753u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cb753 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cb755u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cb75d; }  /* 004cb755 JE 0x4cb75d */
    s3_instruction(c, 0x004cb757u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004cb757 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004cb759u, 1u, 0x50ull, 0x0ull);
    {   /* 004cb759 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cb75au, 3u, 0x851ffull, 0x0ull);
    {   /* 004cb75a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4cb75du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cb75du);
L_004cb75d: ;
    s3_instruction(c, 0x004cb75du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004cb75d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004cb760u, 1u, 0x5full, 0x0ull);
    {   /* 004cb760 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004cb761u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004cb761 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004cb768u, 1u, 0x5eull, 0x0ull);
    {   /* 004cb768 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cb769u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004cb769 LEAVE */
    s3_instruction(c, 0x004cb76au, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004cb76a RET 0xc */
}
static void body_004cbfc7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4cc3a5u: goto L_004cc3a5;
    default: break;
    }
    s3_instruction(c, 0x004cbfc7u, 5u, 0xa856eeb8ull, 0x0ull);
    c->r[0] = 0xa856eeu;  /* 004cbfc7 MOV EAX,0xa856ee */
    s3_instruction(c, 0x004cbfccu, 5u, 0x594bc7e8ull, 0x0ull);
    {   /* 004cbfcc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cbfd1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004cbfd1u);
    s3_instruction(c, 0x004cbfd1u, 3u, 0x68ec83ull, 0x0ull);
    {   /* 004cbfd1 SUB ESP,0x68 */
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
    s3_instruction(c, 0x004cbfd4u, 1u, 0x53ull, 0x0ull);
    {   /* 004cbfd4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbfd5u, 1u, 0x56ull, 0x0ull);
    {   /* 004cbfd5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbfd6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cbfd6 MOV ESI,ECX */
    s3_instruction(c, 0x004cbfd8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004cbfd8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cbfdbu, 2u, 0xdb33ull, 0x0ull);
    {   /* 004cbfdb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cbfddu, 3u, 0x85939ull, 0x0ull);
    {   /* 004cbfdd CMP dword ptr [ECX + 0x8],EBX */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x004cbfe0u, 1u, 0x57ull, 0x0ull);
    {   /* 004cbfe0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cbfe1u, 6u, 0x3be840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cc3a5; }  /* 004cbfe1 JE 0x4cc3a5 */
    s3_instruction(c, 0x004cbfe7u, 3u, 0x185d39ull, 0x0ull);
    {   /* 004cbfe7 CMP dword ptr [EBP + 0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x004cbfeau, 3u, 0x7c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7cu));  /* 004cbfea MOV EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004cbfedu, 6u, 0x191840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cc184; }  /* 004cbfed JE 0x4cc184 */
    s3_instruction(c, 0x004cbff3u, 1u, 0x40ull, 0x0ull);
    {   /* 004cbff3 INC EAX */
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
    s3_instruction(c, 0x004cbff4u, 4u, 0x1045af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x10u)));  /* 004cbff4 IMUL EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004cbff8u, 3u, 0x3c083ull, 0x0ull);
    {   /* 004cbff8 ADD EAX,0x3 */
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
    s3_instruction(c, 0x004cbffbu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004cbffb MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004cbffeu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004cbffe MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004cc001u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 004cc001 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x004cc004u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 004cc004 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x004cc007u, 3u, 0xc798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0xcu));  /* 004cc007 MOV EDI,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x004cc00au, 2u, 0xfb3bull, 0x0ull);
    {   /* 004cc00a CMP EDI,EBX */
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
    s3_instruction(c, 0x004cc00cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004cc00c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004cc00fu, 6u, 0x154840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cc169; }  /* 004cc00f JE 0x4cc169 */
L_004cc015: ;
    s3_instruction(c, 0x004cc015u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004cc015 MOV EAX,EDI */
    s3_instruction(c, 0x004cc017u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 004cc017 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x004cc01au, 3u, 0xf0c783ull, 0x0ull);
    {   /* 004cc01a ADD EDI,-0x10 */
        uint32_t a_ = c->r[7], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004cc01du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004cc01d NEG EAX */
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
    s3_instruction(c, 0x004cc01fu, 2u, 0xc01bull, 0x0ull);
    {   /* 004cc01f SBB EAX,EAX */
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
    s3_instruction(c, 0x004cc021u, 2u, 0xc723ull, 0x0ull);
    {   /* 004cc021 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc023u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004cc023 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004cc026u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cc026 MOV ECX,EAX */
    s3_instruction(c, 0x004cc028u, 3u, 0x10c083ull, 0x0ull);
    {   /* 004cc028 ADD EAX,0x10 */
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
    s3_instruction(c, 0x004cc02bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004cc02b NEG ECX */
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
    s3_instruction(c, 0x004cc02du, 2u, 0xc91bull, 0x0ull);
    {   /* 004cc02d SBB ECX,ECX */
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
    s3_instruction(c, 0x004cc02fu, 2u, 0xc823ull, 0x0ull);
    {   /* 004cc02f AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc031u, 3u, 0xe845ffull, 0x0ull);
    {   /* 004cc031 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x004cc034u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004cc034 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004cc037u, 5u, 0x158b68ull, 0x0ull);
    {   /* 004cc037 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc03cu, 1u, 0x50ull, 0x0ull);
    {   /* 004cc03c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc03du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004cc03d MOV EDI,ECX */
    s3_instruction(c, 0x004cc03fu, 5u, 0x2d27c1e8ull, 0x0ull);
    {   /* 004cc03f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc044u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004cc044u);
    s3_instruction(c, 0x004cc044u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cc044 MOV ECX,EAX */
    s3_instruction(c, 0x004cc046u, 5u, 0xfff3a40ae8ull, 0x0ull);
    {   /* 004cc046 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc04bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004cc04bu);
    s3_instruction(c, 0x004cc04bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004cc04b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004cc04du, 3u, 0xe875ffull, 0x0ull);
    {   /* 004cc04d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc050u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004cc050 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004cc054u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc054 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc055u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004cc055 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004cc058u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc058 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc059u, 5u, 0xfff79aede8ull, 0x0ull);
    {   /* 004cc059 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc05eu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x004cc05eu);
    s3_instruction(c, 0x004cc05eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004cc05e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc062u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004cc062 ADD ESP,0xc */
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
    s3_instruction(c, 0x004cc065u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004cc065 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004cc068u, 5u, 0xfff3a272e8ull, 0x0ull);
    {   /* 004cc068 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc06du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cc06du);
    s3_instruction(c, 0x004cc06du, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 004cc06d MOV EBX,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004cc073u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cc073 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cc076u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc076 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc077u, 2u, 0xd3ffull, 0x0ull);
    {   /* 004cc077 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x4cc079u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cc079u);
    s3_instruction(c, 0x004cc079u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cc079 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cc07cu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004cc07c PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc081u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc081 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc082u, 5u, 0xfff36b05e8ull, 0x0ull);
    {   /* 004cc082 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc087u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004cc087u);
    s3_instruction(c, 0x004cc087u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cc087 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc089u, 1u, 0x59ull, 0x0ull);
    {   /* 004cc089 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cc08au, 1u, 0x59ull, 0x0ull);
    {   /* 004cc08a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cc08bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cc093; }  /* 004cc08b JGE 0x4cc093 */
    s3_instruction(c, 0x004cc08du, 1u, 0x50ull, 0x0ull);
    {   /* 004cc08d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc08eu, 5u, 0x593d51e8ull, 0x0ull);
    {   /* 004cc08e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc093u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cc093u);
L_004cc093: ;
    s3_instruction(c, 0x004cc093u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004cc093 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004cc096u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc096 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc097u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004cc097 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004cc09bu, 2u, 0xd3ffull, 0x0ull);
    {   /* 004cc09b CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x4cc09du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cc09du);
    s3_instruction(c, 0x004cc09du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004cc09d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004cc0a0u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004cc0a0 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc0a5u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc0a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc0a6u, 5u, 0xfff36ae1e8ull, 0x0ull);
    {   /* 004cc0a6 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc0abu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004cc0abu);
    s3_instruction(c, 0x004cc0abu, 2u, 0xc085ull, 0x0ull);
    {   /* 004cc0ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc0adu, 1u, 0x59ull, 0x0ull);
    {   /* 004cc0ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cc0aeu, 1u, 0x59ull, 0x0ull);
    {   /* 004cc0ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cc0afu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cc0b7; }  /* 004cc0af JGE 0x4cc0b7 */
    s3_instruction(c, 0x004cc0b1u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc0b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc0b2u, 5u, 0x593d2de8ull, 0x0ull);
    {   /* 004cc0b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc0b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cc0b7u);
L_004cc0b7: ;
    s3_instruction(c, 0x004cc0b7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cc0b7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cc0bau, 1u, 0x50ull, 0x0ull);
    {   /* 004cc0ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc0bbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004cc0bb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004cc0beu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004cc0be MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004cc0c2u, 5u, 0xfff5c15fe8ull, 0x0ull);
    {   /* 004cc0c2 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc0c7u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004cc0c7u);
    s3_instruction(c, 0x004cc0c7u, 1u, 0x51ull, 0x0ull);
    {   /* 004cc0c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc0c8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004cc0c8 MOV ECX,ESP */
    s3_instruction(c, 0x004cc0cau, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004cc0ca MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004cc0cdu, 1u, 0x50ull, 0x0ull);
    {   /* 004cc0cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc0ceu, 5u, 0xfff59a0ae8ull, 0x0ull);
    {   /* 004cc0ce CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc0d3u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004cc0d3u);
    s3_instruction(c, 0x004cc0d3u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 004cc0d3 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x004cc0d6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004cc0d6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004cc0dau, 5u, 0xfff5c3c9e8ull, 0x0ull);
    {   /* 004cc0da CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc0dfu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004cc0dfu);
    s3_instruction(c, 0x004cc0dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cc0df MOV ECX,EAX */
    s3_instruction(c, 0x004cc0e1u, 5u, 0xfff5b748e8ull, 0x0ull);
    {   /* 004cc0e1 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc0e6u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004cc0e6u);
    s3_instruction(c, 0x004cc0e6u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 004cc0e6 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004cc0e9u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004cc0e9 MOV EBX,EAX */
    s3_instruction(c, 0x004cc0ebu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004cc0eb LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004cc0eeu, 1u, 0x50ull, 0x0ull);
    {   /* 004cc0ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc0efu, 5u, 0xfff5c132e8ull, 0x0ull);
    {   /* 004cc0ef CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc0f4u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004cc0f4u);
    s3_instruction(c, 0x004cc0f4u, 1u, 0x51ull, 0x0ull);
    {   /* 004cc0f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc0f5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004cc0f5 MOV ECX,ESP */
    s3_instruction(c, 0x004cc0f7u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004cc0f7 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004cc0fau, 1u, 0x50ull, 0x0ull);
    {   /* 004cc0fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc0fbu, 5u, 0xfff599dde8ull, 0x0ull);
    {   /* 004cc0fb CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc100u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004cc100u);
    s3_instruction(c, 0x004cc100u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 004cc100 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x004cc103u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004cc103 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004cc107u, 5u, 0xfff5c39ce8ull, 0x0ull);
    {   /* 004cc107 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc10cu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004cc10cu);
    s3_instruction(c, 0x004cc10cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cc10c MOV ECX,EAX */
    s3_instruction(c, 0x004cc10eu, 5u, 0xfff5b71be8ull, 0x0ull);
    {   /* 004cc10e CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc113u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004cc113u);
    s3_instruction(c, 0x004cc113u, 4u, 0x2185c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[3] + 0x2u);  /* 004cc113 LEA EBX,dword ptr [EAX + EBX*0x1 + 0x2] */
    s3_instruction(c, 0x004cc117u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004cc117 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004cc11au, 1u, 0x50ull, 0x0ull);
    {   /* 004cc11a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc11bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004cc11b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004cc11fu, 5u, 0xfff367f9e8ull, 0x0ull);
    {   /* 004cc11f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc124u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004cc124u);
    s3_instruction(c, 0x004cc124u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cc124 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc126u, 1u, 0x59ull, 0x0ull);
    {   /* 004cc126 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cc127u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cc12f; }  /* 004cc127 JGE 0x4cc12f */
    s3_instruction(c, 0x004cc129u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc129 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc12au, 5u, 0x593cb5e8ull, 0x0ull);
    {   /* 004cc12a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc12fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cc12fu);
L_004cc12f: ;
    s3_instruction(c, 0x004cc12fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004cc12f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc133u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cc133 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cc136u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc136 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc137u, 5u, 0xfff367e1e8ull, 0x0ull);
    {   /* 004cc137 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc13cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004cc13cu);
    s3_instruction(c, 0x004cc13cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004cc13c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc13eu, 1u, 0x59ull, 0x0ull);
    {   /* 004cc13e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cc13fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cc147; }  /* 004cc13f JGE 0x4cc147 */
    s3_instruction(c, 0x004cc141u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc141 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc142u, 5u, 0x593c9de8ull, 0x0ull);
    {   /* 004cc142 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc147u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cc147u);
L_004cc147: ;
    s3_instruction(c, 0x004cc147u, 3u, 0xf05d3bull, 0x0ull);
    {   /* 004cc147 CMP EBX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc14au, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004cc14f; }  /* 004cc14a JLE 0x4cc14f */
    s3_instruction(c, 0x004cc14cu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004cc14c MOV dword ptr [EBP + -0x10],EBX */
L_004cc14f: ;
    s3_instruction(c, 0x004cc14fu, 2u, 0xff85ull, 0x0ull);
    {   /* 004cc14f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc151u, 6u, 0xfffffebe850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004cc015; }  /* 004cc151 JNE 0x4cc015 */
    s3_instruction(c, 0x004cc157u, 7u, 0x10af07d81ull, 0x0ull);
    {   /* 004cc157 CMP dword ptr [EBP + -0x10],0x10a */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x10au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc15eu, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004cc167; }  /* 004cc15e JLE 0x4cc167 */
    s3_instruction(c, 0x004cc160u, 7u, 0x320f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x320u));  /* 004cc160 MOV dword ptr [EBP + -0x10],0x320 */
L_004cc167: ;
    s3_instruction(c, 0x004cc167u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004cc167 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cc169: ;
    s3_instruction(c, 0x004cc169u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004cc169 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cc16cu, 3u, 0x7c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7cu));  /* 004cc16c MOV EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004cc16fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004cc16f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc173u, 4u, 0x701448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0x7u);  /* 004cc173 LEA EAX,dword ptr [ECX + EAX*0x1 + 0x7] */
    s3_instruction(c, 0x004cc177u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004cc177 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004cc17au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004cc17a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004cc17du, 5u, 0xfff3a15de8ull, 0x0ull);
    {   /* 004cc17d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc182u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cc182u);
    s3_instruction(c, 0x004cc182u, 2u, 0x14ebull, 0x0ull);
    goto L_004cc198;  /* 004cc182 JMP 0x4cc198 */
L_004cc184: ;
    s3_instruction(c, 0x004cc184u, 3u, 0xa488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xau);  /* 004cc184 LEA ECX,dword ptr [EAX + 0xa] */
    s3_instruction(c, 0x004cc187u, 3u, 0x4c083ull, 0x0ull);
    {   /* 004cc187 ADD EAX,0x4 */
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
    s3_instruction(c, 0x004cc18au, 4u, 0x1045af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x10u)));  /* 004cc18a IMUL EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004cc18eu, 4u, 0x400448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x4u);  /* 004cc18e LEA EAX,dword ptr [EAX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x004cc192u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004cc192 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004cc195u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004cc195 MOV dword ptr [EBP + -0x10],EAX */
L_004cc198: ;
    s3_instruction(c, 0x004cc198u, 3u, 0x50468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x50u));  /* 004cc198 MOV EAX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004cc19bu, 2u, 0xc33bull, 0x0ull);
    {   /* 004cc19b CMP EAX,EBX */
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
    s3_instruction(c, 0x004cc19du, 3u, 0x507e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x50u);  /* 004cc19d LEA EDI,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004cc1a0u, 6u, 0xd8840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cc27e; }  /* 004cc1a0 JE 0x4cc27e */
    s3_instruction(c, 0x004cc1a6u, 3u, 0xfc5839ull, 0x0ull);
    {   /* 004cc1a6 CMP dword ptr [EAX + -0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x004cc1a9u, 6u, 0xcf840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cc27e; }  /* 004cc1a9 JE 0x4cc27e */
    s3_instruction(c, 0x004cc1afu, 3u, 0x544e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x54u));  /* 004cc1af MOV ECX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x004cc1b2u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004cc1b2 CMP ECX,EBX */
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
    s3_instruction(c, 0x004cc1b4u, 6u, 0xc48c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004cc27e; }  /* 004cc1b4 JL 0x4cc27e */
    s3_instruction(c, 0x004cc1bau, 2u, 0xc33bull, 0x0ull);
    {   /* 004cc1ba CMP EAX,EBX */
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
    s3_instruction(c, 0x004cc1bcu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cc1c2; }  /* 004cc1bc JNE 0x4cc1c2 */
    s3_instruction(c, 0x004cc1beu, 2u, 0xc033ull, 0x0ull);
    {   /* 004cc1be XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc1c0u, 2u, 0x3ebull, 0x0ull);
    goto L_004cc1c5;  /* 004cc1c0 JMP 0x4cc1c5 */
L_004cc1c2: ;
    s3_instruction(c, 0x004cc1c2u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004cc1c2 MOV EAX,dword ptr [EAX + -0x4] */
L_004cc1c5: ;
    s3_instruction(c, 0x004cc1c5u, 2u, 0xc83bull, 0x0ull);
    {   /* 004cc1c5 CMP ECX,EAX */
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
    s3_instruction(c, 0x004cc1c7u, 6u, 0xb1830full, 0x0ull);
    if (!c->eflags_cf) { goto L_004cc27e; }  /* 004cc1c7 JAE 0x4cc27e */
    s3_instruction(c, 0x004cc1cdu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cc1cd LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cc1d0u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc1d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc1d1u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004cc1d1 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4cc1d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cc1d7u);
    s3_instruction(c, 0x004cc1d7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cc1d7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cc1dau, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004cc1da PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc1dfu, 1u, 0x50ull, 0x0ull);
    {   /* 004cc1df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc1e0u, 5u, 0xfff369a7e8ull, 0x0ull);
    {   /* 004cc1e0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc1e5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004cc1e5u);
    s3_instruction(c, 0x004cc1e5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004cc1e5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004cc1e7u, 1u, 0x59ull, 0x0ull);
    {   /* 004cc1e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cc1e8u, 1u, 0x59ull, 0x0ull);
    {   /* 004cc1e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cc1e9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cc1f1; }  /* 004cc1e9 JGE 0x4cc1f1 */
    s3_instruction(c, 0x004cc1ebu, 1u, 0x50ull, 0x0ull);
    {   /* 004cc1eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc1ecu, 5u, 0x593bf3e8ull, 0x0ull);
    {   /* 004cc1ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc1f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cc1f1u);
L_004cc1f1: ;
    s3_instruction(c, 0x004cc1f1u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cc1f1 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cc1f4u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc1f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc1f5u, 3u, 0x5476ffull, 0x0ull);
    {   /* 004cc1f5 PUSH dword ptr [ESI + 0x54] */
        uint32_t v_ = rd32((c->r[6] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc1f8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004cc1f8 MOV ECX,EDI */
    s3_instruction(c, 0x004cc1fau, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 004cc1fa MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004cc201u, 5u, 0x4abe8ull, 0x0ull);
    {   /* 004cc201 CALL 0x4cc6b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc206u);
        recomp_call(c, 0x4cc6b1u);
    }
    s3_verify_return(c, 0x004cc206u);
    s3_instruction(c, 0x004cc206u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004cc206 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004cc208u, 3u, 0x484603ull, 0x0ull);
    {   /* 004cc208 ADD EAX,dword ptr [ESI + 0x48] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x48u));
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
    s3_instruction(c, 0x004cc20bu, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 004cc20b LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004cc20eu, 1u, 0x50ull, 0x0ull);
    {   /* 004cc20e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc20fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004cc20f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004cc212u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc213u, 5u, 0xfffa7587e8ull, 0x0ull);
    {   /* 004cc213 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc218u);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x004cc218u);
    s3_instruction(c, 0x004cc218u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cc218 MOV ECX,EAX */
    s3_instruction(c, 0x004cc21au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004cc21a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004cc21eu, 5u, 0xfff5c003e8ull, 0x0ull);
    {   /* 004cc21e CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc223u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004cc223u);
    s3_instruction(c, 0x004cc223u, 1u, 0x51ull, 0x0ull);
    {   /* 004cc223 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc224u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004cc224 MOV ECX,ESP */
    s3_instruction(c, 0x004cc226u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004cc226 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004cc229u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc229 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc22au, 5u, 0xfff598aee8ull, 0x0ull);
    {   /* 004cc22a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc22fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004cc22fu);
    s3_instruction(c, 0x004cc22fu, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 004cc22f LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004cc232u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004cc232 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004cc236u, 5u, 0xfff5c26de8ull, 0x0ull);
    {   /* 004cc236 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc23bu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004cc23bu);
    s3_instruction(c, 0x004cc23bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cc23b MOV ECX,EAX */
    s3_instruction(c, 0x004cc23du, 5u, 0xfff5b5ece8ull, 0x0ull);
    {   /* 004cc23d CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc242u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004cc242u);
    s3_instruction(c, 0x004cc242u, 3u, 0x45e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x4u);  /* 004cc242 LEA EBX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004cc245u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004cc245 MOV EDI,EAX */
    s3_instruction(c, 0x004cc247u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004cc247 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004cc249u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004cc249 MOV ECX,EBX */
    s3_instruction(c, 0x004cc24bu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 004cc24b CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4cc24eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cc24eu);
    s3_instruction(c, 0x004cc24eu, 3u, 0x607e2bull, 0x0ull);
    {   /* 004cc24e SUB EDI,dword ptr [ESI + 0x60] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x60u));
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
    s3_instruction(c, 0x004cc251u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004cc251 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004cc254u, 3u, 0x7c7e2bull, 0x0ull);
    {   /* 004cc254 SUB EDI,dword ptr [ESI + 0x7c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x7cu));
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
    s3_instruction(c, 0x004cc257u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004cc257 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004cc25bu, 4u, 0xfc387c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[7] + 0xfffffffcu);  /* 004cc25b LEA EDI,dword ptr [EAX + EDI*0x1 + -0x4] */
    s3_instruction(c, 0x004cc25fu, 5u, 0xfff3a07be8ull, 0x0ull);
    {   /* 004cc25f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc264u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cc264u);
    s3_instruction(c, 0x004cc264u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004cc264 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc268u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004cc268 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004cc26bu, 1u, 0x50ull, 0x0ull);
    {   /* 004cc26b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc26cu, 5u, 0xfff366ace8ull, 0x0ull);
    {   /* 004cc26c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc271u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004cc271u);
    s3_instruction(c, 0x004cc271u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cc271 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc273u, 1u, 0x59ull, 0x0ull);
    {   /* 004cc273 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004cc274u, 2u, 0x1d7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cc293; }  /* 004cc274 JGE 0x4cc293 */
    s3_instruction(c, 0x004cc276u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc277u, 5u, 0x593b68e8ull, 0x0ull);
    {   /* 004cc277 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc27cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004cc27cu);
    s3_instruction(c, 0x004cc27cu, 2u, 0x15ebull, 0x0ull);
    goto L_004cc293;  /* 004cc27c JMP 0x4cc293 */
L_004cc27e: ;
    s3_instruction(c, 0x004cc27eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004cc27e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004cc281u, 3u, 0x45e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x4u);  /* 004cc281 LEA EBX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004cc284u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004cc284 MOV ECX,EBX */
    s3_instruction(c, 0x004cc286u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 004cc286 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4cc289u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cc289u);
    s3_instruction(c, 0x004cc289u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004cc289 MOV EDI,EAX */
    s3_instruction(c, 0x004cc28bu, 3u, 0x58468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x58u));  /* 004cc28b MOV EAX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x004cc28eu, 3u, 0x60462bull, 0x0ull);
    {   /* 004cc28e SUB EAX,dword ptr [ESI + 0x60] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x60u));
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
    s3_instruction(c, 0x004cc291u, 2u, 0xf803ull, 0x0ull);
    {   /* 004cc291 ADD EDI,EAX */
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
L_004cc293: ;
    s3_instruction(c, 0x004cc293u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004cc293 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004cc295u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004cc295 MOV ECX,EBX */
    s3_instruction(c, 0x004cc297u, 3u, 0x3050ffull, 0x0ull);
    {   /* 004cc297 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x4cc29au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cc29au);
    s3_instruction(c, 0x004cc29au, 2u, 0xff85ull, 0x0ull);
    {   /* 004cc29a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc29cu, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 004cc29c MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004cc29fu, 4u, 0x108448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x1u);  /* 004cc29f LEA EAX,dword ptr [EAX + ECX*0x1 + 0x1] */
    s3_instruction(c, 0x004cc2a3u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004cc2a3 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004cc2a6u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cc2aa; }  /* 004cc2a6 JGE 0x4cc2aa */
    s3_instruction(c, 0x004cc2a8u, 2u, 0xff33ull, 0x0ull);
    {   /* 004cc2a8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cc2aa: ;
    s3_instruction(c, 0x004cc2aau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004cc2aa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004cc2adu, 3u, 0xf148dull, 0x0ull);
    c->r[2] = (c->r[7] + c->r[1]);  /* 004cc2ad LEA EDX,dword ptr [EDI + ECX*0x1] */
    s3_instruction(c, 0x004cc2b0u, 5u, 0x320b8ull, 0x0ull);
    c->r[0] = 0x320u;  /* 004cc2b0 MOV EAX,0x320 */
    s3_instruction(c, 0x004cc2b5u, 2u, 0xd03bull, 0x0ull);
    {   /* 004cc2b5 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc2b7u, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004cc2bd; }  /* 004cc2b7 JLE 0x4cc2bd */
    s3_instruction(c, 0x004cc2b9u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004cc2b9 MOV EDI,EAX */
    s3_instruction(c, 0x004cc2bbu, 2u, 0xf92bull, 0x0ull);
    {   /* 004cc2bb SUB EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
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
L_004cc2bd: ;
    s3_instruction(c, 0x004cc2bdu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004cc2bd MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cc2c0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004cc2c0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004cc2c3u, 2u, 0xc803ull, 0x0ull);
    {   /* 004cc2c3 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x004cc2c5u, 6u, 0x258f981ull, 0x0ull);
    {   /* 004cc2c5 CMP ECX,0x258 */
        uint32_t a_ = c->r[1], b_ = 0x258u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc2cbu, 2u, 0xe7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004cc2db; }  /* 004cc2cb JLE 0x4cc2db */
    s3_instruction(c, 0x004cc2cdu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004cc2cd MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004cc2cfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004cc2cf MOV ECX,EBX */
    s3_instruction(c, 0x004cc2d1u, 3u, 0x3050ffull, 0x0ull);
    {   /* 004cc2d1 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x4cc2d4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cc2d4u);
    s3_instruction(c, 0x004cc2d4u, 3u, 0xec452bull, 0x0ull);
    {   /* 004cc2d4 SUB EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x004cc2d7u, 1u, 0x48ull, 0x0ull);
    {   /* 004cc2d7 DEC EAX */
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
    s3_instruction(c, 0x004cc2d8u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004cc2d8 MOV dword ptr [EBP + -0x18],EAX */
L_004cc2db: ;
    s3_instruction(c, 0x004cc2dbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cc2db MOV ECX,ESI */
    s3_instruction(c, 0x004cc2ddu, 5u, 0x211e8ull, 0x0ull);
    {   /* 004cc2dd CALL 0x4cc4f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc2e2u);
        CALL_FN(004cc4f3);
    }
    s3_verify_return(c, 0x004cc2e2u);
    s3_instruction(c, 0x004cc2e2u, 5u, 0x9868ull, 0x0ull);
    {   /* 004cc2e2 PUSH 0x98 */
        uint32_t v_ = 0x98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc2e7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004cc2e7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004cc2ecu, 5u, 0xfff36d74e8ull, 0x0ull);
    {   /* 004cc2ec CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc2f1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004cc2f1u);
    TAIL_FN2(004cc2f1); return;
L_004cc3a5: ;
    s3_instruction(c, 0x004cc3a5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004cc3a5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004cc3a8u, 1u, 0x5full, 0x0ull);
    {   /* 004cc3a8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004cc3a9u, 1u, 0x5eull, 0x0ull);
    {   /* 004cc3a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cc3aau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004cc3aa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004cc3b1u, 1u, 0x5bull, 0x0ull);
    {   /* 004cc3b1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004cc3b2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004cc3b2 LEAVE */
    s3_instruction(c, 0x004cc3b3u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 004cc3b3 RET 0x14 */
}
void fn_004cbfc7(X86 *RECOMP_CTX c) { body_004cbfc7(c, 0u); }
void fn_004cc3a5(X86 *RECOMP_CTX c) { body_004cbfc7(c, 0x4cc3a5u); }
void fn_004cc2f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc2f1u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004cc2f1 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x004cc2f4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004cc2f4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc2f6u, 2u, 0xc33bull, 0x0ull);
    {   /* 004cc2f6 CMP EAX,EBX */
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
    s3_instruction(c, 0x004cc2f8u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 004cc2f8 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004cc2ffu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cc30a; }  /* 004cc2ff JE 0x4cc30a */
    s3_instruction(c, 0x004cc301u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cc301 MOV ECX,EAX */
    s3_instruction(c, 0x004cc303u, 5u, 0xaee8ull, 0x0ull);
    {   /* 004cc303 CALL 0x4cc3b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc308u);
        CALL_FN(004cc3b6);
    }
    s3_verify_return(c, 0x004cc308u);
    s3_instruction(c, 0x004cc308u, 2u, 0x2ebull, 0x0ull);
    goto L_004cc30c;  /* 004cc308 JMP 0x4cc30c */
L_004cc30a: ;
    s3_instruction(c, 0x004cc30au, 2u, 0xc033ull, 0x0ull);
    {   /* 004cc30a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cc30c: ;
    s3_instruction(c, 0x004cc30cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004cc30c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc310u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc310 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc311u, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 004cc311 LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x004cc317u, 5u, 0x281e8ull, 0x0ull);
    {   /* 004cc317 CALL 0x4cc59d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc31cu);
        CALL_FN(004cc59d);
    }
    s3_verify_return(c, 0x004cc31cu);
    s3_instruction(c, 0x004cc31cu, 3u, 0x985d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[3]));  /* 004cc31c MOV dword ptr [EBP + -0x68],EBX */
    s3_instruction(c, 0x004cc31fu, 3u, 0x9c5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[3]));  /* 004cc31f MOV dword ptr [EBP + -0x64],EBX */
    s3_instruction(c, 0x004cc322u, 3u, 0xa05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[3]));  /* 004cc322 MOV dword ptr [EBP + -0x60],EBX */
    s3_instruction(c, 0x004cc325u, 7u, 0xaf2bd09045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(0xaf2bd0u));  /* 004cc325 MOV dword ptr [EBP + -0x70],0xaf2bd0 */
    s3_instruction(c, 0x004cc32cu, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 004cc32c MOV dword ptr [EBP + -0x50],EBX */
    s3_instruction(c, 0x004cc32fu, 3u, 0xb45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[3]));  /* 004cc32f MOV dword ptr [EBP + -0x4c],EBX */
    s3_instruction(c, 0x004cc332u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004cc332 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004cc335u, 1u, 0x53ull, 0x0ull);
    {   /* 004cc335 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc336u, 1u, 0x53ull, 0x0ull);
    {   /* 004cc336 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc337u, 1u, 0x53ull, 0x0ull);
    {   /* 004cc337 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc338u, 3u, 0x875ffull, 0x0ull);
    {   /* 004cc338 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc33bu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 004cc33b LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x004cc33eu, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 004cc33e MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004cc345u, 3u, 0x8c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[0]));  /* 004cc345 MOV dword ptr [EBP + -0x74],EAX */
    s3_instruction(c, 0x004cc348u, 5u, 0x3b6e8ull, 0x0ull);
    {   /* 004cc348 CALL 0x4cc703 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc34du);
        recomp_call(c, 0x4cc703u);
    }
    s3_verify_return(c, 0x004cc34du);
    s3_instruction(c, 0x004cc34du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004cc34d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004cc350u, 3u, 0x7476ffull, 0x0ull);
    {   /* 004cc350 PUSH dword ptr [ESI + 0x74] */
        uint32_t v_ = rd32((c->r[6] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc353u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 004cc353 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x004cc356u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004cc356 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004cc359u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 004cc359 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x004cc35cu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 004cc35c MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004cc35fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 004cc35f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x004cc362u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 004cc362 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x004cc365u, 5u, 0xfff5c56de8ull, 0x0ull);
    {   /* 004cc365 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc36au);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004cc36au);
    s3_instruction(c, 0x004cc36au, 3u, 0x7876ffull, 0x0ull);
    {   /* 004cc36a PUSH dword ptr [ESI + 0x78] */
        uint32_t v_ = rd32((c->r[6] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc36du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 004cc36d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004cc370u, 5u, 0xfff5c562e8ull, 0x0ull);
    {   /* 004cc370 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc375u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004cc375u);
    s3_instruction(c, 0x004cc375u, 6u, 0xb0b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xb0u));  /* 004cc375 MOV ESI,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x004cc37bu, 2u, 0x16aull, 0x0ull);
    {   /* 004cc37b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc37du, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 004cc37d LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x004cc380u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc380 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc381u, 2u, 0x16aull, 0x0ull);
    {   /* 004cc381 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc383u, 5u, 0x7ffffffe68ull, 0x0ull);
    {   /* 004cc383 PUSH 0x7ffffffe */
        uint32_t v_ = 0x7ffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc388u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004cc388 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc38bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cc38b MOV ECX,ESI */
    s3_instruction(c, 0x004cc38du, 3u, 0xf075ffull, 0x0ull);
    {   /* 004cc38d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc390u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004cc390 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc393u, 1u, 0x57ull, 0x0ull);
    {   /* 004cc393 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc394u, 5u, 0x512139e8ull, 0x0ull);
    {   /* 004cc394 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc399u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x004cc399u);
    s3_instruction(c, 0x004cc399u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004cc399 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc39du, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 004cc39d LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x004cc3a0u, 5u, 0xf9e8ull, 0x0ull);
    {   /* 004cc3a0 CALL 0x4cc49e */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc3a5u);
        CALL_FN(004cc49e);
    }
    s3_verify_return(c, 0x004cc3a5u);
    TAIL_FN(004cc3a5); return;
}
void fn_004cc3b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc3b6u, 1u, 0x56ull, 0x0ull);
    {   /* 004cc3b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc3b7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cc3b7 MOV ESI,ECX */
    s3_instruction(c, 0x004cc3b9u, 5u, 0x511fc5e8ull, 0x0ull);
    {   /* 004cc3b9 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc3beu);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x004cc3beu);
    s3_instruction(c, 0x004cc3beu, 3u, 0x70468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x70u);  /* 004cc3be LEA EAX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x004cc3c1u, 2u, 0xc933ull, 0x0ull);
    {   /* 004cc3c1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc3c3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 004cc3c3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x004cc3c6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 004cc3c6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x004cc3c9u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 004cc3c9 MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x004cc3ccu, 6u, 0xaf2bd000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf2bd0u));  /* 004cc3cc MOV dword ptr [EAX],0xaf2bd0 */
    s3_instruction(c, 0x004cc3d2u, 6u, 0x908e89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[1]));  /* 004cc3d2 MOV dword ptr [ESI + 0x90],ECX */
    s3_instruction(c, 0x004cc3d8u, 6u, 0x948e89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[1]));  /* 004cc3d8 MOV dword ptr [ESI + 0x94],ECX */
    s3_instruction(c, 0x004cc3deu, 6u, 0xaf2c2406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2c24u));  /* 004cc3de MOV dword ptr [ESI],0xaf2c24 */
    s3_instruction(c, 0x004cc3e4u, 7u, 0xaf2bd80446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf2bd8u));  /* 004cc3e4 MOV dword ptr [ESI + 0x4],0xaf2bd8 */
    s3_instruction(c, 0x004cc3ebu, 7u, 0xaf2bd40846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf2bd4u));  /* 004cc3eb MOV dword ptr [ESI + 0x8],0xaf2bd4 */
    s3_instruction(c, 0x004cc3f2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004cc3f2 MOV EAX,ESI */
    s3_instruction(c, 0x004cc3f4u, 1u, 0x5eull, 0x0ull);
    {   /* 004cc3f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cc3f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004cc3f5 RET */
}
void fn_004cc49e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc49eu, 5u, 0xa8573ab8ull, 0x0ull);
    c->r[0] = 0xa8573au;  /* 004cc49e MOV EAX,0xa8573a */
    s3_instruction(c, 0x004cc4a3u, 5u, 0x5946f0e8ull, 0x0ull);
    {   /* 004cc4a3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc4a8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004cc4a8u);
    s3_instruction(c, 0x004cc4a8u, 1u, 0x51ull, 0x0ull);
    {   /* 004cc4a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc4a9u, 1u, 0x56ull, 0x0ull);
    {   /* 004cc4a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc4aau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cc4aa MOV ESI,ECX */
    s3_instruction(c, 0x004cc4acu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004cc4ac MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004cc4afu, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 004cc4af MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x004cc4b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cc4b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc4b4u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004cc4b4 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004cc4bbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cc4c3; }  /* 004cc4bb JE 0x4cc4c3 */
    s3_instruction(c, 0x004cc4bdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004cc4bd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004cc4bfu, 1u, 0x50ull, 0x0ull);
    {   /* 004cc4bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc4c0u, 3u, 0x851ffull, 0x0ull);
    {   /* 004cc4c0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4cc4c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cc4c3u);
L_004cc4c3: ;
    s3_instruction(c, 0x004cc4c3u, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 004cc4c3 MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004cc4c6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004cc4c6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc4cau, 2u, 0xc085ull, 0x0ull);
    {   /* 004cc4ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc4ccu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cc4d4; }  /* 004cc4cc JE 0x4cc4d4 */
    s3_instruction(c, 0x004cc4ceu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004cc4ce MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004cc4d0u, 1u, 0x50ull, 0x0ull);
    {   /* 004cc4d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc4d1u, 3u, 0x851ffull, 0x0ull);
    {   /* 004cc4d1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4cc4d4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cc4d4u);
L_004cc4d4: ;
    s3_instruction(c, 0x004cc4d4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004cc4d4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc4d8u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004cc4d8 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004cc4dbu, 6u, 0xaf2bd001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2bd0u));  /* 004cc4db MOV dword ptr [ECX],0xaf2bd0 */
    s3_instruction(c, 0x004cc4e1u, 5u, 0x1e3e8ull, 0x0ull);
    {   /* 004cc4e1 CALL 0x4cc6c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc4e6u);
        recomp_call(c, 0x4cc6c9u);
    }
    s3_verify_return(c, 0x004cc4e6u);
    s3_instruction(c, 0x004cc4e6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004cc4e6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004cc4e9u, 1u, 0x5eull, 0x0ull);
    {   /* 004cc4e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cc4eau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004cc4ea MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004cc4f1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004cc4f1 LEAVE */
    s3_instruction(c, 0x004cc4f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004cc4f2 RET */
}
void fn_004cc4f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc4f3u, 1u, 0x56ull, 0x0ull);
    {   /* 004cc4f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc4f4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cc4f4 MOV ESI,ECX */
    s3_instruction(c, 0x004cc4f6u, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 004cc4f6 MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x004cc4fcu, 2u, 0xc985ull, 0x0ull);
    {   /* 004cc4fc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc4feu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cc510; }  /* 004cc4fe JE 0x4cc510 */
    s3_instruction(c, 0x004cc500u, 5u, 0x513baae8ull, 0x0ull);
    {   /* 004cc500 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc505u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x004cc505u);
    s3_instruction(c, 0x004cc505u, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 004cc505 LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x004cc50bu, 5u, 0xf8e8ull, 0x0ull);
    {   /* 004cc50b CALL 0x4cc608 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc510u);
        recomp_call(c, 0x4cc608u);
    }
    s3_verify_return(c, 0x004cc510u);
L_004cc510: ;
    s3_instruction(c, 0x004cc510u, 1u, 0x5eull, 0x0ull);
    {   /* 004cc510 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cc511u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004cc511 RET */
}
void fn_004cc59d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc59du, 1u, 0x55ull, 0x0ull);
    {   /* 004cc59d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc59eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004cc59e MOV EBP,ESP */
    s3_instruction(c, 0x004cc5a0u, 1u, 0x51ull, 0x0ull);
    {   /* 004cc5a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc5a1u, 1u, 0x51ull, 0x0ull);
    {   /* 004cc5a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc5a2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004cc5a2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cc5a5u, 1u, 0x56ull, 0x0ull);
    {   /* 004cc5a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc5a6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cc5a6 MOV ESI,ECX */
    s3_instruction(c, 0x004cc5a8u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 004cc5a8 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x004cc5abu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004cc5ab NEG EAX */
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
    s3_instruction(c, 0x004cc5adu, 2u, 0xc01bull, 0x0ull);
    {   /* 004cc5ad SBB EAX,EAX */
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
    s3_instruction(c, 0x004cc5afu, 2u, 0xc123ull, 0x0ull);
    {   /* 004cc5af AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc5b1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cc5b1 MOV ECX,EAX */
    s3_instruction(c, 0x004cc5b3u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 004cc5b3 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x004cc5b6u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004cc5b6 NEG ECX */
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
    s3_instruction(c, 0x004cc5b8u, 2u, 0xc91bull, 0x0ull);
    {   /* 004cc5b8 SBB ECX,ECX */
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
    s3_instruction(c, 0x004cc5bau, 2u, 0xc823ull, 0x0ull);
    {   /* 004cc5ba AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc5bcu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 004cc5bc MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x004cc5bfu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 004cc5bf LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x004cc5c2u, 5u, 0x57e8ull, 0x0ull);
    {   /* 004cc5c2 CALL 0x4cc61e */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc5c7u);
        CALL_FN(004cc61e);
    }
    s3_verify_return(c, 0x004cc5c7u);
    s3_instruction(c, 0x004cc5c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004cc5c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004cc5cau, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004cc5ca MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004cc5cdu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 004cc5cd MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x004cc5d0u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 004cc5d0 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x004cc5d3u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004cc5d3 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x004cc5d6u, 5u, 0x2de8ull, 0x0ull);
    {   /* 004cc5d6 CALL 0x4cc608 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cc5dbu);
        recomp_call(c, 0x4cc608u);
    }
    s3_verify_return(c, 0x004cc5dbu);
    s3_instruction(c, 0x004cc5dbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004cc5db MOV EAX,ESI */
    s3_instruction(c, 0x004cc5ddu, 1u, 0x5eull, 0x0ull);
    {   /* 004cc5dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cc5deu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004cc5de LEAVE */
    s3_instruction(c, 0x004cc5dfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cc5df RET 0x4 */
}
void fn_004cc61e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cc61eu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 004cc61e MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004cc621u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cc621 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc623u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cc63a; }  /* 004cc623 JE 0x4cc63a */
    s3_instruction(c, 0x004cc625u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cc625 MOV ECX,EAX */
    s3_instruction(c, 0x004cc627u, 3u, 0x8c083ull, 0x0ull);
    {   /* 004cc627 ADD EAX,0x8 */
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
    s3_instruction(c, 0x004cc62au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004cc62a NEG ECX */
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
    s3_instruction(c, 0x004cc62cu, 2u, 0xc91bull, 0x0ull);
    {   /* 004cc62c SBB ECX,ECX */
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
    s3_instruction(c, 0x004cc62eu, 2u, 0xc823ull, 0x0ull);
    {   /* 004cc62e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cc630u, 3u, 0x4c183ull, 0x0ull);
    {   /* 004cc630 ADD ECX,0x4 */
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
    s3_instruction(c, 0x004cc633u, 1u, 0x51ull, 0x0ull);
    {   /* 004cc633 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cc634u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 004cc634 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4cc63au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cc63au);
L_004cc63a: ;
    s3_instruction(c, 0x004cc63au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004cc63a RET */
}
void fn_004cf372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cf372u, 5u, 0xbed5f0b8ull, 0x0ull);
    c->r[0] = 0xbed5f0u;  /* 004cf372 MOV EAX,0xbed5f0 */
    s3_instruction(c, 0x004cf377u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004cf377 RET */
}
void fn_004cf378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cf378u, 5u, 0xbed5f0b8ull, 0x0ull);
    c->r[0] = 0xbed5f0u;  /* 004cf378 MOV EAX,0xbed5f0 */
    s3_instruction(c, 0x004cf37du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004cf37d MOV ECX,EAX */
    s3_instruction(c, 0x004cf37fu, 2u, 0xc985ull, 0x0ull);
    {   /* 004cf37f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf381u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf38f; }  /* 004cf381 JE 0x4cf38f */
L_004cf383: ;
    s3_instruction(c, 0x004cf383u, 4u, 0x424443bull, 0x0ull);
    {   /* 004cf383 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x004cf387u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf394; }  /* 004cf387 JE 0x4cf394 */
    s3_instruction(c, 0x004cf389u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004cf389 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004cf38bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004cf38b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf38du, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004cf383; }  /* 004cf38d JNE 0x4cf383 */
L_004cf38f: ;
    s3_instruction(c, 0x004cf38fu, 2u, 0xc033ull, 0x0ull);
    {   /* 004cf38f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cf391: ;
    s3_instruction(c, 0x004cf391u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cf391 RET 0x4 */
L_004cf394: ;
    s3_instruction(c, 0x004cf394u, 2u, 0x16aull, 0x0ull);
    {   /* 004cf394 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf396u, 1u, 0x58ull, 0x0ull);
    {   /* 004cf396 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004cf397u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004cf391;  /* 004cf397 JMP 0x4cf391 */
}
void fn_004cf3d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cf3d6u, 1u, 0x56ull, 0x0ull);
    {   /* 004cf3d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf3d7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cf3d7 MOV ESI,ECX */
    s3_instruction(c, 0x004cf3d9u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 004cf3d9 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4cf3dfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cf3dfu);
    s3_instruction(c, 0x004cf3dfu, 7u, 0xb8be83ull, 0x0ull);
    {   /* 004cf3df CMP dword ptr [ESI + 0xb8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb8u);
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
    s3_instruction(c, 0x004cf3e6u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf402; }  /* 004cf3e6 JE 0x4cf402 */
    s3_instruction(c, 0x004cf3e8u, 6u, 0xbc862bull, 0x0ull);
    {   /* 004cf3e8 SUB EAX,dword ptr [ESI + 0xbc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xbcu));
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
    s3_instruction(c, 0x004cf3eeu, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 004cf3ee LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x004cf3f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004cf3f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf3f6u, 2u, 0xa7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004cf402; }  /* 004cf3f6 JLE 0x4cf402 */
    s3_instruction(c, 0x004cf3f8u, 3u, 0x2183ull, 0x0ull);
    {   /* 004cf3f8 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf3fbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cf3fb MOV ECX,ESI */
    s3_instruction(c, 0x004cf3fdu, 5u, 0x10d1ee8ull, 0x0ull);
    {   /* 004cf3fd CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf402u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004cf402u);
L_004cf402: ;
    s3_instruction(c, 0x004cf402u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cf402 MOV ECX,ESI */
    s3_instruction(c, 0x004cf404u, 5u, 0xffffae24e8ull, 0x0ull);
    {   /* 004cf404 CALL 0x4ca22d */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf409u);
        CALL_FN(004ca22d);
    }
    s3_verify_return(c, 0x004cf409u);
    s3_instruction(c, 0x004cf409u, 1u, 0x5eull, 0x0ull);
    {   /* 004cf409 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cf40au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004cf40a RET */
}
void fn_004cf4e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cf4e9u, 1u, 0x56ull, 0x0ull);
    {   /* 004cf4e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf4eau, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 004cf4ea MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004cf4eeu, 2u, 0xf685ull, 0x0ull);
    {   /* 004cf4ee TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf4f0u, 1u, 0x57ull, 0x0ull);
    {   /* 004cf4f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf4f1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004cf4f1 MOV EDI,ECX */
    s3_instruction(c, 0x004cf4f3u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf502; }  /* 004cf4f3 JE 0x4cf502 */
    s3_instruction(c, 0x004cf4f5u, 3u, 0x3e80ull, 0x0ull);
    {   /* 004cf4f5 CMP byte ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x004cf4f8u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf502; }  /* 004cf4f8 JE 0x4cf502 */
    s3_instruction(c, 0x004cf4fau, 3u, 0xfc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffffcu);  /* 004cf4fa LEA ECX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x004cf4fdu, 5u, 0x23ce8ull, 0x0ull);
    {   /* 004cf4fd CALL 0x4cf73e */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf502u);
        CALL_FN(004cf73e);
    }
    s3_verify_return(c, 0x004cf502u);
L_004cf502: ;
    s3_instruction(c, 0x004cf502u, 1u, 0x56ull, 0x0ull);
    {   /* 004cf502 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf503u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004cf503 MOV ECX,EDI */
    s3_instruction(c, 0x004cf505u, 5u, 0xffffac0be8ull, 0x0ull);
    {   /* 004cf505 CALL 0x4ca115 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf50au);
        CALL_FN(004ca115);
    }
    s3_verify_return(c, 0x004cf50au);
    s3_instruction(c, 0x004cf50au, 1u, 0x5full, 0x0ull);
    {   /* 004cf50a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004cf50bu, 1u, 0x5eull, 0x0ull);
    {   /* 004cf50b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cf50cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004cf50c RET 0x4 */
}
void fn_004cf50f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cf50fu, 5u, 0xa85792b8ull, 0x0ull);
    c->r[0] = 0xa85792u;  /* 004cf50f MOV EAX,0xa85792 */
    s3_instruction(c, 0x004cf514u, 5u, 0x59167fe8ull, 0x0ull);
    {   /* 004cf514 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf519u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004cf519u);
    s3_instruction(c, 0x004cf519u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 004cf519 SUB ESP,0x14 */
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
    s3_instruction(c, 0x004cf51cu, 1u, 0x53ull, 0x0ull);
    {   /* 004cf51c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf51du, 1u, 0x56ull, 0x0ull);
    {   /* 004cf51d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf51eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 004cf51e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf520u, 1u, 0x57ull, 0x0ull);
    {   /* 004cf520 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf521u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004cf521 MOV ESI,ECX */
    s3_instruction(c, 0x004cf523u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004cf523 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004cf526u, 6u, 0x849e39ull, 0x0ull);
    {   /* 004cf526 CMP dword ptr [ESI + 0x84],EBX */
        uint32_t ad_ = (c->r[6] + 0x84u);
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
    s3_instruction(c, 0x004cf52cu, 2u, 0x16aull, 0x0ull);
    {   /* 004cf52c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf52eu, 1u, 0x5full, 0x0ull);
    {   /* 004cf52e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004cf52fu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004cf52f MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004cf532u, 6u, 0x118840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cf650; }  /* 004cf532 JE 0x4cf650 */
    s3_instruction(c, 0x004cf538u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004cf538 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004cf53bu, 2u, 0xc33bull, 0x0ull);
    {   /* 004cf53b CMP EAX,EBX */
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
    s3_instruction(c, 0x004cf53du, 6u, 0x10d840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cf650; }  /* 004cf53d JE 0x4cf650 */
    s3_instruction(c, 0x004cf543u, 2u, 0x1838ull, 0x0ull);
    {   /* 004cf543 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x004cf545u, 6u, 0x105840full, 0x0ull);
    if (c->eflags_zf) { goto L_004cf650; }  /* 004cf545 JE 0x4cf650 */
    s3_instruction(c, 0x004cf54bu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 004cf54b CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4cf551u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004cf551u);
    s3_instruction(c, 0x004cf551u, 2u, 0xff6aull, 0x0ull);
    {   /* 004cf551 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf553u, 5u, 0xaf21e4bfull, 0x0ull);
    c->r[7] = 0xaf21e4u;  /* 004cf553 MOV EDI,0xaf21e4 */
    s3_instruction(c, 0x004cf558u, 1u, 0x57ull, 0x0ull);
    {   /* 004cf558 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf559u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cf559 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cf55cu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004cf55c MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004cf55fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 004cf55f MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x004cf562u, 5u, 0xfff450b0e8ull, 0x0ull);
    {   /* 004cf562 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf567u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004cf567u);
    s3_instruction(c, 0x004cf567u, 6u, 0xb89e39ull, 0x0ull);
    {   /* 004cf567 CMP dword ptr [ESI + 0xb8],EBX */
        uint32_t ad_ = (c->r[6] + 0xb8u);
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
    s3_instruction(c, 0x004cf56du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004cf56d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004cf571u, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf5ab; }  /* 004cf571 JE 0x4cf5ab */
    s3_instruction(c, 0x004cf573u, 6u, 0xbc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbcu));  /* 004cf573 MOV EAX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x004cf579u, 3u, 0xe4452bull, 0x0ull);
    {   /* 004cf579 SUB EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x004cf57cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004cf57c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf57eu, 2u, 0x2b7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004cf5ab; }  /* 004cf57e JLE 0x4cf5ab */
    s3_instruction(c, 0x004cf580u, 3u, 0x4876ffull, 0x0ull);
    {   /* 004cf580 PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf583u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004cf583 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004cf586u, 3u, 0x5c76ffull, 0x0ull);
    {   /* 004cf586 PUSH dword ptr [ESI + 0x5c] */
        uint32_t v_ = rd32((c->r[6] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf589u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004cf589 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004cf58cu, 1u, 0x50ull, 0x0ull);
    {   /* 004cf58c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf58du, 5u, 0xfffa41f0e8ull, 0x0ull);
    {   /* 004cf58d CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf592u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004cf592u);
    s3_instruction(c, 0x004cf592u, 1u, 0x50ull, 0x0ull);
    {   /* 004cf592 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf593u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cf593 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cf596u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004cf596 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004cf59au, 5u, 0xfff48c2ae8ull, 0x0ull);
    {   /* 004cf59a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf59fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004cf59fu);
    s3_instruction(c, 0x004cf59fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004cf59f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004cf5a2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004cf5a2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004cf5a6u, 5u, 0xfff36d34e8ull, 0x0ull);
    {   /* 004cf5a6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf5abu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cf5abu);
L_004cf5ab: ;
    s3_instruction(c, 0x004cf5abu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 004cf5ab MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x004cf5aeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004cf5ae MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004cf5b2u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 004cf5b2 MOV dword ptr [EBP + -0x1c],EBX */
L_004cf5b5: ;
    s3_instruction(c, 0x004cf5b5u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004cf5b5 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004cf5b8u, 2u, 0xc33bull, 0x0ull);
    {   /* 004cf5b8 CMP EAX,EBX */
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
    s3_instruction(c, 0x004cf5bau, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf5c1; }  /* 004cf5ba JE 0x4cf5c1 */
    s3_instruction(c, 0x004cf5bcu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004cf5bc MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004cf5bfu, 2u, 0x2ebull, 0x0ull);
    goto L_004cf5c3;  /* 004cf5bf JMP 0x4cf5c3 */
L_004cf5c1: ;
    s3_instruction(c, 0x004cf5c1u, 2u, 0xc033ull, 0x0ull);
    {   /* 004cf5c1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cf5c3: ;
    s3_instruction(c, 0x004cf5c3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 004cf5c3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004cf5c6u, 2u, 0xc83bull, 0x0ull);
    {   /* 004cf5c6 CMP ECX,EAX */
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
    s3_instruction(c, 0x004cf5c8u, 2u, 0x587dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004cf622; }  /* 004cf5c8 JGE 0x4cf622 */
    s3_instruction(c, 0x004cf5cau, 3u, 0x5c4e3bull, 0x0ull);
    {   /* 004cf5ca CMP ECX,dword ptr [ESI + 0x5c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x5cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf5cdu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004cf5d4; }  /* 004cf5cd JNE 0x4cf5d4 */
    s3_instruction(c, 0x004cf5cfu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004cf5cf LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cf5d2u, 2u, 0x19ebull, 0x0ull);
    goto L_004cf5ed;  /* 004cf5d2 JMP 0x4cf5ed */
L_004cf5d4: ;
    s3_instruction(c, 0x004cf5d4u, 2u, 0xff6aull, 0x0ull);
    {   /* 004cf5d4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf5d6u, 1u, 0x57ull, 0x0ull);
    {   /* 004cf5d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf5d7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004cf5d7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004cf5dau, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 004cf5da MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x004cf5ddu, 5u, 0xfff45035e8ull, 0x0ull);
    {   /* 004cf5dd CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf5e2u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004cf5e2u);
    s3_instruction(c, 0x004cf5e2u, 4u, 0x2f04d83ull, 0x0ull);
    {   /* 004cf5e2 OR dword ptr [EBP + -0x10],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x2u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf5e6u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004cf5e6 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004cf5e9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004cf5e9 MOV byte ptr [EBP + -0x4],0x5 */
L_004cf5ed: ;
    s3_instruction(c, 0x004cf5edu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004cf5ed MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004cf5efu, 2u, 0xc33bull, 0x0ull);
    {   /* 004cf5ef CMP EAX,EBX */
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
    s3_instruction(c, 0x004cf5f1u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf5f8; }  /* 004cf5f1 JE 0x4cf5f8 */
    s3_instruction(c, 0x004cf5f3u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004cf5f3 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004cf5f6u, 2u, 0x2ebull, 0x0ull);
    goto L_004cf5fa;  /* 004cf5f6 JMP 0x4cf5fa */
L_004cf5f8: ;
    s3_instruction(c, 0x004cf5f8u, 2u, 0xc933ull, 0x0ull);
    {   /* 004cf5f8 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004cf5fa: ;
    s3_instruction(c, 0x004cf5fau, 1u, 0x51ull, 0x0ull);
    {   /* 004cf5fa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf5fbu, 1u, 0x50ull, 0x0ull);
    {   /* 004cf5fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf5fcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004cf5fc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004cf5ffu, 5u, 0xfff5972ce8ull, 0x0ull);
    {   /* 004cf5ff CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf604u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x004cf604u);
    s3_instruction(c, 0x004cf604u, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 004cf604 TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf608u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 004cf608 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004cf60fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf61d; }  /* 004cf60f JE 0x4cf61d */
    s3_instruction(c, 0x004cf611u, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 004cf611 AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf615u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004cf615 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004cf618u, 5u, 0xfff36cc2e8ull, 0x0ull);
    {   /* 004cf618 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf61du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cf61du);
L_004cf61d: ;
    s3_instruction(c, 0x004cf61du, 3u, 0xe445ffull, 0x0ull);
    {   /* 004cf61d INC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x004cf620u, 2u, 0x93ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004cf5b5;  /* 004cf620 JMP 0x4cf5b5 */
L_004cf622: ;
    s3_instruction(c, 0x004cf622u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004cf622 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cf625u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004cf625 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004cf628u, 1u, 0x50ull, 0x0ull);
    {   /* 004cf628 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf629u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cf629 MOV ECX,ESI */
    s3_instruction(c, 0x004cf62bu, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 004cf62b MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x004cf62du, 5u, 0xfff48b97e8ull, 0x0ull);
    {   /* 004cf62d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf632u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004cf632u);
    s3_instruction(c, 0x004cf632u, 4u, 0x1f04d83ull, 0x0ull);
    {   /* 004cf632 OR dword ptr [EBP + -0x10],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf636u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004cf636 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004cf639u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004cf639 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004cf63du, 5u, 0xfff36c9de8ull, 0x0ull);
    {   /* 004cf63d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf642u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cf642u);
    s3_instruction(c, 0x004cf642u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004cf642 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004cf645u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004cf645 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004cf649u, 5u, 0xfff36c91e8ull, 0x0ull);
    {   /* 004cf649 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf64eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cf64eu);
    s3_instruction(c, 0x004cf64eu, 2u, 0x13ebull, 0x0ull);
    goto L_004cf663;  /* 004cf64e JMP 0x4cf663 */
L_004cf650: ;
    s3_instruction(c, 0x004cf650u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004cf650 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004cf653u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004cf653 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004cf656u, 1u, 0x50ull, 0x0ull);
    {   /* 004cf656 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004cf657u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004cf657 MOV ECX,ESI */
    s3_instruction(c, 0x004cf659u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 004cf659 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x004cf65bu, 5u, 0xfff48b69e8ull, 0x0ull);
    {   /* 004cf65b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf660u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004cf660u);
    s3_instruction(c, 0x004cf660u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004cf660 MOV dword ptr [EBP + -0x10],EDI */
L_004cf663: ;
    s3_instruction(c, 0x004cf663u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004cf663 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004cf666u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004cf666 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004cf669u, 5u, 0xfff36c71e8ull, 0x0ull);
    {   /* 004cf669 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4cf66eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004cf66eu);
    s3_instruction(c, 0x004cf66eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004cf66e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004cf671u, 1u, 0x5full, 0x0ull);
    {   /* 004cf671 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004cf672u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004cf672 MOV EAX,ESI */
    s3_instruction(c, 0x004cf674u, 1u, 0x5eull, 0x0ull);
    {   /* 004cf674 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004cf675u, 1u, 0x5bull, 0x0ull);
    {   /* 004cf675 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004cf676u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004cf676 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004cf67du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004cf67d LEAVE */
    s3_instruction(c, 0x004cf67eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004cf67e RET 0x8 */
}
void fn_004cf73e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004cf73eu, 6u, 0xb8818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xb8u);  /* 004cf73e LEA EAX,dword ptr [ECX + 0xb8] */
    s3_instruction(c, 0x004cf744u, 2u, 0xd233ull, 0x0ull);
    {   /* 004cf744 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf746u, 2u, 0x1039ull, 0x0ull);
    {   /* 004cf746 CMP dword ptr [EAX],EDX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004cf748u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004cf75d; }  /* 004cf748 JE 0x4cf75d */
    s3_instruction(c, 0x004cf74au, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 004cf74a MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x004cf74cu, 3u, 0x48418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x48u));  /* 004cf74c MOV EAX,dword ptr [ECX + 0x48] */
    s3_instruction(c, 0x004cf74fu, 6u, 0xbc9189ull, 0x0ull);
    wr32((c->r[1] + 0xbcu), (uint32_t)(c->r[2]));  /* 004cf74f MOV dword ptr [ECX + 0xbc],EDX */
    s3_instruction(c, 0x004cf755u, 3u, 0x5c4189ull, 0x0ull);
    wr32((c->r[1] + 0x5cu), (uint32_t)(c->r[0]));  /* 004cf755 MOV dword ptr [ECX + 0x5c],EAX */
    s3_instruction(c, 0x004cf758u, 5u, 0x109c3e9ull, 0x0ull);
    c->eip = 0x4cf758u; recomp_jump(c, 0x4e0120u); return;  /* 004cf758 JMP 0x4e0120 */
L_004cf75d: ;
    s3_instruction(c, 0x004cf75du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004cf75d RET */
}
