#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0085fae5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085fae5u, 5u, 0xac77c4b8ull, 0x0ull);
    c->r[0] = 0xac77c4u;  /* 0085fae5 MOV EAX,0xac77c4 */
    s3_instruction(c, 0x0085faeau, 5u, 0x2010a9e8ull, 0x0ull);
    {   /* 0085faea CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x85faefu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0085faefu);
    s3_instruction(c, 0x0085faefu, 3u, 0x6cec83ull, 0x0ull);
    {   /* 0085faef SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    s3_instruction(c, 0x0085faf2u, 1u, 0x53ull, 0x0ull);
    {   /* 0085faf2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085faf3u, 1u, 0x56ull, 0x0ull);
    {   /* 0085faf3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085faf4u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0085faf4 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0085faf7u, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 0085faf7 MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x0085faf9u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0085faf9 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0085fafcu, 3u, 0x45e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 0085fafc MOV EBX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0085faffu, 1u, 0x57ull, 0x0ull);
    {   /* 0085faff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb00u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0085fb00 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb03u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0085fb03 MOV EDI,ECX */
    s3_instruction(c, 0x0085fb05u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 0085fb05 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0085fb08u, 2u, 0xc22bull, 0x0ull);
    {   /* 0085fb08 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0085fb0au, 1u, 0x40ull, 0x0ull);
    {   /* 0085fb0a INC EAX */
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
    s3_instruction(c, 0x0085fb0bu, 2u, 0xcb2bull, 0x0ull);
    {   /* 0085fb0b SUB ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    s3_instruction(c, 0x0085fb0du, 1u, 0x41ull, 0x0ull);
    {   /* 0085fb0d INC ECX */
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
    s3_instruction(c, 0x0085fb0eu, 1u, 0x51ull, 0x0ull);
    {   /* 0085fb0e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085fb0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb10u, 1u, 0x53ull, 0x0ull);
    {   /* 0085fb10 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb11u, 1u, 0x52ull, 0x0ull);
    {   /* 0085fb11 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb12u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0085fb12 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb15u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0085fb15 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0085fb18u, 3u, 0x875ffull, 0x0ull);
    {   /* 0085fb18 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb1bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0085fb1b MOV ECX,EDI */
    s3_instruction(c, 0x0085fb1du, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0085fb1d MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0085fb20u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0085fb20 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0085fb23u, 5u, 0xffc800d6e8ull, 0x0ull);
    {   /* 0085fb23 CALL 0x4dfbfe */
        c->r[4] -= 4; wr32(c->r[4], 0x85fb28u);
        recomp_call(c, 0x4dfbfeu);
    }
    s3_verify_return(c, 0x0085fb28u);
    s3_instruction(c, 0x0085fb28u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0085fb28 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085fb2bu, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0085fb2b LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0085fb2eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085fb2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb2fu, 5u, 0xffbc6ad0e8ull, 0x0ull);
    {   /* 0085fb2f CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fb34u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0085fb34u);
    s3_instruction(c, 0x0085fb34u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0085fb34 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fb38u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0085fb38 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0085fb3du, 1u, 0x53ull, 0x0ull);
    {   /* 0085fb3d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb3eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0085fb3e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0085fb41u, 5u, 0xffba343fe8ull, 0x0ull);
    {   /* 0085fb41 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fb46u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0085fb46u);
    s3_instruction(c, 0x0085fb46u, 2u, 0x36aull, 0x0ull);
    {   /* 0085fb46 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb48u, 2u, 0x6aull, 0x0ull);
    {   /* 0085fb48 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb4au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0085fb4a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085fb4du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0085fb4d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0085fb51u, 5u, 0xffba3455e8ull, 0x0ull);
    {   /* 0085fb51 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x85fb56u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0085fb56u);
    s3_instruction(c, 0x0085fb56u, 7u, 0xbf14ec3d83ull, 0x0ull);
    {   /* 0085fb56 CMP dword ptr [0xbf14ec],0x0 */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x0085fb5du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0085fb5d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0085fb61u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085fb6d; }  /* 0085fb61 JNE 0x85fb6d */
    s3_instruction(c, 0x0085fb63u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085fb63 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb68u, 5u, 0x200277e8ull, 0x0ull);
    {   /* 0085fb68 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fb6du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085fb6du);
L_0085fb6d: ;
    s3_instruction(c, 0x0085fb6du, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0085fb6d MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0085fb73u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0085fb73 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0085fb76u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fb76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb77u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0085fb77 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085fb7au, 1u, 0x50ull, 0x0ull);
    {   /* 0085fb7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb7bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0085fb7b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fb7du, 1u, 0x50ull, 0x0ull);
    {   /* 0085fb7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb7eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085fb7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb7fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085fb7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb80u, 3u, 0x476ffull, 0x0ull);
    {   /* 0085fb80 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb83u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0085fb83 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085fb86u, 2u, 0x36ffull, 0x0ull);
    {   /* 0085fb86 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb88u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fb88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb89u, 5u, 0xffbc70f0e8ull, 0x0ull);
    {   /* 0085fb89 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x85fb8eu);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0085fb8eu);
    s3_instruction(c, 0x0085fb8eu, 2u, 0x30ffull, 0x0ull);
    {   /* 0085fb8e PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fb90u, 3u, 0x3c778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x3cu);  /* 0085fb90 LEA ESI,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x0085fb93u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085fb93 MOV ECX,ESI */
    s3_instruction(c, 0x0085fb95u, 5u, 0xffbc8b78e8ull, 0x0ull);
    {   /* 0085fb95 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fb9au);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0085fb9au);
    s3_instruction(c, 0x0085fb9au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0085fb9a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085fb9du, 5u, 0xffbb5b23e8ull, 0x0ull);
    {   /* 0085fb9d CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fba2u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0085fba2u);
    s3_instruction(c, 0x0085fba2u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0085fba2 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085fba5u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fba5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fba6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0085fba6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0085fbaau, 5u, 0xffba2d6ee8ull, 0x0ull);
    {   /* 0085fbaa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85fbafu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085fbafu);
    s3_instruction(c, 0x0085fbafu, 2u, 0xc085ull, 0x0ull);
    {   /* 0085fbaf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fbb1u, 1u, 0x59ull, 0x0ull);
    {   /* 0085fbb1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085fbb2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085fbba; }  /* 0085fbb2 JGE 0x85fbba */
    s3_instruction(c, 0x0085fbb4u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fbb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fbb5u, 5u, 0x20022ae8ull, 0x0ull);
    {   /* 0085fbb5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fbbau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085fbbau);
L_0085fbba: ;
    s3_instruction(c, 0x0085fbbau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0085fbba AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fbbeu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0085fbbe LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0085fbc1u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fbc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fbc2u, 5u, 0xffba2d56e8ull, 0x0ull);
    {   /* 0085fbc2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85fbc7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085fbc7u);
    s3_instruction(c, 0x0085fbc7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085fbc7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fbc9u, 1u, 0x59ull, 0x0ull);
    {   /* 0085fbc9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085fbcau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085fbd2; }  /* 0085fbca JGE 0x85fbd2 */
    s3_instruction(c, 0x0085fbccu, 1u, 0x50ull, 0x0ull);
    {   /* 0085fbcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fbcdu, 5u, 0x200212e8ull, 0x0ull);
    {   /* 0085fbcd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fbd2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085fbd2u);
L_0085fbd2: ;
    s3_instruction(c, 0x0085fbd2u, 2u, 0x16aull, 0x0ull);
    {   /* 0085fbd2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fbd4u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0085fbd4 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fbd7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0085fbd7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0085fbdau, 5u, 0xffbb1400e8ull, 0x0ull);
    {   /* 0085fbda CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x85fbdfu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0085fbdfu);
    s3_instruction(c, 0x0085fbdfu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0085fbdf CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0085fbe2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0085fbe2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0085fbe6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085fbf2; }  /* 0085fbe6 JNE 0x85fbf2 */
    s3_instruction(c, 0x0085fbe8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085fbe8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fbedu, 5u, 0x2001f2e8ull, 0x0ull);
    {   /* 0085fbed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fbf2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085fbf2u);
L_0085fbf2: ;
    s3_instruction(c, 0x0085fbf2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0085fbf2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0085fbf4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085fbf4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085fbf6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0085fbf6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0085fbf9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0085fbf9 MOV EDI,ESP */
    s3_instruction(c, 0x0085fbfbu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0085fbfb LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0085fbfeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085fbfe MOVSD */
    s3_instruction(c, 0x0085fbffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085fbff MOVSD */
    s3_instruction(c, 0x0085fc00u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085fc00 MOVSD */
    s3_instruction(c, 0x0085fc01u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fc01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fc02u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0085fc02 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0085fc05u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085fc05 MOVSD */
    s3_instruction(c, 0x0085fc06u, 3u, 0x6451ffull, 0x0ull);
    {   /* 0085fc06 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x85fc09u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085fc09u);
    s3_instruction(c, 0x0085fc09u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085fc09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fc0bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085fc1b; }  /* 0085fc0b JGE 0x85fc1b */
    s3_instruction(c, 0x0085fc0du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0085fc0d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fc12u, 3u, 0x875ffull, 0x0ull);
    {   /* 0085fc12 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fc15u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fc15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fc16u, 5u, 0x2001d7e8ull, 0x0ull);
    {   /* 0085fc16 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fc1bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0085fc1bu);
L_0085fc1b: ;
    s3_instruction(c, 0x0085fc1bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0085fc1b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fc1fu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0085fc1f LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0085fc22u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fc22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fc23u, 5u, 0xffba2cf5e8ull, 0x0ull);
    {   /* 0085fc23 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85fc28u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085fc28u);
    s3_instruction(c, 0x0085fc28u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085fc28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fc2au, 1u, 0x59ull, 0x0ull);
    {   /* 0085fc2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085fc2bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085fc33; }  /* 0085fc2b JGE 0x85fc33 */
    s3_instruction(c, 0x0085fc2du, 1u, 0x50ull, 0x0ull);
    {   /* 0085fc2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fc2eu, 5u, 0x2001b1e8ull, 0x0ull);
    {   /* 0085fc2e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fc33u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085fc33u);
L_0085fc33: ;
    s3_instruction(c, 0x0085fc33u, 2u, 0x16aull, 0x0ull);
    {   /* 0085fc33 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fc35u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0085fc35 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fc38u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0085fc38 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0085fc3bu, 5u, 0xffbb139fe8ull, 0x0ull);
    {   /* 0085fc3b CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x85fc40u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0085fc40u);
    s3_instruction(c, 0x0085fc40u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0085fc40 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085fc43u, 4u, 0x3c7883ull, 0x0ull);
    {   /* 0085fc43 CMP dword ptr [EAX + 0x3c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x3cu);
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
    s3_instruction(c, 0x0085fc47u, 3u, 0x3c708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x3cu);  /* 0085fc47 LEA ESI,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x0085fc4au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0085fc4a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0085fc4eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085fc5a; }  /* 0085fc4e JNE 0x85fc5a */
    s3_instruction(c, 0x0085fc50u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085fc50 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fc55u, 5u, 0x20018ae8ull, 0x0ull);
    {   /* 0085fc55 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fc5au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085fc5au);
L_0085fc5a: ;
    s3_instruction(c, 0x0085fc5au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0085fc5a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0085fc5cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085fc5c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085fc5eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0085fc5e SUB ESP,0x10 */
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
    s3_instruction(c, 0x0085fc61u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0085fc61 MOV EDI,ESP */
    s3_instruction(c, 0x0085fc63u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0085fc63 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0085fc66u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085fc66 MOVSD */
    s3_instruction(c, 0x0085fc67u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085fc67 MOVSD */
    s3_instruction(c, 0x0085fc68u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085fc68 MOVSD */
    s3_instruction(c, 0x0085fc69u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fc69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fc6au, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0085fc6a MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0085fc6du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085fc6d MOVSD */
    s3_instruction(c, 0x0085fc6eu, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0085fc6e CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x85fc74u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085fc74u);
    s3_instruction(c, 0x0085fc74u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085fc74 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fc76u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085fc86; }  /* 0085fc76 JGE 0x85fc86 */
    s3_instruction(c, 0x0085fc78u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0085fc78 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fc7du, 3u, 0x875ffull, 0x0ull);
    {   /* 0085fc7d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fc80u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fc80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fc81u, 5u, 0x20016ce8ull, 0x0ull);
    {   /* 0085fc81 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fc86u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0085fc86u);
L_0085fc86: ;
    s3_instruction(c, 0x0085fc86u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0085fc86 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fc8au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0085fc8a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0085fc8du, 1u, 0x50ull, 0x0ull);
    {   /* 0085fc8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fc8eu, 5u, 0xffba2c8ae8ull, 0x0ull);
    {   /* 0085fc8e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85fc93u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085fc93u);
    s3_instruction(c, 0x0085fc93u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085fc93 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fc95u, 1u, 0x59ull, 0x0ull);
    {   /* 0085fc95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085fc96u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085fc9e; }  /* 0085fc96 JGE 0x85fc9e */
    s3_instruction(c, 0x0085fc98u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fc98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fc99u, 5u, 0x200146e8ull, 0x0ull);
    {   /* 0085fc99 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fc9eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085fc9eu);
L_0085fc9e: ;
    s3_instruction(c, 0x0085fc9eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0085fc9e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085fca1u, 4u, 0x3c7883ull, 0x0ull);
    {   /* 0085fca1 CMP dword ptr [EAX + 0x3c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x3cu);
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
    s3_instruction(c, 0x0085fca5u, 3u, 0x3c708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x3cu);  /* 0085fca5 LEA ESI,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x0085fca8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085fcb4; }  /* 0085fca8 JNE 0x85fcb4 */
    s3_instruction(c, 0x0085fcaau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085fcaa PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fcafu, 5u, 0x200130e8ull, 0x0ull);
    {   /* 0085fcaf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fcb4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085fcb4u);
L_0085fcb4: ;
    s3_instruction(c, 0x0085fcb4u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0085fcb4 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0085fcb6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0085fcb6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0085fcb8u, 2u, 0xff6aull, 0x0ull);
    {   /* 0085fcb8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fcbau, 1u, 0x57ull, 0x0ull);
    {   /* 0085fcba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fcbbu, 6u, 0xe090ffull, 0x0ull);
    {   /* 0085fcbb CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x85fcc1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085fcc1u);
    s3_instruction(c, 0x0085fcc1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085fcc1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fcc3u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085fcd1; }  /* 0085fcc3 JGE 0x85fcd1 */
    s3_instruction(c, 0x0085fcc5u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0085fcc5 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fccau, 1u, 0x57ull, 0x0ull);
    {   /* 0085fcca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fccbu, 1u, 0x50ull, 0x0ull);
    {   /* 0085fccb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fcccu, 5u, 0x200121e8ull, 0x0ull);
    {   /* 0085fccc CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fcd1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0085fcd1u);
L_0085fcd1: ;
    s3_instruction(c, 0x0085fcd1u, 4u, 0x147d83ull, 0x0ull);
    {   /* 0085fcd1 CMP dword ptr [EBP + 0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x0085fcd5u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0085fcd5 MOV EDI,0x80004003 */
    s3_instruction(c, 0x0085fcdau, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085fce2; }  /* 0085fcda JNE 0x85fce2 */
    s3_instruction(c, 0x0085fcdcu, 1u, 0x57ull, 0x0ull);
    {   /* 0085fcdc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fcddu, 5u, 0x200102e8ull, 0x0ull);
    {   /* 0085fcdd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fce2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085fce2u);
L_0085fce2: ;
    s3_instruction(c, 0x0085fce2u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0085fce2 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0085fce5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085fced; }  /* 0085fce5 JNE 0x85fced */
    s3_instruction(c, 0x0085fce7u, 1u, 0x57ull, 0x0ull);
    {   /* 0085fce7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fce8u, 5u, 0x2000f7e8ull, 0x0ull);
    {   /* 0085fce8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fcedu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085fcedu);
L_0085fced: ;
    s3_instruction(c, 0x0085fcedu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0085fced MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0085fcf0u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0085fcf0 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0085fcf2u, 5u, 0xffbe3686e8ull, 0x0ull);
    {   /* 0085fcf2 CALL 0x44337d */
        c->r[4] -= 4; wr32(c->r[4], 0x85fcf7u);
        recomp_call(c, 0x44337du);
    }
    s3_verify_return(c, 0x0085fcf7u);
    s3_instruction(c, 0x0085fcf7u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0085fcf7 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0085fcf9u, 1u, 0x40ull, 0x0ull);
    {   /* 0085fcf9 INC EAX */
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
    s3_instruction(c, 0x0085fcfau, 1u, 0x40ull, 0x0ull);
    {   /* 0085fcfa INC EAX */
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
    s3_instruction(c, 0x0085fcfbu, 1u, 0x50ull, 0x0ull);
    {   /* 0085fcfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fcfcu, 1u, 0x56ull, 0x0ull);
    {   /* 0085fcfc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fcfdu, 6u, 0xb491ffull, 0x0ull);
    {   /* 0085fcfd CALL dword ptr [ECX + 0xb4] */
        uint32_t t_ = rd32((c->r[1] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85fd03u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085fd03u);
    s3_instruction(c, 0x0085fd03u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085fd03 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fd05u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085fd13; }  /* 0085fd05 JGE 0x85fd13 */
    s3_instruction(c, 0x0085fd07u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0085fd07 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fd0cu, 1u, 0x56ull, 0x0ull);
    {   /* 0085fd0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fd0du, 1u, 0x50ull, 0x0ull);
    {   /* 0085fd0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fd0eu, 5u, 0x2000dfe8ull, 0x0ull);
    {   /* 0085fd0e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fd13u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0085fd13u);
L_0085fd13: ;
    s3_instruction(c, 0x0085fd13u, 4u, 0x106583ull, 0x0ull);
    {   /* 0085fd13 AND dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fd17u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0085fd17 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085fd1au, 5u, 0x3bc68ull, 0x0ull);
    {   /* 0085fd1a PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fd1fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085fd1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fd20u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0085fd20 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0085fd24u, 5u, 0xfff3eadce8ull, 0x0ull);
    {   /* 0085fd24 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fd29u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0085fd29u);
    s3_instruction(c, 0x0085fd29u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085fd29 MOV ECX,EAX */
    s3_instruction(c, 0x0085fd2bu, 5u, 0xffba6546e8ull, 0x0ull);
    {   /* 0085fd2b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fd30u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0085fd30u);
    s3_instruction(c, 0x0085fd30u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0085fd30 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0085fd32u, 2u, 0x6aull, 0x0ull);
    {   /* 0085fd32 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fd34u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0085fd34 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0085fd37u, 1u, 0x51ull, 0x0ull);
    {   /* 0085fd37 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fd38u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fd38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fd39u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0085fd39 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0085fd3du, 5u, 0xffba3ad7e8ull, 0x0ull);
    {   /* 0085fd3d CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fd42u);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x0085fd42u);
    s3_instruction(c, 0x0085fd42u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0085fd42 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085fd45u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0085fd45 ADD ESP,0xc */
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
    s3_instruction(c, 0x0085fd48u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085fd48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fd4au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0085fd4a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0085fd4eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085fd5a; }  /* 0085fd4e JE 0x85fd5a */
    s3_instruction(c, 0x0085fd50u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0085fd50 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0085fd53u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fd53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fd54u, 5u, 0xffba364ee8ull, 0x0ull);
    {   /* 0085fd54 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fd59u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0085fd59u);
    s3_instruction(c, 0x0085fd59u, 1u, 0x59ull, 0x0ull);
    {   /* 0085fd59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0085fd5a: ;
    s3_instruction(c, 0x0085fd5au, 1u, 0x53ull, 0x0ull);
    {   /* 0085fd5a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fd5bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0085fd5b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085fd5eu, 5u, 0xffba3222e8ull, 0x0ull);
    {   /* 0085fd5e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fd63u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0085fd63u);
    s3_instruction(c, 0x0085fd63u, 1u, 0x53ull, 0x0ull);
    {   /* 0085fd63 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fd64u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0085fd64 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0085fd67u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0085fd67 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0085fd6bu, 5u, 0xffba3215e8ull, 0x0ull);
    {   /* 0085fd6b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fd70u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0085fd70u);
    s3_instruction(c, 0x0085fd70u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0085fd70 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0085fd73u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085fd73 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fd75u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0085fd75 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0085fd79u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085fd84; }  /* 0085fd79 JNE 0x85fd84 */
    s3_instruction(c, 0x0085fd7bu, 1u, 0x57ull, 0x0ull);
    {   /* 0085fd7b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fd7cu, 5u, 0x200063e8ull, 0x0ull);
    {   /* 0085fd7c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fd81u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085fd81u);
    s3_instruction(c, 0x0085fd81u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0085fd81 MOV EAX,dword ptr [EBP + 0x10] */
L_0085fd84: ;
    s3_instruction(c, 0x0085fd84u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0085fd84 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0085fd87u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0085fd87 MOV EDI,ESP */
    s3_instruction(c, 0x0085fd89u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 0085fd89 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085fd8cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085fd8c MOVSD */
    s3_instruction(c, 0x0085fd8du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085fd8d MOVSD */
    s3_instruction(c, 0x0085fd8eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085fd8e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085fd90u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085fd90 MOVSD */
    s3_instruction(c, 0x0085fd91u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085fd91 MOVSD */
    s3_instruction(c, 0x0085fd92u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0085fd92 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0085fd95u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0085fd95 MOV EDI,ESP */
    s3_instruction(c, 0x0085fd97u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0085fd97 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fd9au, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0085fd9a LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0085fd9du, 3u, 0xe875ffull, 0x0ull);
    {   /* 0085fd9d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fda0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085fda0 MOVSD */
    s3_instruction(c, 0x0085fda1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085fda1 MOVSD */
    s3_instruction(c, 0x0085fda2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085fda2 MOVSD */
    s3_instruction(c, 0x0085fda3u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fda3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fda4u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0085fda4 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0085fda7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085fda7 MOVSD */
    s3_instruction(c, 0x0085fda8u, 3u, 0x2c51ffull, 0x0ull);
    {   /* 0085fda8 CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x85fdabu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085fdabu);
    s3_instruction(c, 0x0085fdabu, 2u, 0xc085ull, 0x0ull);
    {   /* 0085fdab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fdadu, 5u, 0xbd82f8beull, 0x0ull);
    c->r[6] = 0xbd82f8u;  /* 0085fdad MOV ESI,0xbd82f8 */
    s3_instruction(c, 0x0085fdb2u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085fdbe; }  /* 0085fdb2 JGE 0x85fdbe */
    s3_instruction(c, 0x0085fdb4u, 1u, 0x56ull, 0x0ull);
    {   /* 0085fdb4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fdb5u, 3u, 0x875ffull, 0x0ull);
    {   /* 0085fdb5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fdb8u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fdb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fdb9u, 5u, 0x200034e8ull, 0x0ull);
    {   /* 0085fdb9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fdbeu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0085fdbeu);
L_0085fdbe: ;
    s3_instruction(c, 0x0085fdbeu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0085fdbe LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0085fdc1u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fdc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fdc2u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0085fdc2 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0085fdc6u, 5u, 0xffba2b52e8ull, 0x0ull);
    {   /* 0085fdc6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85fdcbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085fdcbu);
    s3_instruction(c, 0x0085fdcbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0085fdcb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fdcdu, 1u, 0x59ull, 0x0ull);
    {   /* 0085fdcd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085fdceu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085fdd6; }  /* 0085fdce JGE 0x85fdd6 */
    s3_instruction(c, 0x0085fdd0u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fdd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fdd1u, 5u, 0x20000ee8ull, 0x0ull);
    {   /* 0085fdd1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fdd6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085fdd6u);
L_0085fdd6: ;
    s3_instruction(c, 0x0085fdd6u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0085fdd6 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085fdd9u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fdd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fddau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0085fdda MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0085fddeu, 5u, 0xffba2b3ae8ull, 0x0ull);
    {   /* 0085fdde CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85fde3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085fde3u);
    s3_instruction(c, 0x0085fde3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085fde3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fde5u, 1u, 0x59ull, 0x0ull);
    {   /* 0085fde5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085fde6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085fdee; }  /* 0085fde6 JGE 0x85fdee */
    s3_instruction(c, 0x0085fde8u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fde8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fde9u, 5u, 0x1ffff6e8ull, 0x0ull);
    {   /* 0085fde9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fdeeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085fdeeu);
L_0085fdee: ;
    s3_instruction(c, 0x0085fdeeu, 4u, 0x107d83ull, 0x0ull);
    {   /* 0085fdee CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0085fdf2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085fdfe; }  /* 0085fdf2 JNE 0x85fdfe */
    s3_instruction(c, 0x0085fdf4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085fdf4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fdf9u, 5u, 0x1fffe6e8ull, 0x0ull);
    {   /* 0085fdf9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fdfeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085fdfeu);
L_0085fdfe: ;
    s3_instruction(c, 0x0085fdfeu, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0085fdfe MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0085fe01u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0085fe01 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0085fe03u, 2u, 0x6aull, 0x0ull);
    {   /* 0085fe03 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe05u, 1u, 0x57ull, 0x0ull);
    {   /* 0085fe05 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe06u, 3u, 0x7050ffull, 0x0ull);
    {   /* 0085fe06 CALL dword ptr [EAX + 0x70] */
        uint32_t t_ = rd32((c->r[0] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x85fe09u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085fe09u);
    s3_instruction(c, 0x0085fe09u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085fe09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fe0bu, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085fe15; }  /* 0085fe0b JGE 0x85fe15 */
    s3_instruction(c, 0x0085fe0du, 1u, 0x56ull, 0x0ull);
    {   /* 0085fe0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe0eu, 1u, 0x57ull, 0x0ull);
    {   /* 0085fe0e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085fe0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe10u, 5u, 0x1fffdde8ull, 0x0ull);
    {   /* 0085fe10 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fe15u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0085fe15u);
L_0085fe15: ;
    s3_instruction(c, 0x0085fe15u, 4u, 0x107d83ull, 0x0ull);
    {   /* 0085fe15 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0085fe19u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085fe25; }  /* 0085fe19 JNE 0x85fe25 */
    s3_instruction(c, 0x0085fe1bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085fe1b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe20u, 5u, 0x1fffbfe8ull, 0x0ull);
    {   /* 0085fe20 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fe25u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085fe25u);
L_0085fe25: ;
    s3_instruction(c, 0x0085fe25u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0085fe25 MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0085fe28u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0085fe28 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0085fe2au, 2u, 0x6aull, 0x0ull);
    {   /* 0085fe2a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe2cu, 1u, 0x57ull, 0x0ull);
    {   /* 0085fe2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe2du, 3u, 0x7850ffull, 0x0ull);
    {   /* 0085fe2d CALL dword ptr [EAX + 0x78] */
        uint32_t t_ = rd32((c->r[0] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x85fe30u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085fe30u);
    s3_instruction(c, 0x0085fe30u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085fe30 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fe32u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085fe3c; }  /* 0085fe32 JGE 0x85fe3c */
    s3_instruction(c, 0x0085fe34u, 1u, 0x56ull, 0x0ull);
    {   /* 0085fe34 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe35u, 1u, 0x57ull, 0x0ull);
    {   /* 0085fe35 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe36u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fe36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe37u, 5u, 0x1fffb6e8ull, 0x0ull);
    {   /* 0085fe37 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fe3cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0085fe3cu);
L_0085fe3c: ;
    s3_instruction(c, 0x0085fe3cu, 1u, 0x53ull, 0x0ull);
    {   /* 0085fe3c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe3du, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0085fe3d LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0085fe40u, 5u, 0xffba3140e8ull, 0x0ull);
    {   /* 0085fe40 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fe45u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0085fe45u);
    s3_instruction(c, 0x0085fe45u, 1u, 0x53ull, 0x0ull);
    {   /* 0085fe45 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe46u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0085fe46 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0085fe49u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0085fe49 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0085fe4du, 5u, 0xffba3133e8ull, 0x0ull);
    {   /* 0085fe4d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fe52u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0085fe52u);
    s3_instruction(c, 0x0085fe52u, 1u, 0x53ull, 0x0ull);
    {   /* 0085fe52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe53u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0085fe53 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0085fe56u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0085fe56 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0085fe5au, 5u, 0xffba3126e8ull, 0x0ull);
    {   /* 0085fe5a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fe5fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0085fe5fu);
    s3_instruction(c, 0x0085fe5fu, 1u, 0x53ull, 0x0ull);
    {   /* 0085fe5f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe60u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0085fe60 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085fe63u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0085fe63 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0085fe67u, 5u, 0xffba3119e8ull, 0x0ull);
    {   /* 0085fe67 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fe6cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0085fe6cu);
    s3_instruction(c, 0x0085fe6cu, 1u, 0x53ull, 0x0ull);
    {   /* 0085fe6c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe6du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0085fe6d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0085fe70u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0085fe70 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0085fe74u, 5u, 0xffba310ce8ull, 0x0ull);
    {   /* 0085fe74 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fe79u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0085fe79u);
    s3_instruction(c, 0x0085fe79u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0085fe79 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0085fe7cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085fe7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe7du, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0085fe7d LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0085fe80u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fe80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe81u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0085fe81 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0085fe84u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fe84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe85u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0085fe85 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085fe88u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fe88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe89u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0085fe89 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0085fe8cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085fe8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe8du, 3u, 0x1075ffull, 0x0ull);
    {   /* 0085fe8d PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe90u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0085fe90 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0085fe93u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fe93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fe94u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0085fe94 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085fe97u, 3u, 0x3c488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x3cu);  /* 0085fe97 LEA ECX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x0085fe9au, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0085fe9a MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0085fe9eu, 5u, 0xffbc8358e8ull, 0x0ull);
    {   /* 0085fe9e CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x85fea3u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0085fea3u);
    s3_instruction(c, 0x0085fea3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085fea3 MOV ECX,EAX */
    s3_instruction(c, 0x0085fea5u, 5u, 0xffbc6d01e8ull, 0x0ull);
    {   /* 0085fea5 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x85feaau);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x0085feaau);
    s3_instruction(c, 0x0085feaau, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0085feaa LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0085feadu, 1u, 0x50ull, 0x0ull);
    {   /* 0085fead PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085feaeu, 5u, 0xffba2a6ae8ull, 0x0ull);
    {   /* 0085feae CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85feb3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085feb3u);
    s3_instruction(c, 0x0085feb3u, 2u, 0xff33ull, 0x0ull);
    {   /* 0085feb3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085feb5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085feb5 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085feb7u, 1u, 0x59ull, 0x0ull);
    {   /* 0085feb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085feb8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085fec0; }  /* 0085feb8 JGE 0x85fec0 */
    s3_instruction(c, 0x0085febau, 1u, 0x50ull, 0x0ull);
    {   /* 0085feba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085febbu, 5u, 0x1fff24e8ull, 0x0ull);
    {   /* 0085febb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fec0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085fec0u);
L_0085fec0: ;
    s3_instruction(c, 0x0085fec0u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0085fec0 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0085fec3u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fec3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fec4u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0085fec4 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0085fec8u, 5u, 0xffba2a50e8ull, 0x0ull);
    {   /* 0085fec8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85fecdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085fecdu);
    s3_instruction(c, 0x0085fecdu, 2u, 0xc73bull, 0x0ull);
    {   /* 0085fecd CMP EAX,EDI */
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
    s3_instruction(c, 0x0085fecfu, 1u, 0x59ull, 0x0ull);
    {   /* 0085fecf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085fed0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085fed8; }  /* 0085fed0 JGE 0x85fed8 */
    s3_instruction(c, 0x0085fed2u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fed2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fed3u, 5u, 0x1fff0ce8ull, 0x0ull);
    {   /* 0085fed3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fed8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085fed8u);
L_0085fed8: ;
    s3_instruction(c, 0x0085fed8u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0085fed8 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085fedbu, 1u, 0x50ull, 0x0ull);
    {   /* 0085fedb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fedcu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0085fedc MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0085fee0u, 5u, 0xffba2a38e8ull, 0x0ull);
    {   /* 0085fee0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85fee5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085fee5u);
    s3_instruction(c, 0x0085fee5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085fee5 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085fee7u, 1u, 0x59ull, 0x0ull);
    {   /* 0085fee7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085fee8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085fef0; }  /* 0085fee8 JGE 0x85fef0 */
    s3_instruction(c, 0x0085feeau, 1u, 0x50ull, 0x0ull);
    {   /* 0085feea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085feebu, 5u, 0x1ffef4e8ull, 0x0ull);
    {   /* 0085feeb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fef0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085fef0u);
L_0085fef0: ;
    s3_instruction(c, 0x0085fef0u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0085fef0 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0085fef3u, 1u, 0x50ull, 0x0ull);
    {   /* 0085fef3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fef4u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0085fef4 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0085fef8u, 5u, 0xffba2a20e8ull, 0x0ull);
    {   /* 0085fef8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85fefdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085fefdu);
    s3_instruction(c, 0x0085fefdu, 2u, 0xc73bull, 0x0ull);
    {   /* 0085fefd CMP EAX,EDI */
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
    s3_instruction(c, 0x0085feffu, 1u, 0x59ull, 0x0ull);
    {   /* 0085feff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085ff00u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085ff08; }  /* 0085ff00 JGE 0x85ff08 */
    s3_instruction(c, 0x0085ff02u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ff02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ff03u, 5u, 0x1ffedce8ull, 0x0ull);
    {   /* 0085ff03 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ff08u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085ff08u);
L_0085ff08: ;
    s3_instruction(c, 0x0085ff08u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0085ff08 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0085ff0bu, 1u, 0x50ull, 0x0ull);
    {   /* 0085ff0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ff0cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0085ff0c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0085ff10u, 5u, 0xffba2a08e8ull, 0x0ull);
    {   /* 0085ff10 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85ff15u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085ff15u);
    s3_instruction(c, 0x0085ff15u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085ff15 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085ff17u, 1u, 0x59ull, 0x0ull);
    {   /* 0085ff17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085ff18u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085ff20; }  /* 0085ff18 JGE 0x85ff20 */
    s3_instruction(c, 0x0085ff1au, 1u, 0x50ull, 0x0ull);
    {   /* 0085ff1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ff1bu, 5u, 0x1ffec4e8ull, 0x0ull);
    {   /* 0085ff1b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ff20u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085ff20u);
L_0085ff20: ;
    s3_instruction(c, 0x0085ff20u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0085ff20 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0085ff23u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ff23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ff24u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0085ff24 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0085ff28u, 5u, 0xffba29f0e8ull, 0x0ull);
    {   /* 0085ff28 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85ff2du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085ff2du);
    s3_instruction(c, 0x0085ff2du, 2u, 0xc73bull, 0x0ull);
    {   /* 0085ff2d CMP EAX,EDI */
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
    s3_instruction(c, 0x0085ff2fu, 1u, 0x59ull, 0x0ull);
    {   /* 0085ff2f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085ff30u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085ff38; }  /* 0085ff30 JGE 0x85ff38 */
    s3_instruction(c, 0x0085ff32u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ff32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ff33u, 5u, 0x1ffeace8ull, 0x0ull);
    {   /* 0085ff33 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ff38u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085ff38u);
L_0085ff38: ;
    s3_instruction(c, 0x0085ff38u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0085ff38 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085ff3bu, 5u, 0x3bc68ull, 0x0ull);
    {   /* 0085ff3b PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ff40u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ff40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ff41u, 5u, 0xfff3e8bfe8ull, 0x0ull);
    {   /* 0085ff41 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ff46u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0085ff46u);
    s3_instruction(c, 0x0085ff46u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085ff46 MOV ECX,EAX */
    s3_instruction(c, 0x0085ff48u, 5u, 0xffba6329e8ull, 0x0ull);
    {   /* 0085ff48 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ff4du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0085ff4du);
    s3_instruction(c, 0x0085ff4du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0085ff4d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085ff50u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0085ff50 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0085ff52u, 3u, 0x40718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x40u);  /* 0085ff52 LEA ESI,dword ptr [ECX + 0x40] */
    s3_instruction(c, 0x0085ff55u, 1u, 0x57ull, 0x0ull);
    {   /* 0085ff55 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ff56u, 1u, 0x56ull, 0x0ull);
    {   /* 0085ff56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ff57u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ff57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ff58u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0085ff58 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0085ff5cu, 5u, 0xffba38b8e8ull, 0x0ull);
    {   /* 0085ff5c CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ff61u);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x0085ff61u);
    s3_instruction(c, 0x0085ff61u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0085ff61 ADD ESP,0xc */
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
    s3_instruction(c, 0x0085ff64u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0085ff64 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085ff67u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0085ff67 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0085ff6bu, 5u, 0xffba26eee8ull, 0x0ull);
    {   /* 0085ff6b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x85ff70u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0085ff70u);
    s3_instruction(c, 0x0085ff70u, 1u, 0x53ull, 0x0ull);
    {   /* 0085ff70 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ff71u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0085ff71 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0085ff74u, 5u, 0xffbc6c0ce8ull, 0x0ull);
    {   /* 0085ff74 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ff79u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0085ff79u);
    s3_instruction(c, 0x0085ff79u, 1u, 0x53ull, 0x0ull);
    {   /* 0085ff79 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ff7au, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0085ff7a LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0085ff7du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0085ff7d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0085ff81u, 5u, 0xffbc6bffe8ull, 0x0ull);
    {   /* 0085ff81 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ff86u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0085ff86u);
    s3_instruction(c, 0x0085ff86u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0085ff86 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0085ff89u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ff89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ff8au, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0085ff8a LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0085ff8du, 1u, 0x50ull, 0x0ull);
    {   /* 0085ff8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ff8eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0085ff8e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ff91u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085ff91 MOV ECX,ESI */
    s3_instruction(c, 0x0085ff93u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0085ff93 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ff96u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0085ff96 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0085ff9au, 5u, 0xffbb45d7e8ull, 0x0ull);
    {   /* 0085ff9a CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ff9fu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0085ff9fu);
    s3_instruction(c, 0x0085ff9fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085ff9f MOV ECX,EAX */
    s3_instruction(c, 0x0085ffa1u, 5u, 0xffc2ed01e8ull, 0x0ull);
    {   /* 0085ffa1 CALL 0x48eca7 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ffa6u);
        recomp_call(c, 0x48eca7u);
    }
    s3_verify_return(c, 0x0085ffa6u);
    s3_instruction(c, 0x0085ffa6u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0085ffa6 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0085ffa9u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ffa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ffaau, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0085ffaa MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0085ffaeu, 5u, 0xffba296ae8ull, 0x0ull);
    {   /* 0085ffae CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85ffb3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085ffb3u);
    s3_instruction(c, 0x0085ffb3u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085ffb3 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085ffb5u, 1u, 0x59ull, 0x0ull);
    {   /* 0085ffb5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085ffb6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085ffbe; }  /* 0085ffb6 JGE 0x85ffbe */
    s3_instruction(c, 0x0085ffb8u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ffb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ffb9u, 5u, 0x1ffe26e8ull, 0x0ull);
    {   /* 0085ffb9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ffbeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085ffbeu);
L_0085ffbe: ;
    s3_instruction(c, 0x0085ffbeu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0085ffbe LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0085ffc1u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ffc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ffc2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0085ffc2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0085ffc6u, 5u, 0xffba2952e8ull, 0x0ull);
    {   /* 0085ffc6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85ffcbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085ffcbu);
    s3_instruction(c, 0x0085ffcbu, 2u, 0xc73bull, 0x0ull);
    {   /* 0085ffcb CMP EAX,EDI */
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
    s3_instruction(c, 0x0085ffcdu, 1u, 0x59ull, 0x0ull);
    {   /* 0085ffcd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085ffceu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085ffd6; }  /* 0085ffce JGE 0x85ffd6 */
    s3_instruction(c, 0x0085ffd0u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ffd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ffd1u, 5u, 0x1ffe0ee8ull, 0x0ull);
    {   /* 0085ffd1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ffd6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085ffd6u);
L_0085ffd6: ;
    s3_instruction(c, 0x0085ffd6u, 1u, 0x57ull, 0x0ull);
    {   /* 0085ffd6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ffd7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085ffd7 MOV ECX,ESI */
    s3_instruction(c, 0x0085ffd9u, 5u, 0xffbb4598e8ull, 0x0ull);
    {   /* 0085ffd9 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ffdeu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0085ffdeu);
    s3_instruction(c, 0x0085ffdeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085ffde MOV ECX,EAX */
    s3_instruction(c, 0x0085ffe0u, 5u, 0xfffdfcc4e8ull, 0x0ull);
    {   /* 0085ffe0 CALL 0x83fca9 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ffe5u);
        recomp_call(c, 0x83fca9u);
    }
    s3_verify_return(c, 0x0085ffe5u);
    s3_instruction(c, 0x0085ffe5u, 1u, 0x57ull, 0x0ull);
    {   /* 0085ffe5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ffe6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085ffe6 MOV ECX,ESI */
    s3_instruction(c, 0x0085ffe8u, 5u, 0xffbb4589e8ull, 0x0ull);
    {   /* 0085ffe8 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ffedu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0085ffedu);
    s3_instruction(c, 0x0085ffedu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085ffed MOV ECX,EAX */
    s3_instruction(c, 0x0085ffefu, 5u, 0xfffdfcd6e8ull, 0x0ull);
    {   /* 0085ffef CALL 0x83fcca */
        c->r[4] -= 4; wr32(c->r[4], 0x85fff4u);
        recomp_call(c, 0x83fccau);
    }
    s3_verify_return(c, 0x0085fff4u);
    s3_instruction(c, 0x0085fff4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0085fff4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0085fff7u, 5u, 0xffbb56afe8ull, 0x0ull);
    {   /* 0085fff7 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x85fffcu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0085fffcu);
    s3_instruction(c, 0x0085fffcu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 0085fffc LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0085ffffu, 5u, 0xffbb56c1e8ull, 0x0ull);
    {   /* 0085ffff CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x860004u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00860004u);
    s3_instruction(c, 0x00860004u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00860004 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00860007u, 1u, 0x5full, 0x0ull);
    {   /* 00860007 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00860008u, 1u, 0x5eull, 0x0ull);
    {   /* 00860008 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00860009u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00860009 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00860010u, 1u, 0x5bull, 0x0ull);
    {   /* 00860010 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00860011u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00860011 LEAVE */
    s3_instruction(c, 0x00860012u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00860012 RET 0x10 */
}
