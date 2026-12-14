#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00776b64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00776b64u, 5u, 0xab60a8b8ull, 0x0ull);
    c->r[0] = 0xab60a8u;  /* 00776b64 MOV EAX,0xab60a8 */
    s3_instruction(c, 0x00776b69u, 5u, 0x2ea02ae8ull, 0x0ull);
    {   /* 00776b69 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x776b6eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00776b6eu);
    s3_instruction(c, 0x00776b6eu, 3u, 0x54ec83ull, 0x0ull);
    {   /* 00776b6e SUB ESP,0x54 */
        uint32_t a_ = c->r[4], b_ = 0x54u;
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
    s3_instruction(c, 0x00776b71u, 1u, 0x53ull, 0x0ull);
    {   /* 00776b71 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776b72u, 1u, 0x56ull, 0x0ull);
    {   /* 00776b72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776b73u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00776b73 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776b75u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 00776b75 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x00776b7bu, 1u, 0x57ull, 0x0ull);
    {   /* 00776b7b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776b7cu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 00776b7c MOV EDI,0x80004003 */
    s3_instruction(c, 0x00776b81u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00776b89; }  /* 00776b81 JNE 0x776b89 */
    s3_instruction(c, 0x00776b83u, 1u, 0x57ull, 0x0ull);
    {   /* 00776b83 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776b84u, 5u, 0x2e925be8ull, 0x0ull);
    {   /* 00776b84 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776b89u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776b89u);
L_00776b89: ;
    s3_instruction(c, 0x00776b89u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00776b89 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00776b8fu, 5u, 0xffe856bde8ull, 0x0ull);
    {   /* 00776b8f CALL 0x5fc251 */
        c->r[4] -= 4; wr32(c->r[4], 0x776b94u);
        recomp_call(c, 0x5fc251u);
    }
    s3_verify_return(c, 0x00776b94u);
    s3_instruction(c, 0x00776b94u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 00776b94 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x00776b9au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00776ba2; }  /* 00776b9a JNE 0x776ba2 */
    s3_instruction(c, 0x00776b9cu, 1u, 0x57ull, 0x0ull);
    {   /* 00776b9c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776b9du, 5u, 0x2e9242e8ull, 0x0ull);
    {   /* 00776b9d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776ba2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776ba2u);
L_00776ba2: ;
    s3_instruction(c, 0x00776ba2u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00776ba2 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00776ba8u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00776ba8 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00776babu, 1u, 0x50ull, 0x0ull);
    {   /* 00776bab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776bacu, 5u, 0x250e8ull, 0x0ull);
    {   /* 00776bac CALL 0x776e01 */
        c->r[4] -= 4; wr32(c->r[4], 0x776bb1u);
        recomp_call(c, 0x776e01u);
    }
    s3_verify_return(c, 0x00776bb1u);
    s3_instruction(c, 0x00776bb1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00776bb1 MOV ESI,EAX */
    s3_instruction(c, 0x00776bb3u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00776bb3 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00776bb5u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00776bb5 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00776bb8u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00776bc0; }  /* 00776bb8 JNE 0x776bc0 */
    s3_instruction(c, 0x00776bbau, 1u, 0x57ull, 0x0ull);
    {   /* 00776bba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776bbbu, 5u, 0x2e9224e8ull, 0x0ull);
    {   /* 00776bbb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776bc0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776bc0u);
L_00776bc0: ;
    s3_instruction(c, 0x00776bc0u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 00776bc0 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x00776bc6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00776bc6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00776bc8u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00776bc8 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00776bcbu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00776bd3; }  /* 00776bcb JNE 0x776bd3 */
    s3_instruction(c, 0x00776bcdu, 1u, 0x57ull, 0x0ull);
    {   /* 00776bcd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776bceu, 5u, 0x2e9211e8ull, 0x0ull);
    {   /* 00776bce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776bd3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776bd3u);
L_00776bd3: ;
    s3_instruction(c, 0x00776bd3u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00776bd3 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00776bd9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00776bd9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00776bdcu, 1u, 0x50ull, 0x0ull);
    {   /* 00776bdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776bddu, 5u, 0x251e8ull, 0x0ull);
    {   /* 00776bdd CALL 0x776e33 */
        c->r[4] -= 4; wr32(c->r[4], 0x776be2u);
        recomp_call(c, 0x776e33u);
    }
    s3_verify_return(c, 0x00776be2u);
    s3_instruction(c, 0x00776be2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00776be2 MOV ESI,EAX */
    s3_instruction(c, 0x00776be4u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00776be4 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00776be6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00776be6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00776beau, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00776bf2; }  /* 00776bea JNE 0x776bf2 */
    s3_instruction(c, 0x00776becu, 1u, 0x57ull, 0x0ull);
    {   /* 00776bec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776bedu, 5u, 0x2e91f2e8ull, 0x0ull);
    {   /* 00776bed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776bf2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776bf2u);
L_00776bf2: ;
    s3_instruction(c, 0x00776bf2u, 7u, 0xbf14ec3d83ull, 0x0ull);
    {   /* 00776bf2 CMP dword ptr [0xbf14ec],0x0 */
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
    s3_instruction(c, 0x00776bf9u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00776bf9 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00776bfbu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00776c03; }  /* 00776bfb JNE 0x776c03 */
    s3_instruction(c, 0x00776bfdu, 1u, 0x57ull, 0x0ull);
    {   /* 00776bfd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776bfeu, 5u, 0x2e91e1e8ull, 0x0ull);
    {   /* 00776bfe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776c03u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776c03u);
L_00776c03: ;
    s3_instruction(c, 0x00776c03u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00776c03 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00776c09u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00776c09 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00776c0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00776c0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776c0du, 5u, 0x221e8ull, 0x0ull);
    {   /* 00776c0d CALL 0x776e33 */
        c->r[4] -= 4; wr32(c->r[4], 0x776c12u);
        recomp_call(c, 0x776e33u);
    }
    s3_verify_return(c, 0x00776c12u);
    s3_instruction(c, 0x00776c12u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00776c12 MOV ESI,EAX */
    s3_instruction(c, 0x00776c14u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00776c14 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00776c17u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00776c17 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00776c1bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00776c23; }  /* 00776c1b JNE 0x776c23 */
    s3_instruction(c, 0x00776c1du, 1u, 0x57ull, 0x0ull);
    {   /* 00776c1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776c1eu, 5u, 0x2e91c1e8ull, 0x0ull);
    {   /* 00776c1e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776c23u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776c23u);
L_00776c23: ;
    s3_instruction(c, 0x00776c23u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00776c23 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00776c25u, 5u, 0xffc8d0b4e8ull, 0x0ull);
    {   /* 00776c25 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x776c2au);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00776c2au);
    s3_instruction(c, 0x00776c2au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00776c2a MOV ECX,EBX */
    s3_instruction(c, 0x00776c2cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00776c2c MOV ESI,EAX */
    s3_instruction(c, 0x00776c2eu, 5u, 0xffc8d084e8ull, 0x0ull);
    {   /* 00776c2e CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x776c33u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00776c33u);
    s3_instruction(c, 0x00776c33u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00776c33 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00776c36u, 2u, 0xf003ull, 0x0ull);
    {   /* 00776c36 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00776c38u, 5u, 0xffc8d07ae8ull, 0x0ull);
    {   /* 00776c38 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x776c3du);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00776c3du);
    s3_instruction(c, 0x00776c3du, 2u, 0xc603ull, 0x0ull);
    {   /* 00776c3d ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00776c3fu, 2u, 0x36aull, 0x0ull);
    {   /* 00776c3f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776c41u, 1u, 0x5bull, 0x0ull);
    {   /* 00776c41 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00776c42u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00776c42 CDQ */
    s3_instruction(c, 0x00776c43u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00776c43 MOV ECX,EBX */
    s3_instruction(c, 0x00776c45u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x776c45u);  /* 00776c45 IDIV ECX */
    s3_instruction(c, 0x00776c47u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00776c47 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00776c4au, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00776c4a MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00776c4du, 5u, 0xffc9ea4ce8ull, 0x0ull);
    {   /* 00776c4d CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x776c52u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00776c52u);
    s3_instruction(c, 0x00776c52u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00776c52 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00776c55u, 5u, 0xffc9ea44e8ull, 0x0ull);
    {   /* 00776c55 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x776c5au);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00776c5au);
    s3_instruction(c, 0x00776c5au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00776c5a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776c5eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00776c5e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00776c61u, 5u, 0xffc9ea38e8ull, 0x0ull);
    {   /* 00776c61 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x776c66u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00776c66u);
    s3_instruction(c, 0x00776c66u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00776c66 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00776c6bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00776c6b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776c6du, 7u, 0x258f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x258u));  /* 00776c6d MOV dword ptr [EBP + -0x10],0x258 */
    s3_instruction(c, 0x00776c74u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776c86; }  /* 00776c74 JE 0x776c86 */
    s3_instruction(c, 0x00776c76u, 7u, 0x30b0b883ull, 0x0ull);
    {   /* 00776c76 CMP dword ptr [EAX + 0x30b0],0x0 */
        uint32_t ad_ = (c->r[0] + 0x30b0u);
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
    s3_instruction(c, 0x00776c7du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00776c86; }  /* 00776c7d JE 0x776c86 */
    s3_instruction(c, 0x00776c7fu, 7u, 0x12cf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x12cu));  /* 00776c7f MOV dword ptr [EBP + -0x10],0x12c */
L_00776c86: ;
    s3_instruction(c, 0x00776c86u, 7u, 0xbf14ec3d83ull, 0x0ull);
    {   /* 00776c86 CMP dword ptr [0xbf14ec],0x0 */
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
    s3_instruction(c, 0x00776c8du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00776c95; }  /* 00776c8d JNE 0x776c95 */
    s3_instruction(c, 0x00776c8fu, 1u, 0x57ull, 0x0ull);
    {   /* 00776c8f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776c90u, 5u, 0x2e914fe8ull, 0x0ull);
    {   /* 00776c90 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776c95u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776c95u);
L_00776c95: ;
    s3_instruction(c, 0x00776c95u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00776c95 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00776c9bu, 5u, 0x13ae8ull, 0x0ull);
    {   /* 00776c9b CALL 0x776dda */
        c->r[4] -= 4; wr32(c->r[4], 0x776ca0u);
        CALL_FN(00776dda);
    }
    s3_verify_return(c, 0x00776ca0u);
    s3_instruction(c, 0x00776ca0u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00776ca0 MOV EDI,EAX */
    s3_instruction(c, 0x00776ca2u, 5u, 0xffbeull, 0x0ull);
    c->r[6] = 0xffu;  /* 00776ca2 MOV ESI,0xff */
    s3_instruction(c, 0x00776ca7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00776ca7 MOV EAX,ESI */
    s3_instruction(c, 0x00776ca9u, 3u, 0xe0452bull, 0x0ull);
    {   /* 00776ca9 SUB EAX,dword ptr [EBP + -0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe0u));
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
    s3_instruction(c, 0x00776cacu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00776cac MOV ECX,ESI */
    s3_instruction(c, 0x00776caeu, 4u, 0xf045af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0xfffffff0u)));  /* 00776cae IMUL EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00776cb2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00776cb2 CDQ */
    s3_instruction(c, 0x00776cb3u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x776cb3u);  /* 00776cb3 IDIV ECX */
    s3_instruction(c, 0x00776cb5u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00776cb5 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776cbau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00776cba LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00776cbdu, 2u, 0xf803ull, 0x0ull);
    {   /* 00776cbd ADD EDI,EAX */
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
    s3_instruction(c, 0x00776cbfu, 5u, 0xffc8c2c1e8ull, 0x0ull);
    {   /* 00776cbf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x776cc4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00776cc4u);
    s3_instruction(c, 0x00776cc4u, 1u, 0x53ull, 0x0ull);
    {   /* 00776cc4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776cc5u, 1u, 0x57ull, 0x0ull);
    {   /* 00776cc5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776cc6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00776cc6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00776cc9u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00776cc9 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00776cccu, 5u, 0xffcadec0e8ull, 0x0ull);
    {   /* 00776ccc CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x776cd1u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00776cd1u);
    s3_instruction(c, 0x00776cd1u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00776cd1 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00776cd4u, 5u, 0xbf14ecbbull, 0x0ull);
    c->r[3] = 0xbf14ecu;  /* 00776cd4 MOV EBX,0xbf14ec */
    s3_instruction(c, 0x00776cd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00776cd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776cdau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00776cda MOV ECX,EBX */
    s3_instruction(c, 0x00776cdcu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00776cdc MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00776ce0u, 5u, 0xffcce2d1e8ull, 0x0ull);
    {   /* 00776ce0 CALL 0x444fb6 */
        c->r[4] -= 4; wr32(c->r[4], 0x776ce5u);
        recomp_call(c, 0x444fb6u);
    }
    s3_verify_return(c, 0x00776ce5u);
    s3_instruction(c, 0x00776ce5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776ce5 MOV ECX,EAX */
    s3_instruction(c, 0x00776ce7u, 5u, 0x115e8ull, 0x0ull);
    {   /* 00776ce7 CALL 0x776e01 */
        c->r[4] -= 4; wr32(c->r[4], 0x776cecu);
        recomp_call(c, 0x776e01u);
    }
    s3_verify_return(c, 0x00776cecu);
    s3_instruction(c, 0x00776cecu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00776cec LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00776cefu, 1u, 0x51ull, 0x0ull);
    {   /* 00776cef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776cf0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00776cf0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00776cf3u, 1u, 0x51ull, 0x0ull);
    {   /* 00776cf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776cf4u, 1u, 0x56ull, 0x0ull);
    {   /* 00776cf4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776cf5u, 1u, 0x56ull, 0x0ull);
    {   /* 00776cf5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776cf6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776cf6 MOV ECX,EAX */
    s3_instruction(c, 0x00776cf8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00776cf8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00776cfcu, 5u, 0xffcbbef9e8ull, 0x0ull);
    {   /* 00776cfc CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x776d01u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00776d01u);
    s3_instruction(c, 0x00776d01u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776d01 MOV ECX,EAX */
    s3_instruction(c, 0x00776d03u, 5u, 0xffcbbf25e8ull, 0x0ull);
    {   /* 00776d03 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x776d08u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x00776d08u);
    s3_instruction(c, 0x00776d08u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00776d08 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00776d0bu, 5u, 0xffc9e98ee8ull, 0x0ull);
    {   /* 00776d0b CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x776d10u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00776d10u);
    s3_instruction(c, 0x00776d10u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00776d10 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00776d13u, 1u, 0x50ull, 0x0ull);
    {   /* 00776d13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776d14u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00776d14 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00776d18u, 5u, 0xffc8bc00e8ull, 0x0ull);
    {   /* 00776d18 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x776d1du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00776d1du);
    s3_instruction(c, 0x00776d1du, 2u, 0xc085ull, 0x0ull);
    {   /* 00776d1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776d1fu, 1u, 0x59ull, 0x0ull);
    {   /* 00776d1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00776d20u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00776d28; }  /* 00776d20 JGE 0x776d28 */
    s3_instruction(c, 0x00776d22u, 1u, 0x50ull, 0x0ull);
    {   /* 00776d22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776d23u, 5u, 0x2e90bce8ull, 0x0ull);
    {   /* 00776d23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776d28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776d28u);
L_00776d28: ;
    s3_instruction(c, 0x00776d28u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00776d28 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776d2cu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00776d2c LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00776d2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00776d2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776d30u, 5u, 0xffc8bbe8e8ull, 0x0ull);
    {   /* 00776d30 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x776d35u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00776d35u);
    s3_instruction(c, 0x00776d35u, 2u, 0xc085ull, 0x0ull);
    {   /* 00776d35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776d37u, 1u, 0x59ull, 0x0ull);
    {   /* 00776d37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00776d38u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00776d40; }  /* 00776d38 JGE 0x776d40 */
    s3_instruction(c, 0x00776d3au, 1u, 0x50ull, 0x0ull);
    {   /* 00776d3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776d3bu, 5u, 0x2e90a4e8ull, 0x0ull);
    {   /* 00776d3b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776d40u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776d40u);
L_00776d40: ;
    s3_instruction(c, 0x00776d40u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00776d40 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776d45u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00776d45 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00776d48u, 5u, 0xffcafe38e8ull, 0x0ull);
    {   /* 00776d48 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x776d4du);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00776d4du);
    s3_instruction(c, 0x00776d4du, 2u, 0x36aull, 0x0ull);
    {   /* 00776d4d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776d4fu, 1u, 0x57ull, 0x0ull);
    {   /* 00776d4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776d50u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00776d50 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00776d53u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 00776d53 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00776d5au, 5u, 0xffcade32e8ull, 0x0ull);
    {   /* 00776d5a CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x776d5fu);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00776d5fu);
    s3_instruction(c, 0x00776d5fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00776d5f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00776d62u, 1u, 0x50ull, 0x0ull);
    {   /* 00776d62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776d63u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00776d63 MOV ECX,EBX */
    s3_instruction(c, 0x00776d65u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00776d65 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00776d69u, 5u, 0xffcce248e8ull, 0x0ull);
    {   /* 00776d69 CALL 0x444fb6 */
        c->r[4] -= 4; wr32(c->r[4], 0x776d6eu);
        recomp_call(c, 0x444fb6u);
    }
    s3_verify_return(c, 0x00776d6eu);
    s3_instruction(c, 0x00776d6eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776d6e MOV ECX,EAX */
    s3_instruction(c, 0x00776d70u, 5u, 0xbee8ull, 0x0ull);
    {   /* 00776d70 CALL 0x776e33 */
        c->r[4] -= 4; wr32(c->r[4], 0x776d75u);
        recomp_call(c, 0x776e33u);
    }
    s3_verify_return(c, 0x00776d75u);
    s3_instruction(c, 0x00776d75u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00776d75 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00776d78u, 1u, 0x51ull, 0x0ull);
    {   /* 00776d78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776d79u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00776d79 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00776d7cu, 1u, 0x51ull, 0x0ull);
    {   /* 00776d7c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776d7du, 1u, 0x56ull, 0x0ull);
    {   /* 00776d7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776d7eu, 1u, 0x56ull, 0x0ull);
    {   /* 00776d7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776d7fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776d7f MOV ECX,EAX */
    s3_instruction(c, 0x00776d81u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00776d81 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00776d85u, 5u, 0xffcbbe70e8ull, 0x0ull);
    {   /* 00776d85 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x776d8au);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00776d8au);
    s3_instruction(c, 0x00776d8au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00776d8a MOV ECX,EAX */
    s3_instruction(c, 0x00776d8cu, 5u, 0xffcbbe9ce8ull, 0x0ull);
    {   /* 00776d8c CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x776d91u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x00776d91u);
    s3_instruction(c, 0x00776d91u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00776d91 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00776d94u, 5u, 0xffc9e905e8ull, 0x0ull);
    {   /* 00776d94 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x776d99u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00776d99u);
    s3_instruction(c, 0x00776d99u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00776d99 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00776d9cu, 1u, 0x50ull, 0x0ull);
    {   /* 00776d9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776d9du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00776d9d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00776da1u, 5u, 0xffc8bb77e8ull, 0x0ull);
    {   /* 00776da1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x776da6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00776da6u);
    s3_instruction(c, 0x00776da6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00776da6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776da8u, 1u, 0x59ull, 0x0ull);
    {   /* 00776da8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00776da9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00776db1; }  /* 00776da9 JGE 0x776db1 */
    s3_instruction(c, 0x00776dabu, 1u, 0x50ull, 0x0ull);
    {   /* 00776dab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776dacu, 5u, 0x2e9033e8ull, 0x0ull);
    {   /* 00776dac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776db1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776db1u);
L_00776db1: ;
    s3_instruction(c, 0x00776db1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00776db1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776db5u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00776db5 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00776db8u, 1u, 0x50ull, 0x0ull);
    {   /* 00776db8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776db9u, 5u, 0xffc8bb5fe8ull, 0x0ull);
    {   /* 00776db9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x776dbeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00776dbeu);
    s3_instruction(c, 0x00776dbeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00776dbe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776dc0u, 1u, 0x59ull, 0x0ull);
    {   /* 00776dc0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00776dc1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00776dc9; }  /* 00776dc1 JGE 0x776dc9 */
    s3_instruction(c, 0x00776dc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00776dc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776dc4u, 5u, 0x2e901be8ull, 0x0ull);
    {   /* 00776dc4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x776dc9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00776dc9u);
L_00776dc9: ;
    s3_instruction(c, 0x00776dc9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00776dc9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00776dccu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00776dcc MOV EAX,EDI */
    s3_instruction(c, 0x00776dceu, 1u, 0x5full, 0x0ull);
    {   /* 00776dce POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00776dcfu, 1u, 0x5eull, 0x0ull);
    {   /* 00776dcf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00776dd0u, 1u, 0x5bull, 0x0ull);
    {   /* 00776dd0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00776dd1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00776dd1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00776dd8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00776dd8 LEAVE */
    s3_instruction(c, 0x00776dd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00776dd9 RET */
}
void fn_00776dda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00776ddau, 1u, 0x55ull, 0x0ull);
    {   /* 00776dda PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776ddbu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00776ddb MOV EBP,ESP */
    s3_instruction(c, 0x00776dddu, 1u, 0x51ull, 0x0ull);
    {   /* 00776ddd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776ddeu, 1u, 0x56ull, 0x0ull);
    {   /* 00776dde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776ddfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00776ddf MOV ESI,ECX */
    s3_instruction(c, 0x00776de1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00776de1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00776de3u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 00776de3 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00776de6u, 1u, 0x51ull, 0x0ull);
    {   /* 00776de6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776de7u, 1u, 0x56ull, 0x0ull);
    {   /* 00776de7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776de8u, 3u, 0x4050ffull, 0x0ull);
    {   /* 00776de8 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x776debu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00776debu);
    s3_instruction(c, 0x00776debu, 2u, 0xc085ull, 0x0ull);
    {   /* 00776deb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00776dedu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00776dfb; }  /* 00776ded JGE 0x776dfb */
    s3_instruction(c, 0x00776defu, 5u, 0xbd83b068ull, 0x0ull);
    {   /* 00776def PUSH 0xbd83b0 */
        uint32_t v_ = 0xbd83b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776df4u, 1u, 0x56ull, 0x0ull);
    {   /* 00776df4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776df5u, 1u, 0x50ull, 0x0ull);
    {   /* 00776df5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00776df6u, 5u, 0x2e8ff7e8ull, 0x0ull);
    {   /* 00776df6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x776dfbu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00776dfbu);
L_00776dfb: ;
    s3_instruction(c, 0x00776dfbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00776dfb MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00776dfeu, 1u, 0x5eull, 0x0ull);
    {   /* 00776dfe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00776dffu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00776dff LEAVE */
    s3_instruction(c, 0x00776e00u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00776e00 RET */
}
