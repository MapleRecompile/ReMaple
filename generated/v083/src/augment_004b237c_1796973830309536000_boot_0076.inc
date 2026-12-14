#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00765a34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00765a34u, 1u, 0x55ull, 0x0ull);
    {   /* 00765a34 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765a35u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00765a35 MOV EBP,ESP */
    s3_instruction(c, 0x00765a37u, 1u, 0x53ull, 0x0ull);
    {   /* 00765a37 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765a38u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00765a38 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765a3au, 3u, 0x105d39ull, 0x0ull);
    {   /* 00765a3a CMP dword ptr [EBP + 0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x00765a3du, 6u, 0x1c78e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00765c0a; }  /* 00765a3d JLE 0x765c0a */
    s3_instruction(c, 0x00765a43u, 4u, 0x8107d83ull, 0x0ull);
    {   /* 00765a43 CMP dword ptr [EBP + 0x10],0x8 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765a47u, 6u, 0x1bd8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00765c0a; }  /* 00765a47 JGE 0x765c0a */
    s3_instruction(c, 0x00765a4du, 1u, 0x56ull, 0x0ull);
    {   /* 00765a4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765a4eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00765a4e MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00765a51u, 1u, 0x57ull, 0x0ull);
    {   /* 00765a51 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765a52u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00765a52 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765a55u, 3u, 0x397e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x39u);  /* 00765a55 LEA EDI,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x00765a58u, 1u, 0x57ull, 0x0ull);
    {   /* 00765a58 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765a59u, 5u, 0xffd0ec7fe8ull, 0x0ull);
    {   /* 00765a59 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x765a5eu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00765a5eu);
    s3_instruction(c, 0x00765a5eu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00765a5e MOVSX EAX,AX */
    s3_instruction(c, 0x00765a61u, 5u, 0x8368ull, 0x0ull);
    {   /* 00765a61 PUSH 0x83 */
        uint32_t v_ = 0x83u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765a66u, 1u, 0x50ull, 0x0ull);
    {   /* 00765a66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765a67u, 5u, 0xf71e8ull, 0x0ull);
    {   /* 00765a67 CALL 0x7669dd */
        c->r[4] -= 4; wr32(c->r[4], 0x765a6cu);
        recomp_call(c, 0x7669ddu);
    }
    s3_verify_return(c, 0x00765a6cu);
    s3_instruction(c, 0x00765a6cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00765a6c ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00765a6fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00765a6f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765a71u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765a9d; }  /* 00765a71 JE 0x765a9d */
    s3_instruction(c, 0x00765a73u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00765a73 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00765a79u, 5u, 0xbede2468ull, 0x0ull);
    {   /* 00765a79 PUSH 0xbede24 */
        uint32_t v_ = 0xbede24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765a7eu, 5u, 0x13fd3068ull, 0x0ull);
    {   /* 00765a7e PUSH 0x13fd30 */
        uint32_t v_ = 0x13fd30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765a83u, 1u, 0x56ull, 0x0ull);
    {   /* 00765a83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765a84u, 5u, 0xffffbc6de8ull, 0x0ull);
    {   /* 00765a84 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x765a89u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00765a89u);
    s3_instruction(c, 0x00765a89u, 2u, 0xc085ull, 0x0ull);
    {   /* 00765a89 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765a8bu, 6u, 0x153840full, 0x0ull);
    if (c->eflags_zf) { goto L_00765be4; }  /* 00765a8b JE 0x765be4 */
    s3_instruction(c, 0x00765a91u, 6u, 0xbede240d8bull, 0x0ull);
    c->r[1] = rd32(0xbede24u);  /* 00765a91 MOV ECX,dword ptr [0xbede24] */
    s3_instruction(c, 0x00765a97u, 1u, 0x50ull, 0x0ull);
    {   /* 00765a97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765a98u, 5u, 0xece9ull, 0x0ull);
    goto L_00765b89;  /* 00765a98 JMP 0x765b89 */
L_00765a9d: ;
    s3_instruction(c, 0x00765a9du, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00765a9d PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765aa0u, 1u, 0x57ull, 0x0ull);
    {   /* 00765aa0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765aa1u, 5u, 0xffd0ec37e8ull, 0x0ull);
    {   /* 00765aa1 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x765aa6u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00765aa6u);
    s3_instruction(c, 0x00765aa6u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00765aa6 MOVSX EAX,AX */
    s3_instruction(c, 0x00765aa9u, 5u, 0xd368ull, 0x0ull);
    {   /* 00765aa9 PUSH 0xd3 */
        uint32_t v_ = 0xd3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765aaeu, 1u, 0x50ull, 0x0ull);
    {   /* 00765aae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765aafu, 5u, 0xf29e8ull, 0x0ull);
    {   /* 00765aaf CALL 0x7669dd */
        c->r[4] -= 4; wr32(c->r[4], 0x765ab4u);
        recomp_call(c, 0x7669ddu);
    }
    s3_verify_return(c, 0x00765ab4u);
    s3_instruction(c, 0x00765ab4u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00765ab4 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00765ab7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00765ab7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765ab9u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765af5; }  /* 00765ab9 JE 0x765af5 */
    s3_instruction(c, 0x00765abbu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00765abb MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00765ac1u, 5u, 0xbede2068ull, 0x0ull);
    {   /* 00765ac1 PUSH 0xbede20 */
        uint32_t v_ = 0xbede20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765ac6u, 5u, 0x20323068ull, 0x0ull);
    {   /* 00765ac6 PUSH 0x203230 */
        uint32_t v_ = 0x203230u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765acbu, 1u, 0x56ull, 0x0ull);
    {   /* 00765acb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765accu, 5u, 0xffffbc25e8ull, 0x0ull);
    {   /* 00765acc CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x765ad1u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00765ad1u);
    s3_instruction(c, 0x00765ad1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00765ad1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765ad3u, 6u, 0x10b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00765be4; }  /* 00765ad3 JE 0x765be4 */
    s3_instruction(c, 0x00765ad9u, 4u, 0x2107d83ull, 0x0ull);
    {   /* 00765ad9 CMP dword ptr [EBP + 0x10],0x2 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x00765addu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765ae9; }  /* 00765add JE 0x765ae9 */
    s3_instruction(c, 0x00765adfu, 4u, 0x4107d83ull, 0x0ull);
    {   /* 00765adf CMP dword ptr [EBP + 0x10],0x4 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x00765ae3u, 6u, 0xfb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00765be4; }  /* 00765ae3 JNE 0x765be4 */
L_00765ae9: ;
    s3_instruction(c, 0x00765ae9u, 6u, 0xbede200d8bull, 0x0ull);
    c->r[1] = rd32(0xbede20u);  /* 00765ae9 MOV ECX,dword ptr [0xbede20] */
    s3_instruction(c, 0x00765aefu, 1u, 0x50ull, 0x0ull);
    {   /* 00765aef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765af0u, 5u, 0x94e9ull, 0x0ull);
    goto L_00765b89;  /* 00765af0 JMP 0x765b89 */
L_00765af5: ;
    s3_instruction(c, 0x00765af5u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00765af5 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765af8u, 1u, 0x57ull, 0x0ull);
    {   /* 00765af8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765af9u, 5u, 0xffd0ebdfe8ull, 0x0ull);
    {   /* 00765af9 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x765afeu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00765afeu);
    s3_instruction(c, 0x00765afeu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00765afe MOVSX EAX,AX */
    s3_instruction(c, 0x00765b01u, 5u, 0xdd68ull, 0x0ull);
    {   /* 00765b01 PUSH 0xdd */
        uint32_t v_ = 0xddu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765b06u, 1u, 0x50ull, 0x0ull);
    {   /* 00765b06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765b07u, 5u, 0xed1e8ull, 0x0ull);
    {   /* 00765b07 CALL 0x7669dd */
        c->r[4] -= 4; wr32(c->r[4], 0x765b0cu);
        recomp_call(c, 0x7669ddu);
    }
    s3_verify_return(c, 0x00765b0cu);
    s3_instruction(c, 0x00765b0cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00765b0c ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00765b0fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00765b0f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765b11u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765b4a; }  /* 00765b11 JE 0x765b4a */
    s3_instruction(c, 0x00765b13u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00765b13 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00765b19u, 5u, 0xbede1c68ull, 0x0ull);
    {   /* 00765b19 PUSH 0xbede1c */
        uint32_t v_ = 0xbede1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765b1eu, 5u, 0x21b8d068ull, 0x0ull);
    {   /* 00765b1e PUSH 0x21b8d0 */
        uint32_t v_ = 0x21b8d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765b23u, 1u, 0x56ull, 0x0ull);
    {   /* 00765b23 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765b24u, 5u, 0xffffbbcde8ull, 0x0ull);
    {   /* 00765b24 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x765b29u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00765b29u);
    s3_instruction(c, 0x00765b29u, 2u, 0xc085ull, 0x0ull);
    {   /* 00765b29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765b2bu, 6u, 0xb3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00765be4; }  /* 00765b2b JE 0x765be4 */
    s3_instruction(c, 0x00765b31u, 4u, 0x1107d83ull, 0x0ull);
    {   /* 00765b31 CMP dword ptr [EBP + 0x10],0x1 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x00765b35u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765b41; }  /* 00765b35 JE 0x765b41 */
    s3_instruction(c, 0x00765b37u, 4u, 0x3107d83ull, 0x0ull);
    {   /* 00765b37 CMP dword ptr [EBP + 0x10],0x3 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x00765b3bu, 6u, 0xa3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00765be4; }  /* 00765b3b JNE 0x765be4 */
L_00765b41: ;
    s3_instruction(c, 0x00765b41u, 6u, 0xbede1c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbede1cu);  /* 00765b41 MOV ECX,dword ptr [0xbede1c] */
    s3_instruction(c, 0x00765b47u, 1u, 0x50ull, 0x0ull);
    {   /* 00765b47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765b48u, 2u, 0x3febull, 0x0ull);
    goto L_00765b89;  /* 00765b48 JMP 0x765b89 */
L_00765b4a: ;
    s3_instruction(c, 0x00765b4au, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00765b4a PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765b4du, 1u, 0x57ull, 0x0ull);
    {   /* 00765b4d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765b4eu, 5u, 0xffd0eb8ae8ull, 0x0ull);
    {   /* 00765b4e CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x765b53u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00765b53u);
    s3_instruction(c, 0x00765b53u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00765b53 MOVSX EAX,AX */
    s3_instruction(c, 0x00765b56u, 5u, 0xe768ull, 0x0ull);
    {   /* 00765b56 PUSH 0xe7 */
        uint32_t v_ = 0xe7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765b5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00765b5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765b5cu, 5u, 0xe7ce8ull, 0x0ull);
    {   /* 00765b5c CALL 0x7669dd */
        c->r[4] -= 4; wr32(c->r[4], 0x765b61u);
        recomp_call(c, 0x7669ddu);
    }
    s3_verify_return(c, 0x00765b61u);
    s3_instruction(c, 0x00765b61u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00765b61 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00765b64u, 2u, 0xc085ull, 0x0ull);
    {   /* 00765b64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765b66u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765ba3; }  /* 00765b66 JE 0x765ba3 */
    s3_instruction(c, 0x00765b68u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00765b68 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00765b6eu, 5u, 0xbede1868ull, 0x0ull);
    {   /* 00765b6e PUSH 0xbede18 */
        uint32_t v_ = 0xbede18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765b73u, 5u, 0x233f7068ull, 0x0ull);
    {   /* 00765b73 PUSH 0x233f70 */
        uint32_t v_ = 0x233f70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765b78u, 1u, 0x56ull, 0x0ull);
    {   /* 00765b78 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765b79u, 5u, 0xffffbb78e8ull, 0x0ull);
    {   /* 00765b79 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x765b7eu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00765b7eu);
    s3_instruction(c, 0x00765b7eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00765b7e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765b80u, 2u, 0x6274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765be4; }  /* 00765b80 JE 0x765be4 */
    s3_instruction(c, 0x00765b82u, 6u, 0xbede180d8bull, 0x0ull);
    c->r[1] = rd32(0xbede18u);  /* 00765b82 MOV ECX,dword ptr [0xbede18] */
    s3_instruction(c, 0x00765b88u, 1u, 0x50ull, 0x0ull);
    {   /* 00765b88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00765b89: ;
    s3_instruction(c, 0x00765b89u, 5u, 0xffffb395e8ull, 0x0ull);
    {   /* 00765b89 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x765b8eu);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x00765b8eu);
    s3_instruction(c, 0x00765b8eu, 6u, 0x144b0ffull, 0x0ull);
    {   /* 00765b8e PUSH dword ptr [EAX + 0x144] */
        uint32_t v_ = rd32((c->r[0] + 0x144u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765b94u, 5u, 0x13c05ull, 0x0ull);
    {   /* 00765b94 ADD EAX,0x13c */
        uint32_t a_ = c->r[0], b_ = 0x13cu;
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
    s3_instruction(c, 0x00765b99u, 1u, 0x50ull, 0x0ull);
    {   /* 00765b99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765b9au, 5u, 0xffcb09c4e8ull, 0x0ull);
    {   /* 00765b9a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x765b9fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00765b9fu);
    s3_instruction(c, 0x00765b9fu, 1u, 0x59ull, 0x0ull);
    {   /* 00765b9f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00765ba0u, 1u, 0x59ull, 0x0ull);
    {   /* 00765ba0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00765ba1u, 2u, 0x43ebull, 0x0ull);
    goto L_00765be6;  /* 00765ba1 JMP 0x765be6 */
L_00765ba3: ;
    s3_instruction(c, 0x00765ba3u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00765ba3 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765ba6u, 1u, 0x57ull, 0x0ull);
    {   /* 00765ba6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765ba7u, 5u, 0xffd0eb31e8ull, 0x0ull);
    {   /* 00765ba7 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x765bacu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00765bacu);
    s3_instruction(c, 0x00765bacu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00765bac MOVSX EAX,AX */
    s3_instruction(c, 0x00765bafu, 5u, 0x4bb68ull, 0x0ull);
    {   /* 00765baf PUSH 0x4bb */
        uint32_t v_ = 0x4bbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765bb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00765bb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765bb5u, 5u, 0xe23e8ull, 0x0ull);
    {   /* 00765bb5 CALL 0x7669dd */
        c->r[4] -= 4; wr32(c->r[4], 0x765bbau);
        recomp_call(c, 0x7669ddu);
    }
    s3_verify_return(c, 0x00765bbau);
    s3_instruction(c, 0x00765bbau, 3u, 0x10c483ull, 0x0ull);
    {   /* 00765bba ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00765bbdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00765bbd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765bbfu, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765be8; }  /* 00765bbf JE 0x765be8 */
    s3_instruction(c, 0x00765bc1u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00765bc1 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00765bc7u, 5u, 0xbede1468ull, 0x0ull);
    {   /* 00765bc7 PUSH 0xbede14 */
        uint32_t v_ = 0xbede14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765bccu, 5u, 0xb8c8b068ull, 0x0ull);
    {   /* 00765bcc PUSH 0xb8c8b0 */
        uint32_t v_ = 0xb8c8b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765bd1u, 1u, 0x56ull, 0x0ull);
    {   /* 00765bd1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765bd2u, 5u, 0xffffbb1fe8ull, 0x0ull);
    {   /* 00765bd2 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x765bd7u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00765bd7u);
    s3_instruction(c, 0x00765bd7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00765bd7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765bd9u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765be4; }  /* 00765bd9 JE 0x765be4 */
    s3_instruction(c, 0x00765bdbu, 6u, 0xbede140d8bull, 0x0ull);
    c->r[1] = rd32(0xbede14u);  /* 00765bdb MOV ECX,dword ptr [0xbede14] */
    s3_instruction(c, 0x00765be1u, 1u, 0x50ull, 0x0ull);
    {   /* 00765be1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765be2u, 2u, 0xa5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00765b89;  /* 00765be2 JMP 0x765b89 */
L_00765be4: ;
    s3_instruction(c, 0x00765be4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00765be4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00765be6: ;
    s3_instruction(c, 0x00765be6u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00765be6 MOV EBX,EAX */
L_00765be8: ;
    s3_instruction(c, 0x00765be8u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00765be8 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00765bebu, 6u, 0xc60b0ffull, 0x0ull);
    {   /* 00765beb PUSH dword ptr [EAX + 0xc60] */
        uint32_t v_ = rd32((c->r[0] + 0xc60u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765bf1u, 5u, 0xc5805ull, 0x0ull);
    {   /* 00765bf1 ADD EAX,0xc58 */
        uint32_t a_ = c->r[0], b_ = 0xc58u;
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
    s3_instruction(c, 0x00765bf6u, 1u, 0x50ull, 0x0ull);
    {   /* 00765bf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765bf7u, 5u, 0xffcb0967e8ull, 0x0ull);
    {   /* 00765bf7 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x765bfcu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00765bfcu);
    s3_instruction(c, 0x00765bfcu, 2u, 0xd83bull, 0x0ull);
    {   /* 00765bfc CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765bfeu, 1u, 0x59ull, 0x0ull);
    {   /* 00765bfe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00765bffu, 1u, 0x59ull, 0x0ull);
    {   /* 00765bff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00765c00u, 1u, 0x5full, 0x0ull);
    {   /* 00765c00 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00765c01u, 1u, 0x5eull, 0x0ull);
    {   /* 00765c01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00765c02u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00765c06; }  /* 00765c02 JGE 0x765c06 */
    s3_instruction(c, 0x00765c04u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00765c04 MOV EBX,EAX */
L_00765c06: ;
    s3_instruction(c, 0x00765c06u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00765c06 MOV EAX,EBX */
    s3_instruction(c, 0x00765c08u, 2u, 0x2ebull, 0x0ull);
    goto L_00765c0c;  /* 00765c08 JMP 0x765c0c */
L_00765c0a: ;
    s3_instruction(c, 0x00765c0au, 2u, 0xc033ull, 0x0ull);
    {   /* 00765c0a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00765c0c: ;
    s3_instruction(c, 0x00765c0cu, 1u, 0x5bull, 0x0ull);
    {   /* 00765c0c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00765c0du, 1u, 0x5dull, 0x0ull);
    {   /* 00765c0d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00765c0eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00765c0e RET */
}
void fn_00765c0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00765c0fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00765c0f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00765c13u, 3u, 0x7de883ull, 0x0ull);
    {   /* 00765c13 SUB EAX,0x7d */
        uint32_t a_ = c->r[0], b_ = 0x7du;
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
    s3_instruction(c, 0x00765c16u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765c25; }  /* 00765c16 JE 0x765c25 */
    s3_instruction(c, 0x00765c18u, 3u, 0x5e883ull, 0x0ull);
    {   /* 00765c18 SUB EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x00765c1bu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765c21; }  /* 00765c1b JE 0x765c21 */
    s3_instruction(c, 0x00765c1du, 3u, 0xffc883ull, 0x0ull);
    {   /* 00765c1d OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765c20u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00765c20 RET */
L_00765c21: ;
    s3_instruction(c, 0x00765c21u, 2u, 0x26aull, 0x0ull);
    {   /* 00765c21 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765c23u, 1u, 0x58ull, 0x0ull);
    {   /* 00765c23 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00765c24u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00765c24 RET */
L_00765c25: ;
    s3_instruction(c, 0x00765c25u, 2u, 0x46aull, 0x0ull);
    {   /* 00765c25 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765c27u, 1u, 0x58ull, 0x0ull);
    {   /* 00765c27 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00765c28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00765c28 RET */
}
