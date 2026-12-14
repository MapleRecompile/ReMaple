#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00631b81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00631b81u, 1u, 0x55ull, 0x0ull);
    {   /* 00631b81 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631b82u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00631b82 MOV EBP,ESP */
    s3_instruction(c, 0x00631b84u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00631b84 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x00631b87u, 1u, 0x53ull, 0x0ull);
    {   /* 00631b87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631b88u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00631b88 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00631b8bu, 2u, 0xdb85ull, 0x0ull);
    {   /* 00631b8b TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631b8du, 1u, 0x56ull, 0x0ull);
    {   /* 00631b8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631b8eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00631b8e MOV ESI,ECX */
    s3_instruction(c, 0x00631b90u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00631b90 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00631b93u, 6u, 0xe78c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00631c80; }  /* 00631b93 JL 0x631c80 */
    s3_instruction(c, 0x00631b99u, 3u, 0x2c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 00631b99 MOV EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00631b9cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00631b9c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631b9eu, 6u, 0xdc840full, 0x0ull);
    if (c->eflags_zf) { goto L_00631c80; }  /* 00631b9e JE 0x631c80 */
    s3_instruction(c, 0x00631ba4u, 3u, 0xfc583bull, 0x0ull);
    {   /* 00631ba4 CMP EBX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00631ba7u, 6u, 0xd3830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00631c80; }  /* 00631ba7 JAE 0x631c80 */
    s3_instruction(c, 0x00631badu, 4u, 0xc7e83ull, 0x0ull);
    {   /* 00631bad CMP dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x00631bb1u, 6u, 0xc9850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00631c80; }  /* 00631bb1 JNE 0x631c80 */
    s3_instruction(c, 0x00631bb7u, 1u, 0x57ull, 0x0ull);
    {   /* 00631bb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631bb8u, 3u, 0x1ddb6bull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], 0x1du);  /* 00631bb8 IMUL EBX,EBX,0x1d */
    s3_instruction(c, 0x00631bbbu, 7u, 0x1f845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x1u));  /* 00631bbb MOV dword ptr [EBP + -0x8],0x1 */
    s3_instruction(c, 0x00631bc2u, 7u, 0x3f445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x3u));  /* 00631bc2 MOV dword ptr [EBP + -0xc],0x3 */
L_00631bc9: ;
    s3_instruction(c, 0x00631bc9u, 3u, 0x2c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 00631bc9 MOV EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00631bccu, 3u, 0x30c8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + c->r[0]));  /* 00631bcc MOV ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x00631bcfu, 2u, 0xc985ull, 0x0ull);
    {   /* 00631bcf TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631bd1u, 6u, 0x9c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00631c73; }  /* 00631bd1 JE 0x631c73 */
    s3_instruction(c, 0x00631bd7u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00631bd7 MOV EAX,ECX */
    s3_instruction(c, 0x00631bd9u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00631bd9 CDQ */
    s3_instruction(c, 0x00631bdau, 5u, 0x3e8bfull, 0x0ull);
    c->r[7] = 0x3e8u;  /* 00631bda MOV EDI,0x3e8 */
    s3_instruction(c, 0x00631bdfu, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x631bdfu);  /* 00631bdf IDIV EDI */
    s3_instruction(c, 0x00631be1u, 2u, 0xa6aull, 0x0ull);
    {   /* 00631be1 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631be3u, 1u, 0x5full, 0x0ull);
    {   /* 00631be3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00631be4u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00631be4 CDQ */
    s3_instruction(c, 0x00631be5u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x631be5u);  /* 00631be5 IDIV EDI */
    s3_instruction(c, 0x00631be7u, 2u, 0xd285ull, 0x0ull);
    {   /* 00631be7 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631be9u, 6u, 0x84840full, 0x0ull);
    if (c->eflags_zf) { goto L_00631c73; }  /* 00631be9 JE 0x631c73 */
    s3_instruction(c, 0x00631befu, 3u, 0x9fa83ull, 0x0ull);
    {   /* 00631bef CMP EDX,0x9 */
        uint32_t a_ = c->r[2], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631bf2u, 2u, 0x7f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00631c73; }  /* 00631bf2 JE 0x631c73 */
    s3_instruction(c, 0x00631bf4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00631bf4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00631bf7u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00631bf7 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00631bfau, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00631bfa MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00631bfdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00631bfd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631bffu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00631bff MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00631c02u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00631c02 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00631c05u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00631c0b; }  /* 00631c05 JE 0x631c0b */
    s3_instruction(c, 0x00631c07u, 4u, 0xf86583ull, 0x0ull);
    {   /* 00631c07 AND dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00631c0b: ;
    s3_instruction(c, 0x00631c0bu, 1u, 0x51ull, 0x0ull);
    {   /* 00631c0b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631c0cu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00631c0c MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00631c12u, 5u, 0x12ab3ee8ull, 0x0ull);
    {   /* 00631c12 CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x631c17u);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x00631c17u);
    s3_instruction(c, 0x00631c17u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00631c17 MOV EDI,EAX */
    s3_instruction(c, 0x00631c19u, 2u, 0xff85ull, 0x0ull);
    {   /* 00631c19 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631c1bu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00631c60; }  /* 00631c1b JE 0x631c60 */
    s3_instruction(c, 0x00631c1du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00631c1d MOV ECX,EDI */
    s3_instruction(c, 0x00631c1fu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00631c1f MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00631c26u, 5u, 0xffec96e1e8ull, 0x0ull);
    {   /* 00631c26 CALL 0x4fb30c */
        c->r[4] -= 4; wr32(c->r[4], 0x631c2bu);
        recomp_call(c, 0x4fb30cu);
    }
    s3_verify_return(c, 0x00631c2bu);
    s3_instruction(c, 0x00631c2bu, 3u, 0x1f883ull, 0x0ull);
    {   /* 00631c2b CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631c2eu, 2u, 0x307cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00631c60; }  /* 00631c2e JL 0x631c60 */
L_00631c30: ;
    s3_instruction(c, 0x00631c30u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00631c30 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631c33u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00631c33 MOV ECX,EDI */
    s3_instruction(c, 0x00631c35u, 5u, 0x12f2e9e8ull, 0x0ull);
    {   /* 00631c35 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x631c3au);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x00631c3au);
    s3_instruction(c, 0x00631c3au, 6u, 0x1c4b0ffull, 0x0ull);
    {   /* 00631c3a PUSH dword ptr [EAX + 0x1c4] */
        uint32_t v_ = rd32((c->r[0] + 0x1c4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631c40u, 5u, 0x1bc05ull, 0x0ull);
    {   /* 00631c40 ADD EAX,0x1bc */
        uint32_t a_ = c->r[0], b_ = 0x1bcu;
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
    s3_instruction(c, 0x00631c45u, 1u, 0x50ull, 0x0ull);
    {   /* 00631c45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631c46u, 5u, 0xffde4918e8ull, 0x0ull);
    {   /* 00631c46 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x631c4bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00631c4bu);
    s3_instruction(c, 0x00631c4bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00631c4b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631c4du, 1u, 0x59ull, 0x0ull);
    {   /* 00631c4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00631c4eu, 1u, 0x59ull, 0x0ull);
    {   /* 00631c4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00631c4fu, 2u, 0x227full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00631c73; }  /* 00631c4f JG 0x631c73 */
    s3_instruction(c, 0x00631c51u, 3u, 0xfc45ffull, 0x0ull);
    {   /* 00631c51 INC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00631c54u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00631c54 MOV ECX,EDI */
    s3_instruction(c, 0x00631c56u, 5u, 0xffec96b1e8ull, 0x0ull);
    {   /* 00631c56 CALL 0x4fb30c */
        c->r[4] -= 4; wr32(c->r[4], 0x631c5bu);
        recomp_call(c, 0x4fb30cu);
    }
    s3_verify_return(c, 0x00631c5bu);
    s3_instruction(c, 0x00631c5bu, 3u, 0xfc4539ull, 0x0ull);
    {   /* 00631c5b CMP dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00631c5eu, 2u, 0xd07eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00631c30; }  /* 00631c5e JLE 0x631c30 */
L_00631c60: ;
    s3_instruction(c, 0x00631c60u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00631c60 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00631c63u, 5u, 0x2bce8ull, 0x0ull);
    {   /* 00631c63 CALL 0x631f24 */
        c->r[4] -= 4; wr32(c->r[4], 0x631c68u);
        CALL_FN(00631f24);
    }
    s3_verify_return(c, 0x00631c68u);
    s3_instruction(c, 0x00631c68u, 3u, 0xe4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe4u);  /* 00631c68 LEA ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00631c6bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00631c6b MOV EDI,EAX */
    s3_instruction(c, 0x00631c6du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00631c6d MOVSD */
    s3_instruction(c, 0x00631c6eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00631c6e MOVSD */
    s3_instruction(c, 0x00631c6fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00631c6f MOVSD */
    s3_instruction(c, 0x00631c70u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00631c70 MOV ESI,dword ptr [EBP + -0x10] */
L_00631c73: ;
    s3_instruction(c, 0x00631c73u, 3u, 0x4c383ull, 0x0ull);
    {   /* 00631c73 ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
    s3_instruction(c, 0x00631c76u, 3u, 0xf44dffull, 0x0ull);
    {   /* 00631c76 DEC dword ptr [EBP + -0xc] */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    s3_instruction(c, 0x00631c79u, 6u, 0xffffff4a850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00631bc9; }  /* 00631c79 JNE 0x631bc9 */
    s3_instruction(c, 0x00631c7fu, 1u, 0x5full, 0x0ull);
    {   /* 00631c7f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00631c80: ;
    s3_instruction(c, 0x00631c80u, 1u, 0x5eull, 0x0ull);
    {   /* 00631c80 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00631c81u, 1u, 0x5bull, 0x0ull);
    {   /* 00631c81 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00631c82u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00631c82 LEAVE */
    s3_instruction(c, 0x00631c83u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00631c83 RET 0x4 */
}
void fn_00631f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00631f24u, 1u, 0x56ull, 0x0ull);
    {   /* 00631f24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631f25u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00631f25 MOV ESI,ECX */
    s3_instruction(c, 0x00631f27u, 2u, 0x6aull, 0x0ull);
    {   /* 00631f27 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631f29u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00631f29 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631f2cu, 5u, 0x1789e8ull, 0x0ull);
    {   /* 00631f2c CALL 0x6336ba */
        c->r[4] -= 4; wr32(c->r[4], 0x631f31u);
        CALL_FN(006336ba);
    }
    s3_verify_return(c, 0x00631f31u);
    s3_instruction(c, 0x00631f31u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00631f31 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00631f34u, 2u, 0xc985ull, 0x0ull);
    {   /* 00631f34 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631f36u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00631f3d; }  /* 00631f36 JNE 0x631f3d */
    s3_instruction(c, 0x00631f38u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00631f38 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00631f3bu, 2u, 0x20ebull, 0x0ull);
    goto L_00631f5d;  /* 00631f3b JMP 0x631f5d */
L_00631f3d: ;
    s3_instruction(c, 0x00631f3du, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00631f3d LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00631f40u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00631f40 NEG EAX */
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
    s3_instruction(c, 0x00631f42u, 2u, 0xc01bull, 0x0ull);
    {   /* 00631f42 SBB EAX,EAX */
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
    s3_instruction(c, 0x00631f44u, 2u, 0xc223ull, 0x0ull);
    {   /* 00631f44 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631f46u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00631f46 MOV EDX,ECX */
    s3_instruction(c, 0x00631f48u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00631f48 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00631f4bu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00631f4b NEG EDX */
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
    s3_instruction(c, 0x00631f4du, 2u, 0xd21bull, 0x0ull);
    {   /* 00631f4d SBB EDX,EDX */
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
    s3_instruction(c, 0x00631f4fu, 2u, 0xd123ull, 0x0ull);
    {   /* 00631f4f AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631f51u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 00631f51 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x00631f54u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00631f54 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00631f57u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00631f57 NEG EAX */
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
    s3_instruction(c, 0x00631f59u, 2u, 0xc01bull, 0x0ull);
    {   /* 00631f59 SBB EAX,EAX */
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
    s3_instruction(c, 0x00631f5bu, 2u, 0xc123ull, 0x0ull);
    {   /* 00631f5b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00631f5d: ;
    s3_instruction(c, 0x00631f5du, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00631f5d MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00631f60u, 1u, 0x5eull, 0x0ull);
    {   /* 00631f60 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00631f61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00631f61 RET */
}
void fn_006336ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006336bau, 1u, 0x56ull, 0x0ull);
    {   /* 006336ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006336bbu, 2u, 0x6aull, 0x0ull);
    {   /* 006336bb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006336bdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006336bd MOV ESI,ECX */
    s3_instruction(c, 0x006336bfu, 5u, 0x16f1e8ull, 0x0ull);
    {   /* 006336bf CALL 0x634db5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6336c4u);
        CALL_FN(00634db5);
    }
    s3_verify_return(c, 0x006336c4u);
    s3_instruction(c, 0x006336c4u, 1u, 0x59ull, 0x0ull);
    {   /* 006336c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006336c5u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 006336c5 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006336c9u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 006336c9 MOV EDX,ECX */
    s3_instruction(c, 0x006336cbu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 006336cb ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x006336ceu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006336ce NEG EDX */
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
    s3_instruction(c, 0x006336d0u, 2u, 0xd21bull, 0x0ull);
    {   /* 006336d0 SBB EDX,EDX */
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
    s3_instruction(c, 0x006336d2u, 2u, 0xd123ull, 0x0ull);
    {   /* 006336d2 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006336d4u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 006336d4 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006336d8u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 006336d8 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x006336dbu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 006336db MOV EDX,ECX */
    s3_instruction(c, 0x006336ddu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 006336dd ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x006336e0u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006336e0 NEG EDX */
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
    s3_instruction(c, 0x006336e2u, 2u, 0xd21bull, 0x0ull);
    {   /* 006336e2 SBB EDX,EDX */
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
    s3_instruction(c, 0x006336e4u, 2u, 0xd123ull, 0x0ull);
    {   /* 006336e4 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006336e6u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006336e6 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006336e9u, 3u, 0x846ffull, 0x0ull);
    {   /* 006336e9 INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x006336ecu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 006336ec LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006336efu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006336ef NEG EAX */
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
    s3_instruction(c, 0x006336f1u, 2u, 0xc01bull, 0x0ull);
    {   /* 006336f1 SBB EAX,EAX */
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
    s3_instruction(c, 0x006336f3u, 2u, 0xc123ull, 0x0ull);
    {   /* 006336f3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006336f5u, 1u, 0x5eull, 0x0ull);
    {   /* 006336f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006336f6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006336f6 RET 0x8 */
}
void fn_00634db5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00634db5u, 5u, 0xa9cd06b8ull, 0x0ull);
    c->r[0] = 0xa9cd06u;  /* 00634db5 MOV EAX,0xa9cd06 */
    s3_instruction(c, 0x00634dbau, 5u, 0x42bdd9e8ull, 0x0ull);
    {   /* 00634dba CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x634dbfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00634dbfu);
    s3_instruction(c, 0x00634dbfu, 1u, 0x51ull, 0x0ull);
    {   /* 00634dbf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634dc0u, 6u, 0xbf68ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68ecu);  /* 00634dc0 MOV ECX,dword ptr [0xbf68ec] */
    s3_instruction(c, 0x00634dc6u, 5u, 0xdfe8ull, 0x0ull);
    {   /* 00634dc6 CALL 0x634eaa */
        c->r[4] -= 4; wr32(c->r[4], 0x634dcbu);
        CALL_FN(00634eaa);
    }
    s3_verify_return(c, 0x00634dcbu);
    s3_instruction(c, 0x00634dcbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00634dcb MOV ECX,EAX */
    s3_instruction(c, 0x00634dcdu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00634dcd MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00634dd0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00634dd0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00634dd2u, 2u, 0xc83bull, 0x0ull);
    {   /* 00634dd2 CMP ECX,EAX */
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
    s3_instruction(c, 0x00634dd4u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00634dd4 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00634dd7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00634dde; }  /* 00634dd7 JE 0x634dde */
    s3_instruction(c, 0x00634dd9u, 5u, 0x43e8ull, 0x0ull);
    {   /* 00634dd9 CALL 0x634e21 */
        c->r[4] -= 4; wr32(c->r[4], 0x634ddeu);
        CALL_FN(00634e21);
    }
    s3_verify_return(c, 0x00634ddeu);
L_00634dde: ;
    s3_instruction(c, 0x00634ddeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00634dde MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00634de1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00634de1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00634de8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00634de8 LEAVE */
    s3_instruction(c, 0x00634de9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00634de9 RET */
}
void fn_00634e21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00634e21u, 1u, 0x56ull, 0x0ull);
    {   /* 00634e21 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634e22u, 2u, 0xc6aull, 0x0ull);
    {   /* 00634e22 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634e24u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00634e24 MOV ESI,ECX */
    s3_instruction(c, 0x00634e26u, 2u, 0x6aull, 0x0ull);
    {   /* 00634e26 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634e28u, 1u, 0x56ull, 0x0ull);
    {   /* 00634e28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634e29u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00634e29 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00634e2fu, 5u, 0x42c20ce8ull, 0x0ull);
    {   /* 00634e2f CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x634e34u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00634e34u);
    s3_instruction(c, 0x00634e34u, 7u, 0xaf7cb80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf7cb8u));  /* 00634e34 MOV dword ptr [ESI + 0xc],0xaf7cb8 */
    s3_instruction(c, 0x00634e3bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00634e3b ADD ESP,0xc */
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
    s3_instruction(c, 0x00634e3eu, 6u, 0xaf7cb406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7cb4u));  /* 00634e3e MOV dword ptr [ESI],0xaf7cb4 */
    s3_instruction(c, 0x00634e44u, 7u, 0xaf7cb00c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf7cb0u));  /* 00634e44 MOV dword ptr [ESI + 0xc],0xaf7cb0 */
    s3_instruction(c, 0x00634e4bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00634e4b MOV EAX,ESI */
    s3_instruction(c, 0x00634e4du, 1u, 0x5eull, 0x0ull);
    {   /* 00634e4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00634e4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00634e4e RET */
}
void fn_00634eaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00634eaau, 5u, 0xa9cd18b8ull, 0x0ull);
    c->r[0] = 0xa9cd18u;  /* 00634eaa MOV EAX,0xa9cd18 */
    s3_instruction(c, 0x00634eafu, 5u, 0x42bce4e8ull, 0x0ull);
    {   /* 00634eaf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x634eb4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00634eb4u);
    s3_instruction(c, 0x00634eb4u, 1u, 0x51ull, 0x0ull);
    {   /* 00634eb4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634eb5u, 1u, 0x56ull, 0x0ull);
    {   /* 00634eb5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634eb6u, 1u, 0x57ull, 0x0ull);
    {   /* 00634eb6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634eb7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00634eb7 MOV EDI,ECX */
    s3_instruction(c, 0x00634eb9u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00634eb9 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00634ebcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00634ebc MOV ECX,ESI */
    s3_instruction(c, 0x00634ebeu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00634ebe MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00634ec1u, 5u, 0xffdce2a0e8ull, 0x0ull);
    {   /* 00634ec1 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x634ec6u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00634ec6u);
    s3_instruction(c, 0x00634ec6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00634ec6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00634ecau, 3u, 0x14c783ull, 0x0ull);
    {   /* 00634eca ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x00634ecdu, 3u, 0x3f83ull, 0x0ull);
    {   /* 00634ecd CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x00634ed0u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00634edf; }  /* 00634ed0 JNE 0x634edf */
    s3_instruction(c, 0x00634ed2u, 2u, 0x106aull, 0x0ull);
    {   /* 00634ed2 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634ed4u, 2u, 0x1c6aull, 0x0ull);
    {   /* 00634ed4 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634ed6u, 5u, 0xffdce2bbe8ull, 0x0ull);
    {   /* 00634ed6 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x634edbu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00634edbu);
    s3_instruction(c, 0x00634edbu, 1u, 0x59ull, 0x0ull);
    {   /* 00634edb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00634edcu, 1u, 0x59ull, 0x0ull);
    {   /* 00634edc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00634eddu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00634edd MOV dword ptr [EDI],EAX */
L_00634edf: ;
    s3_instruction(c, 0x00634edfu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00634edf MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00634ee1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00634ee1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00634ee3u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00634ee3 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00634ee5u, 3u, 0x44effull, 0x0ull);
    {   /* 00634ee5 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00634ee8u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00634eed; }  /* 00634ee8 JNE 0x634eed */
    s3_instruction(c, 0x00634eeau, 3u, 0x2683ull, 0x0ull);
    {   /* 00634eea AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00634eed: ;
    s3_instruction(c, 0x00634eedu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00634eed MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00634ef0u, 1u, 0x5full, 0x0ull);
    {   /* 00634ef0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00634ef1u, 1u, 0x5eull, 0x0ull);
    {   /* 00634ef1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00634ef2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00634ef2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00634ef9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00634ef9 LEAVE */
    s3_instruction(c, 0x00634efau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00634efa RET */
}
void fn_00636ebd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00636ebdu, 5u, 0xa9cfb8b8ull, 0x0ull);
    c->r[0] = 0xa9cfb8u;  /* 00636ebd MOV EAX,0xa9cfb8 */
    s3_instruction(c, 0x00636ec2u, 5u, 0x429cd1e8ull, 0x0ull);
    {   /* 00636ec2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x636ec7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00636ec7u);
    s3_instruction(c, 0x00636ec7u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00636ec7 SUB ESP,0xc */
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
    s3_instruction(c, 0x00636ecau, 1u, 0x53ull, 0x0ull);
    {   /* 00636eca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636ecbu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00636ecb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00636ecdu, 1u, 0x56ull, 0x0ull);
    {   /* 00636ecd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636eceu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00636ece MOV ESI,ECX */
    s3_instruction(c, 0x00636ed0u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00636ed0 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00636ed3u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00636ed3 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00636ed6u, 5u, 0xf7968ull, 0x0ull);
    {   /* 00636ed6 PUSH 0xf79 */
        uint32_t v_ = 0xf79u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636edbu, 1u, 0x50ull, 0x0ull);
    {   /* 00636edb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636edcu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00636edc MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00636edfu, 5u, 0x167921e8ull, 0x0ull);
    {   /* 00636edf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x636ee4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00636ee4u);
    s3_instruction(c, 0x00636ee4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00636ee4 MOV ECX,EAX */
    s3_instruction(c, 0x00636ee6u, 5u, 0xffdcf56ae8ull, 0x0ull);
    {   /* 00636ee6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x636eebu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00636eebu);
    s3_instruction(c, 0x00636eebu, 6u, 0x3ccb6ffull, 0x0ull);
    {   /* 00636eeb PUSH dword ptr [ESI + 0x3cc] */
        uint32_t v_ = rd32((c->r[6] + 0x3ccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636ef1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00636ef1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00636ef3u, 1u, 0x50ull, 0x0ull);
    {   /* 00636ef3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636ef4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00636ef4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00636ef7u, 1u, 0x50ull, 0x0ull);
    {   /* 00636ef7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636ef8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00636ef8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00636efcu, 5u, 0xffe0ec4ae8ull, 0x0ull);
    {   /* 00636efc CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x636f01u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00636f01u);
    s3_instruction(c, 0x00636f01u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00636f01 ADD ESP,0xc */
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
    s3_instruction(c, 0x00636f04u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00636f04 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00636f07u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00636f07 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00636f0au, 5u, 0xffdcf3d0e8ull, 0x0ull);
    {   /* 00636f0a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x636f0fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00636f0fu);
    s3_instruction(c, 0x00636f0fu, 1u, 0x53ull, 0x0ull);
    {   /* 00636f0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636f10u, 1u, 0x53ull, 0x0ull);
    {   /* 00636f10 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636f11u, 1u, 0x53ull, 0x0ull);
    {   /* 00636f11 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636f12u, 1u, 0x53ull, 0x0ull);
    {   /* 00636f12 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636f13u, 1u, 0x51ull, 0x0ull);
    {   /* 00636f13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636f14u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00636f14 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00636f17u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00636f17 MOV ECX,ESP */
    s3_instruction(c, 0x00636f19u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00636f19 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00636f1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00636f1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636f1du, 5u, 0xffdf12efe8ull, 0x0ull);
    {   /* 00636f1d CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x636f22u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00636f22u);
    s3_instruction(c, 0x00636f22u, 5u, 0x35bcd6e8ull, 0x0ull);
    {   /* 00636f22 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x636f27u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x00636f27u);
    s3_instruction(c, 0x00636f27u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00636f27 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00636f2au, 3u, 0x7f883ull, 0x0ull);
    {   /* 00636f2a CMP EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00636f2du, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00636f32; }  /* 00636f2d JE 0x636f32 */
    s3_instruction(c, 0x00636f2fu, 2u, 0x16aull, 0x0ull);
    {   /* 00636f2f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636f31u, 1u, 0x5bull, 0x0ull);
    {   /* 00636f31 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00636f32: ;
    s3_instruction(c, 0x00636f32u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00636f32 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00636f36u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00636f36 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00636f39u, 5u, 0xffdcf3a1e8ull, 0x0ull);
    {   /* 00636f39 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x636f3eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00636f3eu);
    s3_instruction(c, 0x00636f3eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00636f3e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00636f41u, 1u, 0x5eull, 0x0ull);
    {   /* 00636f41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00636f42u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00636f42 MOV EAX,EBX */
    s3_instruction(c, 0x00636f44u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00636f44 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00636f4bu, 1u, 0x5bull, 0x0ull);
    {   /* 00636f4b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00636f4cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00636f4c LEAVE */
    s3_instruction(c, 0x00636f4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00636f4d RET */
}
void fn_0063717a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0063717au, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0063717a MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0063717eu, 5u, 0x1552dull, 0x0ull);
    {   /* 0063717e SUB EAX,0x155 */
        uint32_t a_ = c->r[0], b_ = 0x155u;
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
    s3_instruction(c, 0x00637183u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006371a1; }  /* 00637183 JE 0x6371a1 */
    s3_instruction(c, 0x00637185u, 1u, 0x48ull, 0x0ull);
    {   /* 00637185 DEC EAX */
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
    s3_instruction(c, 0x00637186u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00637196; }  /* 00637186 JE 0x637196 */
    s3_instruction(c, 0x00637188u, 1u, 0x48ull, 0x0ull);
    {   /* 00637188 DEC EAX */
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
    s3_instruction(c, 0x00637189u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006371aa; }  /* 00637189 JNE 0x6371aa */
    s3_instruction(c, 0x0063718bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0063718b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063718fu, 5u, 0x20ce8ull, 0x0ull);
    {   /* 0063718f CALL 0x6373a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x637194u);
        CALL_FN(006373a0);
    }
    s3_verify_return(c, 0x00637194u);
    s3_instruction(c, 0x00637194u, 2u, 0x14ebull, 0x0ull);
    goto L_006371aa;  /* 00637194 JMP 0x6371aa */
L_00637196: ;
    s3_instruction(c, 0x00637196u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00637196 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063719au, 5u, 0xee8ull, 0x0ull);
    {   /* 0063719a CALL 0x6371ad */
        c->r[4] -= 4; wr32(c->r[4], 0x63719fu);
        CALL_FN(006371ad);
    }
    s3_verify_return(c, 0x0063719fu);
    s3_instruction(c, 0x0063719fu, 2u, 0x9ebull, 0x0ull);
    goto L_006371aa;  /* 0063719f JMP 0x6371aa */
L_006371a1: ;
    s3_instruction(c, 0x006371a1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006371a1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006371a5u, 5u, 0x17e8ull, 0x0ull);
    {   /* 006371a5 CALL 0x6371c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6371aau);
        CALL_FN(006371c1);
    }
    s3_verify_return(c, 0x006371aau);
L_006371aa: ;
    s3_instruction(c, 0x006371aau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006371aa RET 0x8 */
}
void fn_006371ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006371adu, 3u, 0x2183ull, 0x0ull);
    {   /* 006371ad AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006371b0u, 7u, 0x3cca183ull, 0x0ull);
    {   /* 006371b0 AND dword ptr [ECX + 0x3cc],0x0 */
        uint32_t ad_ = (c->r[1] + 0x3ccu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006371b7u, 7u, 0x10441c7ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(0x1u));  /* 006371b7 MOV dword ptr [ECX + 0x4],0x1 */
    s3_instruction(c, 0x006371beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006371be RET 0x4 */
}
void fn_006371c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006371c1u, 5u, 0xa9d04eb8ull, 0x0ull);
    c->r[0] = 0xa9d04eu;  /* 006371c1 MOV EAX,0xa9d04e */
    s3_instruction(c, 0x006371c6u, 5u, 0x4299cde8ull, 0x0ull);
    {   /* 006371c6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6371cbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006371cbu);
    s3_instruction(c, 0x006371cbu, 6u, 0x3acec81ull, 0x0ull);
    {   /* 006371cb SUB ESP,0x3ac */
        uint32_t a_ = c->r[4], b_ = 0x3acu;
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
    s3_instruction(c, 0x006371d1u, 1u, 0x53ull, 0x0ull);
    {   /* 006371d1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006371d2u, 1u, 0x56ull, 0x0ull);
    {   /* 006371d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006371d3u, 1u, 0x57ull, 0x0ull);
    {   /* 006371d3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006371d4u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 006371d4 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006371d7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006371d7 MOV ESI,ECX */
    s3_instruction(c, 0x006371d9u, 2u, 0x16aull, 0x0ull);
    {   /* 006371d9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006371dbu, 1u, 0x5bull, 0x0ull);
    {   /* 006371db POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006371dcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006371dc MOV ECX,EDI */
    s3_instruction(c, 0x006371deu, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 006371de MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x006371e0u, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 006371e0 MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x006371e3u, 5u, 0xffdcf40be8ull, 0x0ull);
    {   /* 006371e3 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6371e8u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x006371e8u);
    s3_instruction(c, 0x006371e8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006371e8 MOV ECX,EDI */
    s3_instruction(c, 0x006371eau, 3u, 0xb4588ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((uint8_t)c->r[0]));  /* 006371ea MOV byte ptr [EBP + 0xb],AL */
    s3_instruction(c, 0x006371edu, 5u, 0xffdcf401e8ull, 0x0ull);
    {   /* 006371ed CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6371f2u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x006371f2u);
    s3_instruction(c, 0x006371f2u, 6u, 0xfffffe108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe10u);  /* 006371f2 LEA ECX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x006371f8u, 6u, 0x3dc8688ull, 0x0ull);
    wr8((c->r[6] + 0x3dcu), (uint8_t)((uint8_t)c->r[0]));  /* 006371f8 MOV byte ptr [ESI + 0x3dc],AL */
    s3_instruction(c, 0x006371feu, 5u, 0xffe03d1ae8ull, 0x0ull);
    {   /* 006371fe CALL 0x43af1d */
        c->r[4] -= 4; wr32(c->r[4], 0x637203u);
        recomp_call(c, 0x43af1du);
    }
    s3_verify_return(c, 0x00637203u);
    s3_instruction(c, 0x00637203u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00637203 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00637207u, 6u, 0xfffffc488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc48u);  /* 00637207 LEA ECX,dword ptr [EBP + -0x3b8] */
    s3_instruction(c, 0x0063720du, 5u, 0xffe03d0be8ull, 0x0ull);
    {   /* 0063720d CALL 0x43af1d */
        c->r[4] -= 4; wr32(c->r[4], 0x637212u);
        recomp_call(c, 0x43af1du);
    }
    s3_verify_return(c, 0x00637212u);
    s3_instruction(c, 0x00637212u, 1u, 0x57ull, 0x0ull);
    {   /* 00637212 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637213u, 6u, 0xfffffe108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe10u);  /* 00637213 LEA ECX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x00637219u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00637219 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0063721cu, 5u, 0xffeb0279e8ull, 0x0ull);
    {   /* 0063721c CALL 0x4e749a */
        c->r[4] -= 4; wr32(c->r[4], 0x637221u);
        recomp_call(c, 0x4e749au);
    }
    s3_verify_return(c, 0x00637221u);
    s3_instruction(c, 0x00637221u, 6u, 0xfffffe10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe10u);  /* 00637221 LEA EAX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x00637227u, 1u, 0x50ull, 0x0ull);
    {   /* 00637227 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637228u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00637228 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0063722bu, 5u, 0xffe1a311e8ull, 0x0ull);
    {   /* 0063722b CALL 0x451541 */
        c->r[4] -= 4; wr32(c->r[4], 0x637230u);
        recomp_call(c, 0x451541u);
    }
    s3_verify_return(c, 0x00637230u);
    s3_instruction(c, 0x00637230u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00637230 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00637233u, 1u, 0x50ull, 0x0ull);
    {   /* 00637233 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637234u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00637234 MOV ECX,EDI */
    s3_instruction(c, 0x00637236u, 5u, 0xffe380d1e8ull, 0x0ull);
    {   /* 00637236 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x63723bu);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x0063723bu);
    s3_instruction(c, 0x0063723bu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0063723b LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0063723eu, 1u, 0x50ull, 0x0ull);
    {   /* 0063723e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063723fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0063723f MOV ECX,EDI */
    s3_instruction(c, 0x00637241u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00637241 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00637245u, 5u, 0xffe380c2e8ull, 0x0ull);
    {   /* 00637245 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x63724au);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x0063724au);
    s3_instruction(c, 0x0063724au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0063724a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063724du, 1u, 0x50ull, 0x0ull);
    {   /* 0063724d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063724eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0063724e MOV ECX,EDI */
    s3_instruction(c, 0x00637250u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00637250 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00637254u, 5u, 0xffe380b3e8ull, 0x0ull);
    {   /* 00637254 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x637259u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00637259u);
    s3_instruction(c, 0x00637259u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00637259 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0063725cu, 1u, 0x50ull, 0x0ull);
    {   /* 0063725c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063725du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0063725d MOV ECX,EDI */
    s3_instruction(c, 0x0063725fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0063725f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00637263u, 5u, 0xffe380a4e8ull, 0x0ull);
    {   /* 00637263 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x637268u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00637268u);
    s3_instruction(c, 0x00637268u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00637268 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063726bu, 1u, 0x50ull, 0x0ull);
    {   /* 0063726b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063726cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0063726c MOV ECX,EDI */
    s3_instruction(c, 0x0063726eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0063726e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00637272u, 5u, 0xffe38095e8ull, 0x0ull);
    {   /* 00637272 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x637277u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00637277u);
    s3_instruction(c, 0x00637277u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00637277 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0063727au, 1u, 0x50ull, 0x0ull);
    {   /* 0063727a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063727bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0063727b MOV ECX,EDI */
    s3_instruction(c, 0x0063727du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0063727d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00637281u, 5u, 0xffe38086e8ull, 0x0ull);
    {   /* 00637281 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x637286u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00637286u);
    s3_instruction(c, 0x00637286u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00637286 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00637289u, 1u, 0x50ull, 0x0ull);
    {   /* 00637289 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063728au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0063728a MOV ECX,EDI */
    s3_instruction(c, 0x0063728cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0063728c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00637290u, 5u, 0xffe38077e8ull, 0x0ull);
    {   /* 00637290 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x637295u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00637295u);
    s3_instruction(c, 0x00637295u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00637295 MOV ECX,EDI */
    s3_instruction(c, 0x00637297u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00637297 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0063729bu, 5u, 0xffdcf389e8ull, 0x0ull);
    {   /* 0063729b CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x6372a0u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x006372a0u);
    s3_instruction(c, 0x006372a0u, 6u, 0x3cc8689ull, 0x0ull);
    wr32((c->r[6] + 0x3ccu), (uint32_t)(c->r[0]));  /* 006372a0 MOV dword ptr [ESI + 0x3cc],EAX */
    s3_instruction(c, 0x006372a6u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006372a6 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006372a9u, 1u, 0x50ull, 0x0ull);
    {   /* 006372a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006372aau, 6u, 0x39c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x39cu);  /* 006372aa LEA ECX,dword ptr [ESI + 0x39c] */
    s3_instruction(c, 0x006372b0u, 5u, 0xffde0f14e8ull, 0x0ull);
    {   /* 006372b0 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6372b5u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006372b5u);
    s3_instruction(c, 0x006372b5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006372b5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006372b8u, 1u, 0x50ull, 0x0ull);
    {   /* 006372b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006372b9u, 6u, 0x3a08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3a0u);  /* 006372b9 LEA ECX,dword ptr [ESI + 0x3a0] */
    s3_instruction(c, 0x006372bfu, 5u, 0xffde0f05e8ull, 0x0ull);
    {   /* 006372bf CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6372c4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006372c4u);
    s3_instruction(c, 0x006372c4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006372c4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006372c7u, 1u, 0x50ull, 0x0ull);
    {   /* 006372c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006372c8u, 6u, 0x3a48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3a4u);  /* 006372c8 LEA ECX,dword ptr [ESI + 0x3a4] */
    s3_instruction(c, 0x006372ceu, 5u, 0xffde0ef6e8ull, 0x0ull);
    {   /* 006372ce CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6372d3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006372d3u);
    s3_instruction(c, 0x006372d3u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006372d3 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006372d6u, 1u, 0x50ull, 0x0ull);
    {   /* 006372d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006372d7u, 6u, 0x3a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3a8u);  /* 006372d7 LEA ECX,dword ptr [ESI + 0x3a8] */
    s3_instruction(c, 0x006372ddu, 5u, 0xffde0ee7e8ull, 0x0ull);
    {   /* 006372dd CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6372e2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006372e2u);
    s3_instruction(c, 0x006372e2u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006372e2 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006372e5u, 1u, 0x50ull, 0x0ull);
    {   /* 006372e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006372e6u, 6u, 0x3ac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3acu);  /* 006372e6 LEA ECX,dword ptr [ESI + 0x3ac] */
    s3_instruction(c, 0x006372ecu, 5u, 0xffde0ed8e8ull, 0x0ull);
    {   /* 006372ec CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6372f1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006372f1u);
    s3_instruction(c, 0x006372f1u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006372f1 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006372f4u, 1u, 0x50ull, 0x0ull);
    {   /* 006372f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006372f5u, 6u, 0x3b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3b0u);  /* 006372f5 LEA ECX,dword ptr [ESI + 0x3b0] */
    s3_instruction(c, 0x006372fbu, 5u, 0xffde0ec9e8ull, 0x0ull);
    {   /* 006372fb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x637300u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00637300u);
    s3_instruction(c, 0x00637300u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00637300 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00637303u, 1u, 0x50ull, 0x0ull);
    {   /* 00637303 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637304u, 6u, 0x3b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3b4u);  /* 00637304 LEA ECX,dword ptr [ESI + 0x3b4] */
    s3_instruction(c, 0x0063730au, 5u, 0xffde0ebae8ull, 0x0ull);
    {   /* 0063730a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x63730fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0063730fu);
    s3_instruction(c, 0x0063730fu, 4u, 0x20b45f6ull, 0x0ull);
    {   /* 0063730f TEST byte ptr [EBP + 0xb],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xbu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00637313u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00637339; }  /* 00637313 JE 0x637339 */
    s3_instruction(c, 0x00637315u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00637315 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00637319u, 1u, 0x57ull, 0x0ull);
    {   /* 00637319 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063731au, 6u, 0xfffffc488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc48u);  /* 0063731a LEA ECX,dword ptr [EBP + -0x3b8] */
    s3_instruction(c, 0x00637320u, 5u, 0xffeb0175e8ull, 0x0ull);
    {   /* 00637320 CALL 0x4e749a */
        c->r[4] -= 4; wr32(c->r[4], 0x637325u);
        recomp_call(c, 0x4e749au);
    }
    s3_verify_return(c, 0x00637325u);
    s3_instruction(c, 0x00637325u, 6u, 0xfffffc48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc48u);  /* 00637325 LEA EAX,dword ptr [EBP + -0x3b8] */
    s3_instruction(c, 0x0063732bu, 1u, 0x50ull, 0x0ull);
    {   /* 0063732b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063732cu, 6u, 0x1d58e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d5u);  /* 0063732c LEA ECX,dword ptr [ESI + 0x1d5] */
    s3_instruction(c, 0x00637332u, 5u, 0xffe1a20ae8ull, 0x0ull);
    {   /* 00637332 CALL 0x451541 */
        c->r[4] -= 4; wr32(c->r[4], 0x637337u);
        recomp_call(c, 0x451541u);
    }
    s3_verify_return(c, 0x00637337u);
    s3_instruction(c, 0x00637337u, 2u, 0x3ebull, 0x0ull);
    goto L_0063733c;  /* 00637337 JMP 0x63733c */
L_00637339: ;
    s3_instruction(c, 0x00637339u, 3u, 0xc5e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 00637339 MOV dword ptr [ESI + 0xc],EBX */
L_0063733c: ;
    s3_instruction(c, 0x0063733cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0063733c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0063733fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0063733f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00637343u, 5u, 0xffdcef97e8ull, 0x0ull);
    {   /* 00637343 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x637348u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00637348u);
    s3_instruction(c, 0x00637348u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00637348 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0063734bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0063734b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0063734fu, 5u, 0xffdcef8be8ull, 0x0ull);
    {   /* 0063734f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x637354u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00637354u);
    s3_instruction(c, 0x00637354u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00637354 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00637357u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00637357 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0063735bu, 5u, 0xffdcef7fe8ull, 0x0ull);
    {   /* 0063735b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x637360u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00637360u);
    s3_instruction(c, 0x00637360u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00637360 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00637363u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00637363 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00637367u, 5u, 0xffdcef73e8ull, 0x0ull);
    {   /* 00637367 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x63736cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0063736cu);
    s3_instruction(c, 0x0063736cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0063736c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063736fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0063736f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00637373u, 5u, 0xffdcef67e8ull, 0x0ull);
    {   /* 00637373 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x637378u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00637378u);
    s3_instruction(c, 0x00637378u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00637378 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0063737bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0063737b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0063737fu, 5u, 0xffdcef5be8ull, 0x0ull);
    {   /* 0063737f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x637384u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00637384u);
    s3_instruction(c, 0x00637384u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00637384 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00637387u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00637387 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0063738au, 5u, 0xffdcef50e8ull, 0x0ull);
    {   /* 0063738a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x63738fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0063738fu);
    s3_instruction(c, 0x0063738fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0063738f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00637392u, 1u, 0x5full, 0x0ull);
    {   /* 00637392 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00637393u, 1u, 0x5eull, 0x0ull);
    {   /* 00637393 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00637394u, 1u, 0x5bull, 0x0ull);
    {   /* 00637394 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00637395u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00637395 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0063739cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0063739c LEAVE */
    s3_instruction(c, 0x0063739du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0063739d RET 0x4 */
}
void fn_006373a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006373a0u, 5u, 0xa9d078b8ull, 0x0ull);
    c->r[0] = 0xa9d078u;  /* 006373a0 MOV EAX,0xa9d078 */
    s3_instruction(c, 0x006373a5u, 5u, 0x4297eee8ull, 0x0ull);
    {   /* 006373a5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6373aau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006373aau);
    s3_instruction(c, 0x006373aau, 3u, 0xcec83ull, 0x0ull);
    {   /* 006373aa SUB ESP,0xc */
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
    s3_instruction(c, 0x006373adu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006373ad MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006373b0u, 1u, 0x53ull, 0x0ull);
    {   /* 006373b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006373b1u, 5u, 0xffdcf23de8ull, 0x0ull);
    {   /* 006373b1 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6373b6u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x006373b6u);
    s3_instruction(c, 0x006373b6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 006373b6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006373b8u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 006373b8 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x006373bbu, 2u, 0xc33aull, 0x0ull);
    {   /* 006373bb CMP AL,BL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006373bdu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006373bd MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006373c0u, 6u, 0xa6840full, 0x0ull);
    if (c->eflags_zf) { goto L_0063746c; }  /* 006373c0 JE 0x63746c */
    s3_instruction(c, 0x006373c6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006373c6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006373c9u, 5u, 0xffdcf225e8ull, 0x0ull);
    {   /* 006373c9 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6373ceu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x006373ceu);
    s3_instruction(c, 0x006373ceu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 006373ce MOVZX EAX,AL */
    s3_instruction(c, 0x006373d1u, 1u, 0x48ull, 0x0ull);
    {   /* 006373d1 DEC EAX */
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
    s3_instruction(c, 0x006373d2u, 2u, 0x5e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00637432; }  /* 006373d2 JE 0x637432 */
    s3_instruction(c, 0x006373d4u, 1u, 0x48ull, 0x0ull);
    {   /* 006373d4 DEC EAX */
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
    s3_instruction(c, 0x006373d5u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00637408; }  /* 006373d5 JE 0x637408 */
    s3_instruction(c, 0x006373d7u, 1u, 0x48ull, 0x0ull);
    {   /* 006373d7 DEC EAX */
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
    s3_instruction(c, 0x006373d8u, 6u, 0x8e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0063746c; }  /* 006373d8 JNE 0x63746c */
    s3_instruction(c, 0x006373deu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006373de LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006373e1u, 5u, 0xf7668ull, 0x0ull);
    {   /* 006373e1 PUSH 0xf76 */
        uint32_t v_ = 0xf76u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006373e6u, 1u, 0x50ull, 0x0ull);
    {   /* 006373e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006373e7u, 5u, 0x167419e8ull, 0x0ull);
    {   /* 006373e7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6373ecu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006373ecu);
    s3_instruction(c, 0x006373ecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006373ec MOV ECX,EAX */
    s3_instruction(c, 0x006373eeu, 5u, 0xffdcf062e8ull, 0x0ull);
    {   /* 006373ee CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6373f3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006373f3u);
    s3_instruction(c, 0x006373f3u, 1u, 0x50ull, 0x0ull);
    {   /* 006373f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006373f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006373f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006373f7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006373f7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006373fbu, 5u, 0xffde0dc9e8ull, 0x0ull);
    {   /* 006373fb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x637400u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00637400u);
    s3_instruction(c, 0x00637400u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00637400 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00637403u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00637403 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00637406u, 2u, 0x52ebull, 0x0ull);
    goto L_0063745a;  /* 00637406 JMP 0x63745a */
L_00637408: ;
    s3_instruction(c, 0x00637408u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00637408 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0063740bu, 5u, 0xf7768ull, 0x0ull);
    {   /* 0063740b PUSH 0xf77 */
        uint32_t v_ = 0xf77u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637410u, 1u, 0x50ull, 0x0ull);
    {   /* 00637410 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637411u, 5u, 0x1673efe8ull, 0x0ull);
    {   /* 00637411 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x637416u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00637416u);
    s3_instruction(c, 0x00637416u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00637416 MOV ECX,EAX */
    s3_instruction(c, 0x00637418u, 5u, 0xffdcf038e8ull, 0x0ull);
    {   /* 00637418 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x63741du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0063741du);
    s3_instruction(c, 0x0063741du, 1u, 0x50ull, 0x0ull);
    {   /* 0063741d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063741eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0063741e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00637421u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00637421 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00637425u, 5u, 0xffde0d9fe8ull, 0x0ull);
    {   /* 00637425 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x63742au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0063742au);
    s3_instruction(c, 0x0063742au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0063742a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0063742du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0063742d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00637430u, 2u, 0x28ebull, 0x0ull);
    goto L_0063745a;  /* 00637430 JMP 0x63745a */
L_00637432: ;
    s3_instruction(c, 0x00637432u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00637432 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00637435u, 5u, 0xf7568ull, 0x0ull);
    {   /* 00637435 PUSH 0xf75 */
        uint32_t v_ = 0xf75u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063743au, 1u, 0x50ull, 0x0ull);
    {   /* 0063743a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063743bu, 5u, 0x1673c5e8ull, 0x0ull);
    {   /* 0063743b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x637440u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00637440u);
    s3_instruction(c, 0x00637440u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00637440 MOV ECX,EAX */
    s3_instruction(c, 0x00637442u, 5u, 0xffdcf00ee8ull, 0x0ull);
    {   /* 00637442 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x637447u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00637447u);
    s3_instruction(c, 0x00637447u, 1u, 0x50ull, 0x0ull);
    {   /* 00637447 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637448u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00637448 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063744bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0063744b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0063744fu, 5u, 0xffde0d75e8ull, 0x0ull);
    {   /* 0063744f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x637454u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00637454u);
    s3_instruction(c, 0x00637454u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00637454 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00637457u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00637457 LEA ECX,dword ptr [EBP + -0x18] */
L_0063745a: ;
    s3_instruction(c, 0x0063745au, 5u, 0xffdcee80e8ull, 0x0ull);
    {   /* 0063745a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x63745fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0063745fu);
    s3_instruction(c, 0x0063745fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0063745f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00637462u, 2u, 0xc6aull, 0x0ull);
    {   /* 00637462 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637464u, 1u, 0x50ull, 0x0ull);
    {   /* 00637464 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00637465u, 5u, 0xffe5924be8ull, 0x0ull);
    {   /* 00637465 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x63746au);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0063746au);
    s3_instruction(c, 0x0063746au, 1u, 0x59ull, 0x0ull);
    {   /* 0063746a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063746bu, 1u, 0x59ull, 0x0ull);
    {   /* 0063746b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0063746c: ;
    s3_instruction(c, 0x0063746cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0063746c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00637470u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00637470 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00637473u, 5u, 0xffdcee67e8ull, 0x0ull);
    {   /* 00637473 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x637478u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00637478u);
    s3_instruction(c, 0x00637478u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00637478 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0063747bu, 1u, 0x5bull, 0x0ull);
    {   /* 0063747b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0063747cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0063747c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00637483u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00637483 LEAVE */
    s3_instruction(c, 0x00637484u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00637484 RET 0x4 */
}
void fn_006395d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006395d3u, 5u, 0xa9d164b8ull, 0x0ull);
    c->r[0] = 0xa9d164u;  /* 006395d3 MOV EAX,0xa9d164 */
    s3_instruction(c, 0x006395d8u, 5u, 0x4275bbe8ull, 0x0ull);
    {   /* 006395d8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6395ddu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006395ddu);
    s3_instruction(c, 0x006395ddu, 1u, 0x51ull, 0x0ull);
    {   /* 006395dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006395deu, 1u, 0x56ull, 0x0ull);
    {   /* 006395de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006395dfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006395df MOV ESI,ECX */
    s3_instruction(c, 0x006395e1u, 7u, 0xaf7dfcf446c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff4u), (uint32_t)(0xaf7dfcu));  /* 006395e1 MOV dword ptr [ESI + -0xc],0xaf7dfc */
    s3_instruction(c, 0x006395e8u, 7u, 0xaf7db0f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf7db0u));  /* 006395e8 MOV dword ptr [ESI + -0x8],0xaf7db0 */
    s3_instruction(c, 0x006395efu, 7u, 0xaf7dacfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf7dacu));  /* 006395ef MOV dword ptr [ESI + -0x4],0xaf7dac */
    s3_instruction(c, 0x006395f6u, 1u, 0x57ull, 0x0ull);
    {   /* 006395f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006395f7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006395f7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006395fau, 6u, 0xaf7da806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7da8u));  /* 006395fa MOV dword ptr [ESI],0xaf7da8 */
    s3_instruction(c, 0x00639600u, 6u, 0xfc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfcu);  /* 00639600 LEA ECX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x00639606u, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 00639606 MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0063960du, 5u, 0xc24fe8ull, 0x0ull);
    {   /* 0063960d CALL 0x645861 */
        c->r[4] -= 4; wr32(c->r[4], 0x639612u);
        CALL_FN(00645861);
    }
    s3_verify_return(c, 0x00639612u);
    s3_instruction(c, 0x00639612u, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 00639612 LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00639618u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00639618 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0063961cu, 6u, 0xaf7e0c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7e0cu));  /* 0063961c MOV dword ptr [ECX],0xaf7e0c */
    s3_instruction(c, 0x00639622u, 5u, 0xc1e9e8ull, 0x0ull);
    {   /* 00639622 CALL 0x645810 */
        c->r[4] -= 4; wr32(c->r[4], 0x639627u);
        recomp_call(c, 0x645810u);
    }
    s3_verify_return(c, 0x00639627u);
    s3_instruction(c, 0x00639627u, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 00639627 LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0063962du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0063962d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00639631u, 6u, 0xaf7e1001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7e10u));  /* 00639631 MOV dword ptr [ECX],0xaf7e10 */
    s3_instruction(c, 0x00639637u, 5u, 0xc045e8ull, 0x0ull);
    {   /* 00639637 CALL 0x645681 */
        c->r[4] -= 4; wr32(c->r[4], 0x63963cu);
        CALL_FN(00645681);
    }
    s3_verify_return(c, 0x0063963cu);
    s3_instruction(c, 0x0063963cu, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 0063963c LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00639642u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00639642 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00639646u, 6u, 0xaf7e1401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7e14u));  /* 00639646 MOV dword ptr [ECX],0xaf7e14 */
    s3_instruction(c, 0x0063964cu, 5u, 0xbdf0e8ull, 0x0ull);
    {   /* 0063964c CALL 0x645441 */
        c->r[4] -= 4; wr32(c->r[4], 0x639651u);
        CALL_FN(00645441);
    }
    s3_verify_return(c, 0x00639651u);
    s3_instruction(c, 0x00639651u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00639651 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00639657u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00639657 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0063965bu, 6u, 0xaf7e1801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7e18u));  /* 0063965b MOV dword ptr [ECX],0xaf7e18 */
    s3_instruction(c, 0x00639661u, 5u, 0xbbdee8ull, 0x0ull);
    {   /* 00639661 CALL 0x645244 */
        c->r[4] -= 4; wr32(c->r[4], 0x639666u);
        CALL_FN(00645244);
    }
    s3_verify_return(c, 0x00639666u);
    s3_instruction(c, 0x00639666u, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 00639666 LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x00639669u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00639669 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0063966du, 6u, 0xaf7e1c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7e1cu));  /* 0063966d MOV dword ptr [ECX],0xaf7e1c */
    s3_instruction(c, 0x00639673u, 5u, 0xbb54e8ull, 0x0ull);
    {   /* 00639673 CALL 0x6451cc */
        c->r[4] -= 4; wr32(c->r[4], 0x639678u);
        CALL_FN(006451cc);
    }
    s3_verify_return(c, 0x00639678u);
    s3_instruction(c, 0x00639678u, 3u, 0x584e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x58u);  /* 00639678 LEA ECX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x0063967bu, 5u, 0xaf19c0bfull, 0x0ull);
    c->r[7] = 0xaf19c0u;  /* 0063967b MOV EDI,0xaf19c0 */
    s3_instruction(c, 0x00639680u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00639680 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00639684u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00639684 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00639686u, 5u, 0xffe3b9fae8ull, 0x0ull);
    {   /* 00639686 CALL 0x475085 */
        c->r[4] -= 4; wr32(c->r[4], 0x63968bu);
        recomp_call(c, 0x475085u);
    }
    s3_verify_return(c, 0x0063968bu);
    s3_instruction(c, 0x0063968bu, 3u, 0x444e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x44u);  /* 0063968b LEA ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x0063968eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0063968e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00639692u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00639692 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00639694u, 5u, 0xffe3b9ece8ull, 0x0ull);
    {   /* 00639694 CALL 0x475085 */
        c->r[4] -= 4; wr32(c->r[4], 0x639699u);
        recomp_call(c, 0x475085u);
    }
    s3_verify_return(c, 0x00639699u);
    s3_instruction(c, 0x00639699u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 00639699 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x0063969cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0063969c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006396a0u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 006396a0 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x006396a2u, 5u, 0xffe3b9dee8ull, 0x0ull);
    {   /* 006396a2 CALL 0x475085 */
        c->r[4] -= 4; wr32(c->r[4], 0x6396a7u);
        recomp_call(c, 0x475085u);
    }
    s3_verify_return(c, 0x006396a7u);
    s3_instruction(c, 0x006396a7u, 4u, 0x2c7e83ull, 0x0ull);
    {   /* 006396a7 CMP dword ptr [ESI + 0x2c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x2cu);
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
    s3_instruction(c, 0x006396abu, 3u, 0x287e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x28u);  /* 006396ab LEA EDI,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x006396aeu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006396ae MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006396b2u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006396c1; }  /* 006396b2 JE 0x6396c1 */
    s3_instruction(c, 0x006396b4u, 2u, 0x6aull, 0x0ull);
    {   /* 006396b4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006396b6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006396b6 MOV ECX,EDI */
    s3_instruction(c, 0x006396b8u, 5u, 0xffe3a90fe8ull, 0x0ull);
    {   /* 006396b8 CALL 0x473fcc */
        c->r[4] -= 4; wr32(c->r[4], 0x6396bdu);
        CALL_FN(00473fcc);
    }
    s3_verify_return(c, 0x006396bdu);
    s3_instruction(c, 0x006396bdu, 4u, 0x46783ull, 0x0ull);
    {   /* 006396bd AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006396c1: ;
    s3_instruction(c, 0x006396c1u, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 006396c1 MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x006396c4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006396c4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006396c6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006396c6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006396cau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006396d2; }  /* 006396ca JE 0x6396d2 */
    s3_instruction(c, 0x006396ccu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006396cc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006396ceu, 1u, 0x50ull, 0x0ull);
    {   /* 006396ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006396cfu, 3u, 0x851ffull, 0x0ull);
    {   /* 006396cf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6396d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006396d2u);
L_006396d2: ;
    s3_instruction(c, 0x006396d2u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 006396d2 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x006396d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006396d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006396d7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006396d7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006396dbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006396e3; }  /* 006396db JE 0x6396e3 */
    s3_instruction(c, 0x006396ddu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006396dd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006396dfu, 1u, 0x50ull, 0x0ull);
    {   /* 006396df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006396e0u, 3u, 0x851ffull, 0x0ull);
    {   /* 006396e0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6396e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006396e3u);
L_006396e3: ;
    s3_instruction(c, 0x006396e3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006396e3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006396e7u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 006396e7 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x006396eau, 5u, 0xffdc8f6fe8ull, 0x0ull);
    {   /* 006396ea CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6396efu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006396efu);
    s3_instruction(c, 0x006396efu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006396ef OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006396f3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006396f3 MOV ECX,ESI */
    s3_instruction(c, 0x006396f5u, 5u, 0x13c865e8ull, 0x0ull);
    {   /* 006396f5 CALL 0x775f5f */
        c->r[4] -= 4; wr32(c->r[4], 0x6396fau);
        CALL_FN(00775f5f);
    }
    s3_verify_return(c, 0x006396fau);
    s3_instruction(c, 0x006396fau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006396fa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006396fdu, 1u, 0x5full, 0x0ull);
    {   /* 006396fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006396feu, 1u, 0x5eull, 0x0ull);
    {   /* 006396fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006396ffu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006396ff MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00639706u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00639706 LEAVE */
    s3_instruction(c, 0x00639707u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00639707 RET */
}
void fn_0063fe57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0063fe57u, 5u, 0xa9e2e1b8ull, 0x0ull);
    c->r[0] = 0xa9e2e1u;  /* 0063fe57 MOV EAX,0xa9e2e1 */
    s3_instruction(c, 0x0063fe5cu, 5u, 0x420d37e8ull, 0x0ull);
    {   /* 0063fe5c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fe61u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0063fe61u);
    s3_instruction(c, 0x0063fe61u, 6u, 0x2dcec81ull, 0x0ull);
    {   /* 0063fe61 SUB ESP,0x2dc */
        uint32_t a_ = c->r[4], b_ = 0x2dcu;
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
    s3_instruction(c, 0x0063fe67u, 1u, 0x53ull, 0x0ull);
    {   /* 0063fe67 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fe68u, 1u, 0x56ull, 0x0ull);
    {   /* 0063fe68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fe69u, 1u, 0x57ull, 0x0ull);
    {   /* 0063fe69 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fe6au, 6u, 0xffffff7c8d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[1]));  /* 0063fe6a MOV dword ptr [EBP + -0x84],ECX */
    s3_instruction(c, 0x0063fe70u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0063fe70 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063fe72u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0063fe72 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0063fe75u, 5u, 0x1c71e8ull, 0x0ull);
    {   /* 0063fe75 CALL 0x641aeb */
        c->r[4] -= 4; wr32(c->r[4], 0x63fe7au);
        CALL_FN(00641aeb);
    }
    s3_verify_return(c, 0x0063fe7au);
    s3_instruction(c, 0x0063fe7au, 3u, 0xa45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[3]));  /* 0063fe7a MOV dword ptr [EBP + -0x5c],EBX */
    s3_instruction(c, 0x0063fe7du, 3u, 0xa85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[3]));  /* 0063fe7d MOV dword ptr [EBP + -0x58],EBX */
    s3_instruction(c, 0x0063fe80u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0063fe80 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0063fe85u, 1u, 0x57ull, 0x0ull);
    {   /* 0063fe85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fe86u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 0063fe86 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0063fe8cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0063fe8c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0063fe90u, 5u, 0xffdc30f0e8ull, 0x0ull);
    {   /* 0063fe90 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fe95u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0063fe95u);
    s3_instruction(c, 0x0063fe95u, 1u, 0x57ull, 0x0ull);
    {   /* 0063fe95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fe96u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0063fe96 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0063fe99u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0063fe99 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0063fe9du, 5u, 0xffdc30e3e8ull, 0x0ull);
    {   /* 0063fe9d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fea2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0063fea2u);
    s3_instruction(c, 0x0063fea2u, 1u, 0x53ull, 0x0ull);
    {   /* 0063fea2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fea3u, 1u, 0x53ull, 0x0ull);
    {   /* 0063fea3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fea4u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0063fea4 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0063feaau, 1u, 0x50ull, 0x0ull);
    {   /* 0063feaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063feabu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0063feab LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0063feaeu, 1u, 0x50ull, 0x0ull);
    {   /* 0063feae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063feafu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0063feaf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0063feb2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0063feb2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0063feb6u, 5u, 0xffdd47d1e8ull, 0x0ull);
    {   /* 0063feb6 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x63febbu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0063febbu);
    s3_instruction(c, 0x0063febbu, 1u, 0x51ull, 0x0ull);
    {   /* 0063febb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063febcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0063febc MOV ECX,ESP */
    s3_instruction(c, 0x0063febeu, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 0063febe MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x0063fec1u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fec1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fec2u, 5u, 0xffdc34bbe8ull, 0x0ull);
    {   /* 0063fec2 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fec7u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0063fec7u);
    s3_instruction(c, 0x0063fec7u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 0063fec7 LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x0063fecdu, 1u, 0x50ull, 0x0ull);
    {   /* 0063fecd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063feceu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0063fece MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0063fed2u, 5u, 0xffdc659be8ull, 0x0ull);
    {   /* 0063fed2 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fed7u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0063fed7u);
    s3_instruction(c, 0x0063fed7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063fed7 MOV ECX,EAX */
    s3_instruction(c, 0x0063fed9u, 5u, 0xffdc27a2e8ull, 0x0ull);
    {   /* 0063fed9 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fedeu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0063fedeu);
    s3_instruction(c, 0x0063fedeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063fede MOV ECX,EAX */
    s3_instruction(c, 0x0063fee0u, 5u, 0xffdc3baee8ull, 0x0ull);
    {   /* 0063fee0 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fee5u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0063fee5u);
    s3_instruction(c, 0x0063fee5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063fee5 MOV ECX,EAX */
    s3_instruction(c, 0x0063fee7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0063fee7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0063feebu, 5u, 0xffdc33c2e8ull, 0x0ull);
    {   /* 0063feeb CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fef0u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0063fef0u);
    s3_instruction(c, 0x0063fef0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0063fef0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0063fef2u, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 0063fef2 MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x0063fef5u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0063fef5 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0063fef8u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063ff17; }  /* 0063fef8 JE 0x63ff17 */
    s3_instruction(c, 0x0063fefau, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0063fefa LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0063fefdu, 1u, 0x50ull, 0x0ull);
    {   /* 0063fefd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fefeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0063fefe LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063ff01u, 5u, 0xffdc53a7e8ull, 0x0ull);
    {   /* 0063ff01 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x63ff06u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0063ff06u);
    s3_instruction(c, 0x0063ff06u, 2u, 0xc33bull, 0x0ull);
    {   /* 0063ff06 CMP EAX,EBX */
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
    s3_instruction(c, 0x0063ff08u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063ff17; }  /* 0063ff08 JGE 0x63ff17 */
    s3_instruction(c, 0x0063ff0au, 5u, 0x800040023dull, 0x0ull);
    {   /* 0063ff0a CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0063ff0fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063ff17; }  /* 0063ff0f JE 0x63ff17 */
    s3_instruction(c, 0x0063ff11u, 1u, 0x50ull, 0x0ull);
    {   /* 0063ff11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063ff12u, 5u, 0x41fecde8ull, 0x0ull);
    {   /* 0063ff12 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63ff17u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063ff17u);
L_0063ff17: ;
    s3_instruction(c, 0x0063ff17u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 0063ff17 LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x0063ff1du, 1u, 0x50ull, 0x0ull);
    {   /* 0063ff1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063ff1eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0063ff1e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0063ff22u, 5u, 0xffdc29f6e8ull, 0x0ull);
    {   /* 0063ff22 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63ff27u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063ff27u);
    s3_instruction(c, 0x0063ff27u, 2u, 0xc33bull, 0x0ull);
    {   /* 0063ff27 CMP EAX,EBX */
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
    s3_instruction(c, 0x0063ff29u, 1u, 0x59ull, 0x0ull);
    {   /* 0063ff29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063ff2au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063ff32; }  /* 0063ff2a JGE 0x63ff32 */
    s3_instruction(c, 0x0063ff2cu, 1u, 0x50ull, 0x0ull);
    {   /* 0063ff2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063ff2du, 5u, 0x41feb2e8ull, 0x0ull);
    {   /* 0063ff2d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63ff32u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063ff32u);
L_0063ff32: ;
    s3_instruction(c, 0x0063ff32u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0063ff32 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0063ff35u, 1u, 0x50ull, 0x0ull);
    {   /* 0063ff35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063ff36u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0063ff36 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0063ff3au, 5u, 0xffdc29dee8ull, 0x0ull);
    {   /* 0063ff3a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63ff3fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063ff3fu);
    s3_instruction(c, 0x0063ff3fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0063ff3f CMP EAX,EBX */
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
    s3_instruction(c, 0x0063ff41u, 1u, 0x59ull, 0x0ull);
    {   /* 0063ff41 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063ff42u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063ff4a; }  /* 0063ff42 JGE 0x63ff4a */
    s3_instruction(c, 0x0063ff44u, 1u, 0x50ull, 0x0ull);
    {   /* 0063ff44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063ff45u, 5u, 0x41fe9ae8ull, 0x0ull);
    {   /* 0063ff45 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63ff4au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063ff4au);
L_0063ff4a: ;
    s3_instruction(c, 0x0063ff4au, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0063ff4a LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0063ff50u, 1u, 0x50ull, 0x0ull);
    {   /* 0063ff50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063ff51u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0063ff51 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0063ff55u, 5u, 0xffdc29c3e8ull, 0x0ull);
    {   /* 0063ff55 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63ff5au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063ff5au);
    s3_instruction(c, 0x0063ff5au, 2u, 0xc33bull, 0x0ull);
    {   /* 0063ff5a CMP EAX,EBX */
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
    s3_instruction(c, 0x0063ff5cu, 1u, 0x59ull, 0x0ull);
    {   /* 0063ff5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063ff5du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063ff65; }  /* 0063ff5d JGE 0x63ff65 */
    s3_instruction(c, 0x0063ff5fu, 1u, 0x50ull, 0x0ull);
    {   /* 0063ff5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063ff60u, 5u, 0x41fe7fe8ull, 0x0ull);
    {   /* 0063ff60 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63ff65u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063ff65u);
L_0063ff65: ;
    s3_instruction(c, 0x0063ff65u, 1u, 0x53ull, 0x0ull);
    {   /* 0063ff65 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063ff66u, 1u, 0x51ull, 0x0ull);
    {   /* 0063ff66 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063ff67u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063ff67 MOV EAX,ESP */
    s3_instruction(c, 0x0063ff69u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 0063ff69 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x0063ff6cu, 5u, 0x5e968ull, 0x0ull);
    {   /* 0063ff6c PUSH 0x5e9 */
        uint32_t v_ = 0x5e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063ff71u, 1u, 0x50ull, 0x0ull);
    {   /* 0063ff71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063ff72u, 5u, 0x15e88ee8ull, 0x0ull);
    {   /* 0063ff72 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x63ff77u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0063ff77u);
    s3_instruction(c, 0x0063ff77u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063ff77 MOV ECX,EAX */
    s3_instruction(c, 0x0063ff79u, 5u, 0xffdc6314e8ull, 0x0ull);
    {   /* 0063ff79 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x63ff7eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0063ff7eu);
    s3_instruction(c, 0x0063ff7eu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0063ff7e LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0063ff81u, 1u, 0x50ull, 0x0ull);
    {   /* 0063ff81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063ff82u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0063ff82 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063ff85u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0063ff85 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0063ff89u, 5u, 0xffdc26ade8ull, 0x0ull);
    {   /* 0063ff89 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x63ff8eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0063ff8eu);
    s3_instruction(c, 0x0063ff8eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063ff8e MOV ECX,EAX */
    s3_instruction(c, 0x0063ff90u, 5u, 0xffdc39a0e8ull, 0x0ull);
    {   /* 0063ff90 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x63ff95u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0063ff95u);
    s3_instruction(c, 0x0063ff95u, 1u, 0x50ull, 0x0ull);
    {   /* 0063ff95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063ff96u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0063ff96 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0063ff9au, 5u, 0xffdd4da1e8ull, 0x0ull);
    {   /* 0063ff9a CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x63ff9fu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0063ff9fu);
    s3_instruction(c, 0x0063ff9fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0063ff9f MOV ESI,EAX */
    s3_instruction(c, 0x0063ffa1u, 2u, 0xdef7ull, 0x0ull);
    {   /* 0063ffa1 NEG ESI */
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
    s3_instruction(c, 0x0063ffa3u, 2u, 0xf61bull, 0x0ull);
    {   /* 0063ffa3 SBB ESI,ESI */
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
    s3_instruction(c, 0x0063ffa5u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0063ffa5 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0063ffa8u, 2u, 0xdef7ull, 0x0ull);
    {   /* 0063ffa8 NEG ESI */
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
    s3_instruction(c, 0x0063ffaau, 1u, 0x50ull, 0x0ull);
    {   /* 0063ffaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063ffabu, 6u, 0xffffff78b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[6]));  /* 0063ffab MOV dword ptr [EBP + -0x88],ESI */
    s3_instruction(c, 0x0063ffb1u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0063ffb1 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0063ffb5u, 5u, 0xffdc2963e8ull, 0x0ull);
    {   /* 0063ffb5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63ffbau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063ffbau);
    s3_instruction(c, 0x0063ffbau, 3u, 0xcc483ull, 0x0ull);
    {   /* 0063ffba ADD ESP,0xc */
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
    s3_instruction(c, 0x0063ffbdu, 2u, 0xc33bull, 0x0ull);
    {   /* 0063ffbd CMP EAX,EBX */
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
    s3_instruction(c, 0x0063ffbfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063ffc7; }  /* 0063ffbf JGE 0x63ffc7 */
    s3_instruction(c, 0x0063ffc1u, 1u, 0x50ull, 0x0ull);
    {   /* 0063ffc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063ffc2u, 5u, 0x41fe1de8ull, 0x0ull);
    {   /* 0063ffc2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63ffc7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063ffc7u);
L_0063ffc7: ;
    s3_instruction(c, 0x0063ffc7u, 2u, 0xf33bull, 0x0ull);
    {   /* 0063ffc7 CMP ESI,EBX */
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
    s3_instruction(c, 0x0063ffc9u, 6u, 0xc1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00640090; }  /* 0063ffc9 JNE 0x640090 */
    s3_instruction(c, 0x0063ffcfu, 2u, 0xf633ull, 0x0ull);
    {   /* 0063ffcf XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0063ffd1: ;
    s3_instruction(c, 0x0063ffd1u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 0063ffd1 CMP dword ptr [EBP + -0x1c],EBX */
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
    s3_instruction(c, 0x0063ffd4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063ffe0; }  /* 0063ffd4 JNE 0x63ffe0 */
    s3_instruction(c, 0x0063ffd6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0063ffd6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063ffdbu, 5u, 0x41fe04e8ull, 0x0ull);
    {   /* 0063ffdb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63ffe0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063ffe0u);
L_0063ffe0: ;
    s3_instruction(c, 0x0063ffe0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0063ffe0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063ffe3u, 5u, 0xffdc9f07e8ull, 0x0ull);
    {   /* 0063ffe3 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x63ffe8u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0063ffe8u);
    s3_instruction(c, 0x0063ffe8u, 2u, 0xf03bull, 0x0ull);
    {   /* 0063ffe8 CMP ESI,EAX */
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
    s3_instruction(c, 0x0063ffeau, 6u, 0xa0830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00640090; }  /* 0063ffea JAE 0x640090 */
    s3_instruction(c, 0x0063fff0u, 2u, 0x206aull, 0x0ull);
    {   /* 0063fff0 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fff2u, 1u, 0x58ull, 0x0ull);
    {   /* 0063fff2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0063fff3u, 5u, 0x421198e8ull, 0x0ull);
    {   /* 0063fff3 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fff8u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0063fff8u);
    s3_instruction(c, 0x0063fff8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063fff8 MOV EAX,ESP */
    s3_instruction(c, 0x0063fffau, 1u, 0x53ull, 0x0ull);
    {   /* 0063fffa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fffbu, 1u, 0x53ull, 0x0ull);
    {   /* 0063fffb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fffcu, 1u, 0x50ull, 0x0ull);
    {   /* 0063fffc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fffdu, 1u, 0x56ull, 0x0ull);
    {   /* 0063fffd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fffeu, 5u, 0xffdd4ab9e8ull, 0x0ull);
    {   /* 0063fffe CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x640003u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00640003u);
    s3_instruction(c, 0x00640003u, 1u, 0x59ull, 0x0ull);
    {   /* 00640003 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640004u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00640004 MOV ECX,ESP */
    s3_instruction(c, 0x00640006u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 00640006 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x00640009u, 1u, 0x50ull, 0x0ull);
    {   /* 00640009 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064000au, 5u, 0xffdc3373e8ull, 0x0ull);
    {   /* 0064000a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x64000fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0064000fu);
    s3_instruction(c, 0x0064000fu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0064000f LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00640012u, 1u, 0x50ull, 0x0ull);
    {   /* 00640012 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640013u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00640013 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00640016u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00640016 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0064001au, 5u, 0xffdc261ce8ull, 0x0ull);
    {   /* 0064001a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x64001fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0064001fu);
    s3_instruction(c, 0x0064001fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064001f MOV ECX,EAX */
    s3_instruction(c, 0x00640021u, 5u, 0xffdc390fe8ull, 0x0ull);
    {   /* 00640021 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x640026u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00640026u);
    s3_instruction(c, 0x00640026u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00640026 MOV ECX,EAX */
    s3_instruction(c, 0x00640028u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00640028 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0064002cu, 5u, 0xffdc3281e8ull, 0x0ull);
    {   /* 0064002c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x640031u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00640031u);
    s3_instruction(c, 0x00640031u, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 00640031 MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x00640034u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00640034 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00640037u, 1u, 0x50ull, 0x0ull);
    {   /* 00640037 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640038u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00640038 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0064003bu, 5u, 0xffdde4e7e8ull, 0x0ull);
    {   /* 0064003b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x640040u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00640040u);
    s3_instruction(c, 0x00640040u, 2u, 0xc33bull, 0x0ull);
    {   /* 00640040 CMP EAX,EBX */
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
    s3_instruction(c, 0x00640042u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640051; }  /* 00640042 JGE 0x640051 */
    s3_instruction(c, 0x00640044u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00640044 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00640049u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00640051; }  /* 00640049 JE 0x640051 */
    s3_instruction(c, 0x0064004bu, 1u, 0x50ull, 0x0ull);
    {   /* 0064004b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064004cu, 5u, 0x41fd93e8ull, 0x0ull);
    {   /* 0064004c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640051u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640051u);
L_00640051: ;
    s3_instruction(c, 0x00640051u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00640051 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00640054u, 1u, 0x50ull, 0x0ull);
    {   /* 00640054 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640055u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00640055 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00640059u, 5u, 0xffdc28bfe8ull, 0x0ull);
    {   /* 00640059 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64005eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064005eu);
    s3_instruction(c, 0x0064005eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0064005e CMP EAX,EBX */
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
    s3_instruction(c, 0x00640060u, 1u, 0x59ull, 0x0ull);
    {   /* 00640060 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640061u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640069; }  /* 00640061 JGE 0x640069 */
    s3_instruction(c, 0x00640063u, 1u, 0x50ull, 0x0ull);
    {   /* 00640063 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640064u, 5u, 0x41fd7be8ull, 0x0ull);
    {   /* 00640064 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640069u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640069u);
L_00640069: ;
    s3_instruction(c, 0x00640069u, 1u, 0x53ull, 0x0ull);
    {   /* 00640069 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064006au, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0064006a LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0064006du, 5u, 0xffdd451ae8ull, 0x0ull);
    {   /* 0064006d CALL 0x41458c */
        c->r[4] -= 4; wr32(c->r[4], 0x640072u);
        recomp_call(c, 0x41458cu);
    }
    s3_verify_return(c, 0x00640072u);
    s3_instruction(c, 0x00640072u, 2u, 0xc084ull, 0x0ull);
    {   /* 00640072 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640074u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064008a; }  /* 00640074 JNE 0x64008a */
    s3_instruction(c, 0x00640076u, 2u, 0xff6aull, 0x0ull);
    {   /* 00640076 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640078u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00640078 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0064007bu, 5u, 0xffe720ffe8ull, 0x0ull);
    {   /* 0064007b CALL 0x4b217f */
        c->r[4] -= 4; wr32(c->r[4], 0x640080u);
        recomp_call(c, 0x4b217fu);
    }
    s3_verify_return(c, 0x00640080u);
    s3_instruction(c, 0x00640080u, 3u, 0xa475ffull, 0x0ull);
    {   /* 00640080 PUSH dword ptr [EBP + -0x5c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640083u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00640083 MOV ECX,EAX */
    s3_instruction(c, 0x00640085u, 5u, 0xffdc515be8ull, 0x0ull);
    {   /* 00640085 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x64008au);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0064008au);
L_0064008a: ;
    s3_instruction(c, 0x0064008au, 1u, 0x46ull, 0x0ull);
    {   /* 0064008a INC ESI */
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
    s3_instruction(c, 0x0064008bu, 5u, 0xffffff41e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0063ffd1;  /* 0064008b JMP 0x63ffd1 */
L_00640090: ;
    s3_instruction(c, 0x00640090u, 1u, 0x53ull, 0x0ull);
    {   /* 00640090 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640091u, 1u, 0x51ull, 0x0ull);
    {   /* 00640091 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640092u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00640092 MOV EAX,ESP */
    s3_instruction(c, 0x00640094u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 00640094 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x00640097u, 5u, 0x5f768ull, 0x0ull);
    {   /* 00640097 PUSH 0x5f7 */
        uint32_t v_ = 0x5f7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064009cu, 1u, 0x50ull, 0x0ull);
    {   /* 0064009c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064009du, 5u, 0x15e763e8ull, 0x0ull);
    {   /* 0064009d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6400a2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006400a2u);
    s3_instruction(c, 0x006400a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006400a2 MOV ECX,EAX */
    s3_instruction(c, 0x006400a4u, 5u, 0xffdc61e9e8ull, 0x0ull);
    {   /* 006400a4 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6400a9u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006400a9u);
    s3_instruction(c, 0x006400a9u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006400a9 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006400acu, 1u, 0x50ull, 0x0ull);
    {   /* 006400ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006400adu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006400ad LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006400b0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006400b0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006400b4u, 5u, 0xffdc2582e8ull, 0x0ull);
    {   /* 006400b4 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6400b9u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006400b9u);
    s3_instruction(c, 0x006400b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006400b9 MOV ECX,EAX */
    s3_instruction(c, 0x006400bbu, 5u, 0xffdc3875e8ull, 0x0ull);
    {   /* 006400bb CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6400c0u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006400c0u);
    s3_instruction(c, 0x006400c0u, 1u, 0x50ull, 0x0ull);
    {   /* 006400c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006400c1u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 006400c1 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006400c5u, 5u, 0xffdd4c76e8ull, 0x0ull);
    {   /* 006400c5 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6400cau);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006400cau);
    s3_instruction(c, 0x006400cau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006400ca NEG EAX */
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
    s3_instruction(c, 0x006400ccu, 2u, 0xc01bull, 0x0ull);
    {   /* 006400cc SBB EAX,EAX */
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
    s3_instruction(c, 0x006400ceu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006400ce NEG EAX */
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
    s3_instruction(c, 0x006400d0u, 6u, 0xffffff588589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(c->r[0]));  /* 006400d0 MOV dword ptr [EBP + -0xa8],EAX */
    s3_instruction(c, 0x006400d6u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006400d6 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006400d9u, 1u, 0x50ull, 0x0ull);
    {   /* 006400d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006400dau, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006400da MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006400deu, 5u, 0xffdc283ae8ull, 0x0ull);
    {   /* 006400de CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6400e3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006400e3u);
    s3_instruction(c, 0x006400e3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006400e3 ADD ESP,0xc */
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
    s3_instruction(c, 0x006400e6u, 2u, 0xc33bull, 0x0ull);
    {   /* 006400e6 CMP EAX,EBX */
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
    s3_instruction(c, 0x006400e8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006400f0; }  /* 006400e8 JGE 0x6400f0 */
    s3_instruction(c, 0x006400eau, 1u, 0x50ull, 0x0ull);
    {   /* 006400ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006400ebu, 5u, 0x41fcf4e8ull, 0x0ull);
    {   /* 006400eb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6400f0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006400f0u);
L_006400f0: ;
    s3_instruction(c, 0x006400f0u, 2u, 0x646aull, 0x0ull);
    {   /* 006400f0 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006400f2u, 1u, 0x51ull, 0x0ull);
    {   /* 006400f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006400f3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006400f3 MOV EAX,ESP */
    s3_instruction(c, 0x006400f5u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 006400f5 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x006400f8u, 5u, 0x3d168ull, 0x0ull);
    {   /* 006400f8 PUSH 0x3d1 */
        uint32_t v_ = 0x3d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006400fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006400fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006400feu, 5u, 0x15e702e8ull, 0x0ull);
    {   /* 006400fe CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x640103u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00640103u);
    s3_instruction(c, 0x00640103u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00640103 MOV ECX,EAX */
    s3_instruction(c, 0x00640105u, 5u, 0xffdc6188e8ull, 0x0ull);
    {   /* 00640105 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x64010au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0064010au);
    s3_instruction(c, 0x0064010au, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0064010a LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0064010du, 1u, 0x50ull, 0x0ull);
    {   /* 0064010d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064010eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0064010e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00640111u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00640111 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00640115u, 5u, 0xffdc2521e8ull, 0x0ull);
    {   /* 00640115 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x64011au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0064011au);
    s3_instruction(c, 0x0064011au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064011a MOV ECX,EAX */
    s3_instruction(c, 0x0064011cu, 5u, 0xffdc3814e8ull, 0x0ull);
    {   /* 0064011c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x640121u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00640121u);
    s3_instruction(c, 0x00640121u, 1u, 0x50ull, 0x0ull);
    {   /* 00640121 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640122u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00640122 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00640126u, 5u, 0xffdd4c15e8ull, 0x0ull);
    {   /* 00640126 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x64012bu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0064012bu);
    s3_instruction(c, 0x0064012bu, 6u, 0xffffff388589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff38u), (uint32_t)(c->r[0]));  /* 0064012b MOV dword ptr [EBP + -0xc8],EAX */
    s3_instruction(c, 0x00640131u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00640131 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00640134u, 1u, 0x50ull, 0x0ull);
    {   /* 00640134 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640135u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00640135 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00640139u, 5u, 0xffdc27dfe8ull, 0x0ull);
    {   /* 00640139 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64013eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064013eu);
    s3_instruction(c, 0x0064013eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0064013e ADD ESP,0xc */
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
    s3_instruction(c, 0x00640141u, 2u, 0xc33bull, 0x0ull);
    {   /* 00640141 CMP EAX,EBX */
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
    s3_instruction(c, 0x00640143u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064014b; }  /* 00640143 JGE 0x64014b */
    s3_instruction(c, 0x00640145u, 1u, 0x50ull, 0x0ull);
    {   /* 00640145 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640146u, 5u, 0x41fc99e8ull, 0x0ull);
    {   /* 00640146 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64014bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064014bu);
L_0064014b: ;
    s3_instruction(c, 0x0064014bu, 1u, 0x53ull, 0x0ull);
    {   /* 0064014b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064014cu, 1u, 0x51ull, 0x0ull);
    {   /* 0064014c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064014du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0064014d MOV EAX,ESP */
    s3_instruction(c, 0x0064014fu, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 0064014f MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x00640152u, 5u, 0xed968ull, 0x0ull);
    {   /* 00640152 PUSH 0xed9 */
        uint32_t v_ = 0xed9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640157u, 1u, 0x50ull, 0x0ull);
    {   /* 00640157 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640158u, 5u, 0x15e6a8e8ull, 0x0ull);
    {   /* 00640158 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x64015du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0064015du);
    s3_instruction(c, 0x0064015du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064015d MOV ECX,EAX */
    s3_instruction(c, 0x0064015fu, 5u, 0xffdc612ee8ull, 0x0ull);
    {   /* 0064015f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x640164u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00640164u);
    s3_instruction(c, 0x00640164u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00640164 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00640167u, 1u, 0x50ull, 0x0ull);
    {   /* 00640167 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640168u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00640168 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0064016bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0064016b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0064016fu, 5u, 0xffdc24c7e8ull, 0x0ull);
    {   /* 0064016f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x640174u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00640174u);
    s3_instruction(c, 0x00640174u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00640174 MOV ECX,EAX */
    s3_instruction(c, 0x00640176u, 5u, 0xffdc37bae8ull, 0x0ull);
    {   /* 00640176 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x64017bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0064017bu);
    s3_instruction(c, 0x0064017bu, 1u, 0x50ull, 0x0ull);
    {   /* 0064017b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064017cu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0064017c MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00640180u, 5u, 0xffdd4bbbe8ull, 0x0ull);
    {   /* 00640180 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x640185u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00640185u);
    s3_instruction(c, 0x00640185u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00640185 MOV ESI,EAX */
    s3_instruction(c, 0x00640187u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00640187 NEG ESI */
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
    s3_instruction(c, 0x00640189u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00640189 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0064018cu, 2u, 0xf61bull, 0x0ull);
    {   /* 0064018c SBB ESI,ESI */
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
    s3_instruction(c, 0x0064018eu, 1u, 0x50ull, 0x0ull);
    {   /* 0064018e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064018fu, 2u, 0xdef7ull, 0x0ull);
    {   /* 0064018f NEG ESI */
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
    s3_instruction(c, 0x00640191u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00640191 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00640195u, 5u, 0xffdc2783e8ull, 0x0ull);
    {   /* 00640195 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64019au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064019au);
    s3_instruction(c, 0x0064019au, 3u, 0xcc483ull, 0x0ull);
    {   /* 0064019a ADD ESP,0xc */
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
    s3_instruction(c, 0x0064019du, 2u, 0xc33bull, 0x0ull);
    {   /* 0064019d CMP EAX,EBX */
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
    s3_instruction(c, 0x0064019fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006401a7; }  /* 0064019f JGE 0x6401a7 */
    s3_instruction(c, 0x006401a1u, 1u, 0x50ull, 0x0ull);
    {   /* 006401a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006401a2u, 5u, 0x41fc3de8ull, 0x0ull);
    {   /* 006401a2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6401a7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006401a7u);
L_006401a7: ;
    s3_instruction(c, 0x006401a7u, 2u, 0xf33bull, 0x0ull);
    {   /* 006401a7 CMP ESI,EBX */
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
    s3_instruction(c, 0x006401a9u, 2u, 0x6274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064020d; }  /* 006401a9 JE 0x64020d */
    s3_instruction(c, 0x006401abu, 2u, 0x646aull, 0x0ull);
    {   /* 006401ab PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006401adu, 1u, 0x51ull, 0x0ull);
    {   /* 006401ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006401aeu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006401ae MOV EAX,ESP */
    s3_instruction(c, 0x006401b0u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 006401b0 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x006401b3u, 5u, 0x15f568ull, 0x0ull);
    {   /* 006401b3 PUSH 0x15f5 */
        uint32_t v_ = 0x15f5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006401b8u, 1u, 0x50ull, 0x0ull);
    {   /* 006401b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006401b9u, 5u, 0x15e647e8ull, 0x0ull);
    {   /* 006401b9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6401beu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006401beu);
    s3_instruction(c, 0x006401beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006401be MOV ECX,EAX */
    s3_instruction(c, 0x006401c0u, 5u, 0xffdc60cde8ull, 0x0ull);
    {   /* 006401c0 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6401c5u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006401c5u);
    s3_instruction(c, 0x006401c5u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 006401c5 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006401c8u, 1u, 0x50ull, 0x0ull);
    {   /* 006401c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006401c9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006401c9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006401ccu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006401cc MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006401d0u, 5u, 0xffdc2466e8ull, 0x0ull);
    {   /* 006401d0 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6401d5u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006401d5u);
    s3_instruction(c, 0x006401d5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006401d5 MOV ECX,EAX */
    s3_instruction(c, 0x006401d7u, 5u, 0xffdc3759e8ull, 0x0ull);
    {   /* 006401d7 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6401dcu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006401dcu);
    s3_instruction(c, 0x006401dcu, 1u, 0x50ull, 0x0ull);
    {   /* 006401dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006401ddu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 006401dd MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x006401e1u, 5u, 0xffdd4b5ae8ull, 0x0ull);
    {   /* 006401e1 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6401e6u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x006401e6u);
    s3_instruction(c, 0x006401e6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006401e6 MOV ESI,EAX */
    s3_instruction(c, 0x006401e8u, 5u, 0x421a80e8ull, 0x0ull);
    {   /* 006401e8 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x6401edu);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x006401edu);
    s3_instruction(c, 0x006401edu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006401ed CDQ */
    s3_instruction(c, 0x006401eeu, 2u, 0x196aull, 0x0ull);
    {   /* 006401ee PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006401f0u, 1u, 0x59ull, 0x0ull);
    {   /* 006401f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006401f1u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6401f1u);  /* 006401f1 IDIV ECX */
    s3_instruction(c, 0x006401f3u, 2u, 0x646aull, 0x0ull);
    {   /* 006401f3 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006401f5u, 1u, 0x59ull, 0x0ull);
    {   /* 006401f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006401f6u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006401f6 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006401fau, 3u, 0x1ec283ull, 0x0ull);
    {   /* 006401fa ADD EDX,0x1e */
        uint32_t a_ = c->r[2], b_ = 0x1eu;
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
    s3_instruction(c, 0x006401fdu, 3u, 0xf2af0full, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], c->r[2]);  /* 006401fd IMUL ESI,EDX */
    s3_instruction(c, 0x00640200u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00640200 MOV EAX,ESI */
    s3_instruction(c, 0x00640202u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00640202 CDQ */
    s3_instruction(c, 0x00640203u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x640203u);  /* 00640203 IDIV ECX */
    s3_instruction(c, 0x00640205u, 3u, 0x944589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[0]));  /* 00640205 MOV dword ptr [EBP + -0x6c],EAX */
    s3_instruction(c, 0x00640208u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00640208 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0064020bu, 2u, 0x44ebull, 0x0ull);
    goto L_00640251;  /* 0064020b JMP 0x640251 */
L_0064020d: ;
    s3_instruction(c, 0x0064020du, 1u, 0x53ull, 0x0ull);
    {   /* 0064020d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064020eu, 1u, 0x51ull, 0x0ull);
    {   /* 0064020e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064020fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0064020f MOV EAX,ESP */
    s3_instruction(c, 0x00640211u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 00640211 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x00640214u, 5u, 0x15f568ull, 0x0ull);
    {   /* 00640214 PUSH 0x15f5 */
        uint32_t v_ = 0x15f5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640219u, 1u, 0x50ull, 0x0ull);
    {   /* 00640219 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064021au, 5u, 0x15e5e6e8ull, 0x0ull);
    {   /* 0064021a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x64021fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0064021fu);
    s3_instruction(c, 0x0064021fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064021f MOV ECX,EAX */
    s3_instruction(c, 0x00640221u, 5u, 0xffdc606ce8ull, 0x0ull);
    {   /* 00640221 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x640226u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00640226u);
    s3_instruction(c, 0x00640226u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00640226 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00640229u, 1u, 0x50ull, 0x0ull);
    {   /* 00640229 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064022au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0064022a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0064022du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0064022d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00640231u, 5u, 0xffdc2405e8ull, 0x0ull);
    {   /* 00640231 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x640236u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00640236u);
    s3_instruction(c, 0x00640236u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00640236 MOV ECX,EAX */
    s3_instruction(c, 0x00640238u, 5u, 0xffdc36f8e8ull, 0x0ull);
    {   /* 00640238 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x64023du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0064023du);
    s3_instruction(c, 0x0064023du, 1u, 0x50ull, 0x0ull);
    {   /* 0064023d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064023eu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0064023e MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00640242u, 5u, 0xffdd4af9e8ull, 0x0ull);
    {   /* 00640242 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x640247u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00640247u);
    s3_instruction(c, 0x00640247u, 3u, 0x944589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[0]));  /* 00640247 MOV dword ptr [EBP + -0x6c],EAX */
    s3_instruction(c, 0x0064024au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0064024a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0064024eu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0064024e LEA EAX,dword ptr [EBP + -0x7c] */
L_00640251: ;
    s3_instruction(c, 0x00640251u, 1u, 0x50ull, 0x0ull);
    {   /* 00640251 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640252u, 5u, 0xffdc26c6e8ull, 0x0ull);
    {   /* 00640252 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x640257u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00640257u);
    s3_instruction(c, 0x00640257u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00640257 ADD ESP,0xc */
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
    s3_instruction(c, 0x0064025au, 2u, 0xc33bull, 0x0ull);
    {   /* 0064025a CMP EAX,EBX */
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
    s3_instruction(c, 0x0064025cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640264; }  /* 0064025c JGE 0x640264 */
    s3_instruction(c, 0x0064025eu, 1u, 0x50ull, 0x0ull);
    {   /* 0064025e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064025fu, 5u, 0x41fb80e8ull, 0x0ull);
    {   /* 0064025f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640264u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640264u);
L_00640264: ;
    s3_instruction(c, 0x00640264u, 3u, 0x945d39ull, 0x0ull);
    {   /* 00640264 CMP dword ptr [EBP + -0x6c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffff94u);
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
    s3_instruction(c, 0x00640267u, 6u, 0x1af850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0064041c; }  /* 00640267 JNE 0x64041c */
    s3_instruction(c, 0x0064026du, 1u, 0x57ull, 0x0ull);
    {   /* 0064026d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064026eu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 0064026e LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00640274u, 5u, 0xffdc2d0ce8ull, 0x0ull);
    {   /* 00640274 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x640279u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00640279u);
    s3_instruction(c, 0x00640279u, 2u, 0x36aull, 0x0ull);
    {   /* 00640279 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064027bu, 1u, 0x53ull, 0x0ull);
    {   /* 0064027b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064027cu, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 0064027c LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00640282u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00640282 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00640286u, 5u, 0xffdc2d20e8ull, 0x0ull);
    {   /* 00640286 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x64028bu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0064028bu);
    s3_instruction(c, 0x0064028bu, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 0064028b CMP dword ptr [0xbf14ec],EBX */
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
    s3_instruction(c, 0x00640291u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00640291 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00640295u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006402a1; }  /* 00640295 JNE 0x6402a1 */
    s3_instruction(c, 0x00640297u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00640297 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064029cu, 5u, 0x41fb43e8ull, 0x0ull);
    {   /* 0064029c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6402a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006402a1u);
L_006402a1: ;
    s3_instruction(c, 0x006402a1u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 006402a1 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x006402a7u, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 006402a7 LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x006402adu, 1u, 0x50ull, 0x0ull);
    {   /* 006402ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006402aeu, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 006402ae LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x006402b4u, 1u, 0x50ull, 0x0ull);
    {   /* 006402b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006402b5u, 1u, 0x53ull, 0x0ull);
    {   /* 006402b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006402b6u, 1u, 0x53ull, 0x0ull);
    {   /* 006402b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006402b7u, 1u, 0x53ull, 0x0ull);
    {   /* 006402b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006402b8u, 1u, 0x53ull, 0x0ull);
    {   /* 006402b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006402b9u, 1u, 0x53ull, 0x0ull);
    {   /* 006402b9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006402bau, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 006402ba LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006402bdu, 1u, 0x50ull, 0x0ull);
    {   /* 006402bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006402beu, 5u, 0xffde69bbe8ull, 0x0ull);
    {   /* 006402be CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x6402c3u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x006402c3u);
    s3_instruction(c, 0x006402c3u, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 006402c3 LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x006402c9u, 1u, 0x50ull, 0x0ull);
    {   /* 006402c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006402cau, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 006402ca MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006402ceu, 5u, 0xffdc264ae8ull, 0x0ull);
    {   /* 006402ce CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6402d3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006402d3u);
    s3_instruction(c, 0x006402d3u, 2u, 0xc33bull, 0x0ull);
    {   /* 006402d3 CMP EAX,EBX */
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
    s3_instruction(c, 0x006402d5u, 1u, 0x59ull, 0x0ull);
    {   /* 006402d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006402d6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006402de; }  /* 006402d6 JGE 0x6402de */
    s3_instruction(c, 0x006402d8u, 1u, 0x50ull, 0x0ull);
    {   /* 006402d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006402d9u, 5u, 0x41fb06e8ull, 0x0ull);
    {   /* 006402d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6402deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006402deu);
L_006402de: ;
    s3_instruction(c, 0x006402deu, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 006402de LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x006402e4u, 1u, 0x50ull, 0x0ull);
    {   /* 006402e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006402e5u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006402e5 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006402e9u, 5u, 0xffdc262fe8ull, 0x0ull);
    {   /* 006402e9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6402eeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006402eeu);
    s3_instruction(c, 0x006402eeu, 2u, 0xc33bull, 0x0ull);
    {   /* 006402ee CMP EAX,EBX */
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
    s3_instruction(c, 0x006402f0u, 1u, 0x59ull, 0x0ull);
    {   /* 006402f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006402f1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006402f9; }  /* 006402f1 JGE 0x6402f9 */
    s3_instruction(c, 0x006402f3u, 1u, 0x50ull, 0x0ull);
    {   /* 006402f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006402f4u, 5u, 0x41faebe8ull, 0x0ull);
    {   /* 006402f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6402f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006402f9u);
L_006402f9: ;
    s3_instruction(c, 0x006402f9u, 1u, 0x57ull, 0x0ull);
    {   /* 006402f9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006402fau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006402fa LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006402fdu, 5u, 0xffdc2c83e8ull, 0x0ull);
    {   /* 006402fd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x640302u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00640302u);
    s3_instruction(c, 0x00640302u, 1u, 0x57ull, 0x0ull);
    {   /* 00640302 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640303u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00640303 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00640309u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00640309 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0064030du, 5u, 0xffdc2c73e8ull, 0x0ull);
    {   /* 0064030d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x640312u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00640312u);
    s3_instruction(c, 0x00640312u, 3u, 0x105d39ull, 0x0ull);
    {   /* 00640312 CMP dword ptr [EBP + 0x10],EBX */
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
    s3_instruction(c, 0x00640315u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00640315 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00640319u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00640325; }  /* 00640319 JNE 0x640325 */
    s3_instruction(c, 0x0064031bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0064031b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640320u, 5u, 0x41fabfe8ull, 0x0ull);
    {   /* 00640320 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640325u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640325u);
L_00640325: ;
    s3_instruction(c, 0x00640325u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00640325 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00640328u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00640328 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0064032bu, 1u, 0x50ull, 0x0ull);
    {   /* 0064032b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064032cu, 5u, 0xffdd4095e8ull, 0x0ull);
    {   /* 0064032c CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x640331u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00640331u);
    s3_instruction(c, 0x00640331u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00640331 MOV ESI,EAX */
    s3_instruction(c, 0x00640333u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00640333 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x00640335u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00640335 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00640339u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00640345; }  /* 00640339 JNE 0x640345 */
    s3_instruction(c, 0x0064033bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0064033b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640340u, 5u, 0x41fa9fe8ull, 0x0ull);
    {   /* 00640340 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640345u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640345u);
L_00640345: ;
    s3_instruction(c, 0x00640345u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00640345 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00640347u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00640347 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0064034au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0064034a MOV EDI,ESP */
    s3_instruction(c, 0x0064034cu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0064034c LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0064034fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064034f MOVSD */
    s3_instruction(c, 0x00640350u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640350 MOVSD */
    s3_instruction(c, 0x00640351u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00640351 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00640353u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640353 MOVSD */
    s3_instruction(c, 0x00640354u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640354 MOVSD */
    s3_instruction(c, 0x00640355u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00640355 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00640358u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00640358 MOV EDI,ESP */
    s3_instruction(c, 0x0064035au, 6u, 0xffffff68b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff68u);  /* 0064035a LEA ESI,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00640360u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640360 MOVSD */
    s3_instruction(c, 0x00640361u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640361 MOVSD */
    s3_instruction(c, 0x00640362u, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 00640362 MOV EAX,0xff */
    s3_instruction(c, 0x00640367u, 1u, 0x50ull, 0x0ull);
    {   /* 00640367 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640368u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640368 MOVSD */
    s3_instruction(c, 0x00640369u, 1u, 0x50ull, 0x0ull);
    {   /* 00640369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064036au, 1u, 0x51ull, 0x0ull);
    {   /* 0064036a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064036bu, 3u, 0x144d89ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[1]));  /* 0064036b MOV dword ptr [EBP + 0x14],ECX */
    s3_instruction(c, 0x0064036eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064036e MOVSD */
    s3_instruction(c, 0x0064036fu, 6u, 0x9092ffull, 0x0ull);
    {   /* 0064036f CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x640375u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00640375u);
    s3_instruction(c, 0x00640375u, 2u, 0xc33bull, 0x0ull);
    {   /* 00640375 CMP EAX,EBX */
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
    s3_instruction(c, 0x00640377u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640387; }  /* 00640377 JGE 0x640387 */
    s3_instruction(c, 0x00640379u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00640379 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064037eu, 3u, 0x1475ffull, 0x0ull);
    {   /* 0064037e PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640381u, 1u, 0x50ull, 0x0ull);
    {   /* 00640381 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640382u, 5u, 0x41fa6be8ull, 0x0ull);
    {   /* 00640382 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x640387u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00640387u);
L_00640387: ;
    s3_instruction(c, 0x00640387u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00640387 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0064038au, 5u, 0xffdd530fe8ull, 0x0ull);
    {   /* 0064038a CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x64038fu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0064038fu);
    s3_instruction(c, 0x0064038fu, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0064038f LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00640395u, 1u, 0x50ull, 0x0ull);
    {   /* 00640395 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640396u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00640396 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0064039au, 5u, 0xffdc257ee8ull, 0x0ull);
    {   /* 0064039a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64039fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064039fu);
    s3_instruction(c, 0x0064039fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0064039f CMP EAX,EBX */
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
    s3_instruction(c, 0x006403a1u, 1u, 0x59ull, 0x0ull);
    {   /* 006403a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006403a2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006403aa; }  /* 006403a2 JGE 0x6403aa */
    s3_instruction(c, 0x006403a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006403a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006403a5u, 5u, 0x41fa3ae8ull, 0x0ull);
    {   /* 006403a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6403aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006403aau);
L_006403aa: ;
    s3_instruction(c, 0x006403aau, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006403aa LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006403adu, 1u, 0x50ull, 0x0ull);
    {   /* 006403ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006403aeu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006403ae MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006403b2u, 5u, 0xffdc2566e8ull, 0x0ull);
    {   /* 006403b2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6403b7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006403b7u);
    s3_instruction(c, 0x006403b7u, 2u, 0xc33bull, 0x0ull);
    {   /* 006403b7 CMP EAX,EBX */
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
    s3_instruction(c, 0x006403b9u, 1u, 0x59ull, 0x0ull);
    {   /* 006403b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006403bau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006403c2; }  /* 006403ba JGE 0x6403c2 */
    s3_instruction(c, 0x006403bcu, 1u, 0x50ull, 0x0ull);
    {   /* 006403bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006403bdu, 5u, 0x41fa22e8ull, 0x0ull);
    {   /* 006403bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6403c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006403c2u);
L_006403c2: ;
    s3_instruction(c, 0x006403c2u, 6u, 0xffffff7c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff7cu));  /* 006403c2 MOV EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x006403c8u, 3u, 0x64488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x64u);  /* 006403c8 LEA ECX,dword ptr [EAX + 0x64] */
    s3_instruction(c, 0x006403cbu, 5u, 0xffe71c5fe8ull, 0x0ull);
    {   /* 006403cb CALL 0x4b202f */
        c->r[4] -= 4; wr32(c->r[4], 0x6403d0u);
        recomp_call(c, 0x4b202fu);
    }
    s3_verify_return(c, 0x006403d0u);
    s3_instruction(c, 0x006403d0u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006403d0 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006403d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006403d3 MOV ECX,EAX */
    s3_instruction(c, 0x006403d5u, 5u, 0xffde8338e8ull, 0x0ull);
    {   /* 006403d5 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x6403dau);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x006403dau);
    s3_instruction(c, 0x006403dau, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 006403da LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006403ddu, 5u, 0xffdd52e3e8ull, 0x0ull);
    {   /* 006403dd CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6403e2u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x006403e2u);
    s3_instruction(c, 0x006403e2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006403e2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006403e5u, 5u, 0xffdc23ffe8ull, 0x0ull);
    {   /* 006403e5 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6403eau);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x006403eau);
    s3_instruction(c, 0x006403eau, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 006403ea LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006403edu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006403ed MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006403f1u, 5u, 0xffdde0f5e8ull, 0x0ull);
    {   /* 006403f1 CALL 0x41e4eb */
        c->r[4] -= 4; wr32(c->r[4], 0x6403f6u);
        recomp_call(c, 0x41e4ebu);
    }
    s3_verify_return(c, 0x006403f6u);
    s3_instruction(c, 0x006403f6u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 006403f6 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006403f9u, 5u, 0xffdd52ade8ull, 0x0ull);
    {   /* 006403f9 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6403feu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x006403feu);
    s3_instruction(c, 0x006403feu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006403fe MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00640401u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00640401 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640405u, 2u, 0xc33bull, 0x0ull);
    {   /* 00640405 CMP EAX,EBX */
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
    s3_instruction(c, 0x00640407u, 6u, 0x15c3840full, 0x0ull);
    if (c->eflags_zf) { goto L_006419d0; }  /* 00640407 JE 0x6419d0 */
    s3_instruction(c, 0x0064040du, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0064040d ADD EAX,-0xc */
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
    s3_instruction(c, 0x00640410u, 1u, 0x50ull, 0x0ull);
    {   /* 00640410 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640411u, 5u, 0xffdc2f91e8ull, 0x0ull);
    {   /* 00640411 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x640416u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00640416u);
    s3_instruction(c, 0x00640416u, 1u, 0x59ull, 0x0ull);
    {   /* 00640416 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640417u, 5u, 0x15b4e9ull, 0x0ull);
    goto L_006419d0;  /* 00640417 JMP 0x6419d0 */
L_0064041c: ;
    s3_instruction(c, 0x0064041cu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0064041c MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0064041fu, 6u, 0x1f40c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x1f40u);  /* 0064041f IMUL ECX,ECX,0x1f40 */
    s3_instruction(c, 0x00640425u, 5u, 0xc350b8ull, 0x0ull);
    c->r[0] = 0xc350u;  /* 00640425 MOV EAX,0xc350 */
    s3_instruction(c, 0x0064042au, 2u, 0xc12bull, 0x0ull);
    {   /* 0064042a SUB EAX,ECX */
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
    s3_instruction(c, 0x0064042cu, 3u, 0x945d39ull, 0x0ull);
    {   /* 0064042c CMP dword ptr [EBP + -0x6c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffff94u);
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
    s3_instruction(c, 0x0064042fu, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0064042f MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x00640432u, 3u, 0xa05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[3]));  /* 00640432 MOV dword ptr [EBP + -0x60],EBX */
    s3_instruction(c, 0x00640435u, 6u, 0x156d8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006419a8; }  /* 00640435 JLE 0x6419a8 */
L_0064043b: ;
    s3_instruction(c, 0x0064043bu, 3u, 0xcc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffccu));  /* 0064043b MOV EBX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0064043eu, 5u, 0x190bfull, 0x0ull);
    c->r[7] = 0x190u;  /* 0064043e MOV EDI,0x190 */
    s3_instruction(c, 0x00640443u, 5u, 0x12cbeull, 0x0ull);
    c->r[6] = 0x12cu;  /* 00640443 MOV ESI,0x12c */
    s3_instruction(c, 0x00640448u, 5u, 0x421820e8ull, 0x0ull);
    {   /* 00640448 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x64044du);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x0064044du);
    s3_instruction(c, 0x0064044du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0064044d CDQ */
    s3_instruction(c, 0x0064044eu, 2u, 0x46aull, 0x0ull);
    {   /* 0064044e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640450u, 1u, 0x59ull, 0x0ull);
    {   /* 00640450 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640451u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x640451u);  /* 00640451 IDIV ECX */
    s3_instruction(c, 0x00640453u, 3u, 0xd85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[2]));  /* 00640453 MOV dword ptr [EBP + -0x28],EDX */
    s3_instruction(c, 0x00640456u, 5u, 0x421812e8ull, 0x0ull);
    {   /* 00640456 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x64045bu);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x0064045bu);
    s3_instruction(c, 0x0064045bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0064045b CDQ */
    s3_instruction(c, 0x0064045cu, 2u, 0x46aull, 0x0ull);
    {   /* 0064045c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064045eu, 1u, 0x59ull, 0x0ull);
    {   /* 0064045e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064045fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x64045fu);  /* 0064045f IDIV ECX */
    s3_instruction(c, 0x00640461u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00640461 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00640464u, 3u, 0xc2af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[2]);  /* 00640464 IMUL EAX,EDX */
    s3_instruction(c, 0x00640467u, 3u, 0xfc083ull, 0x0ull);
    {   /* 00640467 ADD EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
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
    s3_instruction(c, 0x0064046au, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 0064046a MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x0064046du, 5u, 0x4217fbe8ull, 0x0ull);
    {   /* 0064046d CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x640472u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x00640472u);
    s3_instruction(c, 0x00640472u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00640472 CDQ */
    s3_instruction(c, 0x00640473u, 5u, 0x168b9ull, 0x0ull);
    c->r[1] = 0x168u;  /* 00640473 MOV ECX,0x168 */
    s3_instruction(c, 0x00640478u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x640478u);  /* 00640478 IDIV ECX */
    s3_instruction(c, 0x0064047au, 3u, 0xd85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[2]));  /* 0064047a MOV dword ptr [EBP + -0x28],EDX */
    s3_instruction(c, 0x0064047du, 5u, 0x4217ebe8ull, 0x0ull);
    {   /* 0064047d CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x640482u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x00640482u);
    s3_instruction(c, 0x00640482u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00640482 CDQ */
    s3_instruction(c, 0x00640483u, 5u, 0xbb8b9ull, 0x0ull);
    c->r[1] = 0xbb8u;  /* 00640483 MOV ECX,0xbb8 */
    s3_instruction(c, 0x00640488u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x640488u);  /* 00640488 IDIV ECX */
    s3_instruction(c, 0x0064048au, 2u, 0xd103ull, 0x0ull);
    {   /* 0064048a ADD EDX,ECX */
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
    s3_instruction(c, 0x0064048cu, 7u, 0xffffff78bd83ull, 0x0ull);
    {   /* 0064048c CMP dword ptr [EBP + -0x88],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff78u);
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
    s3_instruction(c, 0x00640493u, 6u, 0xffffff3c9589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff3cu), (uint32_t)(c->r[2]));  /* 00640493 MOV dword ptr [EBP + -0xc4],EDX */
    s3_instruction(c, 0x00640499u, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006404bc; }  /* 00640499 JNE 0x6404bc */
    s3_instruction(c, 0x0064049bu, 3u, 0xa8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 0064049b MOV EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0064049eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0064049e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006404a0u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006404a7; }  /* 006404a0 JNE 0x6404a7 */
    s3_instruction(c, 0x006404a2u, 3u, 0xec4521ull, 0x0ull);
    {   /* 006404a2 AND dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006404a5u, 2u, 0x6ebull, 0x0ull);
    goto L_006404ad;  /* 006404a5 JMP 0x6404ad */
L_006404a7: ;
    s3_instruction(c, 0x006404a7u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 006404a7 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006404aau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006404aa MOV dword ptr [EBP + -0x14],EAX */
L_006404ad: ;
    s3_instruction(c, 0x006404adu, 5u, 0x4217bbe8ull, 0x0ull);
    {   /* 006404ad CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x6404b2u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x006404b2u);
    s3_instruction(c, 0x006404b2u, 2u, 0xd233ull, 0x0ull);
    {   /* 006404b2 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006404b4u, 3u, 0xec75f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0xffffffecu))), 0x6404b4u);  /* 006404b4 DIV dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006404b7u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 006404b7 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x006404bau, 2u, 0x4ebull, 0x0ull);
    goto L_006404c0;  /* 006404ba JMP 0x6404c0 */
L_006404bc: ;
    s3_instruction(c, 0x006404bcu, 4u, 0xec6583ull, 0x0ull);
    {   /* 006404bc AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006404c0: ;
    s3_instruction(c, 0x006404c0u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006404c0 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006404c3u, 3u, 0xe883ull, 0x0ull);
    {   /* 006404c3 SUB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x006404c6u, 6u, 0x1f1840full, 0x0ull);
    if (c->eflags_zf) { goto L_006406bd; }  /* 006404c6 JE 0x6406bd */
    s3_instruction(c, 0x006404ccu, 1u, 0x48ull, 0x0ull);
    {   /* 006404cc DEC EAX */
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
    s3_instruction(c, 0x006404cdu, 6u, 0x1a5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00640678; }  /* 006404cd JE 0x640678 */
    s3_instruction(c, 0x006404d3u, 1u, 0x48ull, 0x0ull);
    {   /* 006404d3 DEC EAX */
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
    s3_instruction(c, 0x006404d4u, 6u, 0x159840full, 0x0ull);
    if (c->eflags_zf) { goto L_00640633; }  /* 006404d4 JE 0x640633 */
    s3_instruction(c, 0x006404dau, 1u, 0x48ull, 0x0ull);
    {   /* 006404da DEC EAX */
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
    s3_instruction(c, 0x006404dbu, 6u, 0x11f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00640600; }  /* 006404db JE 0x640600 */
    s3_instruction(c, 0x006404e1u, 1u, 0x48ull, 0x0ull);
    {   /* 006404e1 DEC EAX */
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
    s3_instruction(c, 0x006404e2u, 6u, 0xa6840full, 0x0ull);
    if (c->eflags_zf) { goto L_0064058e; }  /* 006404e2 JE 0x64058e */
    s3_instruction(c, 0x006404e8u, 1u, 0x48ull, 0x0ull);
    {   /* 006404e8 DEC EAX */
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
    s3_instruction(c, 0x006404e9u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064051d; }  /* 006404e9 JE 0x64051d */
    s3_instruction(c, 0x006404ebu, 1u, 0x48ull, 0x0ull);
    {   /* 006404eb DEC EAX */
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
    s3_instruction(c, 0x006404ecu, 6u, 0x211850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00640703; }  /* 006404ec JNE 0x640703 */
    s3_instruction(c, 0x006404f2u, 5u, 0x421776e8ull, 0x0ull);
    {   /* 006404f2 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x6404f7u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x006404f7u);
    s3_instruction(c, 0x006404f7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006404f7 CDQ */
    s3_instruction(c, 0x006404f8u, 5u, 0x320b9ull, 0x0ull);
    c->r[1] = 0x320u;  /* 006404f8 MOV ECX,0x320 */
    s3_instruction(c, 0x006404fdu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6404fdu);  /* 006404fd IDIV ECX */
    s3_instruction(c, 0x006404ffu, 2u, 0xd72bull, 0x0ull);
    {   /* 006404ff SUB EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    s3_instruction(c, 0x00640501u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 00640501 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x00640504u, 5u, 0x421764e8ull, 0x0ull);
    {   /* 00640504 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x640509u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x00640509u);
    s3_instruction(c, 0x00640509u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00640509 CDQ */
    s3_instruction(c, 0x0064050au, 5u, 0x258b9ull, 0x0ull);
    c->r[1] = 0x258u;  /* 0064050a MOV ECX,0x258 */
    s3_instruction(c, 0x0064050fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x64050fu);  /* 0064050f IDIV ECX */
    s3_instruction(c, 0x00640511u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00640511 MOV EBX,EDX */
    s3_instruction(c, 0x00640513u, 2u, 0xde2bull, 0x0ull);
    {   /* 00640513 SUB EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640515u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 00640515 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x00640518u, 5u, 0x1e6e9ull, 0x0ull);
    goto L_00640703;  /* 00640518 JMP 0x640703 */
L_0064051d: ;
    s3_instruction(c, 0x0064051du, 5u, 0x42174be8ull, 0x0ull);
    {   /* 0064051d CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x640522u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x00640522u);
    s3_instruction(c, 0x00640522u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00640522 CDQ */
    s3_instruction(c, 0x00640523u, 2u, 0x146aull, 0x0ull);
    {   /* 00640523 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640525u, 1u, 0x59ull, 0x0ull);
    {   /* 00640525 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640526u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x640526u);  /* 00640526 IDIV ECX */
    s3_instruction(c, 0x00640528u, 6u, 0x186c281ull, 0x0ull);
    {   /* 00640528 ADD EDX,0x186 */
        uint32_t a_ = c->r[2], b_ = 0x186u;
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
    s3_instruction(c, 0x0064052eu, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 0064052e MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x00640531u, 5u, 0x421737e8ull, 0x0ull);
    {   /* 00640531 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x640536u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x00640536u);
    s3_instruction(c, 0x00640536u, 3u, 0xd845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffd8u)));  /* 00640536 FILD dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00640539u, 2u, 0x146aull, 0x0ull);
    {   /* 00640539 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064053bu, 1u, 0x59ull, 0x0ull);
    {   /* 0064053b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064053cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0064053c CDQ */
    s3_instruction(c, 0x0064053du, 3u, 0xc055ddull, 0x0ull);
    wrf64((c->r[5] + 0xffffffc0u), ST(c, 0));  /* 0064053d FST double ptr [EBP + -0x40] */
    s3_instruction(c, 0x00640540u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x640540u);  /* 00640540 IDIV ECX */
    s3_instruction(c, 0x00640542u, 1u, 0x51ull, 0x0ull);
    {   /* 00640542 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640543u, 1u, 0x51ull, 0x0ull);
    {   /* 00640543 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640544u, 3u, 0x241cddull, 0x0ull);
    {   /* 00640544 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00640547u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00640547 MOV EBX,EDX */
    s3_instruction(c, 0x00640549u, 6u, 0x122c381ull, 0x0ull);
    {   /* 00640549 ADD EBX,0x122 */
        uint32_t a_ = c->r[3], b_ = 0x122u;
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
    s3_instruction(c, 0x0064054fu, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 0064054f MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x00640552u, 5u, 0x421c6de8ull, 0x0ull);
    {   /* 00640552 CALL 0xa621c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640557u);
        recomp_call(c, 0xa621c4u);
    }
    s3_verify_return(c, 0x00640557u);
    s3_instruction(c, 0x00640557u, 6u, 0xaf37500ddcull, 0x0ull);
    {   /* 00640557 FMUL double ptr [0xaf3750] */
        double v_ = rdf64(0xaf3750u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0064055du, 6u, 0xaf374005dcull, 0x0ull);
    {   /* 0064055d FADD double ptr [0xaf3740] */
        double v_ = rdf64(0xaf3740u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00640563u, 5u, 0x421ab0e8ull, 0x0ull);
    {   /* 00640563 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x640568u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00640568u);
    s3_instruction(c, 0x00640568u, 3u, 0xc045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffc0u)));  /* 00640568 FLD double ptr [EBP + -0x40] */
    s3_instruction(c, 0x0064056bu, 3u, 0x241cddull, 0x0ull);
    {   /* 0064056b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0064056eu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0064056e MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00640571u, 5u, 0x421b9ee8ull, 0x0ull);
    {   /* 00640571 CALL 0xa62114 */
        c->r[4] -= 4; wr32(c->r[4], 0x640576u);
        recomp_call(c, 0xa62114u);
    }
    s3_verify_return(c, 0x00640576u);
    s3_instruction(c, 0x00640576u, 6u, 0xaf37500ddcull, 0x0ull);
    {   /* 00640576 FMUL double ptr [0xaf3750] */
        double v_ = rdf64(0xaf3750u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0064057cu, 1u, 0x59ull, 0x0ull);
    {   /* 0064057c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064057du, 1u, 0x59ull, 0x0ull);
    {   /* 0064057d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064057eu, 6u, 0xaf7e9005dcull, 0x0ull);
    {   /* 0064057e FADD double ptr [0xaf7e90] */
        double v_ = rdf64(0xaf7e90u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00640584u, 5u, 0x421a8fe8ull, 0x0ull);
    {   /* 00640584 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x640589u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00640589u);
    s3_instruction(c, 0x00640589u, 5u, 0x172e9ull, 0x0ull);
    goto L_00640700;  /* 00640589 JMP 0x640700 */
L_0064058e: ;
    s3_instruction(c, 0x0064058eu, 5u, 0x4216dae8ull, 0x0ull);
    {   /* 0064058e CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x640593u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x00640593u);
    s3_instruction(c, 0x00640593u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00640593 CDQ */
    s3_instruction(c, 0x00640594u, 2u, 0x146aull, 0x0ull);
    {   /* 00640594 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640596u, 1u, 0x59ull, 0x0ull);
    {   /* 00640596 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640597u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x640597u);  /* 00640597 IDIV ECX */
    s3_instruction(c, 0x00640599u, 6u, 0x186c281ull, 0x0ull);
    {   /* 00640599 ADD EDX,0x186 */
        uint32_t a_ = c->r[2], b_ = 0x186u;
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
    s3_instruction(c, 0x0064059fu, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 0064059f MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x006405a2u, 5u, 0x4216c6e8ull, 0x0ull);
    {   /* 006405a2 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x6405a7u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x006405a7u);
    s3_instruction(c, 0x006405a7u, 3u, 0xd845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffd8u)));  /* 006405a7 FILD dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006405aau, 2u, 0x146aull, 0x0ull);
    {   /* 006405aa PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006405acu, 1u, 0x59ull, 0x0ull);
    {   /* 006405ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006405adu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006405ad CDQ */
    s3_instruction(c, 0x006405aeu, 3u, 0xc055ddull, 0x0ull);
    wrf64((c->r[5] + 0xffffffc0u), ST(c, 0));  /* 006405ae FST double ptr [EBP + -0x40] */
    s3_instruction(c, 0x006405b1u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6405b1u);  /* 006405b1 IDIV ECX */
    s3_instruction(c, 0x006405b3u, 1u, 0x51ull, 0x0ull);
    {   /* 006405b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006405b4u, 1u, 0x51ull, 0x0ull);
    {   /* 006405b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006405b5u, 3u, 0x241cddull, 0x0ull);
    {   /* 006405b5 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x006405b8u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 006405b8 MOV EBX,EDX */
    s3_instruction(c, 0x006405bau, 6u, 0x24ec381ull, 0x0ull);
    {   /* 006405ba ADD EBX,0x24e */
        uint32_t a_ = c->r[3], b_ = 0x24eu;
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
    s3_instruction(c, 0x006405c0u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 006405c0 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x006405c3u, 5u, 0x421bfce8ull, 0x0ull);
    {   /* 006405c3 CALL 0xa621c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6405c8u);
        recomp_call(c, 0xa621c4u);
    }
    s3_verify_return(c, 0x006405c8u);
    s3_instruction(c, 0x006405c8u, 6u, 0xaf7e880ddcull, 0x0ull);
    {   /* 006405c8 FMUL double ptr [0xaf7e88] */
        double v_ = rdf64(0xaf7e88u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x006405ceu, 6u, 0xaf374005dcull, 0x0ull);
    {   /* 006405ce FADD double ptr [0xaf3740] */
        double v_ = rdf64(0xaf3740u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x006405d4u, 5u, 0x421a3fe8ull, 0x0ull);
    {   /* 006405d4 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x6405d9u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x006405d9u);
    s3_instruction(c, 0x006405d9u, 3u, 0xc045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffc0u)));  /* 006405d9 FLD double ptr [EBP + -0x40] */
    s3_instruction(c, 0x006405dcu, 3u, 0x241cddull, 0x0ull);
    {   /* 006405dc FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x006405dfu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 006405df MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x006405e2u, 5u, 0x421b2de8ull, 0x0ull);
    {   /* 006405e2 CALL 0xa62114 */
        c->r[4] -= 4; wr32(c->r[4], 0x6405e7u);
        recomp_call(c, 0xa62114u);
    }
    s3_verify_return(c, 0x006405e7u);
    s3_instruction(c, 0x006405e7u, 5u, 0x421a2ce8ull, 0x0ull);
    {   /* 006405e7 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x6405ecu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x006405ecu);
    s3_instruction(c, 0x006405ecu, 1u, 0x50ull, 0x0ull);
    {   /* 006405ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006405edu, 5u, 0x421441e8ull, 0x0ull);
    {   /* 006405ed CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x6405f2u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x006405f2u);
    s3_instruction(c, 0x006405f2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006405f2 ADD ESP,0xc */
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
    s3_instruction(c, 0x006405f5u, 6u, 0x2d1c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2d1u);  /* 006405f5 IMUL EAX,EAX,0x2d1 */
    s3_instruction(c, 0x006405fbu, 5u, 0x100e9ull, 0x0ull);
    goto L_00640700;  /* 006405fb JMP 0x640700 */
L_00640600: ;
    s3_instruction(c, 0x00640600u, 5u, 0x421668e8ull, 0x0ull);
    {   /* 00640600 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x640605u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x00640605u);
    s3_instruction(c, 0x00640605u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00640605 CDQ */
    s3_instruction(c, 0x00640606u, 5u, 0x320b9ull, 0x0ull);
    c->r[1] = 0x320u;  /* 00640606 MOV ECX,0x320 */
    s3_instruction(c, 0x0064060bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x64060bu);  /* 0064060b IDIV ECX */
    s3_instruction(c, 0x0064060du, 2u, 0xd72bull, 0x0ull);
    {   /* 0064060d SUB EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    s3_instruction(c, 0x0064060fu, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 0064060f MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x00640612u, 5u, 0x421656e8ull, 0x0ull);
    {   /* 00640612 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x640617u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x00640617u);
    s3_instruction(c, 0x00640617u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00640617 CDQ */
    s3_instruction(c, 0x00640618u, 5u, 0x258b9ull, 0x0ull);
    c->r[1] = 0x258u;  /* 00640618 MOV ECX,0x258 */
    s3_instruction(c, 0x0064061du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x64061du);  /* 0064061d IDIV ECX */
    s3_instruction(c, 0x0064061fu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0064061f MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00640622u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00640622 MOV EBX,EDX */
    s3_instruction(c, 0x00640624u, 2u, 0xde2bull, 0x0ull);
    {   /* 00640624 SUB EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640626u, 5u, 0x19005ull, 0x0ull);
    {   /* 00640626 ADD EAX,0x190 */
        uint32_t a_ = c->r[0], b_ = 0x190u;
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
    s3_instruction(c, 0x0064062bu, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 0064062b MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x0064062eu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0064062e MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00640631u, 2u, 0x2febull, 0x0ull);
    goto L_00640662;  /* 00640631 JMP 0x640662 */
L_00640633: ;
    s3_instruction(c, 0x00640633u, 5u, 0x421635e8ull, 0x0ull);
    {   /* 00640633 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x640638u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x00640638u);
    s3_instruction(c, 0x00640638u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00640638 CDQ */
    s3_instruction(c, 0x00640639u, 5u, 0x320b9ull, 0x0ull);
    c->r[1] = 0x320u;  /* 00640639 MOV ECX,0x320 */
    s3_instruction(c, 0x0064063eu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x64063eu);  /* 0064063e IDIV ECX */
    s3_instruction(c, 0x00640640u, 2u, 0xfa2bull, 0x0ull);
    {   /* 00640640 SUB EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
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
    s3_instruction(c, 0x00640642u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00640642 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x00640645u, 5u, 0x421623e8ull, 0x0ull);
    {   /* 00640645 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x64064au);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x0064064au);
    s3_instruction(c, 0x0064064au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0064064a CDQ */
    s3_instruction(c, 0x0064064bu, 5u, 0x258b9ull, 0x0ull);
    c->r[1] = 0x258u;  /* 0064064b MOV ECX,0x258 */
    s3_instruction(c, 0x00640650u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x640650u);  /* 00640650 IDIV ECX */
    s3_instruction(c, 0x00640652u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00640652 MOV EBX,EDX */
    s3_instruction(c, 0x00640654u, 2u, 0xde2bull, 0x0ull);
    {   /* 00640654 SUB EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640656u, 6u, 0xfffffe70c781ull, 0x0ull);
    {   /* 00640656 ADD EDI,0xfffffe70 */
        uint32_t a_ = c->r[7], b_ = 0xfffffe70u;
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
    s3_instruction(c, 0x0064065cu, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 0064065c MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x0064065fu, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 0064065f MOV dword ptr [EBP + -0x2c],EDI */
L_00640662: ;
    s3_instruction(c, 0x00640662u, 5u, 0x421606e8ull, 0x0ull);
    {   /* 00640662 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x640667u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x00640667u);
    s3_instruction(c, 0x00640667u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00640667 CDQ */
    s3_instruction(c, 0x00640668u, 5u, 0xc8b9ull, 0x0ull);
    c->r[1] = 0xc8u;  /* 00640668 MOV ECX,0xc8 */
    s3_instruction(c, 0x0064066du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x64066du);  /* 0064066d IDIV ECX */
    s3_instruction(c, 0x0064066fu, 4u, 0x9c1a448dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[3] + 0xffffff9cu);  /* 0064066f LEA EAX,dword ptr [EDX + EBX*0x1 + -0x64] */
    s3_instruction(c, 0x00640673u, 5u, 0x88e9ull, 0x0ull);
    goto L_00640700;  /* 00640673 JMP 0x640700 */
L_00640678: ;
    s3_instruction(c, 0x00640678u, 5u, 0x4215f0e8ull, 0x0ull);
    {   /* 00640678 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x64067du);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x0064067du);
    s3_instruction(c, 0x0064067du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0064067d CDQ */
    s3_instruction(c, 0x0064067eu, 5u, 0x320b9ull, 0x0ull);
    c->r[1] = 0x320u;  /* 0064067e MOV ECX,0x320 */
    s3_instruction(c, 0x00640683u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x640683u);  /* 00640683 IDIV ECX */
    s3_instruction(c, 0x00640685u, 2u, 0xd72bull, 0x0ull);
    {   /* 00640685 SUB EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    s3_instruction(c, 0x00640687u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 00640687 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x0064068au, 5u, 0x4215dee8ull, 0x0ull);
    {   /* 0064068a CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x64068fu);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x0064068fu);
    s3_instruction(c, 0x0064068fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0064068f CDQ */
    s3_instruction(c, 0x00640690u, 5u, 0x258b9ull, 0x0ull);
    c->r[1] = 0x258u;  /* 00640690 MOV ECX,0x258 */
    s3_instruction(c, 0x00640695u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x640695u);  /* 00640695 IDIV ECX */
    s3_instruction(c, 0x00640697u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 00640697 MOV EBX,ESI */
    s3_instruction(c, 0x00640699u, 2u, 0xda2bull, 0x0ull);
    {   /* 00640699 SUB EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064069bu, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 0064069b MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x0064069eu, 5u, 0x4215cae8ull, 0x0ull);
    {   /* 0064069e CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x6406a3u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x006406a3u);
    s3_instruction(c, 0x006406a3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006406a3 CDQ */
    s3_instruction(c, 0x006406a4u, 5u, 0xc8b9ull, 0x0ull);
    c->r[1] = 0xc8u;  /* 006406a4 MOV ECX,0xc8 */
    s3_instruction(c, 0x006406a9u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6406a9u);  /* 006406a9 IDIV ECX */
    s3_instruction(c, 0x006406abu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 006406ab MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006406aeu, 4u, 0x9c02448dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[0] + 0xffffff9cu);  /* 006406ae LEA EAX,dword ptr [EDX + EAX*0x1 + -0x64] */
    s3_instruction(c, 0x006406b2u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 006406b2 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x006406b5u, 6u, 0xfffffed4838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xfffffed4u);  /* 006406b5 LEA EAX,dword ptr [EBX + -0x12c] */
    s3_instruction(c, 0x006406bbu, 2u, 0x43ebull, 0x0ull);
    goto L_00640700;  /* 006406bb JMP 0x640700 */
L_006406bd: ;
    s3_instruction(c, 0x006406bdu, 5u, 0x4215abe8ull, 0x0ull);
    {   /* 006406bd CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x6406c2u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x006406c2u);
    s3_instruction(c, 0x006406c2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006406c2 CDQ */
    s3_instruction(c, 0x006406c3u, 5u, 0x320b9ull, 0x0ull);
    c->r[1] = 0x320u;  /* 006406c3 MOV ECX,0x320 */
    s3_instruction(c, 0x006406c8u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6406c8u);  /* 006406c8 IDIV ECX */
    s3_instruction(c, 0x006406cau, 2u, 0xd72bull, 0x0ull);
    {   /* 006406ca SUB EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    s3_instruction(c, 0x006406ccu, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 006406cc MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x006406cfu, 5u, 0x421599e8ull, 0x0ull);
    {   /* 006406cf CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x6406d4u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x006406d4u);
    s3_instruction(c, 0x006406d4u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006406d4 CDQ */
    s3_instruction(c, 0x006406d5u, 5u, 0x258b9ull, 0x0ull);
    c->r[1] = 0x258u;  /* 006406d5 MOV ECX,0x258 */
    s3_instruction(c, 0x006406dau, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6406dau);  /* 006406da IDIV ECX */
    s3_instruction(c, 0x006406dcu, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 006406dc MOV EBX,EDX */
    s3_instruction(c, 0x006406deu, 2u, 0xde2bull, 0x0ull);
    {   /* 006406de SUB EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006406e0u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 006406e0 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x006406e3u, 5u, 0x421585e8ull, 0x0ull);
    {   /* 006406e3 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x6406e8u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x006406e8u);
    s3_instruction(c, 0x006406e8u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006406e8 CDQ */
    s3_instruction(c, 0x006406e9u, 5u, 0xc8b9ull, 0x0ull);
    c->r[1] = 0xc8u;  /* 006406e9 MOV ECX,0xc8 */
    s3_instruction(c, 0x006406eeu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6406eeu);  /* 006406ee IDIV ECX */
    s3_instruction(c, 0x006406f0u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 006406f0 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006406f3u, 4u, 0x9c02448dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[0] + 0xffffff9cu);  /* 006406f3 LEA EAX,dword ptr [EDX + EAX*0x1 + -0x64] */
    s3_instruction(c, 0x006406f7u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 006406f7 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x006406fau, 6u, 0x12c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x12cu);  /* 006406fa LEA EAX,dword ptr [EBX + 0x12c] */
L_00640700: ;
    s3_instruction(c, 0x00640700u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 00640700 MOV dword ptr [EBP + -0x30],EAX */
L_00640703: ;
    s3_instruction(c, 0x00640703u, 2u, 0xff33ull, 0x0ull);
    {   /* 00640703 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640705u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00640705 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00640708u, 6u, 0xffffff78bd39ull, 0x0ull);
    {   /* 00640708 CMP dword ptr [EBP + -0x88],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffff78u);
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
    s3_instruction(c, 0x0064070eu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0064070e MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00640712u, 6u, 0x224850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0064093c; }  /* 00640712 JNE 0x64093c */
    s3_instruction(c, 0x00640718u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00640718 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0064071du, 1u, 0x56ull, 0x0ull);
    {   /* 0064071d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064071eu, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 0064071e LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00640724u, 5u, 0xffdc285ce8ull, 0x0ull);
    {   /* 00640724 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x640729u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00640729u);
    s3_instruction(c, 0x00640729u, 3u, 0xa8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 00640729 MOV EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0064072cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0064072c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0064072fu, 3u, 0x88048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] * 4u));  /* 0064072f MOV EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00640732u, 2u, 0x16aull, 0x0ull);
    {   /* 00640732 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640734u, 1u, 0x50ull, 0x0ull);
    {   /* 00640734 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640735u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00640735 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x0064073bu, 5u, 0xffdd089fe8ull, 0x0ull);
    {   /* 0064073b CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x640740u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00640740u);
    s3_instruction(c, 0x00640740u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 00640740 CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x00640746u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00640746 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0064074au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00640756; }  /* 0064074a JNE 0x640756 */
    s3_instruction(c, 0x0064074cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0064074c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640751u, 5u, 0x41f68ee8ull, 0x0ull);
    {   /* 00640751 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640756u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640756u);
L_00640756: ;
    s3_instruction(c, 0x00640756u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00640756 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0064075cu, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 0064075c LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00640762u, 1u, 0x50ull, 0x0ull);
    {   /* 00640762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640763u, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 00640763 LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00640769u, 1u, 0x50ull, 0x0ull);
    {   /* 00640769 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064076au, 5u, 0xc006150868ull, 0x0ull);
    {   /* 0064076a PUSH 0xc0061508 */
        uint32_t v_ = 0xc0061508u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064076fu, 1u, 0x57ull, 0x0ull);
    {   /* 0064076f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640770u, 1u, 0x57ull, 0x0ull);
    {   /* 00640770 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640771u, 1u, 0x57ull, 0x0ull);
    {   /* 00640771 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640772u, 1u, 0x57ull, 0x0ull);
    {   /* 00640772 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640773u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 00640773 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00640779u, 1u, 0x50ull, 0x0ull);
    {   /* 00640779 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064077au, 5u, 0xffde64ffe8ull, 0x0ull);
    {   /* 0064077a CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x64077fu);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0064077fu);
    s3_instruction(c, 0x0064077fu, 2u, 0x30ffull, 0x0ull);
    {   /* 0064077f PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640781u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00640781 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00640784u, 5u, 0xffde7f89e8ull, 0x0ull);
    {   /* 00640784 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x640789u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00640789u);
    s3_instruction(c, 0x00640789u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00640789 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x0064078fu, 5u, 0xffdd4f31e8ull, 0x0ull);
    {   /* 0064078f CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x640794u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00640794u);
    s3_instruction(c, 0x00640794u, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 00640794 LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x0064079au, 1u, 0x50ull, 0x0ull);
    {   /* 0064079a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064079bu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0064079b MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0064079fu, 5u, 0xffdc2179e8ull, 0x0ull);
    {   /* 0064079f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6407a4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006407a4u);
    s3_instruction(c, 0x006407a4u, 2u, 0xc73bull, 0x0ull);
    {   /* 006407a4 CMP EAX,EDI */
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
    s3_instruction(c, 0x006407a6u, 1u, 0x59ull, 0x0ull);
    {   /* 006407a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006407a7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006407af; }  /* 006407a7 JGE 0x6407af */
    s3_instruction(c, 0x006407a9u, 1u, 0x50ull, 0x0ull);
    {   /* 006407a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006407aau, 5u, 0x41f635e8ull, 0x0ull);
    {   /* 006407aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6407afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006407afu);
L_006407af: ;
    s3_instruction(c, 0x006407afu, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 006407af LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x006407b5u, 1u, 0x50ull, 0x0ull);
    {   /* 006407b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006407b6u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 006407b6 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x006407bau, 5u, 0xffdc215ee8ull, 0x0ull);
    {   /* 006407ba CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6407bfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006407bfu);
    s3_instruction(c, 0x006407bfu, 2u, 0xc73bull, 0x0ull);
    {   /* 006407bf CMP EAX,EDI */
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
    s3_instruction(c, 0x006407c1u, 1u, 0x59ull, 0x0ull);
    {   /* 006407c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006407c2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006407ca; }  /* 006407c2 JGE 0x6407ca */
    s3_instruction(c, 0x006407c4u, 1u, 0x50ull, 0x0ull);
    {   /* 006407c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006407c5u, 5u, 0x41f61ae8ull, 0x0ull);
    {   /* 006407c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6407cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006407cau);
L_006407ca: ;
    s3_instruction(c, 0x006407cau, 5u, 0xff68ull, 0x0ull);
    {   /* 006407ca PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006407cfu, 1u, 0x51ull, 0x0ull);
    {   /* 006407cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006407d0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006407d0 MOV EAX,ESP */
    s3_instruction(c, 0x006407d2u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 006407d2 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x006407d5u, 5u, 0x15ec68ull, 0x0ull);
    {   /* 006407d5 PUSH 0x15ec */
        uint32_t v_ = 0x15ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006407dau, 1u, 0x50ull, 0x0ull);
    {   /* 006407da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006407dbu, 5u, 0x15e025e8ull, 0x0ull);
    {   /* 006407db CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6407e0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006407e0u);
    s3_instruction(c, 0x006407e0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006407e0 MOV ECX,EAX */
    s3_instruction(c, 0x006407e2u, 5u, 0xffdc5aabe8ull, 0x0ull);
    {   /* 006407e2 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6407e7u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006407e7u);
    s3_instruction(c, 0x006407e7u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 006407e7 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x006407edu, 1u, 0x50ull, 0x0ull);
    {   /* 006407ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006407eeu, 3u, 0xec75ffull, 0x0ull);
    {   /* 006407ee PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006407f1u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 006407f1 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006407f4u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 006407f4 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x006407f8u, 5u, 0xffe71a0de8ull, 0x0ull);
    {   /* 006407f8 CALL 0x4b220a */
        c->r[4] -= 4; wr32(c->r[4], 0x6407fdu);
        CALL_FN(004b220a);
    }
    s3_verify_return(c, 0x006407fdu);
    s3_instruction(c, 0x006407fdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006407fd MOV ECX,EAX */
    s3_instruction(c, 0x006407ffu, 5u, 0xffdd3d72e8ull, 0x0ull);
    {   /* 006407ff CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x640804u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00640804u);
    s3_instruction(c, 0x00640804u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00640804 MOV ECX,EAX */
    s3_instruction(c, 0x00640806u, 5u, 0xffdc42cce8ull, 0x0ull);
    {   /* 00640806 CALL 0x404ad7 */
        c->r[4] -= 4; wr32(c->r[4], 0x64080bu);
        recomp_call(c, 0x404ad7u);
    }
    s3_verify_return(c, 0x0064080bu);
    s3_instruction(c, 0x0064080bu, 6u, 0xfffffd388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd38u);  /* 0064080b LEA ECX,dword ptr [EBP + -0x2c8] */
    s3_instruction(c, 0x00640811u, 1u, 0x51ull, 0x0ull);
    {   /* 00640811 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640812u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00640812 MOV ECX,EAX */
    s3_instruction(c, 0x00640814u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00640814 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00640818u, 5u, 0xffdc1e1ee8ull, 0x0ull);
    {   /* 00640818 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x64081du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0064081du);
    s3_instruction(c, 0x0064081du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064081d MOV ECX,EAX */
    s3_instruction(c, 0x0064081fu, 5u, 0xffdc3111e8ull, 0x0ull);
    {   /* 0064081f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x640824u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00640824u);
    s3_instruction(c, 0x00640824u, 1u, 0x50ull, 0x0ull);
    {   /* 00640824 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640825u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00640825 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00640829u, 5u, 0xffdd4512e8ull, 0x0ull);
    {   /* 00640829 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x64082eu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0064082eu);
    s3_instruction(c, 0x0064082eu, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 0064082e MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x00640831u, 6u, 0xfffffd38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd38u);  /* 00640831 LEA EAX,dword ptr [EBP + -0x2c8] */
    s3_instruction(c, 0x00640837u, 1u, 0x50ull, 0x0ull);
    {   /* 00640837 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640838u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00640838 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0064083cu, 5u, 0xffdc20dce8ull, 0x0ull);
    {   /* 0064083c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x640841u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00640841u);
    s3_instruction(c, 0x00640841u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00640841 ADD ESP,0xc */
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
    s3_instruction(c, 0x00640844u, 2u, 0xc73bull, 0x0ull);
    {   /* 00640844 CMP EAX,EDI */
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
    s3_instruction(c, 0x00640846u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064084e; }  /* 00640846 JGE 0x64084e */
    s3_instruction(c, 0x00640848u, 1u, 0x50ull, 0x0ull);
    {   /* 00640848 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640849u, 5u, 0x41f596e8ull, 0x0ull);
    {   /* 00640849 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64084eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064084eu);
L_0064084e: ;
    s3_instruction(c, 0x0064084eu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 0064084e LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00640854u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00640854 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00640858u, 5u, 0xffdc1f8ce8ull, 0x0ull);
    {   /* 00640858 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x64085du);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0064085du);
    s3_instruction(c, 0x0064085du, 1u, 0x56ull, 0x0ull);
    {   /* 0064085d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064085eu, 6u, 0xfffffd588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd58u);  /* 0064085e LEA ECX,dword ptr [EBP + -0x2a8] */
    s3_instruction(c, 0x00640864u, 5u, 0xffdc271ce8ull, 0x0ull);
    {   /* 00640864 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x640869u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00640869u);
    s3_instruction(c, 0x00640869u, 1u, 0x56ull, 0x0ull);
    {   /* 00640869 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064086au, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 0064086a LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00640870u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00640870 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00640874u, 5u, 0xffdc270ce8ull, 0x0ull);
    {   /* 00640874 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x640879u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00640879u);
    s3_instruction(c, 0x00640879u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00640879 CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x0064087cu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0064087c MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00640880u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064088c; }  /* 00640880 JNE 0x64088c */
    s3_instruction(c, 0x00640882u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00640882 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640887u, 5u, 0x41f558e8ull, 0x0ull);
    {   /* 00640887 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64088cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064088cu);
L_0064088c: ;
    s3_instruction(c, 0x0064088cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0064088c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0064088fu, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 0064088f LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00640895u, 1u, 0x50ull, 0x0ull);
    {   /* 00640895 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640896u, 5u, 0xffdd3b2be8ull, 0x0ull);
    {   /* 00640896 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x64089bu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0064089bu);
    s3_instruction(c, 0x0064089bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0064089b MOV ESI,EAX */
    s3_instruction(c, 0x0064089du, 2u, 0x3e39ull, 0x0ull);
    {   /* 0064089d CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0064089fu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 0064089f MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x006408a3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006408af; }  /* 006408a3 JNE 0x6408af */
    s3_instruction(c, 0x006408a5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006408a5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006408aau, 5u, 0x41f535e8ull, 0x0ull);
    {   /* 006408aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6408afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006408afu);
L_006408af: ;
    s3_instruction(c, 0x006408afu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006408af MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006408b1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006408b1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006408b4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006408b4 MOV EDI,ESP */
    s3_instruction(c, 0x006408b6u, 6u, 0xfffffd58b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffd58u);  /* 006408b6 LEA ESI,dword ptr [EBP + -0x2a8] */
    s3_instruction(c, 0x006408bcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006408bc MOVSD */
    s3_instruction(c, 0x006408bdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006408bd MOVSD */
    s3_instruction(c, 0x006408beu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006408be MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006408c0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006408c0 MOVSD */
    s3_instruction(c, 0x006408c1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006408c1 MOVSD */
    s3_instruction(c, 0x006408c2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006408c2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006408c5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006408c5 MOV EDI,ESP */
    s3_instruction(c, 0x006408c7u, 6u, 0xffffff68b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff68u);  /* 006408c7 LEA ESI,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x006408cdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006408cd MOVSD */
    s3_instruction(c, 0x006408ceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006408ce MOVSD */
    s3_instruction(c, 0x006408cfu, 2u, 0x6aull, 0x0ull);
    {   /* 006408cf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006408d1u, 3u, 0x9c75ffull, 0x0ull);
    {   /* 006408d1 PUSH dword ptr [EBP + -0x64] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff9cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006408d4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006408d4 MOVSD */
    s3_instruction(c, 0x006408d5u, 1u, 0x50ull, 0x0ull);
    {   /* 006408d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006408d6u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006408d6 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006408d9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006408d9 MOVSD */
    s3_instruction(c, 0x006408dau, 6u, 0x9091ffull, 0x0ull);
    {   /* 006408da CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6408e0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006408e0u);
    s3_instruction(c, 0x006408e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006408e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006408e2u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006408f2; }  /* 006408e2 JGE 0x6408f2 */
    s3_instruction(c, 0x006408e4u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006408e4 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006408e9u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006408e9 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006408ecu, 1u, 0x50ull, 0x0ull);
    {   /* 006408ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006408edu, 5u, 0x41f500e8ull, 0x0ull);
    {   /* 006408ed CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6408f2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006408f2u);
L_006408f2: ;
    s3_instruction(c, 0x006408f2u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 006408f2 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x006408f8u, 5u, 0xffdd4da1e8ull, 0x0ull);
    {   /* 006408f8 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6408fdu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006408fdu);
    s3_instruction(c, 0x006408fdu, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 006408fd LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00640903u, 1u, 0x50ull, 0x0ull);
    {   /* 00640903 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640904u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00640904 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00640908u, 5u, 0xffdc2010e8ull, 0x0ull);
    {   /* 00640908 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64090du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064090du);
    s3_instruction(c, 0x0064090du, 2u, 0xc085ull, 0x0ull);
    {   /* 0064090d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064090fu, 1u, 0x59ull, 0x0ull);
    {   /* 0064090f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640910u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640918; }  /* 00640910 JGE 0x640918 */
    s3_instruction(c, 0x00640912u, 1u, 0x50ull, 0x0ull);
    {   /* 00640912 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640913u, 5u, 0x41f4cce8ull, 0x0ull);
    {   /* 00640913 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640918u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640918u);
L_00640918: ;
    s3_instruction(c, 0x00640918u, 6u, 0xfffffd58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd58u);  /* 00640918 LEA EAX,dword ptr [EBP + -0x2a8] */
    s3_instruction(c, 0x0064091eu, 1u, 0x50ull, 0x0ull);
    {   /* 0064091e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064091fu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0064091f MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00640923u, 5u, 0xffdc1ff5e8ull, 0x0ull);
    {   /* 00640923 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x640928u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00640928u);
    s3_instruction(c, 0x00640928u, 2u, 0xc085ull, 0x0ull);
    {   /* 00640928 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064092au, 1u, 0x59ull, 0x0ull);
    {   /* 0064092a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064092bu, 6u, 0x2658d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640b96; }  /* 0064092b JGE 0x640b96 */
    s3_instruction(c, 0x00640931u, 1u, 0x50ull, 0x0ull);
    {   /* 00640931 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640932u, 5u, 0x41f4ade8ull, 0x0ull);
    {   /* 00640932 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640937u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640937u);
    s3_instruction(c, 0x00640937u, 5u, 0x25ae9ull, 0x0ull);
    goto L_00640b96;  /* 00640937 JMP 0x640b96 */
L_0064093c: ;
    s3_instruction(c, 0x0064093cu, 2u, 0xf633ull, 0x0ull);
    {   /* 0064093c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0064093e: ;
    s3_instruction(c, 0x0064093eu, 2u, 0x206aull, 0x0ull);
    {   /* 0064093e PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640940u, 1u, 0x58ull, 0x0ull);
    {   /* 00640940 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00640941u, 5u, 0x42084ae8ull, 0x0ull);
    {   /* 00640941 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x640946u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00640946u);
    s3_instruction(c, 0x00640946u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00640946 MOV EAX,ESP */
    s3_instruction(c, 0x00640948u, 1u, 0x56ull, 0x0ull);
    {   /* 00640948 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640949u, 1u, 0x56ull, 0x0ull);
    {   /* 00640949 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064094au, 1u, 0x50ull, 0x0ull);
    {   /* 0064094a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064094bu, 1u, 0x57ull, 0x0ull);
    {   /* 0064094b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064094cu, 5u, 0xffdd416be8ull, 0x0ull);
    {   /* 0064094c CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x640951u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00640951u);
    s3_instruction(c, 0x00640951u, 1u, 0x59ull, 0x0ull);
    {   /* 00640951 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640952u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00640952 MOV ECX,ESP */
    s3_instruction(c, 0x00640954u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 00640954 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x00640957u, 1u, 0x50ull, 0x0ull);
    {   /* 00640957 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640958u, 5u, 0xffdc2a25e8ull, 0x0ull);
    {   /* 00640958 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x64095du);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0064095du);
    s3_instruction(c, 0x0064095du, 6u, 0xfffffd28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd28u);  /* 0064095d LEA EAX,dword ptr [EBP + -0x2d8] */
    s3_instruction(c, 0x00640963u, 1u, 0x50ull, 0x0ull);
    {   /* 00640963 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640964u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00640964 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00640967u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00640967 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0064096bu, 5u, 0xffdc1ccbe8ull, 0x0ull);
    {   /* 0064096b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x640970u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00640970u);
    s3_instruction(c, 0x00640970u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00640970 MOV ECX,EAX */
    s3_instruction(c, 0x00640972u, 5u, 0xffdc2fbee8ull, 0x0ull);
    {   /* 00640972 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x640977u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00640977u);
    s3_instruction(c, 0x00640977u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00640977 MOV ECX,EAX */
    s3_instruction(c, 0x00640979u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00640979 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x0064097du, 5u, 0xffdc2930e8ull, 0x0ull);
    {   /* 0064097d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x640982u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00640982u);
    s3_instruction(c, 0x00640982u, 2u, 0xc63bull, 0x0ull);
    {   /* 00640982 CMP EAX,ESI */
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
    s3_instruction(c, 0x00640984u, 6u, 0xffffff2c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff2cu), (uint32_t)(c->r[0]));  /* 00640984 MOV dword ptr [EBP + -0xd4],EAX */
    s3_instruction(c, 0x0064098au, 3u, 0x987589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[6]));  /* 0064098a MOV dword ptr [EBP + -0x68],ESI */
    s3_instruction(c, 0x0064098du, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006409af; }  /* 0064098d JE 0x6409af */
    s3_instruction(c, 0x0064098fu, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 0064098f LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00640995u, 1u, 0x50ull, 0x0ull);
    {   /* 00640995 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640996u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00640996 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00640999u, 5u, 0xffdc490fe8ull, 0x0ull);
    {   /* 00640999 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x64099eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0064099eu);
    s3_instruction(c, 0x0064099eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0064099e CMP EAX,ESI */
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
    s3_instruction(c, 0x006409a0u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006409af; }  /* 006409a0 JGE 0x6409af */
    s3_instruction(c, 0x006409a2u, 5u, 0x800040023dull, 0x0ull);
    {   /* 006409a2 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006409a7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006409af; }  /* 006409a7 JE 0x6409af */
    s3_instruction(c, 0x006409a9u, 1u, 0x50ull, 0x0ull);
    {   /* 006409a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006409aau, 5u, 0x41f435e8ull, 0x0ull);
    {   /* 006409aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6409afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006409afu);
L_006409af: ;
    s3_instruction(c, 0x006409afu, 6u, 0xfffffd28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd28u);  /* 006409af LEA EAX,dword ptr [EBP + -0x2d8] */
    s3_instruction(c, 0x006409b5u, 1u, 0x50ull, 0x0ull);
    {   /* 006409b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006409b6u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 006409b6 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x006409bau, 5u, 0xffdc1f5ee8ull, 0x0ull);
    {   /* 006409ba CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6409bfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006409bfu);
    s3_instruction(c, 0x006409bfu, 2u, 0xc63bull, 0x0ull);
    {   /* 006409bf CMP EAX,ESI */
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
    s3_instruction(c, 0x006409c1u, 1u, 0x59ull, 0x0ull);
    {   /* 006409c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006409c2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006409ca; }  /* 006409c2 JGE 0x6409ca */
    s3_instruction(c, 0x006409c4u, 1u, 0x50ull, 0x0ull);
    {   /* 006409c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006409c5u, 5u, 0x41f41ae8ull, 0x0ull);
    {   /* 006409c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6409cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006409cau);
L_006409ca: ;
    s3_instruction(c, 0x006409cau, 3u, 0x987539ull, 0x0ull);
    {   /* 006409ca CMP dword ptr [EBP + -0x68],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffff98u);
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
    s3_instruction(c, 0x006409cdu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 006409cd MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x006409d1u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006409d1 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006409d4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006409e1; }  /* 006409d4 JE 0x6409e1 */
    s3_instruction(c, 0x006409d6u, 5u, 0xffdc1e0ee8ull, 0x0ull);
    {   /* 006409d6 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6409dbu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x006409dbu);
    s3_instruction(c, 0x006409dbu, 1u, 0x47ull, 0x0ull);
    {   /* 006409db INC EDI */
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
    s3_instruction(c, 0x006409dcu, 5u, 0xffffff5de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0064093e;  /* 006409dc JMP 0x64093e */
L_006409e1: ;
    s3_instruction(c, 0x006409e1u, 5u, 0xffdc1e03e8ull, 0x0ull);
    {   /* 006409e1 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6409e6u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x006409e6u);
    s3_instruction(c, 0x006409e6u, 5u, 0x421282e8ull, 0x0ull);
    {   /* 006409e6 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x6409ebu);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x006409ebu);
    s3_instruction(c, 0x006409ebu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006409eb CDQ */
    s3_instruction(c, 0x006409ecu, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x6409ecu);  /* 006409ec IDIV EDI */
    s3_instruction(c, 0x006409eeu, 2u, 0x206aull, 0x0ull);
    {   /* 006409ee PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006409f0u, 1u, 0x58ull, 0x0ull);
    {   /* 006409f0 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006409f1u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 006409f1 MOV EDI,EDX */
    s3_instruction(c, 0x006409f3u, 5u, 0x420798e8ull, 0x0ull);
    {   /* 006409f3 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x6409f8u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x006409f8u);
    s3_instruction(c, 0x006409f8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006409f8 MOV EAX,ESP */
    s3_instruction(c, 0x006409fau, 1u, 0x56ull, 0x0ull);
    {   /* 006409fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006409fbu, 1u, 0x56ull, 0x0ull);
    {   /* 006409fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006409fcu, 1u, 0x50ull, 0x0ull);
    {   /* 006409fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006409fdu, 1u, 0x57ull, 0x0ull);
    {   /* 006409fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006409feu, 5u, 0xffdd40b9e8ull, 0x0ull);
    {   /* 006409fe CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x640a03u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00640a03u);
    s3_instruction(c, 0x00640a03u, 1u, 0x59ull, 0x0ull);
    {   /* 00640a03 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640a04u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00640a04 MOV ECX,ESP */
    s3_instruction(c, 0x00640a06u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 00640a06 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x00640a09u, 1u, 0x50ull, 0x0ull);
    {   /* 00640a09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640a0au, 5u, 0xffdc2973e8ull, 0x0ull);
    {   /* 00640a0a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x640a0fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00640a0fu);
    s3_instruction(c, 0x00640a0fu, 6u, 0xfffffd18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd18u);  /* 00640a0f LEA EAX,dword ptr [EBP + -0x2e8] */
    s3_instruction(c, 0x00640a15u, 1u, 0x50ull, 0x0ull);
    {   /* 00640a15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640a16u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00640a16 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00640a19u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00640a19 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00640a1du, 5u, 0xffdc1c19e8ull, 0x0ull);
    {   /* 00640a1d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x640a22u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00640a22u);
    s3_instruction(c, 0x00640a22u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00640a22 MOV ECX,EAX */
    s3_instruction(c, 0x00640a24u, 5u, 0xffdc2f0ce8ull, 0x0ull);
    {   /* 00640a24 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x640a29u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00640a29u);
    s3_instruction(c, 0x00640a29u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00640a29 MOV ECX,EAX */
    s3_instruction(c, 0x00640a2bu, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00640a2b MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00640a2fu, 5u, 0xffdc287ee8ull, 0x0ull);
    {   /* 00640a2f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x640a34u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00640a34u);
    s3_instruction(c, 0x00640a34u, 2u, 0xc63bull, 0x0ull);
    {   /* 00640a34 CMP EAX,ESI */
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
    s3_instruction(c, 0x00640a36u, 6u, 0xffffff1c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff1cu), (uint32_t)(c->r[0]));  /* 00640a36 MOV dword ptr [EBP + -0xe4],EAX */
    s3_instruction(c, 0x00640a3cu, 3u, 0x807589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[6]));  /* 00640a3c MOV dword ptr [EBP + -0x80],ESI */
    s3_instruction(c, 0x00640a3fu, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00640a61; }  /* 00640a3f JE 0x640a61 */
    s3_instruction(c, 0x00640a41u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 00640a41 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00640a47u, 1u, 0x50ull, 0x0ull);
    {   /* 00640a47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640a48u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00640a48 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00640a4bu, 5u, 0xffdc485de8ull, 0x0ull);
    {   /* 00640a4b CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x640a50u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00640a50u);
    s3_instruction(c, 0x00640a50u, 2u, 0xc63bull, 0x0ull);
    {   /* 00640a50 CMP EAX,ESI */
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
    s3_instruction(c, 0x00640a52u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640a61; }  /* 00640a52 JGE 0x640a61 */
    s3_instruction(c, 0x00640a54u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00640a54 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00640a59u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00640a61; }  /* 00640a59 JE 0x640a61 */
    s3_instruction(c, 0x00640a5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00640a5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640a5cu, 5u, 0x41f383e8ull, 0x0ull);
    {   /* 00640a5c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640a61u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640a61u);
L_00640a61: ;
    s3_instruction(c, 0x00640a61u, 6u, 0xfffffd18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd18u);  /* 00640a61 LEA EAX,dword ptr [EBP + -0x2e8] */
    s3_instruction(c, 0x00640a67u, 1u, 0x50ull, 0x0ull);
    {   /* 00640a67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640a68u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 00640a68 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00640a6cu, 5u, 0xffdc1eace8ull, 0x0ull);
    {   /* 00640a6c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x640a71u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00640a71u);
    s3_instruction(c, 0x00640a71u, 2u, 0xc63bull, 0x0ull);
    {   /* 00640a71 CMP EAX,ESI */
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
    s3_instruction(c, 0x00640a73u, 1u, 0x59ull, 0x0ull);
    {   /* 00640a73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640a74u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640a7c; }  /* 00640a74 JGE 0x640a7c */
    s3_instruction(c, 0x00640a76u, 1u, 0x50ull, 0x0ull);
    {   /* 00640a76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640a77u, 5u, 0x41f368e8ull, 0x0ull);
    {   /* 00640a77 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640a7cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640a7cu);
L_00640a7c: ;
    s3_instruction(c, 0x00640a7cu, 1u, 0x56ull, 0x0ull);
    {   /* 00640a7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640a7du, 5u, 0xff68ull, 0x0ull);
    {   /* 00640a7d PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640a82u, 5u, 0xc006150868ull, 0x0ull);
    {   /* 00640a82 PUSH 0xc0061508 */
        uint32_t v_ = 0xc0061508u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640a87u, 1u, 0x51ull, 0x0ull);
    {   /* 00640a87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640a88u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00640a88 MOV ECX,ESP */
    s3_instruction(c, 0x00640a8au, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 00640a8a MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x00640a8du, 1u, 0x56ull, 0x0ull);
    {   /* 00640a8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640a8eu, 5u, 0xffdf217de8ull, 0x0ull);
    {   /* 00640a8e CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x640a93u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00640a93u);
    s3_instruction(c, 0x00640a93u, 1u, 0x56ull, 0x0ull);
    {   /* 00640a93 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640a94u, 1u, 0x56ull, 0x0ull);
    {   /* 00640a94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640a95u, 1u, 0x51ull, 0x0ull);
    {   /* 00640a95 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640a96u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00640a96 MOV ECX,ESP */
    s3_instruction(c, 0x00640a98u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00640a98 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00640a9bu, 1u, 0x56ull, 0x0ull);
    {   /* 00640a9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640a9cu, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00640a9c MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00640aa0u, 5u, 0xffdf2138e8ull, 0x0ull);
    {   /* 00640aa0 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x640aa5u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x00640aa5u);
    s3_instruction(c, 0x00640aa5u, 1u, 0x56ull, 0x0ull);
    {   /* 00640aa5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640aa6u, 1u, 0x51ull, 0x0ull);
    {   /* 00640aa6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640aa7u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00640aa7 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00640aaau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00640aaa MOV ECX,ESP */
    s3_instruction(c, 0x00640aacu, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 00640aac MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x00640aafu, 1u, 0x50ull, 0x0ull);
    {   /* 00640aaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640ab0u, 5u, 0xffde770de8ull, 0x0ull);
    {   /* 00640ab0 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x640ab5u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00640ab5u);
    s3_instruction(c, 0x00640ab5u, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 00640ab5 LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00640abbu, 1u, 0x50ull, 0x0ull);
    {   /* 00640abb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640abcu, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 00640abc MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00640ac0u, 5u, 0xffdfdf79e8ull, 0x0ull);
    {   /* 00640ac0 CALL 0x43ea3e */
        c->r[4] -= 4; wr32(c->r[4], 0x640ac5u);
        recomp_call(c, 0x43ea3eu);
    }
    s3_verify_return(c, 0x00640ac5u);
    s3_instruction(c, 0x00640ac5u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00640ac5 ADD ESP,0x28 */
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
    s3_instruction(c, 0x00640ac8u, 2u, 0x30ffull, 0x0ull);
    {   /* 00640ac8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640acau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00640aca LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00640acdu, 5u, 0xffde7c40e8ull, 0x0ull);
    {   /* 00640acd CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x640ad2u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00640ad2u);
    s3_instruction(c, 0x00640ad2u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00640ad2 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00640ad8u, 5u, 0xffdd4be8e8ull, 0x0ull);
    {   /* 00640ad8 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x640addu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00640addu);
    s3_instruction(c, 0x00640addu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00640add MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00640ae2u, 1u, 0x57ull, 0x0ull);
    {   /* 00640ae2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640ae3u, 6u, 0xfffffd788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 00640ae3 LEA ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x00640ae9u, 5u, 0xffdc2497e8ull, 0x0ull);
    {   /* 00640ae9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x640aeeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00640aeeu);
    s3_instruction(c, 0x00640aeeu, 1u, 0x57ull, 0x0ull);
    {   /* 00640aee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640aefu, 6u, 0xfffffd988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd98u);  /* 00640aef LEA ECX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x00640af5u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00640af5 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00640af9u, 5u, 0xffdc2487e8ull, 0x0ull);
    {   /* 00640af9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x640afeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00640afeu);
    s3_instruction(c, 0x00640afeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00640afe MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00640b01u, 2u, 0xc63bull, 0x0ull);
    {   /* 00640b01 CMP EAX,ESI */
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
    s3_instruction(c, 0x00640b03u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00640b03 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00640b07u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00640b16; }  /* 00640b07 JNE 0x640b16 */
    s3_instruction(c, 0x00640b09u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00640b09 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640b0eu, 5u, 0x41f2d1e8ull, 0x0ull);
    {   /* 00640b0e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640b13u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640b13u);
    s3_instruction(c, 0x00640b13u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00640b13 MOV EAX,dword ptr [EBP + -0x10] */
L_00640b16: ;
    s3_instruction(c, 0x00640b16u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00640b16 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00640b19u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00640b19 MOV EDI,ESP */
    s3_instruction(c, 0x00640b1bu, 6u, 0xfffffd78b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffd78u);  /* 00640b1b LEA ESI,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x00640b21u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640b21 MOVSD */
    s3_instruction(c, 0x00640b22u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640b22 MOVSD */
    s3_instruction(c, 0x00640b23u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00640b23 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00640b25u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640b25 MOVSD */
    s3_instruction(c, 0x00640b26u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640b26 MOVSD */
    s3_instruction(c, 0x00640b27u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00640b27 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00640b2au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00640b2a MOV EDI,ESP */
    s3_instruction(c, 0x00640b2cu, 6u, 0xfffffd98b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffd98u);  /* 00640b2c LEA ESI,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x00640b32u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640b32 MOVSD */
    s3_instruction(c, 0x00640b33u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640b33 MOVSD */
    s3_instruction(c, 0x00640b34u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640b34 MOVSD */
    s3_instruction(c, 0x00640b35u, 2u, 0x206aull, 0x0ull);
    {   /* 00640b35 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640b37u, 1u, 0x50ull, 0x0ull);
    {   /* 00640b37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640b38u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00640b38 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00640b3bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640b3b MOVSD */
    s3_instruction(c, 0x00640b3cu, 6u, 0x11091ffull, 0x0ull);
    {   /* 00640b3c CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x640b42u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00640b42u);
    s3_instruction(c, 0x00640b42u, 2u, 0xc085ull, 0x0ull);
    {   /* 00640b42 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640b44u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640b54; }  /* 00640b44 JGE 0x640b54 */
    s3_instruction(c, 0x00640b46u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00640b46 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640b4bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00640b4b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640b4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00640b4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640b4fu, 5u, 0x41f29ee8ull, 0x0ull);
    {   /* 00640b4f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x640b54u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00640b54u);
L_00640b54: ;
    s3_instruction(c, 0x00640b54u, 6u, 0xfffffd98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd98u);  /* 00640b54 LEA EAX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x00640b5au, 1u, 0x50ull, 0x0ull);
    {   /* 00640b5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640b5bu, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00640b5b MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00640b5fu, 5u, 0xffdc1db9e8ull, 0x0ull);
    {   /* 00640b5f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x640b64u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00640b64u);
    s3_instruction(c, 0x00640b64u, 2u, 0xc085ull, 0x0ull);
    {   /* 00640b64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640b66u, 1u, 0x59ull, 0x0ull);
    {   /* 00640b66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640b67u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640b6f; }  /* 00640b67 JGE 0x640b6f */
    s3_instruction(c, 0x00640b69u, 1u, 0x50ull, 0x0ull);
    {   /* 00640b69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640b6au, 5u, 0x41f275e8ull, 0x0ull);
    {   /* 00640b6a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640b6fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640b6fu);
L_00640b6f: ;
    s3_instruction(c, 0x00640b6fu, 6u, 0xfffffd78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd78u);  /* 00640b6f LEA EAX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x00640b75u, 1u, 0x50ull, 0x0ull);
    {   /* 00640b75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640b76u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 00640b76 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00640b7au, 5u, 0xffdc1d9ee8ull, 0x0ull);
    {   /* 00640b7a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x640b7fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00640b7fu);
    s3_instruction(c, 0x00640b7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00640b7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640b81u, 1u, 0x59ull, 0x0ull);
    {   /* 00640b81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640b82u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640b8a; }  /* 00640b82 JGE 0x640b8a */
    s3_instruction(c, 0x00640b84u, 1u, 0x50ull, 0x0ull);
    {   /* 00640b84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640b85u, 5u, 0x41f25ae8ull, 0x0ull);
    {   /* 00640b85 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640b8au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640b8au);
L_00640b8a: ;
    s3_instruction(c, 0x00640b8au, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00640b8a LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00640b8du, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00640b8d MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00640b91u, 5u, 0xffdc1c53e8ull, 0x0ull);
    {   /* 00640b91 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x640b96u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00640b96u);
L_00640b96: ;
    s3_instruction(c, 0x00640b96u, 7u, 0xffffff58bd83ull, 0x0ull);
    {   /* 00640b96 CMP dword ptr [EBP + -0xa8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff58u);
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
    s3_instruction(c, 0x00640b9du, 6u, 0xde850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00640c81; }  /* 00640b9d JNE 0x640c81 */
    s3_instruction(c, 0x00640ba3u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00640ba3 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00640ba8u, 1u, 0x56ull, 0x0ull);
    {   /* 00640ba8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640ba9u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00640ba9 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00640bafu, 5u, 0xffdc23d1e8ull, 0x0ull);
    {   /* 00640baf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x640bb4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00640bb4u);
    s3_instruction(c, 0x00640bb4u, 1u, 0x56ull, 0x0ull);
    {   /* 00640bb4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640bb5u, 6u, 0xfffffde88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde8u);  /* 00640bb5 LEA ECX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x00640bbbu, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00640bbb MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00640bbfu, 5u, 0xffdc23c1e8ull, 0x0ull);
    {   /* 00640bbf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x640bc4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00640bc4u);
    s3_instruction(c, 0x00640bc4u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00640bc4 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x00640bc8u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 00640bc8 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x00640bccu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00640bd8; }  /* 00640bcc JNE 0x640bd8 */
    s3_instruction(c, 0x00640bceu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00640bce PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640bd3u, 5u, 0x41f20ce8ull, 0x0ull);
    {   /* 00640bd3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640bd8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640bd8u);
L_00640bd8: ;
    s3_instruction(c, 0x00640bd8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00640bd8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00640bdbu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 00640bdb LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00640be1u, 1u, 0x50ull, 0x0ull);
    {   /* 00640be1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640be2u, 5u, 0xffdf91e4e8ull, 0x0ull);
    {   /* 00640be2 CALL 0x439dcb */
        c->r[4] -= 4; wr32(c->r[4], 0x640be7u);
        recomp_call(c, 0x439dcbu);
    }
    s3_verify_return(c, 0x00640be7u);
    s3_instruction(c, 0x00640be7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00640be7 MOV ESI,EAX */
    s3_instruction(c, 0x00640be9u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00640be9 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00640becu, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 00640bec MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x00640bf0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00640bfc; }  /* 00640bf0 JNE 0x640bfc */
    s3_instruction(c, 0x00640bf2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00640bf2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640bf7u, 5u, 0x41f1e8e8ull, 0x0ull);
    {   /* 00640bf7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640bfcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640bfcu);
L_00640bfc: ;
    s3_instruction(c, 0x00640bfcu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00640bfc MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00640bfeu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00640bfe SUB ESP,0x10 */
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
    s3_instruction(c, 0x00640c01u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00640c01 MOV EDI,ESP */
    s3_instruction(c, 0x00640c03u, 6u, 0xfffffea8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffea8u);  /* 00640c03 LEA ESI,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00640c09u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640c09 MOVSD */
    s3_instruction(c, 0x00640c0au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640c0a MOVSD */
    s3_instruction(c, 0x00640c0bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00640c0b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00640c0du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640c0d MOVSD */
    s3_instruction(c, 0x00640c0eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640c0e MOVSD */
    s3_instruction(c, 0x00640c0fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00640c0f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00640c12u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00640c12 MOV EDI,ESP */
    s3_instruction(c, 0x00640c14u, 3u, 0xb475ffull, 0x0ull);
    {   /* 00640c14 PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640c17u, 6u, 0xfffffde8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffde8u);  /* 00640c17 LEA ESI,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x00640c1du, 3u, 0xb475ffull, 0x0ull);
    {   /* 00640c1d PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640c20u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640c20 MOVSD */
    s3_instruction(c, 0x00640c21u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640c21 MOVSD */
    s3_instruction(c, 0x00640c22u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640c22 MOVSD */
    s3_instruction(c, 0x00640c23u, 1u, 0x50ull, 0x0ull);
    {   /* 00640c23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640c24u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00640c24 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00640c27u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640c27 MOVSD */
    s3_instruction(c, 0x00640c28u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00640c28 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x640c2eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00640c2eu);
    s3_instruction(c, 0x00640c2eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00640c2e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640c30u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640c40; }  /* 00640c30 JGE 0x640c40 */
    s3_instruction(c, 0x00640c32u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00640c32 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640c37u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00640c37 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640c3au, 1u, 0x50ull, 0x0ull);
    {   /* 00640c3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640c3bu, 5u, 0x41f1b2e8ull, 0x0ull);
    {   /* 00640c3b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x640c40u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00640c40u);
L_00640c40: ;
    s3_instruction(c, 0x00640c40u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00640c40 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00640c46u, 5u, 0xffdd4a53e8ull, 0x0ull);
    {   /* 00640c46 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x640c4bu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00640c4bu);
    s3_instruction(c, 0x00640c4bu, 6u, 0xfffffde8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffde8u);  /* 00640c4b LEA EAX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x00640c51u, 1u, 0x50ull, 0x0ull);
    {   /* 00640c51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640c52u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00640c52 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00640c56u, 5u, 0xffdc1cc2e8ull, 0x0ull);
    {   /* 00640c56 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x640c5bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00640c5bu);
    s3_instruction(c, 0x00640c5bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00640c5b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640c5du, 1u, 0x59ull, 0x0ull);
    {   /* 00640c5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640c5eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640c66; }  /* 00640c5e JGE 0x640c66 */
    s3_instruction(c, 0x00640c60u, 1u, 0x50ull, 0x0ull);
    {   /* 00640c60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640c61u, 5u, 0x41f17ee8ull, 0x0ull);
    {   /* 00640c61 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640c66u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640c66u);
L_00640c66: ;
    s3_instruction(c, 0x00640c66u, 6u, 0xfffffea8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea8u);  /* 00640c66 LEA EAX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00640c6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00640c6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640c6du, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00640c6d MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00640c71u, 5u, 0xffdc1ca7e8ull, 0x0ull);
    {   /* 00640c71 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x640c76u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00640c76u);
    s3_instruction(c, 0x00640c76u, 2u, 0xc085ull, 0x0ull);
    {   /* 00640c76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640c78u, 1u, 0x59ull, 0x0ull);
    {   /* 00640c78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640c79u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640c81; }  /* 00640c79 JGE 0x640c81 */
    s3_instruction(c, 0x00640c7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00640c7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640c7cu, 5u, 0x41f163e8ull, 0x0ull);
    {   /* 00640c7c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640c81u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640c81u);
L_00640c81: ;
    s3_instruction(c, 0x00640c81u, 2u, 0xff33ull, 0x0ull);
    {   /* 00640c81 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640c83u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00640c83 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00640c86u, 3u, 0xac7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[7]));  /* 00640c86 MOV dword ptr [EBP + -0x54],EDI */
    s3_instruction(c, 0x00640c89u, 3u, 0xb07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[7]));  /* 00640c89 MOV dword ptr [EBP + -0x50],EDI */
    s3_instruction(c, 0x00640c8cu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00640c8c MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00640c8fu, 5u, 0x3bebeull, 0x0ull);
    c->r[6] = 0x3beu;  /* 00640c8f MOV ESI,0x3be */
    s3_instruction(c, 0x00640c94u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00640c94 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00640c9au, 1u, 0x56ull, 0x0ull);
    {   /* 00640c9a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640c9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00640c9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640c9cu, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00640c9c MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00640ca0u, 5u, 0x15db60e8ull, 0x0ull);
    {   /* 00640ca0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x640ca5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00640ca5u);
    s3_instruction(c, 0x00640ca5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00640ca5 MOV ECX,EAX */
    s3_instruction(c, 0x00640ca7u, 5u, 0xffdc55cae8ull, 0x0ull);
    {   /* 00640ca7 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x640cacu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00640cacu);
    s3_instruction(c, 0x00640cacu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00640cac MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00640caeu, 1u, 0x57ull, 0x0ull);
    {   /* 00640cae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640cafu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00640caf LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00640cb2u, 1u, 0x51ull, 0x0ull);
    {   /* 00640cb2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640cb3u, 1u, 0x50ull, 0x0ull);
    {   /* 00640cb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640cb4u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00640cb4 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00640cb8u, 5u, 0xffe07283e8ull, 0x0ull);
    {   /* 00640cb8 CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x640cbdu);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x00640cbdu);
    s3_instruction(c, 0x00640cbdu, 6u, 0xffffff50858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff50u));  /* 00640cbd MOV EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00640cc3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00640cc3 ADD ESP,0xc */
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
    s3_instruction(c, 0x00640cc6u, 2u, 0xc73bull, 0x0ull);
    {   /* 00640cc6 CMP EAX,EDI */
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
    s3_instruction(c, 0x00640cc8u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00640cc8 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00640cccu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00640cd8; }  /* 00640ccc JE 0x640cd8 */
    s3_instruction(c, 0x00640cceu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00640cce ADD EAX,-0xc */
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
    s3_instruction(c, 0x00640cd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00640cd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640cd2u, 5u, 0xffdc26d0e8ull, 0x0ull);
    {   /* 00640cd2 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x640cd7u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00640cd7u);
    s3_instruction(c, 0x00640cd7u, 1u, 0x59ull, 0x0ull);
    {   /* 00640cd7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00640cd8: ;
    s3_instruction(c, 0x00640cd8u, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 00640cd8 LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00640cdeu, 1u, 0x56ull, 0x0ull);
    {   /* 00640cde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640cdfu, 1u, 0x50ull, 0x0ull);
    {   /* 00640cdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640ce0u, 5u, 0x15db20e8ull, 0x0ull);
    {   /* 00640ce0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x640ce5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00640ce5u);
    s3_instruction(c, 0x00640ce5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00640ce5 MOV ECX,EAX */
    s3_instruction(c, 0x00640ce7u, 5u, 0xffdc558ae8ull, 0x0ull);
    {   /* 00640ce7 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x640cecu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00640cecu);
    s3_instruction(c, 0x00640cecu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00640cec MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00640ceeu, 1u, 0x57ull, 0x0ull);
    {   /* 00640cee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640cefu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00640cef LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00640cf2u, 1u, 0x51ull, 0x0ull);
    {   /* 00640cf2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640cf3u, 1u, 0x50ull, 0x0ull);
    {   /* 00640cf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640cf4u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 00640cf4 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x00640cf8u, 5u, 0xffe07243e8ull, 0x0ull);
    {   /* 00640cf8 CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x640cfdu);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x00640cfdu);
    s3_instruction(c, 0x00640cfdu, 6u, 0xffffff24858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff24u));  /* 00640cfd MOV EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00640d03u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00640d03 ADD ESP,0xc */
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
    s3_instruction(c, 0x00640d06u, 2u, 0xc73bull, 0x0ull);
    {   /* 00640d06 CMP EAX,EDI */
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
    s3_instruction(c, 0x00640d08u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00640d08 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00640d0cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00640d18; }  /* 00640d0c JE 0x640d18 */
    s3_instruction(c, 0x00640d0eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00640d0e ADD EAX,-0xc */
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
    s3_instruction(c, 0x00640d11u, 1u, 0x50ull, 0x0ull);
    {   /* 00640d11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640d12u, 5u, 0xffdc2690e8ull, 0x0ull);
    {   /* 00640d12 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x640d17u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00640d17u);
    s3_instruction(c, 0x00640d17u, 1u, 0x59ull, 0x0ull);
    {   /* 00640d17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00640d18: ;
    s3_instruction(c, 0x00640d18u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00640d18 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00640d1eu, 1u, 0x56ull, 0x0ull);
    {   /* 00640d1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640d1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00640d1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640d20u, 5u, 0x15dae0e8ull, 0x0ull);
    {   /* 00640d20 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x640d25u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00640d25u);
    s3_instruction(c, 0x00640d25u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00640d25 MOV ECX,EAX */
    s3_instruction(c, 0x00640d27u, 5u, 0xffdc554ae8ull, 0x0ull);
    {   /* 00640d27 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x640d2cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00640d2cu);
    s3_instruction(c, 0x00640d2cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00640d2c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00640d2eu, 1u, 0x57ull, 0x0ull);
    {   /* 00640d2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640d2fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00640d2f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00640d32u, 1u, 0x51ull, 0x0ull);
    {   /* 00640d32 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640d33u, 1u, 0x50ull, 0x0ull);
    {   /* 00640d33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640d34u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 00640d34 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00640d38u, 5u, 0xffe07203e8ull, 0x0ull);
    {   /* 00640d38 CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x640d3du);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x00640d3du);
    s3_instruction(c, 0x00640d3du, 6u, 0xffffff48858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff48u));  /* 00640d3d MOV EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00640d43u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00640d43 ADD ESP,0xc */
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
    s3_instruction(c, 0x00640d46u, 2u, 0xc73bull, 0x0ull);
    {   /* 00640d46 CMP EAX,EDI */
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
    s3_instruction(c, 0x00640d48u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00640d48 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00640d4cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00640d58; }  /* 00640d4c JE 0x640d58 */
    s3_instruction(c, 0x00640d4eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00640d4e ADD EAX,-0xc */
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
    s3_instruction(c, 0x00640d51u, 1u, 0x50ull, 0x0ull);
    {   /* 00640d51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640d52u, 5u, 0xffdc2650e8ull, 0x0ull);
    {   /* 00640d52 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x640d57u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00640d57u);
    s3_instruction(c, 0x00640d57u, 1u, 0x59ull, 0x0ull);
    {   /* 00640d57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00640d58: ;
    s3_instruction(c, 0x00640d58u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 00640d58 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00640d5eu, 1u, 0x56ull, 0x0ull);
    {   /* 00640d5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640d5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00640d5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640d60u, 5u, 0x15daa0e8ull, 0x0ull);
    {   /* 00640d60 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x640d65u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00640d65u);
    s3_instruction(c, 0x00640d65u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00640d65 MOV ECX,EAX */
    s3_instruction(c, 0x00640d67u, 5u, 0xffdc550ae8ull, 0x0ull);
    {   /* 00640d67 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x640d6cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00640d6cu);
    s3_instruction(c, 0x00640d6cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00640d6c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00640d6eu, 1u, 0x57ull, 0x0ull);
    {   /* 00640d6e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640d6fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00640d6f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00640d72u, 1u, 0x51ull, 0x0ull);
    {   /* 00640d72 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640d73u, 1u, 0x50ull, 0x0ull);
    {   /* 00640d73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640d74u, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 00640d74 MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x00640d78u, 5u, 0xffe071c3e8ull, 0x0ull);
    {   /* 00640d78 CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x640d7du);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x00640d7du);
    s3_instruction(c, 0x00640d7du, 6u, 0xffffff28858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff28u));  /* 00640d7d MOV EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00640d83u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00640d83 ADD ESP,0xc */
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
    s3_instruction(c, 0x00640d86u, 2u, 0xc73bull, 0x0ull);
    {   /* 00640d86 CMP EAX,EDI */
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
    s3_instruction(c, 0x00640d88u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00640d88 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00640d8cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00640d98; }  /* 00640d8c JE 0x640d98 */
    s3_instruction(c, 0x00640d8eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00640d8e ADD EAX,-0xc */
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
    s3_instruction(c, 0x00640d91u, 1u, 0x50ull, 0x0ull);
    {   /* 00640d91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640d92u, 5u, 0xffdc2610e8ull, 0x0ull);
    {   /* 00640d92 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x640d97u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00640d97u);
    s3_instruction(c, 0x00640d97u, 1u, 0x59ull, 0x0ull);
    {   /* 00640d97 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00640d98: ;
    s3_instruction(c, 0x00640d98u, 2u, 0x16aull, 0x0ull);
    {   /* 00640d98 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640d9au, 3u, 0xac75ffull, 0x0ull);
    {   /* 00640d9a PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640d9du, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00640d9d LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00640da3u, 5u, 0xffdd0237e8ull, 0x0ull);
    {   /* 00640da3 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x640da8u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00640da8u);
    s3_instruction(c, 0x00640da8u, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 00640da8 MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00640dabu, 2u, 0xc73bull, 0x0ull);
    {   /* 00640dab CMP EAX,EDI */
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
    s3_instruction(c, 0x00640dadu, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 00640dad MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00640db1u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00640dc0; }  /* 00640db1 JNE 0x640dc0 */
    s3_instruction(c, 0x00640db3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00640db3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640db8u, 5u, 0x41f027e8ull, 0x0ull);
    {   /* 00640db8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640dbdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640dbdu);
    s3_instruction(c, 0x00640dbdu, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 00640dbd MOV EAX,dword ptr [EBP + -0x50] */
L_00640dc0: ;
    s3_instruction(c, 0x00640dc0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00640dc0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00640dc2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00640dc2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00640dc5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00640dc5 MOV EDI,ESP */
    s3_instruction(c, 0x00640dc7u, 6u, 0xfffffed8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffed8u);  /* 00640dc7 LEA ESI,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00640dcdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640dcd MOVSD */
    s3_instruction(c, 0x00640dceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640dce MOVSD */
    s3_instruction(c, 0x00640dcfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640dcf MOVSD */
    s3_instruction(c, 0x00640dd0u, 1u, 0x50ull, 0x0ull);
    {   /* 00640dd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640dd1u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00640dd1 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00640dd4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640dd4 MOVSD */
    s3_instruction(c, 0x00640dd5u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00640dd5 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x640dd8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00640dd8u);
    s3_instruction(c, 0x00640dd8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00640dd8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640ddau, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640dea; }  /* 00640dda JGE 0x640dea */
    s3_instruction(c, 0x00640ddcu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00640ddc PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640de1u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00640de1 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640de4u, 1u, 0x50ull, 0x0ull);
    {   /* 00640de4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640de5u, 5u, 0x41f008e8ull, 0x0ull);
    {   /* 00640de5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x640deau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00640deau);
L_00640dea: ;
    s3_instruction(c, 0x00640deau, 6u, 0xfffffed8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed8u);  /* 00640dea LEA EAX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00640df0u, 1u, 0x50ull, 0x0ull);
    {   /* 00640df0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640df1u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00640df1 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00640df5u, 5u, 0xffdc1b23e8ull, 0x0ull);
    {   /* 00640df5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x640dfau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00640dfau);
    s3_instruction(c, 0x00640dfau, 2u, 0xc085ull, 0x0ull);
    {   /* 00640dfa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640dfcu, 1u, 0x59ull, 0x0ull);
    {   /* 00640dfc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640dfdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640e05; }  /* 00640dfd JGE 0x640e05 */
    s3_instruction(c, 0x00640dffu, 1u, 0x50ull, 0x0ull);
    {   /* 00640dff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640e00u, 5u, 0x41efdfe8ull, 0x0ull);
    {   /* 00640e00 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640e05u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640e05u);
L_00640e05: ;
    s3_instruction(c, 0x00640e05u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00640e05 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00640e0au, 1u, 0x56ull, 0x0ull);
    {   /* 00640e0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640e0bu, 6u, 0xfffffdc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc8u);  /* 00640e0b LEA ECX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x00640e11u, 5u, 0xffdc216fe8ull, 0x0ull);
    {   /* 00640e11 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x640e16u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00640e16u);
    s3_instruction(c, 0x00640e16u, 1u, 0x56ull, 0x0ull);
    {   /* 00640e16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640e17u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00640e17 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00640e1du, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 00640e1d MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x00640e21u, 5u, 0xffdc215fe8ull, 0x0ull);
    {   /* 00640e21 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x640e26u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00640e26u);
    s3_instruction(c, 0x00640e26u, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00640e26 MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00640e29u, 2u, 0xc985ull, 0x0ull);
    {   /* 00640e29 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640e2bu, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 00640e2b MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x00640e2fu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00640e3e; }  /* 00640e2f JNE 0x640e3e */
    s3_instruction(c, 0x00640e31u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00640e31 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640e36u, 5u, 0x41efa9e8ull, 0x0ull);
    {   /* 00640e36 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640e3bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640e3bu);
    s3_instruction(c, 0x00640e3bu, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00640e3b MOV ECX,dword ptr [EBP + -0x50] */
L_00640e3e: ;
    s3_instruction(c, 0x00640e3eu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00640e3e MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00640e40u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 00640e40 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00640e43u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00640e43 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00640e46u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00640e46 MOV EDI,ESP */
    s3_instruction(c, 0x00640e48u, 6u, 0xfffffdc8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffdc8u);  /* 00640e48 LEA ESI,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x00640e4eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640e4e MOVSD */
    s3_instruction(c, 0x00640e4fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640e4f MOVSD */
    s3_instruction(c, 0x00640e50u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640e50 MOVSD */
    s3_instruction(c, 0x00640e51u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640e51 MOVSD */
    s3_instruction(c, 0x00640e52u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00640e52 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00640e55u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00640e55 MOV EDI,ESP */
    s3_instruction(c, 0x00640e57u, 6u, 0xfffffe88b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe88u);  /* 00640e57 LEA ESI,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00640e5du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640e5d MOVSD */
    s3_instruction(c, 0x00640e5eu, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 00640e5e MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x00640e61u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00640e61 CDQ */
    s3_instruction(c, 0x00640e62u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640e62 MOVSD */
    s3_instruction(c, 0x00640e63u, 2u, 0xc22bull, 0x0ull);
    {   /* 00640e63 SUB EAX,EDX */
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
    s3_instruction(c, 0x00640e65u, 2u, 0x6aull, 0x0ull);
    {   /* 00640e65 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640e67u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00640e67 SAR EAX,0x1 */
    s3_instruction(c, 0x00640e69u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640e69 MOVSD */
    s3_instruction(c, 0x00640e6au, 1u, 0x50ull, 0x0ull);
    {   /* 00640e6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640e6bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00640e6b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00640e6eu, 1u, 0x51ull, 0x0ull);
    {   /* 00640e6e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640e6fu, 3u, 0xc44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[1]));  /* 00640e6f MOV dword ptr [EBP + -0x3c],ECX */
    s3_instruction(c, 0x00640e72u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640e72 MOVSD */
    s3_instruction(c, 0x00640e73u, 6u, 0x9090ffull, 0x0ull);
    {   /* 00640e73 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x640e79u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00640e79u);
    s3_instruction(c, 0x00640e79u, 2u, 0xc085ull, 0x0ull);
    {   /* 00640e79 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640e7bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640e8b; }  /* 00640e7b JGE 0x640e8b */
    s3_instruction(c, 0x00640e7du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00640e7d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640e82u, 3u, 0xc475ffull, 0x0ull);
    {   /* 00640e82 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640e85u, 1u, 0x50ull, 0x0ull);
    {   /* 00640e85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640e86u, 5u, 0x41ef67e8ull, 0x0ull);
    {   /* 00640e86 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x640e8bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00640e8bu);
L_00640e8b: ;
    s3_instruction(c, 0x00640e8bu, 6u, 0xfffffe88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe88u);  /* 00640e8b LEA EAX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00640e91u, 1u, 0x50ull, 0x0ull);
    {   /* 00640e91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640e92u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 00640e92 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x00640e96u, 5u, 0xffdc1a82e8ull, 0x0ull);
    {   /* 00640e96 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x640e9bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00640e9bu);
    s3_instruction(c, 0x00640e9bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00640e9b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640e9du, 1u, 0x59ull, 0x0ull);
    {   /* 00640e9d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640e9eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640ea6; }  /* 00640e9e JGE 0x640ea6 */
    s3_instruction(c, 0x00640ea0u, 1u, 0x50ull, 0x0ull);
    {   /* 00640ea0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640ea1u, 5u, 0x41ef3ee8ull, 0x0ull);
    {   /* 00640ea1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640ea6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640ea6u);
L_00640ea6: ;
    s3_instruction(c, 0x00640ea6u, 6u, 0xfffffdc8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdc8u);  /* 00640ea6 LEA EAX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x00640eacu, 1u, 0x50ull, 0x0ull);
    {   /* 00640eac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640eadu, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00640ead MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00640eb1u, 5u, 0xffdc1a67e8ull, 0x0ull);
    {   /* 00640eb1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x640eb6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00640eb6u);
    s3_instruction(c, 0x00640eb6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00640eb6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640eb8u, 1u, 0x59ull, 0x0ull);
    {   /* 00640eb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640eb9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640ec1; }  /* 00640eb9 JGE 0x640ec1 */
    s3_instruction(c, 0x00640ebbu, 1u, 0x50ull, 0x0ull);
    {   /* 00640ebb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640ebcu, 5u, 0x41ef23e8ull, 0x0ull);
    {   /* 00640ebc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640ec1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640ec1u);
L_00640ec1: ;
    s3_instruction(c, 0x00640ec1u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00640ec1 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640ec6u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00640ec6 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00640eccu, 5u, 0xffdc20b4e8ull, 0x0ull);
    {   /* 00640ecc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x640ed1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00640ed1u);
    s3_instruction(c, 0x00640ed1u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 00640ed1 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00640ed4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00640ed4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640ed6u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 00640ed6 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00640edau, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00640ee9; }  /* 00640eda JNE 0x640ee9 */
    s3_instruction(c, 0x00640edcu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00640edc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640ee1u, 5u, 0x41eefee8ull, 0x0ull);
    {   /* 00640ee1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640ee6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640ee6u);
    s3_instruction(c, 0x00640ee6u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 00640ee6 MOV EAX,dword ptr [EBP + -0x54] */
L_00640ee9: ;
    s3_instruction(c, 0x00640ee9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00640ee9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00640eebu, 3u, 0xd845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffd8u)));  /* 00640eeb FILD dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00640eeeu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00640eee SUB ESP,0x10 */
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
    s3_instruction(c, 0x00640ef1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00640ef1 MOV EDI,ESP */
    s3_instruction(c, 0x00640ef3u, 6u, 0xfffffe68b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe68u);  /* 00640ef3 LEA ESI,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00640ef9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640ef9 MOVSD */
    s3_instruction(c, 0x00640efau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640efa MOVSD */
    s3_instruction(c, 0x00640efbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640efb MOVSD */
    s3_instruction(c, 0x00640efcu, 1u, 0x51ull, 0x0ull);
    {   /* 00640efc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640efdu, 1u, 0x51ull, 0x0ull);
    {   /* 00640efd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640efeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640efe MOVSD */
    s3_instruction(c, 0x00640effu, 3u, 0x241cddull, 0x0ull);
    {   /* 00640eff FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00640f02u, 1u, 0x50ull, 0x0ull);
    {   /* 00640f02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640f03u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00640f03 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00640f06u, 6u, 0xa091ffull, 0x0ull);
    {   /* 00640f06 CALL dword ptr [ECX + 0xa0] */
        uint32_t t_ = rd32((c->r[1] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x640f0cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00640f0cu);
    s3_instruction(c, 0x00640f0cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00640f0c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640f0eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640f1e; }  /* 00640f0e JGE 0x640f1e */
    s3_instruction(c, 0x00640f10u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00640f10 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640f15u, 3u, 0xc475ffull, 0x0ull);
    {   /* 00640f15 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640f18u, 1u, 0x50ull, 0x0ull);
    {   /* 00640f18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640f19u, 5u, 0x41eed4e8ull, 0x0ull);
    {   /* 00640f19 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x640f1eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00640f1eu);
L_00640f1e: ;
    s3_instruction(c, 0x00640f1eu, 6u, 0xfffffe68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe68u);  /* 00640f1e LEA EAX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00640f24u, 1u, 0x50ull, 0x0ull);
    {   /* 00640f24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640f25u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00640f25 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00640f29u, 5u, 0xffdc19efe8ull, 0x0ull);
    {   /* 00640f29 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x640f2eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00640f2eu);
    s3_instruction(c, 0x00640f2eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00640f2e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640f30u, 1u, 0x59ull, 0x0ull);
    {   /* 00640f30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640f31u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640f39; }  /* 00640f31 JGE 0x640f39 */
    s3_instruction(c, 0x00640f33u, 1u, 0x50ull, 0x0ull);
    {   /* 00640f33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640f34u, 5u, 0x41eeabe8ull, 0x0ull);
    {   /* 00640f34 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640f39u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640f39u);
L_00640f39: ;
    s3_instruction(c, 0x00640f39u, 2u, 0x36aull, 0x0ull);
    {   /* 00640f39 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640f3bu, 5u, 0x7d068ull, 0x0ull);
    {   /* 00640f3b PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640f40u, 6u, 0xfffffd688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd68u);  /* 00640f40 LEA ECX,dword ptr [EBP + -0x298] */
    s3_instruction(c, 0x00640f46u, 5u, 0xffdc2060e8ull, 0x0ull);
    {   /* 00640f46 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x640f4bu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00640f4bu);
    s3_instruction(c, 0x00640f4bu, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 00640f4b MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00640f4eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00640f4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640f50u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00640f50 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00640f54u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00640f63; }  /* 00640f54 JNE 0x640f63 */
    s3_instruction(c, 0x00640f56u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00640f56 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640f5bu, 5u, 0x41ee84e8ull, 0x0ull);
    {   /* 00640f5b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640f60u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640f60u);
    s3_instruction(c, 0x00640f60u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 00640f60 MOV EAX,dword ptr [EBP + -0x54] */
L_00640f63: ;
    s3_instruction(c, 0x00640f63u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00640f63 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00640f65u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 00640f65 FLDZ */
    s3_instruction(c, 0x00640f67u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00640f67 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00640f6au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00640f6a MOV EDI,ESP */
    s3_instruction(c, 0x00640f6cu, 6u, 0xfffffd68b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffd68u);  /* 00640f6c LEA ESI,dword ptr [EBP + -0x298] */
    s3_instruction(c, 0x00640f72u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640f72 MOVSD */
    s3_instruction(c, 0x00640f73u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640f73 MOVSD */
    s3_instruction(c, 0x00640f74u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640f74 MOVSD */
    s3_instruction(c, 0x00640f75u, 1u, 0x51ull, 0x0ull);
    {   /* 00640f75 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640f76u, 1u, 0x51ull, 0x0ull);
    {   /* 00640f76 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640f77u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00640f77 MOVSD */
    s3_instruction(c, 0x00640f78u, 3u, 0x241cddull, 0x0ull);
    {   /* 00640f78 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00640f7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00640f7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640f7cu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00640f7c MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00640f7fu, 6u, 0xa091ffull, 0x0ull);
    {   /* 00640f7f CALL dword ptr [ECX + 0xa0] */
        uint32_t t_ = rd32((c->r[1] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x640f85u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00640f85u);
    s3_instruction(c, 0x00640f85u, 2u, 0xc085ull, 0x0ull);
    {   /* 00640f85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640f87u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640f97; }  /* 00640f87 JGE 0x640f97 */
    s3_instruction(c, 0x00640f89u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00640f89 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640f8eu, 3u, 0xc475ffull, 0x0ull);
    {   /* 00640f8e PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640f91u, 1u, 0x50ull, 0x0ull);
    {   /* 00640f91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640f92u, 5u, 0x41ee5be8ull, 0x0ull);
    {   /* 00640f92 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x640f97u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00640f97u);
L_00640f97: ;
    s3_instruction(c, 0x00640f97u, 6u, 0xfffffd68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd68u);  /* 00640f97 LEA EAX,dword ptr [EBP + -0x298] */
    s3_instruction(c, 0x00640f9du, 1u, 0x50ull, 0x0ull);
    {   /* 00640f9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640f9eu, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00640f9e MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00640fa2u, 5u, 0xffdc1976e8ull, 0x0ull);
    {   /* 00640fa2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x640fa7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00640fa7u);
    s3_instruction(c, 0x00640fa7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00640fa7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640fa9u, 1u, 0x59ull, 0x0ull);
    {   /* 00640fa9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640faau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640fb2; }  /* 00640faa JGE 0x640fb2 */
    s3_instruction(c, 0x00640facu, 1u, 0x50ull, 0x0ull);
    {   /* 00640fac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640fadu, 5u, 0x41ee32e8ull, 0x0ull);
    {   /* 00640fad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640fb2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640fb2u);
L_00640fb2: ;
    s3_instruction(c, 0x00640fb2u, 4u, 0x4107d83ull, 0x0ull);
    {   /* 00640fb2 CMP dword ptr [EBP + 0x10],0x4 */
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
    s3_instruction(c, 0x00640fb6u, 6u, 0x262840full, 0x0ull);
    if (c->eflags_zf) { goto L_0064121e; }  /* 00640fb6 JE 0x64121e */
    s3_instruction(c, 0x00640fbcu, 4u, 0x5107d83ull, 0x0ull);
    {   /* 00640fbc CMP dword ptr [EBP + 0x10],0x5 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640fc0u, 6u, 0x258840full, 0x0ull);
    if (c->eflags_zf) { goto L_0064121e; }  /* 00640fc0 JE 0x64121e */
    s3_instruction(c, 0x00640fc6u, 2u, 0x36aull, 0x0ull);
    {   /* 00640fc6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640fc8u, 2u, 0x6aull, 0x0ull);
    {   /* 00640fc8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640fcau, 6u, 0xfffffda88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda8u);  /* 00640fca LEA ECX,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x00640fd0u, 5u, 0xffdc1fd6e8ull, 0x0ull);
    {   /* 00640fd0 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x640fd5u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00640fd5u);
    s3_instruction(c, 0x00640fd5u, 7u, 0xbf14ec3d83ull, 0x0ull);
    {   /* 00640fd5 CMP dword ptr [0xbf14ec],0x0 */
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
    s3_instruction(c, 0x00640fdcu, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 00640fdc MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x00640fe0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00640fec; }  /* 00640fe0 JNE 0x640fec */
    s3_instruction(c, 0x00640fe2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00640fe2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640fe7u, 5u, 0x41edf8e8ull, 0x0ull);
    {   /* 00640fe7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640fecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640fecu);
L_00640fec: ;
    s3_instruction(c, 0x00640fecu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00640fec MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00640ff2u, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 00640ff2 LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00640ff8u, 1u, 0x50ull, 0x0ull);
    {   /* 00640ff8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640ff9u, 5u, 0xffdf64cde8ull, 0x0ull);
    {   /* 00640ff9 CALL 0x4374cb */
        c->r[4] -= 4; wr32(c->r[4], 0x640ffeu);
        recomp_call(c, 0x4374cbu);
    }
    s3_verify_return(c, 0x00640ffeu);
    s3_instruction(c, 0x00640ffeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00640ffe MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00641000u, 2u, 0x16aull, 0x0ull);
    {   /* 00641000 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641002u, 1u, 0x50ull, 0x0ull);
    {   /* 00641002 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641003u, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00641003 LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00641009u, 5u, 0xffdcffd1e8ull, 0x0ull);
    {   /* 00641009 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x64100eu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0064100eu);
    s3_instruction(c, 0x0064100eu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0064100e MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00641011u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641011 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641013u, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 00641013 MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x00641017u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00641026; }  /* 00641017 JNE 0x641026 */
    s3_instruction(c, 0x00641019u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00641019 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064101eu, 5u, 0x41edc1e8ull, 0x0ull);
    {   /* 0064101e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641023u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641023u);
    s3_instruction(c, 0x00641023u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00641023 MOV EAX,dword ptr [EBP + -0x24] */
L_00641026: ;
    s3_instruction(c, 0x00641026u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00641026 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00641029u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00641029 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0064102cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0064102c MOV EDI,ESP */
    s3_instruction(c, 0x0064102eu, 6u, 0xfffffda8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffda8u);  /* 0064102e LEA ESI,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x00641034u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641034 MOVSD */
    s3_instruction(c, 0x00641035u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641035 MOVSD */
    s3_instruction(c, 0x00641036u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641036 MOVSD */
    s3_instruction(c, 0x00641037u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641037 MOVSD */
    s3_instruction(c, 0x00641038u, 6u, 0x258b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x258u);  /* 00641038 LEA ESI,dword ptr [ECX + 0x258] */
    s3_instruction(c, 0x0064103eu, 1u, 0x56ull, 0x0ull);
    {   /* 0064103e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064103fu, 6u, 0x320b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x320u);  /* 0064103f LEA ESI,dword ptr [ECX + 0x320] */
    s3_instruction(c, 0x00641045u, 1u, 0x56ull, 0x0ull);
    {   /* 00641045 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641046u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00641046 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00641048u, 5u, 0xfffffed4beull, 0x0ull);
    c->r[6] = 0xfffffed4u;  /* 00641048 MOV ESI,0xfffffed4 */
    s3_instruction(c, 0x0064104du, 2u, 0xf12bull, 0x0ull);
    {   /* 0064104d SUB ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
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
    s3_instruction(c, 0x0064104fu, 1u, 0x56ull, 0x0ull);
    {   /* 0064104f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641050u, 5u, 0xfffffe70beull, 0x0ull);
    c->r[6] = 0xfffffe70u;  /* 00641050 MOV ESI,0xfffffe70 */
    s3_instruction(c, 0x00641055u, 2u, 0xf12bull, 0x0ull);
    {   /* 00641055 SUB ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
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
    s3_instruction(c, 0x00641057u, 1u, 0x56ull, 0x0ull);
    {   /* 00641057 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641058u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00641058 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0064105bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0064105b MOV EDI,ESP */
    s3_instruction(c, 0x0064105du, 6u, 0xfffffe48b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe48u);  /* 0064105d LEA ESI,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00641063u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641063 MOVSD */
    s3_instruction(c, 0x00641064u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641064 MOVSD */
    s3_instruction(c, 0x00641065u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641065 MOVSD */
    s3_instruction(c, 0x00641066u, 1u, 0x50ull, 0x0ull);
    {   /* 00641066 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641067u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00641067 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x0064106au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064106a MOVSD */
    s3_instruction(c, 0x0064106bu, 6u, 0x9c92ffull, 0x0ull);
    {   /* 0064106b CALL dword ptr [EDX + 0x9c] */
        uint32_t t_ = rd32((c->r[2] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x641071u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00641071u);
    s3_instruction(c, 0x00641071u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641071 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641073u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641083; }  /* 00641073 JGE 0x641083 */
    s3_instruction(c, 0x00641075u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00641075 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064107au, 3u, 0xc475ffull, 0x0ull);
    {   /* 0064107a PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064107du, 1u, 0x50ull, 0x0ull);
    {   /* 0064107d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064107eu, 5u, 0x41ed6fe8ull, 0x0ull);
    {   /* 0064107e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x641083u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00641083u);
L_00641083: ;
    s3_instruction(c, 0x00641083u, 6u, 0xfffffe48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe48u);  /* 00641083 LEA EAX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00641089u, 1u, 0x50ull, 0x0ull);
    {   /* 00641089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064108au, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 0064108a MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x0064108eu, 5u, 0xffdc188ae8ull, 0x0ull);
    {   /* 0064108e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x641093u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00641093u);
    s3_instruction(c, 0x00641093u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641093 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641095u, 1u, 0x59ull, 0x0ull);
    {   /* 00641095 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00641096u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064109e; }  /* 00641096 JGE 0x64109e */
    s3_instruction(c, 0x00641098u, 1u, 0x50ull, 0x0ull);
    {   /* 00641098 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641099u, 5u, 0x41ed46e8ull, 0x0ull);
    {   /* 00641099 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64109eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064109eu);
L_0064109e: ;
    s3_instruction(c, 0x0064109eu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 0064109e LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x006410a4u, 5u, 0xffdd45f5e8ull, 0x0ull);
    {   /* 006410a4 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6410a9u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006410a9u);
    s3_instruction(c, 0x006410a9u, 6u, 0xfffffda8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffda8u);  /* 006410a9 LEA EAX,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x006410afu, 1u, 0x50ull, 0x0ull);
    {   /* 006410af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006410b0u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 006410b0 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x006410b4u, 5u, 0xffdc1864e8ull, 0x0ull);
    {   /* 006410b4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6410b9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006410b9u);
    s3_instruction(c, 0x006410b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006410b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006410bbu, 1u, 0x59ull, 0x0ull);
    {   /* 006410bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006410bcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006410c4; }  /* 006410bc JGE 0x6410c4 */
    s3_instruction(c, 0x006410beu, 1u, 0x50ull, 0x0ull);
    {   /* 006410be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006410bfu, 5u, 0x41ed20e8ull, 0x0ull);
    {   /* 006410bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6410c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006410c4u);
L_006410c4: ;
    s3_instruction(c, 0x006410c4u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 006410c4 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x006410c9u, 1u, 0x56ull, 0x0ull);
    {   /* 006410c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006410cau, 6u, 0xfffffd488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd48u);  /* 006410ca LEA ECX,dword ptr [EBP + -0x2b8] */
    s3_instruction(c, 0x006410d0u, 5u, 0xffdc1eb0e8ull, 0x0ull);
    {   /* 006410d0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6410d5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006410d5u);
    s3_instruction(c, 0x006410d5u, 1u, 0x56ull, 0x0ull);
    {   /* 006410d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006410d6u, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 006410d6 LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x006410dcu, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 006410dc MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x006410e0u, 5u, 0xffdc1ea0e8ull, 0x0ull);
    {   /* 006410e0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6410e5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006410e5u);
    s3_instruction(c, 0x006410e5u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 006410e5 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006410e8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006410e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006410eau, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 006410ea MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x006410eeu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006410fd; }  /* 006410ee JNE 0x6410fd */
    s3_instruction(c, 0x006410f0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006410f0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006410f5u, 5u, 0x41eceae8ull, 0x0ull);
    {   /* 006410f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6410fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006410fau);
    s3_instruction(c, 0x006410fau, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 006410fa MOV EAX,dword ptr [EBP + -0x24] */
L_006410fd: ;
    s3_instruction(c, 0x006410fdu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006410fd SUB ESP,0x10 */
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
    s3_instruction(c, 0x00641100u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00641100 MOV EDI,ESP */
    s3_instruction(c, 0x00641102u, 6u, 0xfffffd48b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffd48u);  /* 00641102 LEA ESI,dword ptr [EBP + -0x2b8] */
    s3_instruction(c, 0x00641108u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641108 MOVSD */
    s3_instruction(c, 0x00641109u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641109 MOVSD */
    s3_instruction(c, 0x0064110au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0064110a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0064110cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064110c MOVSD */
    s3_instruction(c, 0x0064110du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064110d MOVSD */
    s3_instruction(c, 0x0064110eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0064110e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00641111u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00641111 MOV EDI,ESP */
    s3_instruction(c, 0x00641113u, 6u, 0xfffffe28b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe28u);  /* 00641113 LEA ESI,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00641119u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641119 MOVSD */
    s3_instruction(c, 0x0064111au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064111a MOVSD */
    s3_instruction(c, 0x0064111bu, 1u, 0x53ull, 0x0ull);
    {   /* 0064111b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064111cu, 3u, 0xe075ffull, 0x0ull);
    {   /* 0064111c PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064111fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064111f MOVSD */
    s3_instruction(c, 0x00641120u, 1u, 0x50ull, 0x0ull);
    {   /* 00641120 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641121u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00641121 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00641124u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641124 MOVSD */
    s3_instruction(c, 0x00641125u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00641125 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x64112bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064112bu);
    s3_instruction(c, 0x0064112bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0064112b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064112du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064113d; }  /* 0064112d JGE 0x64113d */
    s3_instruction(c, 0x0064112fu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0064112f PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641134u, 3u, 0xc475ffull, 0x0ull);
    {   /* 00641134 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641137u, 1u, 0x50ull, 0x0ull);
    {   /* 00641137 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641138u, 5u, 0x41ecb5e8ull, 0x0ull);
    {   /* 00641138 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64113du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0064113du);
L_0064113d: ;
    s3_instruction(c, 0x0064113du, 6u, 0xfffffe28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe28u);  /* 0064113d LEA EAX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00641143u, 1u, 0x50ull, 0x0ull);
    {   /* 00641143 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641144u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 00641144 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00641148u, 5u, 0xffdc17d0e8ull, 0x0ull);
    {   /* 00641148 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64114du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064114du);
    s3_instruction(c, 0x0064114du, 2u, 0xc085ull, 0x0ull);
    {   /* 0064114d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064114fu, 1u, 0x59ull, 0x0ull);
    {   /* 0064114f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00641150u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641158; }  /* 00641150 JGE 0x641158 */
    s3_instruction(c, 0x00641152u, 1u, 0x50ull, 0x0ull);
    {   /* 00641152 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641153u, 5u, 0x41ec8ce8ull, 0x0ull);
    {   /* 00641153 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641158u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641158u);
L_00641158: ;
    s3_instruction(c, 0x00641158u, 6u, 0xfffffd48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd48u);  /* 00641158 LEA EAX,dword ptr [EBP + -0x2b8] */
    s3_instruction(c, 0x0064115eu, 1u, 0x50ull, 0x0ull);
    {   /* 0064115e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064115fu, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 0064115f MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00641163u, 5u, 0xffdc17b5e8ull, 0x0ull);
    {   /* 00641163 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x641168u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00641168u);
    s3_instruction(c, 0x00641168u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641168 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064116au, 1u, 0x59ull, 0x0ull);
    {   /* 0064116a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064116bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641173; }  /* 0064116b JGE 0x641173 */
    s3_instruction(c, 0x0064116du, 1u, 0x50ull, 0x0ull);
    {   /* 0064116d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064116eu, 5u, 0x41ec71e8ull, 0x0ull);
    {   /* 0064116e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641173u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641173u);
L_00641173: ;
    s3_instruction(c, 0x00641173u, 2u, 0x16aull, 0x0ull);
    {   /* 00641173 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641175u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00641175 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641178u, 6u, 0xfffffe088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe08u);  /* 00641178 LEA ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x0064117eu, 5u, 0xffdcfe5ce8ull, 0x0ull);
    {   /* 0064117e CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x641183u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00641183u);
    s3_instruction(c, 0x00641183u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00641183 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00641187u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00641187 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x0064118bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00641197; }  /* 0064118b JNE 0x641197 */
    s3_instruction(c, 0x0064118du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0064118d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641192u, 5u, 0x41ec4de8ull, 0x0ull);
    {   /* 00641192 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641197u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641197u);
L_00641197: ;
    s3_instruction(c, 0x00641197u, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 00641197 MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0064119au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0064119a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0064119cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0064119c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0064119fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0064119f MOV EDI,ESP */
    s3_instruction(c, 0x006411a1u, 6u, 0xfffffe08b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe08u);  /* 006411a1 LEA ESI,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x006411a7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006411a7 MOVSD */
    s3_instruction(c, 0x006411a8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006411a8 MOVSD */
    s3_instruction(c, 0x006411a9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006411a9 MOVSD */
    s3_instruction(c, 0x006411aau, 1u, 0x53ull, 0x0ull);
    {   /* 006411aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006411abu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006411ab MOVSD */
    s3_instruction(c, 0x006411acu, 3u, 0x6450ffull, 0x0ull);
    {   /* 006411ac CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x6411afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006411afu);
    s3_instruction(c, 0x006411afu, 2u, 0xc085ull, 0x0ull);
    {   /* 006411af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006411b1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006411bf; }  /* 006411b1 JGE 0x6411bf */
    s3_instruction(c, 0x006411b3u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006411b3 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006411b8u, 1u, 0x53ull, 0x0ull);
    {   /* 006411b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006411b9u, 1u, 0x50ull, 0x0ull);
    {   /* 006411b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006411bau, 5u, 0x41ec33e8ull, 0x0ull);
    {   /* 006411ba CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6411bfu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006411bfu);
L_006411bf: ;
    s3_instruction(c, 0x006411bfu, 6u, 0xfffffe08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe08u);  /* 006411bf LEA EAX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x006411c5u, 1u, 0x50ull, 0x0ull);
    {   /* 006411c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006411c6u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 006411c6 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x006411cau, 5u, 0xffdc174ee8ull, 0x0ull);
    {   /* 006411ca CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6411cfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006411cfu);
    s3_instruction(c, 0x006411cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 006411cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006411d1u, 1u, 0x59ull, 0x0ull);
    {   /* 006411d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006411d2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006411da; }  /* 006411d2 JGE 0x6411da */
    s3_instruction(c, 0x006411d4u, 1u, 0x50ull, 0x0ull);
    {   /* 006411d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006411d5u, 5u, 0x41ec0ae8ull, 0x0ull);
    {   /* 006411d5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6411dau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006411dau);
L_006411da: ;
    s3_instruction(c, 0x006411dau, 4u, 0xe87d83ull, 0x0ull);
    {   /* 006411da CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x006411deu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006411ea; }  /* 006411de JNE 0x6411ea */
    s3_instruction(c, 0x006411e0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006411e0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006411e5u, 5u, 0x41ebfae8ull, 0x0ull);
    {   /* 006411e5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6411eau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006411eau);
L_006411ea: ;
    s3_instruction(c, 0x006411eau, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 006411ea MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006411edu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006411ed MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006411efu, 2u, 0x56aull, 0x0ull);
    {   /* 006411ef PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006411f1u, 6u, 0xffffff38b5ffull, 0x0ull);
    {   /* 006411f1 PUSH dword ptr [EBP + -0xc8] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006411f7u, 2u, 0x646aull, 0x0ull);
    {   /* 006411f7 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006411f9u, 2u, 0x646aull, 0x0ull);
    {   /* 006411f9 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006411fbu, 3u, 0xb075ffull, 0x0ull);
    {   /* 006411fb PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006411feu, 1u, 0x56ull, 0x0ull);
    {   /* 006411fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006411ffu, 6u, 0x9890ffull, 0x0ull);
    {   /* 006411ff CALL dword ptr [EAX + 0x98] */
        uint32_t t_ = rd32((c->r[0] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], 0x641205u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00641205u);
    s3_instruction(c, 0x00641205u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641205 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641207u, 6u, 0x26b8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641478; }  /* 00641207 JGE 0x641478 */
    s3_instruction(c, 0x0064120du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0064120d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641212u, 1u, 0x56ull, 0x0ull);
    {   /* 00641212 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641213u, 1u, 0x50ull, 0x0ull);
    {   /* 00641213 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641214u, 5u, 0x41ebd9e8ull, 0x0ull);
    {   /* 00641214 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x641219u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00641219u);
    s3_instruction(c, 0x00641219u, 5u, 0x25ae9ull, 0x0ull);
    goto L_00641478;  /* 00641219 JMP 0x641478 */
L_0064121e: ;
    s3_instruction(c, 0x0064121eu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0064121e MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00641224u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00641224 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0064122au, 1u, 0x50ull, 0x0ull);
    {   /* 0064122a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064122bu, 5u, 0xffe4a975e8ull, 0x0ull);
    {   /* 0064122b CALL 0x48bba5 */
        c->r[4] -= 4; wr32(c->r[4], 0x641230u);
        recomp_call(c, 0x48bba5u);
    }
    s3_verify_return(c, 0x00641230u);
    s3_instruction(c, 0x00641230u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00641230 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00641232u, 2u, 0x16aull, 0x0ull);
    {   /* 00641232 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641234u, 1u, 0x50ull, 0x0ull);
    {   /* 00641234 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641235u, 6u, 0xfffffd888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd88u);  /* 00641235 LEA ECX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x0064123bu, 5u, 0xffdcfd9fe8ull, 0x0ull);
    {   /* 0064123b CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x641240u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00641240u);
    s3_instruction(c, 0x00641240u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00641240 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00641243u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641243 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641245u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 00641245 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x00641249u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00641258; }  /* 00641249 JNE 0x641258 */
    s3_instruction(c, 0x0064124bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0064124b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641250u, 5u, 0x41eb8fe8ull, 0x0ull);
    {   /* 00641250 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641255u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641255u);
    s3_instruction(c, 0x00641255u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00641255 MOV EAX,dword ptr [EBP + -0x18] */
L_00641258: ;
    s3_instruction(c, 0x00641258u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00641258 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0064125au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0064125a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0064125du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0064125d MOV EDI,ESP */
    s3_instruction(c, 0x0064125fu, 6u, 0xfffffd88b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffd88u);  /* 0064125f LEA ESI,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x00641265u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641265 MOVSD */
    s3_instruction(c, 0x00641266u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641266 MOVSD */
    s3_instruction(c, 0x00641267u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641267 MOVSD */
    s3_instruction(c, 0x00641268u, 1u, 0x50ull, 0x0ull);
    {   /* 00641268 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641269u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00641269 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x0064126cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064126c MOVSD */
    s3_instruction(c, 0x0064126du, 3u, 0x6451ffull, 0x0ull);
    {   /* 0064126d CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x641270u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00641270u);
    s3_instruction(c, 0x00641270u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641270 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641272u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641282; }  /* 00641272 JGE 0x641282 */
    s3_instruction(c, 0x00641274u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00641274 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641279u, 3u, 0xc475ffull, 0x0ull);
    {   /* 00641279 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064127cu, 1u, 0x50ull, 0x0ull);
    {   /* 0064127c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064127du, 5u, 0x41eb70e8ull, 0x0ull);
    {   /* 0064127d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x641282u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00641282u);
L_00641282: ;
    s3_instruction(c, 0x00641282u, 6u, 0xfffffd88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd88u);  /* 00641282 LEA EAX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x00641288u, 1u, 0x50ull, 0x0ull);
    {   /* 00641288 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641289u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 00641289 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x0064128du, 5u, 0xffdc168be8ull, 0x0ull);
    {   /* 0064128d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x641292u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00641292u);
    s3_instruction(c, 0x00641292u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641292 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641294u, 1u, 0x59ull, 0x0ull);
    {   /* 00641294 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00641295u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064129d; }  /* 00641295 JGE 0x64129d */
    s3_instruction(c, 0x00641297u, 1u, 0x50ull, 0x0ull);
    {   /* 00641297 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641298u, 5u, 0x41eb47e8ull, 0x0ull);
    {   /* 00641298 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64129du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064129du);
L_0064129d: ;
    s3_instruction(c, 0x0064129du, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 0064129d LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x006412a3u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 006412a3 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x006412a7u, 5u, 0xffdd43f2e8ull, 0x0ull);
    {   /* 006412a7 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6412acu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006412acu);
    s3_instruction(c, 0x006412acu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 006412ac MOV ESI,0xbf6300 */
    s3_instruction(c, 0x006412b1u, 1u, 0x56ull, 0x0ull);
    {   /* 006412b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006412b2u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 006412b2 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x006412b8u, 5u, 0xffdc1cc8e8ull, 0x0ull);
    {   /* 006412b8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6412bdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006412bdu);
    s3_instruction(c, 0x006412bdu, 1u, 0x56ull, 0x0ull);
    {   /* 006412bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006412beu, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 006412be LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x006412c4u, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 006412c4 MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x006412c8u, 5u, 0xffdc1cb8e8ull, 0x0ull);
    {   /* 006412c8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6412cdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006412cdu);
    s3_instruction(c, 0x006412cdu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006412cd MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006412d0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006412d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006412d2u, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 006412d2 MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x006412d6u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006412e5; }  /* 006412d6 JNE 0x6412e5 */
    s3_instruction(c, 0x006412d8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006412d8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006412ddu, 5u, 0x41eb02e8ull, 0x0ull);
    {   /* 006412dd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6412e2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006412e2u);
    s3_instruction(c, 0x006412e2u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006412e2 MOV EAX,dword ptr [EBP + -0x18] */
L_006412e5: ;
    s3_instruction(c, 0x006412e5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006412e5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006412e8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006412e8 MOV EDI,ESP */
    s3_instruction(c, 0x006412eau, 6u, 0xfffffeb8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffeb8u);  /* 006412ea LEA ESI,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x006412f0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006412f0 MOVSD */
    s3_instruction(c, 0x006412f1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006412f1 MOVSD */
    s3_instruction(c, 0x006412f2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006412f2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006412f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006412f4 MOVSD */
    s3_instruction(c, 0x006412f5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006412f5 MOVSD */
    s3_instruction(c, 0x006412f6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006412f6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006412f9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006412f9 MOV EDI,ESP */
    s3_instruction(c, 0x006412fbu, 6u, 0xfffffec8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffec8u);  /* 006412fb LEA ESI,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00641301u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641301 MOVSD */
    s3_instruction(c, 0x00641302u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641302 MOVSD */
    s3_instruction(c, 0x00641303u, 1u, 0x53ull, 0x0ull);
    {   /* 00641303 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641304u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00641304 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641307u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641307 MOVSD */
    s3_instruction(c, 0x00641308u, 1u, 0x50ull, 0x0ull);
    {   /* 00641308 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641309u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00641309 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x0064130cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064130c MOVSD */
    s3_instruction(c, 0x0064130du, 6u, 0x9091ffull, 0x0ull);
    {   /* 0064130d CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x641313u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00641313u);
    s3_instruction(c, 0x00641313u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641313 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641315u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641325; }  /* 00641315 JGE 0x641325 */
    s3_instruction(c, 0x00641317u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00641317 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064131cu, 3u, 0xc475ffull, 0x0ull);
    {   /* 0064131c PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064131fu, 1u, 0x50ull, 0x0ull);
    {   /* 0064131f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641320u, 5u, 0x41eacde8ull, 0x0ull);
    {   /* 00641320 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x641325u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00641325u);
L_00641325: ;
    s3_instruction(c, 0x00641325u, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 00641325 LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x0064132bu, 1u, 0x50ull, 0x0ull);
    {   /* 0064132b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064132cu, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 0064132c MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x00641330u, 5u, 0xffdc15e8e8ull, 0x0ull);
    {   /* 00641330 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x641335u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00641335u);
    s3_instruction(c, 0x00641335u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641335 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641337u, 1u, 0x59ull, 0x0ull);
    {   /* 00641337 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00641338u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641340; }  /* 00641338 JGE 0x641340 */
    s3_instruction(c, 0x0064133au, 1u, 0x50ull, 0x0ull);
    {   /* 0064133a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064133bu, 5u, 0x41eaa4e8ull, 0x0ull);
    {   /* 0064133b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641340u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641340u);
L_00641340: ;
    s3_instruction(c, 0x00641340u, 6u, 0xfffffeb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb8u);  /* 00641340 LEA EAX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00641346u, 1u, 0x50ull, 0x0ull);
    {   /* 00641346 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641347u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00641347 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x0064134bu, 5u, 0xffdc15cde8ull, 0x0ull);
    {   /* 0064134b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x641350u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00641350u);
    s3_instruction(c, 0x00641350u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641350 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641352u, 1u, 0x59ull, 0x0ull);
    {   /* 00641352 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00641353u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064135b; }  /* 00641353 JGE 0x64135b */
    s3_instruction(c, 0x00641355u, 1u, 0x50ull, 0x0ull);
    {   /* 00641355 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641356u, 5u, 0x41ea89e8ull, 0x0ull);
    {   /* 00641356 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64135bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064135bu);
L_0064135b: ;
    s3_instruction(c, 0x0064135bu, 2u, 0x36aull, 0x0ull);
    {   /* 0064135b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064135du, 2u, 0x6aull, 0x0ull);
    {   /* 0064135d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064135fu, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 0064135f LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00641365u, 5u, 0xffdc1c41e8ull, 0x0ull);
    {   /* 00641365 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x64136au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0064136au);
    s3_instruction(c, 0x0064136au, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0064136a MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00641370u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00641370 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00641376u, 1u, 0x50ull, 0x0ull);
    {   /* 00641376 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641377u, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 00641377 MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x0064137bu, 5u, 0xffe4a825e8ull, 0x0ull);
    {   /* 0064137b CALL 0x48bba5 */
        c->r[4] -= 4; wr32(c->r[4], 0x641380u);
        recomp_call(c, 0x48bba5u);
    }
    s3_verify_return(c, 0x00641380u);
    s3_instruction(c, 0x00641380u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00641380 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00641382u, 2u, 0x16aull, 0x0ull);
    {   /* 00641382 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641384u, 1u, 0x50ull, 0x0ull);
    {   /* 00641384 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641385u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00641385 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x0064138bu, 5u, 0xffdcfc4fe8ull, 0x0ull);
    {   /* 0064138b CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x641390u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00641390u);
    s3_instruction(c, 0x00641390u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00641390 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00641393u, 2u, 0xd83bull, 0x0ull);
    {   /* 00641393 CMP EBX,EAX */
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
    s3_instruction(c, 0x00641395u, 4u, 0x52fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x52u));  /* 00641395 MOV byte ptr [EBP + -0x4],0x52 */
    s3_instruction(c, 0x00641399u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00641399 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0064139cu, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006413a1; }  /* 0064139c JL 0x6413a1 */
    s3_instruction(c, 0x0064139eu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0064139e MOV dword ptr [EBP + -0x28],EAX */
L_006413a1: ;
    s3_instruction(c, 0x006413a1u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 006413a1 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006413a4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 006413a4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006413a7u, 2u, 0xc13bull, 0x0ull);
    {   /* 006413a7 CMP EAX,ECX */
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
    s3_instruction(c, 0x006413a9u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006413a9 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006413acu, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006413b1; }  /* 006413ac JL 0x6413b1 */
    s3_instruction(c, 0x006413aeu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 006413ae MOV dword ptr [EBP + -0x14],ECX */
L_006413b1: ;
    s3_instruction(c, 0x006413b1u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 006413b1 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x006413b5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006413c1; }  /* 006413b5 JNE 0x6413c1 */
    s3_instruction(c, 0x006413b7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006413b7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006413bcu, 5u, 0x41ea23e8ull, 0x0ull);
    {   /* 006413bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6413c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006413c1u);
L_006413c1: ;
    s3_instruction(c, 0x006413c1u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 006413c1 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006413c4u, 3u, 0xd0452bull, 0x0ull);
    {   /* 006413c4 SUB EAX,dword ptr [EBP + -0x30] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffd0u));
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
    s3_instruction(c, 0x006413c7u, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 006413c7 MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006413cau, 1u, 0x50ull, 0x0ull);
    {   /* 006413ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006413cbu, 5u, 0x420663e8ull, 0x0ull);
    {   /* 006413cb CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x6413d0u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x006413d0u);
    s3_instruction(c, 0x006413d0u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 006413d0 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x006413d3u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 006413d3 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006413d6u, 3u, 0xd4452bull, 0x0ull);
    {   /* 006413d6 SUB EAX,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffd4u));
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
    s3_instruction(c, 0x006413d9u, 1u, 0x50ull, 0x0ull);
    {   /* 006413d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006413dau, 5u, 0x420654e8ull, 0x0ull);
    {   /* 006413da CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x6413dfu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x006413dfu);
    s3_instruction(c, 0x006413dfu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 006413df MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x006413e1u, 3u, 0xcc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffccu));  /* 006413e1 MOV EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006413e4u, 1u, 0x51ull, 0x0ull);
    {   /* 006413e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006413e5u, 1u, 0x51ull, 0x0ull);
    {   /* 006413e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006413e6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006413e6 MOV EDI,ESP */
    s3_instruction(c, 0x006413e8u, 3u, 0xc475ffull, 0x0ull);
    {   /* 006413e8 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006413ebu, 6u, 0xfffffe78b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe78u);  /* 006413eb LEA ESI,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x006413f1u, 1u, 0x50ull, 0x0ull);
    {   /* 006413f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006413f2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006413f2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006413f4u, 3u, 0xd05539ull, 0x0ull);
    {   /* 006413f4 CMP dword ptr [EBP + -0x30],EDX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x006413f7u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 006413f7 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006413fau, 3u, 0xc09c0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 006413fa SETL AL */
    s3_instruction(c, 0x006413fdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006413fd MOVSD */
    s3_instruction(c, 0x006413feu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006413fe MOVSD */
    s3_instruction(c, 0x006413ffu, 3u, 0xd84503ull, 0x0ull);
    {   /* 006413ff ADD EAX,dword ptr [EBP + -0x28] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffd8u));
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
    s3_instruction(c, 0x00641402u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641402 MOVSD */
    s3_instruction(c, 0x00641403u, 1u, 0x50ull, 0x0ull);
    {   /* 00641403 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641404u, 2u, 0xc033ull, 0x0ull);
    {   /* 00641404 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641406u, 3u, 0xd45539ull, 0x0ull);
    {   /* 00641406 CMP dword ptr [EBP + -0x2c],EDX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x00641409u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641409 MOVSD */
    s3_instruction(c, 0x0064140au, 3u, 0xc09c0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0064140a SETL AL */
    s3_instruction(c, 0x0064140du, 6u, 0xfffffe98b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe98u);  /* 0064140d LEA ESI,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00641413u, 3u, 0xec4503ull, 0x0ull);
    {   /* 00641413 ADD EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x00641416u, 1u, 0x50ull, 0x0ull);
    {   /* 00641416 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641417u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00641417 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0064141au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0064141a MOV EDI,ESP */
    s3_instruction(c, 0x0064141cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064141c MOVSD */
    s3_instruction(c, 0x0064141du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064141d MOVSD */
    s3_instruction(c, 0x0064141eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064141e MOVSD */
    s3_instruction(c, 0x0064141fu, 1u, 0x53ull, 0x0ull);
    {   /* 0064141f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641420u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641420 MOVSD */
    s3_instruction(c, 0x00641421u, 6u, 0x9c91ffull, 0x0ull);
    {   /* 00641421 CALL dword ptr [ECX + 0x9c] */
        uint32_t t_ = rd32((c->r[1] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x641427u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00641427u);
    s3_instruction(c, 0x00641427u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641427 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641429u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641437; }  /* 00641429 JGE 0x641437 */
    s3_instruction(c, 0x0064142bu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0064142b PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641430u, 1u, 0x53ull, 0x0ull);
    {   /* 00641430 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641431u, 1u, 0x50ull, 0x0ull);
    {   /* 00641431 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641432u, 5u, 0x41e9bbe8ull, 0x0ull);
    {   /* 00641432 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x641437u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00641437u);
L_00641437: ;
    s3_instruction(c, 0x00641437u, 6u, 0xfffffe98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe98u);  /* 00641437 LEA EAX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x0064143du, 1u, 0x50ull, 0x0ull);
    {   /* 0064143d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064143eu, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 0064143e MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x00641442u, 5u, 0xffdc14d6e8ull, 0x0ull);
    {   /* 00641442 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x641447u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00641447u);
    s3_instruction(c, 0x00641447u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641447 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641449u, 1u, 0x59ull, 0x0ull);
    {   /* 00641449 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064144au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641452; }  /* 0064144a JGE 0x641452 */
    s3_instruction(c, 0x0064144cu, 1u, 0x50ull, 0x0ull);
    {   /* 0064144c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064144du, 5u, 0x41e992e8ull, 0x0ull);
    {   /* 0064144d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641452u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641452u);
L_00641452: ;
    s3_instruction(c, 0x00641452u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00641452 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00641458u, 5u, 0xffdd4241e8ull, 0x0ull);
    {   /* 00641458 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x64145du);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0064145du);
    s3_instruction(c, 0x0064145du, 6u, 0xfffffe78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe78u);  /* 0064145d LEA EAX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00641463u, 1u, 0x50ull, 0x0ull);
    {   /* 00641463 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641464u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00641464 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00641468u, 5u, 0xffdc14b0e8ull, 0x0ull);
    {   /* 00641468 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64146du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064146du);
    s3_instruction(c, 0x0064146du, 2u, 0xc085ull, 0x0ull);
    {   /* 0064146d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064146fu, 1u, 0x59ull, 0x0ull);
    {   /* 0064146f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00641470u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641478; }  /* 00641470 JGE 0x641478 */
    s3_instruction(c, 0x00641472u, 1u, 0x50ull, 0x0ull);
    {   /* 00641472 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641473u, 5u, 0x41e96ce8ull, 0x0ull);
    {   /* 00641473 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641478u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641478u);
L_00641478: ;
    s3_instruction(c, 0x00641478u, 2u, 0x16aull, 0x0ull);
    {   /* 00641478 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064147au, 3u, 0xe875ffull, 0x0ull);
    {   /* 0064147a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064147du, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 0064147d LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00641483u, 5u, 0xffdcfb57e8ull, 0x0ull);
    {   /* 00641483 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x641488u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00641488u);
    s3_instruction(c, 0x00641488u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00641488 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x0064148cu, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 0064148c MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x00641490u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064149c; }  /* 00641490 JNE 0x64149c */
    s3_instruction(c, 0x00641492u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00641492 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641497u, 5u, 0x41e948e8ull, 0x0ull);
    {   /* 00641497 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64149cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064149cu);
L_0064149c: ;
    s3_instruction(c, 0x0064149cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0064149c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0064149fu, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 0064149f LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x006414a5u, 1u, 0x50ull, 0x0ull);
    {   /* 006414a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006414a6u, 5u, 0xffdff7a9e8ull, 0x0ull);
    {   /* 006414a6 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x6414abu);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x006414abu);
    s3_instruction(c, 0x006414abu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006414ab MOV ESI,EAX */
    s3_instruction(c, 0x006414adu, 3u, 0x3e83ull, 0x0ull);
    {   /* 006414ad CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x006414b0u, 4u, 0x54fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x54u));  /* 006414b0 MOV byte ptr [EBP + -0x4],0x54 */
    s3_instruction(c, 0x006414b4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006414c0; }  /* 006414b4 JNE 0x6414c0 */
    s3_instruction(c, 0x006414b6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006414b6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006414bbu, 5u, 0x41e924e8ull, 0x0ull);
    {   /* 006414bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6414c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006414c0u);
L_006414c0: ;
    s3_instruction(c, 0x006414c0u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 006414c0 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x006414c2u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006414c2 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006414c4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006414c4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006414c7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006414c7 MOV EDI,ESP */
    s3_instruction(c, 0x006414c9u, 6u, 0xfffffe58b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe58u);  /* 006414c9 LEA ESI,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x006414cfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006414cf MOVSD */
    s3_instruction(c, 0x006414d0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006414d0 MOVSD */
    s3_instruction(c, 0x006414d1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006414d1 MOVSD */
    s3_instruction(c, 0x006414d2u, 1u, 0x53ull, 0x0ull);
    {   /* 006414d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006414d3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006414d3 MOVSD */
    s3_instruction(c, 0x006414d4u, 3u, 0x6450ffull, 0x0ull);
    {   /* 006414d4 CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x6414d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006414d7u);
    s3_instruction(c, 0x006414d7u, 2u, 0xc085ull, 0x0ull);
    {   /* 006414d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006414d9u, 5u, 0xbd8348bfull, 0x0ull);
    c->r[7] = 0xbd8348u;  /* 006414d9 MOV EDI,0xbd8348 */
    s3_instruction(c, 0x006414deu, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006414e8; }  /* 006414de JGE 0x6414e8 */
    s3_instruction(c, 0x006414e0u, 1u, 0x57ull, 0x0ull);
    {   /* 006414e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006414e1u, 1u, 0x53ull, 0x0ull);
    {   /* 006414e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006414e2u, 1u, 0x50ull, 0x0ull);
    {   /* 006414e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006414e3u, 5u, 0x41e90ae8ull, 0x0ull);
    {   /* 006414e3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6414e8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006414e8u);
L_006414e8: ;
    s3_instruction(c, 0x006414e8u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 006414e8 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x006414eeu, 5u, 0xffdd41abe8ull, 0x0ull);
    {   /* 006414ee CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6414f3u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006414f3u);
    s3_instruction(c, 0x006414f3u, 6u, 0xfffffe58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe58u);  /* 006414f3 LEA EAX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x006414f9u, 1u, 0x50ull, 0x0ull);
    {   /* 006414f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006414fau, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 006414fa MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x006414feu, 5u, 0xffdc141ae8ull, 0x0ull);
    {   /* 006414fe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x641503u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00641503u);
    s3_instruction(c, 0x00641503u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641503 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641505u, 1u, 0x59ull, 0x0ull);
    {   /* 00641505 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00641506u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064150e; }  /* 00641506 JGE 0x64150e */
    s3_instruction(c, 0x00641508u, 1u, 0x50ull, 0x0ull);
    {   /* 00641508 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641509u, 5u, 0x41e8d6e8ull, 0x0ull);
    {   /* 00641509 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64150eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064150eu);
L_0064150e: ;
    s3_instruction(c, 0x0064150eu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0064150e CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x00641512u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 00641512 MOV EBX,0x80004003 */
    s3_instruction(c, 0x00641517u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064152b; }  /* 00641517 JNE 0x64152b */
    s3_instruction(c, 0x00641519u, 1u, 0x53ull, 0x0ull);
    {   /* 00641519 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064151au, 5u, 0x41e8c5e8ull, 0x0ull);
    {   /* 0064151a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64151fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064151fu);
    s3_instruction(c, 0x0064151fu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0064151f CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x00641523u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064152b; }  /* 00641523 JNE 0x64152b */
    s3_instruction(c, 0x00641525u, 1u, 0x53ull, 0x0ull);
    {   /* 00641525 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641526u, 5u, 0x41e8b9e8ull, 0x0ull);
    {   /* 00641526 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64152bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064152bu);
L_0064152b: ;
    s3_instruction(c, 0x0064152bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0064152b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0064152eu, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0064152e LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00641534u, 1u, 0x50ull, 0x0ull);
    {   /* 00641534 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641535u, 5u, 0xffdff71ae8ull, 0x0ull);
    {   /* 00641535 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x64153au);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x0064153au);
    s3_instruction(c, 0x0064153au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0064153a MOV ESI,EAX */
    s3_instruction(c, 0x0064153cu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0064153c CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0064153fu, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 0064153f MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00641543u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064154b; }  /* 00641543 JNE 0x64154b */
    s3_instruction(c, 0x00641545u, 1u, 0x53ull, 0x0ull);
    {   /* 00641545 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641546u, 5u, 0x41e899e8ull, 0x0ull);
    {   /* 00641546 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64154bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064154bu);
L_0064154b: ;
    s3_instruction(c, 0x0064154bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0064154b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0064154eu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0064154e MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00641550u, 5u, 0xffdff6abe8ull, 0x0ull);
    {   /* 00641550 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x641555u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x00641555u);
    s3_instruction(c, 0x00641555u, 2u, 0xfe6aull, 0x0ull);
    {   /* 00641555 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641557u, 1u, 0x59ull, 0x0ull);
    {   /* 00641557 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00641558u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00641558 CDQ */
    s3_instruction(c, 0x00641559u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x641559u);  /* 00641559 IDIV ECX */
    s3_instruction(c, 0x0064155bu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0064155b MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0064155du, 1u, 0x50ull, 0x0ull);
    {   /* 0064155d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064155eu, 1u, 0x56ull, 0x0ull);
    {   /* 0064155e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064155fu, 3u, 0x6c51ffull, 0x0ull);
    {   /* 0064155f CALL dword ptr [ECX + 0x6c] */
        uint32_t t_ = rd32((c->r[1] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x641562u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00641562u);
    s3_instruction(c, 0x00641562u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641562 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641564u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064156e; }  /* 00641564 JGE 0x64156e */
    s3_instruction(c, 0x00641566u, 1u, 0x57ull, 0x0ull);
    {   /* 00641566 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641567u, 1u, 0x56ull, 0x0ull);
    {   /* 00641567 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641568u, 1u, 0x50ull, 0x0ull);
    {   /* 00641568 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641569u, 5u, 0x41e884e8ull, 0x0ull);
    {   /* 00641569 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64156eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0064156eu);
L_0064156e: ;
    s3_instruction(c, 0x0064156eu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 0064156e LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00641574u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00641574 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00641578u, 5u, 0xffdd4121e8ull, 0x0ull);
    {   /* 00641578 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x64157du);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0064157du);
    s3_instruction(c, 0x0064157du, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0064157d CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x00641581u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00641595; }  /* 00641581 JNE 0x641595 */
    s3_instruction(c, 0x00641583u, 1u, 0x53ull, 0x0ull);
    {   /* 00641583 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641584u, 5u, 0x41e85be8ull, 0x0ull);
    {   /* 00641584 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641589u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641589u);
    s3_instruction(c, 0x00641589u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00641589 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x0064158du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00641595; }  /* 0064158d JNE 0x641595 */
    s3_instruction(c, 0x0064158fu, 1u, 0x53ull, 0x0ull);
    {   /* 0064158f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641590u, 5u, 0x41e84fe8ull, 0x0ull);
    {   /* 00641590 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641595u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641595u);
L_00641595: ;
    s3_instruction(c, 0x00641595u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00641595 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00641598u, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 00641598 LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x0064159eu, 1u, 0x50ull, 0x0ull);
    {   /* 0064159e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064159fu, 5u, 0xffdff6b0e8ull, 0x0ull);
    {   /* 0064159f CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x6415a4u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x006415a4u);
    s3_instruction(c, 0x006415a4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006415a4 MOV ESI,EAX */
    s3_instruction(c, 0x006415a6u, 3u, 0x3e83ull, 0x0ull);
    {   /* 006415a6 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x006415a9u, 4u, 0x56fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x56u));  /* 006415a9 MOV byte ptr [EBP + -0x4],0x56 */
    s3_instruction(c, 0x006415adu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006415b5; }  /* 006415ad JNE 0x6415b5 */
    s3_instruction(c, 0x006415afu, 1u, 0x53ull, 0x0ull);
    {   /* 006415af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006415b0u, 5u, 0x41e82fe8ull, 0x0ull);
    {   /* 006415b0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6415b5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006415b5u);
L_006415b5: ;
    s3_instruction(c, 0x006415b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006415b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006415b8u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 006415b8 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x006415bau, 5u, 0xffdff66be8ull, 0x0ull);
    {   /* 006415ba CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x6415bfu);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x006415bfu);
    s3_instruction(c, 0x006415bfu, 2u, 0xfe6aull, 0x0ull);
    {   /* 006415bf PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006415c1u, 1u, 0x59ull, 0x0ull);
    {   /* 006415c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006415c2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006415c2 CDQ */
    s3_instruction(c, 0x006415c3u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6415c3u);  /* 006415c3 IDIV ECX */
    s3_instruction(c, 0x006415c5u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006415c5 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006415c7u, 1u, 0x50ull, 0x0ull);
    {   /* 006415c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006415c8u, 1u, 0x56ull, 0x0ull);
    {   /* 006415c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006415c9u, 3u, 0x7451ffull, 0x0ull);
    {   /* 006415c9 CALL dword ptr [ECX + 0x74] */
        uint32_t t_ = rd32((c->r[1] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x6415ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006415ccu);
    s3_instruction(c, 0x006415ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 006415cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006415ceu, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006415d8; }  /* 006415ce JGE 0x6415d8 */
    s3_instruction(c, 0x006415d0u, 1u, 0x57ull, 0x0ull);
    {   /* 006415d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006415d1u, 1u, 0x56ull, 0x0ull);
    {   /* 006415d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006415d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006415d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006415d3u, 5u, 0x41e81ae8ull, 0x0ull);
    {   /* 006415d3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6415d8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006415d8u);
L_006415d8: ;
    s3_instruction(c, 0x006415d8u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 006415d8 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x006415deu, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 006415de MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x006415e2u, 5u, 0xffdd40b7e8ull, 0x0ull);
    {   /* 006415e2 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6415e7u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006415e7u);
    s3_instruction(c, 0x006415e7u, 4u, 0x20c7d83ull, 0x0ull);
    {   /* 006415e7 CMP dword ptr [EBP + 0xc],0x2 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x006415ebu, 6u, 0x84850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00641675; }  /* 006415eb JNE 0x641675 */
    s3_instruction(c, 0x006415f1u, 5u, 0x420677e8ull, 0x0ull);
    {   /* 006415f1 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x6415f6u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x006415f6u);
    s3_instruction(c, 0x006415f6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006415f6 CDQ */
    s3_instruction(c, 0x006415f7u, 5u, 0xbb8b9ull, 0x0ull);
    c->r[1] = 0xbb8u;  /* 006415f7 MOV ECX,0xbb8 */
    s3_instruction(c, 0x006415fcu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6415fcu);  /* 006415fc IDIV ECX */
    s3_instruction(c, 0x006415feu, 2u, 0x36aull, 0x0ull);
    {   /* 006415fe PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641600u, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 00641600 LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00641606u, 6u, 0x12cc281ull, 0x0ull);
    {   /* 00641606 ADD EDX,0x12c */
        uint32_t a_ = c->r[2], b_ = 0x12cu;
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
    s3_instruction(c, 0x0064160cu, 1u, 0x52ull, 0x0ull);
    {   /* 0064160c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064160du, 5u, 0xffdc1999e8ull, 0x0ull);
    {   /* 0064160d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x641612u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00641612u);
    s3_instruction(c, 0x00641612u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00641612 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00641615u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641615 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641617u, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 00641617 MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x0064161bu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00641626; }  /* 0064161b JNE 0x641626 */
    s3_instruction(c, 0x0064161du, 1u, 0x53ull, 0x0ull);
    {   /* 0064161d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064161eu, 5u, 0x41e7c1e8ull, 0x0ull);
    {   /* 0064161e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641623u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641623u);
    s3_instruction(c, 0x00641623u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00641623 MOV EAX,dword ptr [EBP + -0x18] */
L_00641626: ;
    s3_instruction(c, 0x00641626u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00641626 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00641628u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 00641628 FLDZ */
    s3_instruction(c, 0x0064162au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0064162a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0064162du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0064162d MOV EDI,ESP */
    s3_instruction(c, 0x0064162fu, 6u, 0xfffffe38b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe38u);  /* 0064162f LEA ESI,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00641635u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641635 MOVSD */
    s3_instruction(c, 0x00641636u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641636 MOVSD */
    s3_instruction(c, 0x00641637u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641637 MOVSD */
    s3_instruction(c, 0x00641638u, 1u, 0x51ull, 0x0ull);
    {   /* 00641638 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641639u, 1u, 0x51ull, 0x0ull);
    {   /* 00641639 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064163au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064163a MOVSD */
    s3_instruction(c, 0x0064163bu, 3u, 0x241cddull, 0x0ull);
    {   /* 0064163b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0064163eu, 1u, 0x50ull, 0x0ull);
    {   /* 0064163e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064163fu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 0064163f MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00641642u, 6u, 0xa091ffull, 0x0ull);
    {   /* 00641642 CALL dword ptr [ECX + 0xa0] */
        uint32_t t_ = rd32((c->r[1] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x641648u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00641648u);
    s3_instruction(c, 0x00641648u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641648 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064164au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064165a; }  /* 0064164a JGE 0x64165a */
    s3_instruction(c, 0x0064164cu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0064164c PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641651u, 3u, 0xc475ffull, 0x0ull);
    {   /* 00641651 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641654u, 1u, 0x50ull, 0x0ull);
    {   /* 00641654 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641655u, 5u, 0x41e798e8ull, 0x0ull);
    {   /* 00641655 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64165au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0064165au);
L_0064165a: ;
    s3_instruction(c, 0x0064165au, 6u, 0xfffffe38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe38u);  /* 0064165a LEA EAX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00641660u, 1u, 0x50ull, 0x0ull);
    {   /* 00641660 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641661u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00641661 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00641665u, 5u, 0xffdc12b3e8ull, 0x0ull);
    {   /* 00641665 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64166au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064166au);
    s3_instruction(c, 0x0064166au, 2u, 0xc085ull, 0x0ull);
    {   /* 0064166a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064166cu, 1u, 0x59ull, 0x0ull);
    {   /* 0064166c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064166du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641675; }  /* 0064166d JGE 0x641675 */
    s3_instruction(c, 0x0064166fu, 1u, 0x50ull, 0x0ull);
    {   /* 0064166f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641670u, 5u, 0x41e76fe8ull, 0x0ull);
    {   /* 00641670 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641675u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641675u);
L_00641675: ;
    s3_instruction(c, 0x00641675u, 2u, 0xff33ull, 0x0ull);
    {   /* 00641675 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641677u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00641677 CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x0064167au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00641682; }  /* 0064167a JNE 0x641682 */
    s3_instruction(c, 0x0064167cu, 1u, 0x53ull, 0x0ull);
    {   /* 0064167c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064167du, 5u, 0x41e762e8ull, 0x0ull);
    {   /* 0064167d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641682u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641682u);
L_00641682: ;
    s3_instruction(c, 0x00641682u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00641682 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00641685u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00641685 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00641687u, 5u, 0x1ffffff68ull, 0x0ull);
    {   /* 00641687 PUSH 0x1ffffff */
        uint32_t v_ = 0x1ffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064168cu, 1u, 0x56ull, 0x0ull);
    {   /* 0064168c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064168du, 6u, 0xe090ffull, 0x0ull);
    {   /* 0064168d CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x641693u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00641693u);
    s3_instruction(c, 0x00641693u, 2u, 0xc73bull, 0x0ull);
    {   /* 00641693 CMP EAX,EDI */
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
    s3_instruction(c, 0x00641695u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006416a3; }  /* 00641695 JGE 0x6416a3 */
    s3_instruction(c, 0x00641697u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00641697 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064169cu, 1u, 0x56ull, 0x0ull);
    {   /* 0064169c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064169du, 1u, 0x50ull, 0x0ull);
    {   /* 0064169d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064169eu, 5u, 0x41e74fe8ull, 0x0ull);
    {   /* 0064169e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6416a3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006416a3u);
L_006416a3: ;
    s3_instruction(c, 0x006416a3u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 006416a3 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006416a8u, 6u, 0xfffffdf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf8u);  /* 006416a8 LEA ECX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x006416aeu, 5u, 0xffdc18d2e8ull, 0x0ull);
    {   /* 006416ae CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6416b3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006416b3u);
    s3_instruction(c, 0x006416b3u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 006416b3 CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x006416b6u, 4u, 0x58fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x58u));  /* 006416b6 MOV byte ptr [EBP + -0x4],0x58 */
    s3_instruction(c, 0x006416bau, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006416c2; }  /* 006416ba JNE 0x6416c2 */
    s3_instruction(c, 0x006416bcu, 1u, 0x53ull, 0x0ull);
    {   /* 006416bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006416bdu, 5u, 0x41e722e8ull, 0x0ull);
    {   /* 006416bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6416c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006416c2u);
L_006416c2: ;
    s3_instruction(c, 0x006416c2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006416c2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006416c5u, 5u, 0xffdf5dace8ull, 0x0ull);
    {   /* 006416c5 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x6416cau);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x006416cau);
    s3_instruction(c, 0x006416cau, 6u, 0xffffff3c8503ull, 0x0ull);
    {   /* 006416ca ADD EAX,dword ptr [EBP + -0xc4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffff3cu));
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
    s3_instruction(c, 0x006416d0u, 2u, 0x36aull, 0x0ull);
    {   /* 006416d0 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006416d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006416d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006416d3u, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 006416d3 LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x006416d9u, 5u, 0xffdc18cde8ull, 0x0ull);
    {   /* 006416d9 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6416deu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006416deu);
    s3_instruction(c, 0x006416deu, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 006416de MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006416e1u, 3u, 0x64f883ull, 0x0ull);
    {   /* 006416e1 CMP EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006416e4u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 006416e4 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x006416e8u, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006416f3; }  /* 006416e8 JLE 0x6416f3 */
    s3_instruction(c, 0x006416eau, 7u, 0x32d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x32u));  /* 006416ea MOV dword ptr [EBP + -0x28],0x32 */
    s3_instruction(c, 0x006416f1u, 2u, 0xcebull, 0x0ull);
    goto L_006416ff;  /* 006416f1 JMP 0x6416ff */
L_006416f3: ;
    s3_instruction(c, 0x006416f3u, 2u, 0xc003ull, 0x0ull);
    {   /* 006416f3 ADD EAX,EAX */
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
    s3_instruction(c, 0x006416f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006416f5 MOV ECX,EAX */
    s3_instruction(c, 0x006416f7u, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 006416f7 MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006416fau, 2u, 0xc12bull, 0x0ull);
    {   /* 006416fa SUB EAX,ECX */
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
    s3_instruction(c, 0x006416fcu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 006416fc MOV dword ptr [EBP + -0x28],EAX */
L_006416ff: ;
    s3_instruction(c, 0x006416ffu, 3u, 0xf07d39ull, 0x0ull);
    {   /* 006416ff CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x00641702u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064170a; }  /* 00641702 JNE 0x64170a */
    s3_instruction(c, 0x00641704u, 1u, 0x53ull, 0x0ull);
    {   /* 00641704 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641705u, 5u, 0x41e6dae8ull, 0x0ull);
    {   /* 00641705 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64170au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064170au);
L_0064170a: ;
    s3_instruction(c, 0x0064170au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0064170a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0064170du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0064170d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00641710u, 1u, 0x50ull, 0x0ull);
    {   /* 00641710 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641711u, 5u, 0xffdd2cb0e8ull, 0x0ull);
    {   /* 00641711 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x641716u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00641716u);
    s3_instruction(c, 0x00641716u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00641716 MOV ESI,EAX */
    s3_instruction(c, 0x00641718u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00641718 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0064171au, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 0064171a MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x0064171eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00641726; }  /* 0064171e JNE 0x641726 */
    s3_instruction(c, 0x00641720u, 1u, 0x53ull, 0x0ull);
    {   /* 00641720 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641721u, 5u, 0x41e6bee8ull, 0x0ull);
    {   /* 00641721 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641726u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641726u);
L_00641726: ;
    s3_instruction(c, 0x00641726u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00641726 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00641728u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00641728 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0064172bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0064172b MOV EDI,ESP */
    s3_instruction(c, 0x0064172du, 6u, 0xfffffdf8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffdf8u);  /* 0064172d LEA ESI,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00641733u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641733 MOVSD */
    s3_instruction(c, 0x00641734u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641734 MOVSD */
    s3_instruction(c, 0x00641735u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00641735 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00641737u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641737 MOVSD */
    s3_instruction(c, 0x00641738u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641738 MOVSD */
    s3_instruction(c, 0x00641739u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00641739 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0064173cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0064173c MOV EDI,ESP */
    s3_instruction(c, 0x0064173eu, 6u, 0xfffffe18b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe18u);  /* 0064173e LEA ESI,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00641744u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641744 MOVSD */
    s3_instruction(c, 0x00641745u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641745 MOVSD */
    s3_instruction(c, 0x00641746u, 5u, 0xff68ull, 0x0ull);
    {   /* 00641746 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064174bu, 3u, 0xd875ffull, 0x0ull);
    {   /* 0064174b PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064174eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064174e MOVSD */
    s3_instruction(c, 0x0064174fu, 1u, 0x53ull, 0x0ull);
    {   /* 0064174f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641750u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641750 MOVSD */
    s3_instruction(c, 0x00641751u, 6u, 0x9090ffull, 0x0ull);
    {   /* 00641751 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x641757u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00641757u);
    s3_instruction(c, 0x00641757u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641757 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641759u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641767; }  /* 00641759 JGE 0x641767 */
    s3_instruction(c, 0x0064175bu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0064175b PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641760u, 1u, 0x53ull, 0x0ull);
    {   /* 00641760 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641761u, 1u, 0x50ull, 0x0ull);
    {   /* 00641761 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641762u, 5u, 0x41e68be8ull, 0x0ull);
    {   /* 00641762 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x641767u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00641767u);
L_00641767: ;
    s3_instruction(c, 0x00641767u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00641767 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0064176au, 5u, 0xffdd3f2fe8ull, 0x0ull);
    {   /* 0064176a CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x64176fu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0064176fu);
    s3_instruction(c, 0x0064176fu, 6u, 0xfffffe18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe18u);  /* 0064176f LEA EAX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00641775u, 1u, 0x50ull, 0x0ull);
    {   /* 00641775 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641776u, 4u, 0x58fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x58u));  /* 00641776 MOV byte ptr [EBP + -0x4],0x58 */
    s3_instruction(c, 0x0064177au, 5u, 0xffdc119ee8ull, 0x0ull);
    {   /* 0064177a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64177fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064177fu);
    s3_instruction(c, 0x0064177fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0064177f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641781u, 2u, 0xc33bull, 0x0ull);
    {   /* 00641781 CMP EAX,EBX */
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
    s3_instruction(c, 0x00641783u, 1u, 0x59ull, 0x0ull);
    {   /* 00641783 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00641784u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064178c; }  /* 00641784 JGE 0x64178c */
    s3_instruction(c, 0x00641786u, 1u, 0x50ull, 0x0ull);
    {   /* 00641786 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641787u, 5u, 0x41e658e8ull, 0x0ull);
    {   /* 00641787 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64178cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064178cu);
L_0064178c: ;
    s3_instruction(c, 0x0064178cu, 6u, 0xfffffdf8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf8u);  /* 0064178c LEA EAX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00641792u, 1u, 0x50ull, 0x0ull);
    {   /* 00641792 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641793u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00641793 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00641797u, 5u, 0xffdc1181e8ull, 0x0ull);
    {   /* 00641797 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64179cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064179cu);
    s3_instruction(c, 0x0064179cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0064179c CMP EAX,EBX */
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
    s3_instruction(c, 0x0064179eu, 1u, 0x59ull, 0x0ull);
    {   /* 0064179e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064179fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006417a7; }  /* 0064179f JGE 0x6417a7 */
    s3_instruction(c, 0x006417a1u, 1u, 0x50ull, 0x0ull);
    {   /* 006417a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006417a2u, 5u, 0x41e63de8ull, 0x0ull);
    {   /* 006417a2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6417a7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006417a7u);
L_006417a7: ;
    s3_instruction(c, 0x006417a7u, 3u, 0x105d39ull, 0x0ull);
    {   /* 006417a7 CMP dword ptr [EBP + 0x10],EBX */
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
    s3_instruction(c, 0x006417aau, 6u, 0x1af8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0064195f; }  /* 006417aa JL 0x64195f */
    s3_instruction(c, 0x006417b0u, 2u, 0x36aull, 0x0ull);
    {   /* 006417b0 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006417b2u, 1u, 0x5full, 0x0ull);
    {   /* 006417b2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006417b3u, 3u, 0x107d39ull, 0x0ull);
    {   /* 006417b3 CMP dword ptr [EBP + 0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x006417b6u, 6u, 0xdf8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0064189b; }  /* 006417b6 JLE 0x64189b */
    s3_instruction(c, 0x006417bcu, 4u, 0x5107d83ull, 0x0ull);
    {   /* 006417bc CMP dword ptr [EBP + 0x10],0x5 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006417c0u, 6u, 0x1998f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0064195f; }  /* 006417c0 JG 0x64195f */
    s3_instruction(c, 0x006417c6u, 1u, 0x57ull, 0x0ull);
    {   /* 006417c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006417c7u, 5u, 0x1000000068ull, 0x0ull);
    {   /* 006417c7 PUSH 0x10000000 */
        uint32_t v_ = 0x10000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006417ccu, 6u, 0xfffffdb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb8u);  /* 006417cc LEA ECX,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x006417d2u, 5u, 0xffdc17d4e8ull, 0x0ull);
    {   /* 006417d2 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6417d7u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006417d7u);
    s3_instruction(c, 0x006417d7u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 006417d7 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x006417dau, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 006417da MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x006417deu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006417ea; }  /* 006417de JNE 0x6417ea */
    s3_instruction(c, 0x006417e0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006417e0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006417e5u, 5u, 0x41e5fae8ull, 0x0ull);
    {   /* 006417e5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6417eau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006417eau);
L_006417ea: ;
    s3_instruction(c, 0x006417eau, 5u, 0x42047ee8ull, 0x0ull);
    {   /* 006417ea CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x6417efu);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x006417efu);
    s3_instruction(c, 0x006417efu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006417ef CDQ */
    s3_instruction(c, 0x006417f0u, 5u, 0x7530b9ull, 0x0ull);
    c->r[1] = 0x7530u;  /* 006417f0 MOV ECX,0x7530 */
    s3_instruction(c, 0x006417f5u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6417f5u);  /* 006417f5 IDIV ECX */
    s3_instruction(c, 0x006417f7u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 006417f7 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x006417fau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 006417fa MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006417fdu, 7u, 0xffffc56802848dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[0] + 0xffffc568u);  /* 006417fd LEA EAX,dword ptr [EDX + EAX*0x1 + -0x3a98] */
    s3_instruction(c, 0x00641804u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00641804 CDQ */
    s3_instruction(c, 0x00641805u, 3u, 0xb47df7ull, 0x0ull);
    idiv32(c, (uint32_t)(rd32((c->r[5] + 0xffffffb4u))), 0x641805u);  /* 00641805 IDIV dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00641808u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00641808 MOV ESI,EAX */
    s3_instruction(c, 0x0064180au, 5u, 0xffdf5c67e8ull, 0x0ull);
    {   /* 0064180a CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x64180fu);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x0064180fu);
    s3_instruction(c, 0x0064180fu, 2u, 0xf003ull, 0x0ull);
    {   /* 0064180f ADD ESI,EAX */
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
    s3_instruction(c, 0x00641811u, 1u, 0x57ull, 0x0ull);
    {   /* 00641811 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641812u, 1u, 0x56ull, 0x0ull);
    {   /* 00641812 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641813u, 6u, 0xfffffdd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 00641813 LEA ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00641819u, 5u, 0xffdc178de8ull, 0x0ull);
    {   /* 00641819 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x64181eu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0064181eu);
    s3_instruction(c, 0x0064181eu, 3u, 0xe85d39ull, 0x0ull);
    {   /* 0064181e CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x00641821u, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 00641821 MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x00641825u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00641831; }  /* 00641825 JNE 0x641831 */
    s3_instruction(c, 0x00641827u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00641827 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064182cu, 5u, 0x41e5b3e8ull, 0x0ull);
    {   /* 0064182c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641831u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641831u);
L_00641831: ;
    s3_instruction(c, 0x00641831u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00641831 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00641834u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00641834 MOV EDI,ESP */
    s3_instruction(c, 0x00641836u, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 00641836 MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00641839u, 6u, 0xfffffdb8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffdb8u);  /* 00641839 LEA ESI,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x0064183fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064183f MOVSD */
    s3_instruction(c, 0x00641840u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641840 MOVSD */
    s3_instruction(c, 0x00641841u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00641841 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00641843u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641843 MOVSD */
    s3_instruction(c, 0x00641844u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641844 MOVSD */
    s3_instruction(c, 0x00641845u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00641845 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00641848u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00641848 MOV EDI,ESP */
    s3_instruction(c, 0x0064184au, 3u, 0xd075ffull, 0x0ull);
    {   /* 0064184a PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064184du, 6u, 0xfffffdd8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffdd8u);  /* 0064184d LEA ESI,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00641853u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00641853 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641856u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641856 MOVSD */
    s3_instruction(c, 0x00641857u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641857 MOVSD */
    s3_instruction(c, 0x00641858u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641858 MOVSD */
    s3_instruction(c, 0x00641859u, 1u, 0x53ull, 0x0ull);
    {   /* 00641859 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064185au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064185a MOVSD */
    s3_instruction(c, 0x0064185bu, 6u, 0x9090ffull, 0x0ull);
    {   /* 0064185b CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x641861u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00641861u);
    s3_instruction(c, 0x00641861u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641861 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641863u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641871; }  /* 00641863 JGE 0x641871 */
    s3_instruction(c, 0x00641865u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00641865 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064186au, 1u, 0x53ull, 0x0ull);
    {   /* 0064186a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064186bu, 1u, 0x50ull, 0x0ull);
    {   /* 0064186b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064186cu, 5u, 0x41e581e8ull, 0x0ull);
    {   /* 0064186c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x641871u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00641871u);
L_00641871: ;
    s3_instruction(c, 0x00641871u, 6u, 0xfffffdd8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdd8u);  /* 00641871 LEA EAX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00641877u, 1u, 0x50ull, 0x0ull);
    {   /* 00641877 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641878u, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 00641878 MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x0064187cu, 5u, 0xffdc109ce8ull, 0x0ull);
    {   /* 0064187c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x641881u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00641881u);
    s3_instruction(c, 0x00641881u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641881 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641883u, 1u, 0x59ull, 0x0ull);
    {   /* 00641883 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00641884u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064188c; }  /* 00641884 JGE 0x64188c */
    s3_instruction(c, 0x00641886u, 1u, 0x50ull, 0x0ull);
    {   /* 00641886 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641887u, 5u, 0x41e558e8ull, 0x0ull);
    {   /* 00641887 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64188cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064188cu);
L_0064188c: ;
    s3_instruction(c, 0x0064188cu, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 0064188c MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00641890u, 6u, 0xfffffdb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdb8u);  /* 00641890 LEA EAX,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x00641896u, 5u, 0xb3e9ull, 0x0ull);
    goto L_0064194e;  /* 00641896 JMP 0x64194e */
L_0064189b: ;
    s3_instruction(c, 0x0064189bu, 1u, 0x57ull, 0x0ull);
    {   /* 0064189b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064189cu, 5u, 0x1000000068ull, 0x0ull);
    {   /* 0064189c PUSH 0x10000000 */
        uint32_t v_ = 0x10000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006418a1u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 006418a1 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x006418a7u, 5u, 0xffdc16ffe8ull, 0x0ull);
    {   /* 006418a7 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6418acu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006418acu);
    s3_instruction(c, 0x006418acu, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 006418ac CMP dword ptr [EBP + -0x24],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x006418afu, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 006418af MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x006418b3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006418bf; }  /* 006418b3 JNE 0x6418bf */
    s3_instruction(c, 0x006418b5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006418b5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006418bau, 5u, 0x41e525e8ull, 0x0ull);
    {   /* 006418ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6418bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006418bfu);
L_006418bf: ;
    s3_instruction(c, 0x006418bfu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 006418bf MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006418c2u, 5u, 0xffdf5bafe8ull, 0x0ull);
    {   /* 006418c2 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x6418c7u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x006418c7u);
    s3_instruction(c, 0x006418c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006418c7 MOV ECX,EAX */
    s3_instruction(c, 0x006418c9u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 006418c9 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x006418ccu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006418cc CDQ */
    s3_instruction(c, 0x006418cdu, 3u, 0xb47df7ull, 0x0ull);
    idiv32(c, (uint32_t)(rd32((c->r[5] + 0xffffffb4u))), 0x6418cdu);  /* 006418cd IDIV dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006418d0u, 1u, 0x57ull, 0x0ull);
    {   /* 006418d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006418d1u, 2u, 0xc803ull, 0x0ull);
    {   /* 006418d1 ADD ECX,EAX */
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
    s3_instruction(c, 0x006418d3u, 1u, 0x51ull, 0x0ull);
    {   /* 006418d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006418d4u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 006418d4 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x006418d7u, 5u, 0xffdc16cfe8ull, 0x0ull);
    {   /* 006418d7 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6418dcu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006418dcu);
    s3_instruction(c, 0x006418dcu, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 006418dc CMP dword ptr [EBP + -0x24],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x006418dfu, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 006418df MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x006418e3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006418ef; }  /* 006418e3 JNE 0x6418ef */
    s3_instruction(c, 0x006418e5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006418e5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006418eau, 5u, 0x41e4f5e8ull, 0x0ull);
    {   /* 006418ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6418efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006418efu);
L_006418ef: ;
    s3_instruction(c, 0x006418efu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006418ef SUB ESP,0x10 */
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
    s3_instruction(c, 0x006418f2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006418f2 MOV EDI,ESP */
    s3_instruction(c, 0x006418f4u, 3u, 0xdc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffdcu));  /* 006418f4 MOV EBX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006418f7u, 6u, 0xfffffee8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffee8u);  /* 006418f7 LEA ESI,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x006418fdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006418fd MOVSD */
    s3_instruction(c, 0x006418feu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006418fe MOVSD */
    s3_instruction(c, 0x006418ffu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006418ff MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00641901u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641901 MOVSD */
    s3_instruction(c, 0x00641902u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641902 MOVSD */
    s3_instruction(c, 0x00641903u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00641903 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00641906u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00641906 MOV EDI,ESP */
    s3_instruction(c, 0x00641908u, 3u, 0xd075ffull, 0x0ull);
    {   /* 00641908 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064190bu, 3u, 0x84758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff84u);  /* 0064190b LEA ESI,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0064190eu, 3u, 0xd475ffull, 0x0ull);
    {   /* 0064190e PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641911u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641911 MOVSD */
    s3_instruction(c, 0x00641912u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641912 MOVSD */
    s3_instruction(c, 0x00641913u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641913 MOVSD */
    s3_instruction(c, 0x00641914u, 1u, 0x53ull, 0x0ull);
    {   /* 00641914 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641915u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641915 MOVSD */
    s3_instruction(c, 0x00641916u, 6u, 0x9090ffull, 0x0ull);
    {   /* 00641916 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x64191cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064191cu);
    s3_instruction(c, 0x0064191cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0064191c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064191eu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064192c; }  /* 0064191e JGE 0x64192c */
    s3_instruction(c, 0x00641920u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00641920 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641925u, 1u, 0x53ull, 0x0ull);
    {   /* 00641925 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641926u, 1u, 0x50ull, 0x0ull);
    {   /* 00641926 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641927u, 5u, 0x41e4c6e8ull, 0x0ull);
    {   /* 00641927 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64192cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0064192cu);
L_0064192c: ;
    s3_instruction(c, 0x0064192cu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0064192c LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0064192fu, 1u, 0x50ull, 0x0ull);
    {   /* 0064192f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641930u, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 00641930 MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x00641934u, 5u, 0xffdc0fe4e8ull, 0x0ull);
    {   /* 00641934 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x641939u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00641939u);
    s3_instruction(c, 0x00641939u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641939 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064193bu, 1u, 0x59ull, 0x0ull);
    {   /* 0064193b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064193cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641944; }  /* 0064193c JGE 0x641944 */
    s3_instruction(c, 0x0064193eu, 1u, 0x50ull, 0x0ull);
    {   /* 0064193e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064193fu, 5u, 0x41e4a0e8ull, 0x0ull);
    {   /* 0064193f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641944u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641944u);
L_00641944: ;
    s3_instruction(c, 0x00641944u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00641944 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00641948u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 00641948 LEA EAX,dword ptr [EBP + -0x118] */
L_0064194e: ;
    s3_instruction(c, 0x0064194eu, 1u, 0x50ull, 0x0ull);
    {   /* 0064194e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064194fu, 5u, 0xffdc0fc9e8ull, 0x0ull);
    {   /* 0064194f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x641954u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00641954u);
    s3_instruction(c, 0x00641954u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641954 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641956u, 1u, 0x59ull, 0x0ull);
    {   /* 00641956 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00641957u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064195f; }  /* 00641957 JGE 0x64195f */
    s3_instruction(c, 0x00641959u, 1u, 0x50ull, 0x0ull);
    {   /* 00641959 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064195au, 5u, 0x41e485e8ull, 0x0ull);
    {   /* 0064195a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64195fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064195fu);
L_0064195f: ;
    s3_instruction(c, 0x0064195fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0064195f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00641962u, 1u, 0x50ull, 0x0ull);
    {   /* 00641962 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641963u, 6u, 0xffffff7c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff7cu));  /* 00641963 MOV EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00641969u, 3u, 0x64488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x64u);  /* 00641969 LEA ECX,dword ptr [EAX + 0x64] */
    s3_instruction(c, 0x0064196cu, 5u, 0x3490e8ull, 0x0ull);
    {   /* 0064196c CALL 0x644e01 */
        c->r[4] -= 4; wr32(c->r[4], 0x641971u);
        recomp_call(c, 0x644e01u);
    }
    s3_verify_return(c, 0x00641971u);
    s3_instruction(c, 0x00641971u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00641971 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00641974u, 5u, 0xffdd3d25e8ull, 0x0ull);
    {   /* 00641974 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x641979u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00641979u);
    s3_instruction(c, 0x00641979u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00641979 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0064197cu, 5u, 0xffdd3d1de8ull, 0x0ull);
    {   /* 0064197c CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x641981u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00641981u);
    s3_instruction(c, 0x00641981u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00641981 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00641984u, 5u, 0xffdd3d15e8ull, 0x0ull);
    {   /* 00641984 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x641989u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00641989u);
    s3_instruction(c, 0x00641989u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00641989 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0064198cu, 5u, 0xffdd3d0de8ull, 0x0ull);
    {   /* 0064198c CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x641991u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00641991u);
    s3_instruction(c, 0x00641991u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00641991 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00641994u, 5u, 0xffdd3d2ce8ull, 0x0ull);
    {   /* 00641994 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x641999u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00641999u);
    s3_instruction(c, 0x00641999u, 3u, 0xa045ffull, 0x0ull);
    {   /* 00641999 INC dword ptr [EBP + -0x60] */
        uint32_t ad_ = (c->r[5] + 0xffffffa0u);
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
    s3_instruction(c, 0x0064199cu, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 0064199c MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0064199fu, 3u, 0x94453bull, 0x0ull);
    {   /* 0064199f CMP EAX,dword ptr [EBP + -0x6c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffff94u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006419a2u, 6u, 0xffffea938c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0064043b; }  /* 006419a2 JL 0x64043b */
L_006419a8: ;
    s3_instruction(c, 0x006419a8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006419a8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006419abu, 5u, 0xffdc0e39e8ull, 0x0ull);
    {   /* 006419ab CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6419b0u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x006419b0u);
    s3_instruction(c, 0x006419b0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 006419b0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006419b3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006419b3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006419b7u, 5u, 0xffddcb2fe8ull, 0x0ull);
    {   /* 006419b7 CALL 0x41e4eb */
        c->r[4] -= 4; wr32(c->r[4], 0x6419bcu);
        recomp_call(c, 0x41e4ebu);
    }
    s3_verify_return(c, 0x006419bcu);
    s3_instruction(c, 0x006419bcu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 006419bc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006419bfu, 5u, 0xffdd3ce7e8ull, 0x0ull);
    {   /* 006419bf CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6419c4u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x006419c4u);
    s3_instruction(c, 0x006419c4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006419c4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006419c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006419c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006419cbu, 5u, 0xffdc0c8ee8ull, 0x0ull);
    {   /* 006419cb CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6419d0u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006419d0u);
L_006419d0: ;
    s3_instruction(c, 0x006419d0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006419d0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006419d3u, 6u, 0xfffffd0ca58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffffd0cu);  /* 006419d3 LEA ESP,dword ptr [EBP + -0x2f4] */
    s3_instruction(c, 0x006419d9u, 1u, 0x5full, 0x0ull);
    {   /* 006419d9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006419dau, 1u, 0x5eull, 0x0ull);
    {   /* 006419da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006419dbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006419db MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006419e2u, 1u, 0x5bull, 0x0ull);
    {   /* 006419e2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006419e3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006419e3 LEAVE */
    s3_instruction(c, 0x006419e4u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 006419e4 RET 0x10 */
}
