#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00859122(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00859122u, 5u, 0xac74ecb8ull, 0x0ull);
    c->r[0] = 0xac74ecu;  /* 00859122 MOV EAX,0xac74ec */
    s3_instruction(c, 0x00859127u, 5u, 0x207a6ce8ull, 0x0ull);
    {   /* 00859127 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x85912cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0085912cu);
    s3_instruction(c, 0x0085912cu, 6u, 0x1f8ec81ull, 0x0ull);
    {   /* 0085912c SUB ESP,0x1f8 */
        uint32_t a_ = c->r[4], b_ = 0x1f8u;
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
    s3_instruction(c, 0x00859132u, 1u, 0x53ull, 0x0ull);
    {   /* 00859132 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859133u, 1u, 0x56ull, 0x0ull);
    {   /* 00859133 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859134u, 1u, 0x57ull, 0x0ull);
    {   /* 00859134 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859135u, 2u, 0xff33ull, 0x0ull);
    {   /* 00859135 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859137u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00859137 MOV EBX,ECX */
    s3_instruction(c, 0x00859139u, 3u, 0x147b39ull, 0x0ull);
    {   /* 00859139 CMP dword ptr [EBX + 0x14],EDI */
        uint32_t ad_ = (c->r[3] + 0x14u);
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
    s3_instruction(c, 0x0085913cu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0085913c MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0085913fu, 6u, 0x18d7840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085aa1c; }  /* 0085913f JE 0x85aa1c */
    s3_instruction(c, 0x00859145u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 00859145 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0085914bu, 2u, 0xcf3bull, 0x0ull);
    {   /* 0085914b CMP ECX,EDI */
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
    s3_instruction(c, 0x0085914du, 6u, 0x18c9840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085aa1c; }  /* 0085914d JE 0x85aa1c */
    s3_instruction(c, 0x00859153u, 7u, 0x2000005a4bb83ull, 0x0ull);
    {   /* 00859153 CMP dword ptr [EBX + 0x5a4],0x2 */
        uint32_t ad_ = (c->r[3] + 0x5a4u);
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
    s3_instruction(c, 0x0085915au, 6u, 0x18b5840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085aa15; }  /* 0085915a JE 0x85aa15 */
    s3_instruction(c, 0x00859160u, 6u, 0x674bb39ull, 0x0ull);
    {   /* 00859160 CMP dword ptr [EBX + 0x674],EDI */
        uint32_t ad_ = (c->r[3] + 0x674u);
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
    s3_instruction(c, 0x00859166u, 6u, 0x18a9840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085aa15; }  /* 00859166 JE 0x85aa15 */
    s3_instruction(c, 0x0085916cu, 6u, 0xbf0f6405ffull, 0x0ull);
    {   /* 0085916c INC dword ptr [0xbf0f64] */
        uint32_t ad_ = 0xbf0f64u;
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
    s3_instruction(c, 0x00859172u, 5u, 0xbf0f64a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0f64u);  /* 00859172 MOV EAX,dword ptr [0xbf0f64] */
    s3_instruction(c, 0x00859177u, 2u, 0x46aull, 0x0ull);
    {   /* 00859177 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859179u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00859179 CDQ */
    s3_instruction(c, 0x0085917au, 1u, 0x5eull, 0x0ull);
    {   /* 0085917a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085917bu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x85917bu);  /* 0085917b IDIV ESI */
    s3_instruction(c, 0x0085917du, 2u, 0xd285ull, 0x0ull);
    {   /* 0085917d TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085917fu, 6u, 0x1897850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0085aa1c; }  /* 0085917f JNE 0x85aa1c */
    s3_instruction(c, 0x00859185u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00859185 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0085918au, 6u, 0x3688b839ull, 0x0ull);
    {   /* 0085918a CMP dword ptr [EAX + 0x3688],EDI */
        uint32_t ad_ = (c->r[0] + 0x3688u);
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
    s3_instruction(c, 0x00859190u, 6u, 0x1886840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085aa1c; }  /* 00859190 JE 0x85aa1c */
    s3_instruction(c, 0x00859196u, 3u, 0x4718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x4u);  /* 00859196 LEA ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00859199u, 3u, 0xbc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[1]));  /* 00859199 MOV dword ptr [EBP + -0x44],ECX */
    s3_instruction(c, 0x0085919cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 0085919c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0085919fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0085919f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008591a1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008591a1 MOV ECX,ESI */
    s3_instruction(c, 0x008591a3u, 3u, 0xb47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[6]));  /* 008591a3 MOV dword ptr [EBP + -0x4c],ESI */
    s3_instruction(c, 0x008591a6u, 3u, 0x1050ffull, 0x0ull);
    {   /* 008591a6 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x8591a9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008591a9u);
    s3_instruction(c, 0x008591a9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008591a9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008591abu, 6u, 0x5d48389ull, 0x0ull);
    wr32((c->r[3] + 0x5d4u), (uint32_t)(c->r[0]));  /* 008591ab MOV dword ptr [EBX + 0x5d4],EAX */
    s3_instruction(c, 0x008591b1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008591b1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008591b3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008591b3 MOV ECX,ESI */
    s3_instruction(c, 0x008591b5u, 3u, 0x1050ffull, 0x0ull);
    {   /* 008591b5 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x8591b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008591b8u);
    s3_instruction(c, 0x008591b8u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008591b8 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008591bbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008591bb MOV ECX,EBX */
    s3_instruction(c, 0x008591bdu, 6u, 0x5d88389ull, 0x0ull);
    wr32((c->r[3] + 0x5d8u), (uint32_t)(c->r[0]));  /* 008591bd MOV dword ptr [EBX + 0x5d8],EAX */
    s3_instruction(c, 0x008591c3u, 5u, 0x19f4e8ull, 0x0ull);
    {   /* 008591c3 CALL 0x85abbc */
        c->r[4] -= 4; wr32(c->r[4], 0x8591c8u);
        recomp_call(c, 0x85abbcu);
    }
    s3_verify_return(c, 0x008591c8u);
    s3_instruction(c, 0x008591c8u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008591c8 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008591cbu, 1u, 0x50ull, 0x0ull);
    {   /* 008591cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008591ccu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008591cc MOV ECX,EBX */
    s3_instruction(c, 0x008591ceu, 5u, 0xffbcca79e8ull, 0x0ull);
    {   /* 008591ce CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x8591d3u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x008591d3u);
    s3_instruction(c, 0x008591d3u, 2u, 0x36aull, 0x0ull);
    {   /* 008591d3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008591d5u, 2u, 0x16aull, 0x0ull);
    {   /* 008591d5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008591d7u, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 008591d7 LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x008591ddu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008591dd MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008591e0u, 5u, 0xffba9dc6e8ull, 0x0ull);
    {   /* 008591e0 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8591e5u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008591e5u);
    s3_instruction(c, 0x008591e5u, 3u, 0xe47d39ull, 0x0ull);
    {   /* 008591e5 CMP dword ptr [EBP + -0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x008591e8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008591e8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008591ecu, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 008591ec MOV ESI,0x80004003 */
    s3_instruction(c, 0x008591f1u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008591f9; }  /* 008591f1 JNE 0x8591f9 */
    s3_instruction(c, 0x008591f3u, 1u, 0x56ull, 0x0ull);
    {   /* 008591f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008591f4u, 5u, 0x206bebe8ull, 0x0ull);
    {   /* 008591f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8591f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008591f9u);
L_008591f9: ;
    s3_instruction(c, 0x008591f9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 008591f9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008591fcu, 6u, 0xfffffe5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe5cu);  /* 008591fc LEA EAX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00859202u, 1u, 0x50ull, 0x0ull);
    {   /* 00859202 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859203u, 6u, 0x5b4b3ffull, 0x0ull);
    {   /* 00859203 PUSH dword ptr [EBX + 0x5b4] */
        uint32_t v_ = rd32((c->r[3] + 0x5b4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859209u, 6u, 0xfffffe24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe24u);  /* 00859209 LEA EAX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x0085920fu, 6u, 0x5b0b3ffull, 0x0ull);
    {   /* 0085920f PUSH dword ptr [EBX + 0x5b0] */
        uint32_t v_ = rd32((c->r[3] + 0x5b0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859215u, 6u, 0x5e0b3ffull, 0x0ull);
    {   /* 00859215 PUSH dword ptr [EBX + 0x5e0] */
        uint32_t v_ = rd32((c->r[3] + 0x5e0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085921bu, 6u, 0x5dcb3ffull, 0x0ull);
    {   /* 0085921b PUSH dword ptr [EBX + 0x5dc] */
        uint32_t v_ = rd32((c->r[3] + 0x5dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859221u, 1u, 0x50ull, 0x0ull);
    {   /* 00859221 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859222u, 5u, 0xffd64935e8ull, 0x0ull);
    {   /* 00859222 CALL 0x5bdb5c */
        c->r[4] -= 4; wr32(c->r[4], 0x859227u);
        recomp_call(c, 0x5bdb5cu);
    }
    s3_verify_return(c, 0x00859227u);
    s3_instruction(c, 0x00859227u, 6u, 0xfffffe5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe5cu);  /* 00859227 LEA EAX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x0085922du, 1u, 0x50ull, 0x0ull);
    {   /* 0085922d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085922eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0085922e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00859232u, 5u, 0xffba96e6e8ull, 0x0ull);
    {   /* 00859232 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x859237u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00859237u);
    s3_instruction(c, 0x00859237u, 2u, 0xc73bull, 0x0ull);
    {   /* 00859237 CMP EAX,EDI */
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
    s3_instruction(c, 0x00859239u, 1u, 0x59ull, 0x0ull);
    {   /* 00859239 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085923au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00859242; }  /* 0085923a JGE 0x859242 */
    s3_instruction(c, 0x0085923cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085923c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085923du, 5u, 0x206ba2e8ull, 0x0ull);
    {   /* 0085923d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x859242u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00859242u);
L_00859242: ;
    s3_instruction(c, 0x00859242u, 3u, 0xe47d39ull, 0x0ull);
    {   /* 00859242 CMP dword ptr [EBP + -0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00859245u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085924d; }  /* 00859245 JNE 0x85924d */
    s3_instruction(c, 0x00859247u, 1u, 0x56ull, 0x0ull);
    {   /* 00859247 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859248u, 5u, 0x206b97e8ull, 0x0ull);
    {   /* 00859248 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85924du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085924du);
L_0085924d: ;
    s3_instruction(c, 0x0085924du, 6u, 0x5b4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5b4u));  /* 0085924d MOV EAX,dword ptr [EBX + 0x5b4] */
    s3_instruction(c, 0x00859253u, 6u, 0x5b08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5b0u));  /* 00859253 MOV ECX,dword ptr [EBX + 0x5b0] */
    s3_instruction(c, 0x00859259u, 6u, 0x5e0938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x5e0u));  /* 00859259 MOV EDX,dword ptr [EBX + 0x5e0] */
    s3_instruction(c, 0x0085925fu, 6u, 0x5dcb38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x5dcu));  /* 0085925f MOV ESI,dword ptr [EBX + 0x5dc] */
    s3_instruction(c, 0x00859265u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 00859265 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00859268u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 00859268 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085926du, 1u, 0x50ull, 0x0ull);
    {   /* 0085926d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085926eu, 1u, 0x51ull, 0x0ull);
    {   /* 0085926e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085926fu, 1u, 0x52ull, 0x0ull);
    {   /* 0085926f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859270u, 1u, 0x56ull, 0x0ull);
    {   /* 00859270 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859271u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00859271 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859274u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00859274 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x00859277u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00859277 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00859279u, 6u, 0x8c97ffull, 0x0ull);
    {   /* 00859279 CALL dword ptr [EDI + 0x8c] */
        uint32_t t_ = rd32((c->r[7] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x85927fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085927fu);
    s3_instruction(c, 0x0085927fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0085927f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859281u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00859291; }  /* 00859281 JGE 0x859291 */
    s3_instruction(c, 0x00859283u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00859283 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859288u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00859288 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085928bu, 1u, 0x50ull, 0x0ull);
    {   /* 0085928b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085928cu, 5u, 0x206b61e8ull, 0x0ull);
    {   /* 0085928c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x859291u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00859291u);
L_00859291: ;
    s3_instruction(c, 0x00859291u, 4u, 0xe47d83ull, 0x0ull);
    {   /* 00859291 CMP dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00859295u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008592a1; }  /* 00859295 JNE 0x8592a1 */
    s3_instruction(c, 0x00859297u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00859297 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085929cu, 5u, 0x206b43e8ull, 0x0ull);
    {   /* 0085929c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8592a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008592a1u);
L_008592a1: ;
    s3_instruction(c, 0x008592a1u, 6u, 0x5b4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5b4u));  /* 008592a1 MOV EAX,dword ptr [EBX + 0x5b4] */
    s3_instruction(c, 0x008592a7u, 6u, 0x5b08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5b0u));  /* 008592a7 MOV ECX,dword ptr [EBX + 0x5b0] */
    s3_instruction(c, 0x008592adu, 6u, 0x5e0938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x5e0u));  /* 008592ad MOV EDX,dword ptr [EBX + 0x5e0] */
    s3_instruction(c, 0x008592b3u, 6u, 0x5dcb38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x5dcu));  /* 008592b3 MOV ESI,dword ptr [EBX + 0x5dc] */
    s3_instruction(c, 0x008592b9u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 008592b9 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008592bcu, 5u, 0xa000000068ull, 0x0ull);
    {   /* 008592bc PUSH 0xa0000000 */
        uint32_t v_ = 0xa0000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008592c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008592c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008592c2u, 1u, 0x51ull, 0x0ull);
    {   /* 008592c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008592c3u, 1u, 0x52ull, 0x0ull);
    {   /* 008592c3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008592c4u, 1u, 0x56ull, 0x0ull);
    {   /* 008592c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008592c5u, 3u, 0xe475ffull, 0x0ull);
    {   /* 008592c5 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008592c8u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 008592c8 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x008592cbu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 008592cb MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x008592cdu, 6u, 0x8c97ffull, 0x0ull);
    {   /* 008592cd CALL dword ptr [EDI + 0x8c] */
        uint32_t t_ = rd32((c->r[7] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8592d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008592d3u);
    s3_instruction(c, 0x008592d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 008592d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008592d5u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008592e5; }  /* 008592d5 JGE 0x8592e5 */
    s3_instruction(c, 0x008592d7u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008592d7 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008592dcu, 3u, 0xe075ffull, 0x0ull);
    {   /* 008592dc PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008592dfu, 1u, 0x50ull, 0x0ull);
    {   /* 008592df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008592e0u, 5u, 0x206b0de8ull, 0x0ull);
    {   /* 008592e0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8592e5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008592e5u);
L_008592e5: ;
    s3_instruction(c, 0x008592e5u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008592e5 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008592eau, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 008592ea LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008592edu, 5u, 0xffba9c93e8ull, 0x0ull);
    {   /* 008592ed CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8592f2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008592f2u);
    s3_instruction(c, 0x008592f2u, 6u, 0x5ec838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5ecu));  /* 008592f2 MOV EAX,dword ptr [EBX + 0x5ec] */
    s3_instruction(c, 0x008592f8u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 008592f8 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x008592fbu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008592fb MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008592feu, 2u, 0xc085ull, 0x0ull);
    {   /* 008592fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859300u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00859300 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00859304u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00859313; }  /* 00859304 JNE 0x859313 */
    s3_instruction(c, 0x00859306u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00859306 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085930bu, 5u, 0x206ad4e8ull, 0x0ull);
    {   /* 0085930b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x859310u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00859310u);
    s3_instruction(c, 0x00859310u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00859310 MOV EAX,dword ptr [EBP + -0x1c] */
L_00859313: ;
    s3_instruction(c, 0x00859313u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00859313 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00859315u, 6u, 0x5b48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5b4u));  /* 00859315 MOV ECX,dword ptr [EBX + 0x5b4] */
    s3_instruction(c, 0x0085931bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0085931b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0085931eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0085931e MOV EDI,ESP */
    s3_instruction(c, 0x00859320u, 1u, 0x51ull, 0x0ull);
    {   /* 00859320 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859321u, 3u, 0xc05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[2]));  /* 00859321 MOV dword ptr [EBP + -0x40],EDX */
    s3_instruction(c, 0x00859324u, 6u, 0x5b0938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x5b0u));  /* 00859324 MOV EDX,dword ptr [EBX + 0x5b0] */
    s3_instruction(c, 0x0085932au, 1u, 0x52ull, 0x0ull);
    {   /* 0085932a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085932bu, 6u, 0x5e8b3ffull, 0x0ull);
    {   /* 0085932b PUSH dword ptr [EBX + 0x5e8] */
        uint32_t v_ = rd32((c->r[3] + 0x5e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859331u, 3u, 0xa4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa4u);  /* 00859331 LEA ESI,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00859334u, 6u, 0x5e4b3ffull, 0x0ull);
    {   /* 00859334 PUSH dword ptr [EBX + 0x5e4] */
        uint32_t v_ = rd32((c->r[3] + 0x5e4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085933au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085933a MOVSD */
    s3_instruction(c, 0x0085933bu, 1u, 0x51ull, 0x0ull);
    {   /* 0085933b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085933cu, 1u, 0x52ull, 0x0ull);
    {   /* 0085933c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085933du, 5u, 0xff68ull, 0x0ull);
    {   /* 0085933d PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859342u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00859342 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859345u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00859345 MOVSD */
    s3_instruction(c, 0x00859346u, 6u, 0x5e0b3ffull, 0x0ull);
    {   /* 00859346 PUSH dword ptr [EBX + 0x5e0] */
        uint32_t v_ = rd32((c->r[3] + 0x5e0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085934cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085934c MOVSD */
    s3_instruction(c, 0x0085934du, 6u, 0x5dcb3ffull, 0x0ull);
    {   /* 0085934d PUSH dword ptr [EBX + 0x5dc] */
        uint32_t v_ = rd32((c->r[3] + 0x5dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859353u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 00859353 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x00859356u, 1u, 0x50ull, 0x0ull);
    {   /* 00859356 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859357u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00859357 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0085935au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085935a MOVSD */
    s3_instruction(c, 0x0085935bu, 6u, 0x8490ffull, 0x0ull);
    {   /* 0085935b CALL dword ptr [EAX + 0x84] */
        uint32_t t_ = rd32((c->r[0] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], 0x859361u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00859361u);
    s3_instruction(c, 0x00859361u, 2u, 0xc085ull, 0x0ull);
    {   /* 00859361 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859363u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00859373; }  /* 00859363 JGE 0x859373 */
    s3_instruction(c, 0x00859365u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00859365 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085936au, 3u, 0xb875ffull, 0x0ull);
    {   /* 0085936a PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085936du, 1u, 0x50ull, 0x0ull);
    {   /* 0085936d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085936eu, 5u, 0x206a7fe8ull, 0x0ull);
    {   /* 0085936e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x859373u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00859373u);
L_00859373: ;
    s3_instruction(c, 0x00859373u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00859373 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00859376u, 1u, 0x50ull, 0x0ull);
    {   /* 00859376 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859377u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00859377 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0085937bu, 5u, 0xffba959de8ull, 0x0ull);
    {   /* 0085937b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x859380u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00859380u);
    s3_instruction(c, 0x00859380u, 2u, 0xff33ull, 0x0ull);
    {   /* 00859380 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859382u, 2u, 0xc73bull, 0x0ull);
    {   /* 00859382 CMP EAX,EDI */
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
    s3_instruction(c, 0x00859384u, 1u, 0x59ull, 0x0ull);
    {   /* 00859384 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00859385u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085938d; }  /* 00859385 JGE 0x85938d */
    s3_instruction(c, 0x00859387u, 1u, 0x50ull, 0x0ull);
    {   /* 00859387 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859388u, 5u, 0x206a57e8ull, 0x0ull);
    {   /* 00859388 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85938du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085938du);
L_0085938d: ;
    s3_instruction(c, 0x0085938du, 5u, 0xaf3704b8ull, 0x0ull);
    c->r[0] = 0xaf3704u;  /* 0085938d MOV EAX,0xaf3704 */
    s3_instruction(c, 0x00859392u, 6u, 0xffffff28bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff28u), (uint32_t)(c->r[7]));  /* 00859392 MOV dword ptr [EBP + -0xd8],EDI */
    s3_instruction(c, 0x00859398u, 6u, 0xffffff2cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff2cu), (uint32_t)(c->r[7]));  /* 00859398 MOV dword ptr [EBP + -0xd4],EDI */
    s3_instruction(c, 0x0085939eu, 6u, 0xffffff30bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff30u), (uint32_t)(c->r[7]));  /* 0085939e MOV dword ptr [EBP + -0xd0],EDI */
    s3_instruction(c, 0x008593a4u, 6u, 0xffffff208589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff20u), (uint32_t)(c->r[0]));  /* 008593a4 MOV dword ptr [EBP + -0xe0],EAX */
    s3_instruction(c, 0x008593aau, 6u, 0xfffffeecbd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeecu), (uint32_t)(c->r[7]));  /* 008593aa MOV dword ptr [EBP + -0x114],EDI */
    s3_instruction(c, 0x008593b0u, 6u, 0xfffffef0bd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffef0u), (uint32_t)(c->r[7]));  /* 008593b0 MOV dword ptr [EBP + -0x110],EDI */
    s3_instruction(c, 0x008593b6u, 6u, 0xfffffef4bd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffef4u), (uint32_t)(c->r[7]));  /* 008593b6 MOV dword ptr [EBP + -0x10c],EDI */
    s3_instruction(c, 0x008593bcu, 6u, 0xfffffee48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffee4u), (uint32_t)(c->r[0]));  /* 008593bc MOV dword ptr [EBP + -0x11c],EAX */
    s3_instruction(c, 0x008593c2u, 6u, 0xffffff14bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff14u), (uint32_t)(c->r[7]));  /* 008593c2 MOV dword ptr [EBP + -0xec],EDI */
    s3_instruction(c, 0x008593c8u, 6u, 0xffffff18bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff18u), (uint32_t)(c->r[7]));  /* 008593c8 MOV dword ptr [EBP + -0xe8],EDI */
    s3_instruction(c, 0x008593ceu, 6u, 0xffffff1cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff1cu), (uint32_t)(c->r[7]));  /* 008593ce MOV dword ptr [EBP + -0xe4],EDI */
    s3_instruction(c, 0x008593d4u, 6u, 0xffffff0c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff0cu), (uint32_t)(c->r[0]));  /* 008593d4 MOV dword ptr [EBP + -0xf4],EAX */
    s3_instruction(c, 0x008593dau, 6u, 0xffffff50bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff50u), (uint32_t)(c->r[7]));  /* 008593da MOV dword ptr [EBP + -0xb0],EDI */
    s3_instruction(c, 0x008593e0u, 6u, 0xffffff54bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff54u), (uint32_t)(c->r[7]));  /* 008593e0 MOV dword ptr [EBP + -0xac],EDI */
    s3_instruction(c, 0x008593e6u, 6u, 0xffffff58bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(c->r[7]));  /* 008593e6 MOV dword ptr [EBP + -0xa8],EDI */
    s3_instruction(c, 0x008593ecu, 6u, 0xffffff488589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff48u), (uint32_t)(c->r[0]));  /* 008593ec MOV dword ptr [EBP + -0xb8],EAX */
    s3_instruction(c, 0x008593f2u, 6u, 0xffffff3cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff3cu), (uint32_t)(c->r[7]));  /* 008593f2 MOV dword ptr [EBP + -0xc4],EDI */
    s3_instruction(c, 0x008593f8u, 6u, 0xffffff40bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff40u), (uint32_t)(c->r[7]));  /* 008593f8 MOV dword ptr [EBP + -0xc0],EDI */
    s3_instruction(c, 0x008593feu, 6u, 0xffffff44bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff44u), (uint32_t)(c->r[7]));  /* 008593fe MOV dword ptr [EBP + -0xbc],EDI */
    s3_instruction(c, 0x00859404u, 6u, 0xffffff348589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff34u), (uint32_t)(c->r[0]));  /* 00859404 MOV dword ptr [EBP + -0xcc],EAX */
    s3_instruction(c, 0x0085940au, 6u, 0xffffff00bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff00u), (uint32_t)(c->r[7]));  /* 0085940a MOV dword ptr [EBP + -0x100],EDI */
    s3_instruction(c, 0x00859410u, 6u, 0xffffff04bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff04u), (uint32_t)(c->r[7]));  /* 00859410 MOV dword ptr [EBP + -0xfc],EDI */
    s3_instruction(c, 0x00859416u, 6u, 0xffffff08bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff08u), (uint32_t)(c->r[7]));  /* 00859416 MOV dword ptr [EBP + -0xf8],EDI */
    s3_instruction(c, 0x0085941cu, 6u, 0xfffffef88589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffef8u), (uint32_t)(c->r[0]));  /* 0085941c MOV dword ptr [EBP + -0x108],EAX */
    s3_instruction(c, 0x00859422u, 6u, 0xfffffe88bd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe88u), (uint32_t)(c->r[7]));  /* 00859422 MOV dword ptr [EBP + -0x178],EDI */
    s3_instruction(c, 0x00859428u, 6u, 0xfffffe8cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe8cu), (uint32_t)(c->r[7]));  /* 00859428 MOV dword ptr [EBP + -0x174],EDI */
    s3_instruction(c, 0x0085942eu, 6u, 0xfffffe90bd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe90u), (uint32_t)(c->r[7]));  /* 0085942e MOV dword ptr [EBP + -0x170],EDI */
    s3_instruction(c, 0x00859434u, 6u, 0xfffffe808589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe80u), (uint32_t)(c->r[0]));  /* 00859434 MOV dword ptr [EBP + -0x180],EAX */
    s3_instruction(c, 0x0085943au, 6u, 0xfffffe74bd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe74u), (uint32_t)(c->r[7]));  /* 0085943a MOV dword ptr [EBP + -0x18c],EDI */
    s3_instruction(c, 0x00859440u, 6u, 0xfffffe78bd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe78u), (uint32_t)(c->r[7]));  /* 00859440 MOV dword ptr [EBP + -0x188],EDI */
    s3_instruction(c, 0x00859446u, 6u, 0xfffffe7cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe7cu), (uint32_t)(c->r[7]));  /* 00859446 MOV dword ptr [EBP + -0x184],EDI */
    s3_instruction(c, 0x0085944cu, 6u, 0xfffffe6c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe6cu), (uint32_t)(c->r[0]));  /* 0085944c MOV dword ptr [EBP + -0x194],EAX */
    s3_instruction(c, 0x00859452u, 6u, 0xfffffec4bd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffec4u), (uint32_t)(c->r[7]));  /* 00859452 MOV dword ptr [EBP + -0x13c],EDI */
    s3_instruction(c, 0x00859458u, 6u, 0xfffffec8bd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffec8u), (uint32_t)(c->r[7]));  /* 00859458 MOV dword ptr [EBP + -0x138],EDI */
    s3_instruction(c, 0x0085945eu, 6u, 0xfffffeccbd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeccu), (uint32_t)(c->r[7]));  /* 0085945e MOV dword ptr [EBP + -0x134],EDI */
    s3_instruction(c, 0x00859464u, 6u, 0xfffffebc8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffebcu), (uint32_t)(c->r[0]));  /* 00859464 MOV dword ptr [EBP + -0x144],EAX */
    s3_instruction(c, 0x0085946au, 6u, 0xfffffe9cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe9cu), (uint32_t)(c->r[7]));  /* 0085946a MOV dword ptr [EBP + -0x164],EDI */
    s3_instruction(c, 0x00859470u, 6u, 0xfffffea0bd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffea0u), (uint32_t)(c->r[7]));  /* 00859470 MOV dword ptr [EBP + -0x160],EDI */
    s3_instruction(c, 0x00859476u, 6u, 0xfffffea4bd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffea4u), (uint32_t)(c->r[7]));  /* 00859476 MOV dword ptr [EBP + -0x15c],EDI */
    s3_instruction(c, 0x0085947cu, 6u, 0xfffffe948589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe94u), (uint32_t)(c->r[0]));  /* 0085947c MOV dword ptr [EBP + -0x16c],EAX */
    s3_instruction(c, 0x00859482u, 5u, 0xbed6d4a1ull, 0x0ull);
    c->r[0] = rd32(0xbed6d4u);  /* 00859482 MOV EAX,dword ptr [0xbed6d4] */
    s3_instruction(c, 0x00859487u, 3u, 0x28708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x28u));  /* 00859487 MOV ESI,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x0085948au, 2u, 0xf73bull, 0x0ull);
    {   /* 0085948a CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085948cu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0085948c MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00859490u, 6u, 0x8b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00859521; }  /* 00859490 JE 0x859521 */
L_00859496: ;
    s3_instruction(c, 0x00859496u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00859496 MOV EDI,ESI */
    s3_instruction(c, 0x00859498u, 3u, 0x104f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x10u));  /* 00859498 MOV ECX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x0085949bu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0085949b MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0085949eu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0085949e MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008594a1u, 3u, 0x4c183ull, 0x0ull);
    {   /* 008594a1 ADD ECX,0x4 */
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
    s3_instruction(c, 0x008594a4u, 3u, 0x1050ffull, 0x0ull);
    {   /* 008594a4 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x8594a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008594a7u);
    s3_instruction(c, 0x008594a7u, 6u, 0x5c8938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x5c8u));  /* 008594a7 MOV EDX,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x008594adu, 2u, 0x1003ull, 0x0ull);
    {   /* 008594ad ADD EDX,dword ptr [EAX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x008594afu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008594af MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008594b2u, 6u, 0x5cc8303ull, 0x0ull);
    {   /* 008594b2 ADD EAX,dword ptr [EBX + 0x5cc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x5ccu));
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
    s3_instruction(c, 0x008594b8u, 6u, 0x5d08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5d0u));  /* 008594b8 MOV ECX,dword ptr [EBX + 0x5d0] */
    s3_instruction(c, 0x008594beu, 2u, 0xf8d3ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 008594be SAR EAX,CL */
    s3_instruction(c, 0x008594c0u, 2u, 0xfad3ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 008594c0 SAR EDX,CL */
    s3_instruction(c, 0x008594c2u, 6u, 0x5e8832bull, 0x0ull);
    {   /* 008594c2 SUB EAX,dword ptr [EBX + 0x5e8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x5e8u));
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
    s3_instruction(c, 0x008594c8u, 6u, 0x5e4932bull, 0x0ull);
    {   /* 008594c8 SUB EDX,dword ptr [EBX + 0x5e4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[3] + 0x5e4u));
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
    s3_instruction(c, 0x008594ceu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 008594ce MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x008594d1u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 008594d1 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008594d4u, 6u, 0x11a8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x11a8u));  /* 008594d4 MOV EAX,dword ptr [EAX + 0x11a8] */
    s3_instruction(c, 0x008594dau, 3u, 0xd05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[2]));  /* 008594da MOV dword ptr [EBP + -0x30],EDX */
    s3_instruction(c, 0x008594ddu, 3u, 0x107f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x10u));  /* 008594dd MOV EDI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x008594e0u, 6u, 0x88873bull, 0x0ull);
    {   /* 008594e0 CMP EAX,dword ptr [EDI + 0x88] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x88u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008594e6u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008594f9; }  /* 008594e6 JNE 0x8594f9 */
    s3_instruction(c, 0x008594e8u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008594e8 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008594ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008594eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008594ecu, 6u, 0xfffffe808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 008594ec LEA ECX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x008594f2u, 5u, 0xffcdf769e8ull, 0x0ull);
    {   /* 008594f2 CALL 0x538c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x8594f7u);
        recomp_call(c, 0x538c60u);
    }
    s3_verify_return(c, 0x008594f7u);
    s3_instruction(c, 0x008594f7u, 2u, 0x1eebull, 0x0ull);
    goto L_00859517;  /* 008594f7 JMP 0x859517 */
L_008594f9: ;
    s3_instruction(c, 0x008594f9u, 6u, 0x6a8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6a8u));  /* 008594f9 MOV EAX,dword ptr [EBX + 0x6a8] */
    s3_instruction(c, 0x008594ffu, 1u, 0x51ull, 0x0ull);
    {   /* 008594ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859500u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00859500 MOV ECX,ESP */
    s3_instruction(c, 0x00859502u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00859502 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00859505u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00859505 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00859507u, 5u, 0xffbbc1ace8ull, 0x0ull);
    {   /* 00859507 CALL 0x4156b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x85950cu);
        recomp_call(c, 0x4156b8u);
    }
    s3_verify_return(c, 0x0085950cu);
    s3_instruction(c, 0x0085950cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0085950c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0085950fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085950f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859510u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00859510 MOV ECX,EBX */
    s3_instruction(c, 0x00859512u, 5u, 0x1514e8ull, 0x0ull);
    {   /* 00859512 CALL 0x85aa2b */
        c->r[4] -= 4; wr32(c->r[4], 0x859517u);
        CALL_FN(0085aa2b);
    }
    s3_verify_return(c, 0x00859517u);
L_00859517: ;
    s3_instruction(c, 0x00859517u, 2u, 0xf685ull, 0x0ull);
    {   /* 00859517 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859519u, 6u, 0xffffff77850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00859496; }  /* 00859519 JNE 0x859496 */
    s3_instruction(c, 0x0085951fu, 2u, 0xff33ull, 0x0ull);
    {   /* 0085951f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00859521: ;
    s3_instruction(c, 0x00859521u, 5u, 0xbebfa8a1ull, 0x0ull);
    c->r[0] = rd32(0xbebfa8u);  /* 00859521 MOV EAX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x00859526u, 3u, 0x30408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x30u));  /* 00859526 MOV EAX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x00859529u, 2u, 0xc73bull, 0x0ull);
    {   /* 00859529 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085952bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0085952b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0085952eu, 6u, 0x3b9840full, 0x0ull);
    if (c->eflags_zf) { goto L_008598ed; }  /* 0085952e JE 0x8598ed */
L_00859534: ;
    s3_instruction(c, 0x00859534u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00859534 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00859537u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00859537 MOV ECX,EAX */
    s3_instruction(c, 0x00859539u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00859539 MOV EDX,EAX */
    s3_instruction(c, 0x0085953bu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0085953b ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0085953eu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0085953e NEG EDX */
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
    s3_instruction(c, 0x00859540u, 2u, 0xd21bull, 0x0ull);
    {   /* 00859540 SBB EDX,EDX */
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
    s3_instruction(c, 0x00859542u, 2u, 0xd023ull, 0x0ull);
    {   /* 00859542 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859544u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 00859544 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00859547u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00859547 MOV EDX,EAX */
    s3_instruction(c, 0x00859549u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00859549 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0085954cu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0085954c NEG EDX */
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
    s3_instruction(c, 0x0085954eu, 2u, 0xd21bull, 0x0ull);
    {   /* 0085954e SBB EDX,EDX */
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
    s3_instruction(c, 0x00859550u, 2u, 0xd023ull, 0x0ull);
    {   /* 00859550 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859552u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00859552 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00859555u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00859555 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00859558u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 00859558 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x0085955bu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0085955b MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x0085955eu, 5u, 0x2778e8ull, 0x0ull);
    {   /* 0085955e CALL 0x85bcdb */
        c->r[4] -= 4; wr32(c->r[4], 0x859563u);
        recomp_call(c, 0x85bcdbu);
    }
    s3_verify_return(c, 0x00859563u);
    s3_instruction(c, 0x00859563u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00859563 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00859566u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 00859566 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00859569u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00859569 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0085956cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0085956c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0085956eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0085956e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00859572u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00859572 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x859575u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00859575u);
    s3_instruction(c, 0x00859575u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00859575 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00859577u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00859577 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0085957au, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 0085957a MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x0085957du, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0085957d MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00859580u, 5u, 0xffbde487e8ull, 0x0ull);
    {   /* 00859580 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x859585u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00859585u);
    s3_instruction(c, 0x00859585u, 2u, 0xc085ull, 0x0ull);
    {   /* 00859585 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859587u, 6u, 0xea840full, 0x0ull);
    if (c->eflags_zf) { goto L_00859677; }  /* 00859587 JE 0x859677 */
    s3_instruction(c, 0x0085958du, 5u, 0xffbde47ae8ull, 0x0ull);
    {   /* 0085958d CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x859592u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00859592u);
    s3_instruction(c, 0x00859592u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00859592 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00859594u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00859594 MOV ECX,EAX */
    s3_instruction(c, 0x00859596u, 3u, 0x1c52ffull, 0x0ull);
    {   /* 00859596 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x859599u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00859599u);
    s3_instruction(c, 0x00859599u, 3u, 0x13f883ull, 0x0ull);
    {   /* 00859599 CMP EAX,0x13 */
        uint32_t a_ = c->r[0], b_ = 0x13u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085959cu, 6u, 0xd5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00859677; }  /* 0085959c JNE 0x859677 */
    s3_instruction(c, 0x008595a2u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 008595a2 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008595a5u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 008595a5 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x008595a8u, 6u, 0x2ad8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x2ad8u));  /* 008595a8 MOV EAX,dword ptr [EAX + 0x2ad8] */
    s3_instruction(c, 0x008595aeu, 2u, 0xc72bull, 0x0ull);
    {   /* 008595ae SUB EAX,EDI */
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
    s3_instruction(c, 0x008595b0u, 6u, 0x88840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085963e; }  /* 008595b0 JE 0x85963e */
    s3_instruction(c, 0x008595b6u, 1u, 0x48ull, 0x0ull);
    {   /* 008595b6 DEC EAX */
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
    s3_instruction(c, 0x008595b7u, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859602; }  /* 008595b7 JE 0x859602 */
    s3_instruction(c, 0x008595b9u, 1u, 0x48ull, 0x0ull);
    {   /* 008595b9 DEC EAX */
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
    s3_instruction(c, 0x008595bau, 6u, 0x318850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008598d8; }  /* 008595ba JNE 0x8598d8 */
    s3_instruction(c, 0x008595c0u, 6u, 0x5d08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5d0u));  /* 008595c0 MOV ECX,dword ptr [EBX + 0x5d0] */
    s3_instruction(c, 0x008595c6u, 6u, 0x5c8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c8u));  /* 008595c6 MOV EAX,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x008595ccu, 6u, 0x5cc938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x5ccu));  /* 008595cc MOV EDX,dword ptr [EBX + 0x5cc] */
    s3_instruction(c, 0x008595d2u, 3u, 0xd45503ull, 0x0ull);
    {   /* 008595d2 ADD EDX,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffd4u));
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
    s3_instruction(c, 0x008595d5u, 2u, 0xc603ull, 0x0ull);
    {   /* 008595d5 ADD EAX,ESI */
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
    s3_instruction(c, 0x008595d7u, 2u, 0xf8d3ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 008595d7 SAR EAX,CL */
    s3_instruction(c, 0x008595d9u, 2u, 0xfad3ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 008595d9 SAR EDX,CL */
    s3_instruction(c, 0x008595dbu, 6u, 0xfffffe948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 008595db LEA ECX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x008595e1u, 6u, 0x5e4832bull, 0x0ull);
    {   /* 008595e1 SUB EAX,dword ptr [EBX + 0x5e4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x5e4u));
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
    s3_instruction(c, 0x008595e7u, 6u, 0x5e8932bull, 0x0ull);
    {   /* 008595e7 SUB EDX,dword ptr [EBX + 0x5e8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[3] + 0x5e8u));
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
    s3_instruction(c, 0x008595edu, 6u, 0xffffff7c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[0]));  /* 008595ed MOV dword ptr [EBP + -0x84],EAX */
    s3_instruction(c, 0x008595f3u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 008595f3 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x008595f9u, 3u, 0x805589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[2]));  /* 008595f9 MOV dword ptr [EBP + -0x80],EDX */
    s3_instruction(c, 0x008595fcu, 1u, 0x50ull, 0x0ull);
    {   /* 008595fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008595fdu, 5u, 0xc3e9ull, 0x0ull);
    goto L_008596c5;  /* 008595fd JMP 0x8596c5 */
L_00859602: ;
    s3_instruction(c, 0x00859602u, 6u, 0x5d08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5d0u));  /* 00859602 MOV ECX,dword ptr [EBX + 0x5d0] */
    s3_instruction(c, 0x00859608u, 6u, 0x5c8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c8u));  /* 00859608 MOV EAX,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x0085960eu, 6u, 0x5cc938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x5ccu));  /* 0085960e MOV EDX,dword ptr [EBX + 0x5cc] */
    s3_instruction(c, 0x00859614u, 3u, 0xd45503ull, 0x0ull);
    {   /* 00859614 ADD EDX,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffd4u));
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
    s3_instruction(c, 0x00859617u, 2u, 0xc603ull, 0x0ull);
    {   /* 00859617 ADD EAX,ESI */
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
    s3_instruction(c, 0x00859619u, 2u, 0xf8d3ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 00859619 SAR EAX,CL */
    s3_instruction(c, 0x0085961bu, 2u, 0xfad3ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 0085961b SAR EDX,CL */
    s3_instruction(c, 0x0085961du, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 0085961d LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00859623u, 6u, 0x5e4832bull, 0x0ull);
    {   /* 00859623 SUB EAX,dword ptr [EBX + 0x5e4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x5e4u));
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
    s3_instruction(c, 0x00859629u, 6u, 0x5e8932bull, 0x0ull);
    {   /* 00859629 SUB EDX,dword ptr [EBX + 0x5e8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[3] + 0x5e8u));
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
    s3_instruction(c, 0x0085962fu, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 0085962f MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x00859632u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00859632 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00859635u, 3u, 0xa05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[2]));  /* 00859635 MOV dword ptr [EBP + -0x60],EDX */
    s3_instruction(c, 0x00859638u, 1u, 0x50ull, 0x0ull);
    {   /* 00859638 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859639u, 5u, 0x87e9ull, 0x0ull);
    goto L_008596c5;  /* 00859639 JMP 0x8596c5 */
L_0085963e: ;
    s3_instruction(c, 0x0085963eu, 6u, 0x5d08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5d0u));  /* 0085963e MOV ECX,dword ptr [EBX + 0x5d0] */
    s3_instruction(c, 0x00859644u, 6u, 0x5c8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c8u));  /* 00859644 MOV EAX,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x0085964au, 6u, 0x5cc938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x5ccu));  /* 0085964a MOV EDX,dword ptr [EBX + 0x5cc] */
    s3_instruction(c, 0x00859650u, 3u, 0xd45503ull, 0x0ull);
    {   /* 00859650 ADD EDX,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffd4u));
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
    s3_instruction(c, 0x00859653u, 2u, 0xc603ull, 0x0ull);
    {   /* 00859653 ADD EAX,ESI */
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
    s3_instruction(c, 0x00859655u, 2u, 0xf8d3ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 00859655 SAR EAX,CL */
    s3_instruction(c, 0x00859657u, 2u, 0xfad3ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 00859657 SAR EDX,CL */
    s3_instruction(c, 0x00859659u, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00859659 LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x0085965fu, 6u, 0x5e4832bull, 0x0ull);
    {   /* 0085965f SUB EAX,dword ptr [EBX + 0x5e4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x5e4u));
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
    s3_instruction(c, 0x00859665u, 6u, 0x5e8932bull, 0x0ull);
    {   /* 00859665 SUB EDX,dword ptr [EBX + 0x5e8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[3] + 0x5e8u));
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
    s3_instruction(c, 0x0085966bu, 3u, 0x944589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[0]));  /* 0085966b MOV dword ptr [EBP + -0x6c],EAX */
    s3_instruction(c, 0x0085966eu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0085966e LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00859671u, 3u, 0x985589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[2]));  /* 00859671 MOV dword ptr [EBP + -0x68],EDX */
    s3_instruction(c, 0x00859674u, 1u, 0x50ull, 0x0ull);
    {   /* 00859674 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859675u, 2u, 0x4eebull, 0x0ull);
    goto L_008596c5;  /* 00859675 JMP 0x8596c5 */
L_00859677: ;
    s3_instruction(c, 0x00859677u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00859677 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0085967au, 6u, 0x3010888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x3010u));  /* 0085967a MOV ECX,dword ptr [EAX + 0x3010] */
    s3_instruction(c, 0x00859680u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00859680 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00859683u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 00859683 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00859686u, 6u, 0x11a8883bull, 0x0ull);
    {   /* 00859686 CMP ECX,dword ptr [EAX + 0x11a8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x11a8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085968cu, 2u, 0x4175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008596cf; }  /* 0085968c JNE 0x8596cf */
    s3_instruction(c, 0x0085968eu, 6u, 0x5d08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5d0u));  /* 0085968e MOV ECX,dword ptr [EBX + 0x5d0] */
    s3_instruction(c, 0x00859694u, 6u, 0x5c8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c8u));  /* 00859694 MOV EAX,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x0085969au, 6u, 0x5cc938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x5ccu));  /* 0085969a MOV EDX,dword ptr [EBX + 0x5cc] */
    s3_instruction(c, 0x008596a0u, 3u, 0xd45503ull, 0x0ull);
    {   /* 008596a0 ADD EDX,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffd4u));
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
    s3_instruction(c, 0x008596a3u, 2u, 0xc603ull, 0x0ull);
    {   /* 008596a3 ADD EAX,ESI */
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
    s3_instruction(c, 0x008596a5u, 2u, 0xf8d3ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 008596a5 SAR EAX,CL */
    s3_instruction(c, 0x008596a7u, 2u, 0xfad3ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 008596a7 SAR EDX,CL */
    s3_instruction(c, 0x008596a9u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 008596a9 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x008596afu, 6u, 0x5e4832bull, 0x0ull);
    {   /* 008596af SUB EAX,dword ptr [EBX + 0x5e4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x5e4u));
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
    s3_instruction(c, 0x008596b5u, 6u, 0x5e8932bull, 0x0ull);
    {   /* 008596b5 SUB EDX,dword ptr [EBX + 0x5e8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[3] + 0x5e8u));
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
    s3_instruction(c, 0x008596bbu, 3u, 0x844589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[0]));  /* 008596bb MOV dword ptr [EBP + -0x7c],EAX */
    s3_instruction(c, 0x008596beu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 008596be LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x008596c1u, 3u, 0x885589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[2]));  /* 008596c1 MOV dword ptr [EBP + -0x78],EDX */
    s3_instruction(c, 0x008596c4u, 1u, 0x50ull, 0x0ull);
    {   /* 008596c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008596c5: ;
    s3_instruction(c, 0x008596c5u, 5u, 0xffcdf596e8ull, 0x0ull);
    {   /* 008596c5 CALL 0x538c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x8596cau);
        recomp_call(c, 0x538c60u);
    }
    s3_verify_return(c, 0x008596cau);
    s3_instruction(c, 0x008596cau, 5u, 0x209e9ull, 0x0ull);
    goto L_008598d8;  /* 008596ca JMP 0x8598d8 */
L_008596cf: ;
    s3_instruction(c, 0x008596cfu, 3u, 0xcc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffccu));  /* 008596cf MOV ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008596d2u, 6u, 0x11a8b0ffull, 0x0ull);
    {   /* 008596d2 PUSH dword ptr [EAX + 0x11a8] */
        uint32_t v_ = rd32((c->r[0] + 0x11a8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008596d8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008596d8 MOV ECX,ESI */
    s3_instruction(c, 0x008596dau, 5u, 0x1e6341e8ull, 0x0ull);
    {   /* 008596da CALL 0xa3fa20 */
        c->r[4] -= 4; wr32(c->r[4], 0x8596dfu);
        recomp_call(c, 0xa3fa20u);
    }
    s3_verify_return(c, 0x008596dfu);
    s3_instruction(c, 0x008596dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 008596df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008596e1u, 2u, 0x7a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085975d; }  /* 008596e1 JE 0x85975d */
    s3_instruction(c, 0x008596e3u, 6u, 0x2ed4be39ull, 0x0ull);
    {   /* 008596e3 CMP dword ptr [ESI + 0x2ed4],EDI */
        uint32_t ad_ = (c->r[6] + 0x2ed4u);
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
    s3_instruction(c, 0x008596e9u, 2u, 0x87eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008596f3; }  /* 008596e9 JLE 0x8596f3 */
    s3_instruction(c, 0x008596ebu, 6u, 0x2f86b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x2f86u));  /* 008596eb MOV ESI,dword ptr [ESI + 0x2f86] */
    s3_instruction(c, 0x008596f1u, 2u, 0x2ebull, 0x0ull);
    goto L_008596f5;  /* 008596f1 JMP 0x8596f5 */
L_008596f3: ;
    s3_instruction(c, 0x008596f3u, 2u, 0xf633ull, 0x0ull);
    {   /* 008596f3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008596f5: ;
    s3_instruction(c, 0x008596f5u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 008596f5 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008596f8u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 008596f8 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x008596fbu, 6u, 0x11a8b03bull, 0x0ull);
    {   /* 008596fb CMP ESI,dword ptr [EAX + 0x11a8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0x11a8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859701u, 6u, 0x5d08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5d0u));  /* 00859701 MOV ECX,dword ptr [EBX + 0x5d0] */
    s3_instruction(c, 0x00859707u, 6u, 0x5c8b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x5c8u));  /* 00859707 MOV ESI,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x0085970du, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00859736; }  /* 0085970d JNE 0x859736 */
    s3_instruction(c, 0x0085970fu, 3u, 0xd07503ull, 0x0ull);
    {   /* 0085970f ADD ESI,dword ptr [EBP + -0x30] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffd0u));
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
    s3_instruction(c, 0x00859712u, 6u, 0x5ccbb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x5ccu));  /* 00859712 MOV EDI,dword ptr [EBX + 0x5cc] */
    s3_instruction(c, 0x00859718u, 3u, 0xd47d03ull, 0x0ull);
    {   /* 00859718 ADD EDI,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffd4u));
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
    s3_instruction(c, 0x0085971bu, 2u, 0xfed3ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], (uint32_t)(uint8_t)c->r[1]);  /* 0085971b SAR ESI,CL */
    s3_instruction(c, 0x0085971du, 2u, 0xffd3ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 0085971d SAR EDI,CL */
    s3_instruction(c, 0x0085971fu, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 0085971f LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00859725u, 6u, 0x5e4b32bull, 0x0ull);
    {   /* 00859725 SUB ESI,dword ptr [EBX + 0x5e4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x5e4u));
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
    s3_instruction(c, 0x0085972bu, 6u, 0x5e8bb2bull, 0x0ull);
    {   /* 0085972b SUB EDI,dword ptr [EBX + 0x5e8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0x5e8u));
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
    s3_instruction(c, 0x00859731u, 5u, 0x13de9ull, 0x0ull);
    goto L_00859873;  /* 00859731 JMP 0x859873 */
L_00859736: ;
    s3_instruction(c, 0x00859736u, 3u, 0xd07503ull, 0x0ull);
    {   /* 00859736 ADD ESI,dword ptr [EBP + -0x30] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffd0u));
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
    s3_instruction(c, 0x00859739u, 6u, 0x5ccbb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x5ccu));  /* 00859739 MOV EDI,dword ptr [EBX + 0x5cc] */
    s3_instruction(c, 0x0085973fu, 3u, 0xd47d03ull, 0x0ull);
    {   /* 0085973f ADD EDI,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffd4u));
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
    s3_instruction(c, 0x00859742u, 2u, 0xfed3ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], (uint32_t)(uint8_t)c->r[1]);  /* 00859742 SAR ESI,CL */
    s3_instruction(c, 0x00859744u, 2u, 0xffd3ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 00859744 SAR EDI,CL */
    s3_instruction(c, 0x00859746u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00859746 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x0085974cu, 6u, 0x5e4b32bull, 0x0ull);
    {   /* 0085974c SUB ESI,dword ptr [EBX + 0x5e4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x5e4u));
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
    s3_instruction(c, 0x00859752u, 6u, 0x5e8bb2bull, 0x0ull);
    {   /* 00859752 SUB EDI,dword ptr [EBX + 0x5e8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0x5e8u));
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
    s3_instruction(c, 0x00859758u, 5u, 0x116e9ull, 0x0ull);
    goto L_00859873;  /* 00859758 JMP 0x859873 */
L_0085975d: ;
    s3_instruction(c, 0x0085975du, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0085975d MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00859760u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 00859760 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00859763u, 6u, 0x11a8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x11a8u));  /* 00859763 MOV EAX,dword ptr [EAX + 0x11a8] */
    s3_instruction(c, 0x00859769u, 1u, 0x51ull, 0x0ull);
    {   /* 00859769 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085976au, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 0085976a MOV ESI,ESP */
    s3_instruction(c, 0x0085976cu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085976c MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085976fu, 2u, 0xff6aull, 0x0ull);
    {   /* 0085976f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859771u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00859771 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00859774u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 00859774 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x00859777u, 5u, 0x250fe8ull, 0x0ull);
    {   /* 00859777 CALL 0x85bc8b */
        c->r[4] -= 4; wr32(c->r[4], 0x85977cu);
        CALL_FN(0085bc8b);
    }
    s3_verify_return(c, 0x0085977cu);
    s3_instruction(c, 0x0085977cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085977c MOV ECX,EAX */
    s3_instruction(c, 0x0085977eu, 3u, 0xcc183ull, 0x0ull);
    {   /* 0085977e ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00859781u, 5u, 0x2501e8ull, 0x0ull);
    {   /* 00859781 CALL 0x85bc87 */
        c->r[4] -= 4; wr32(c->r[4], 0x859786u);
        CALL_FN(0085bc87);
    }
    s3_verify_return(c, 0x00859786u);
    s3_instruction(c, 0x00859786u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00859786 MOV ECX,EAX */
    s3_instruction(c, 0x00859788u, 5u, 0x14f0e8ull, 0x0ull);
    {   /* 00859788 CALL 0x85ac7d */
        c->r[4] -= 4; wr32(c->r[4], 0x85978du);
        CALL_FN(0085ac7d);
    }
    s3_verify_return(c, 0x0085978du);
    s3_instruction(c, 0x0085978du, 1u, 0x50ull, 0x0ull);
    {   /* 0085978d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085978eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085978e MOV ECX,ESI */
    s3_instruction(c, 0x00859790u, 5u, 0xffbcf61ee8ull, 0x0ull);
    {   /* 00859790 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x859795u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x00859795u);
    s3_instruction(c, 0x00859795u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00859795 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00859798u, 5u, 0x1dfae5e8ull, 0x0ull);
    {   /* 00859798 CALL 0xa39282 */
        c->r[4] -= 4; wr32(c->r[4], 0x85979du);
        recomp_call(c, 0xa39282u);
    }
    s3_verify_return(c, 0x0085979du);
    s3_instruction(c, 0x0085979du, 3u, 0xbc4539ull, 0x0ull);
    {   /* 0085979d CMP dword ptr [EBP + -0x44],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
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
    s3_instruction(c, 0x008597a0u, 2u, 0x7975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085981b; }  /* 008597a0 JNE 0x85981b */
    s3_instruction(c, 0x008597a2u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 008597a2 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008597a5u, 6u, 0xfffffdfc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdfcu);  /* 008597a5 LEA EAX,dword ptr [EBP + -0x204] */
    s3_instruction(c, 0x008597abu, 1u, 0x50ull, 0x0ull);
    {   /* 008597ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008597acu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008597ac LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008597afu, 1u, 0x50ull, 0x0ull);
    {   /* 008597af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008597b0u, 1u, 0x57ull, 0x0ull);
    {   /* 008597b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008597b1u, 5u, 0x1df9cee8ull, 0x0ull);
    {   /* 008597b1 CALL 0xa39184 */
        c->r[4] -= 4; wr32(c->r[4], 0x8597b6u);
        recomp_call(c, 0xa39184u);
    }
    s3_verify_return(c, 0x008597b6u);
    s3_instruction(c, 0x008597b6u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 008597b6 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008597b9u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 008597b9 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x008597bcu, 6u, 0x11a8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x11a8u));  /* 008597bc MOV EAX,dword ptr [EAX + 0x11a8] */
    s3_instruction(c, 0x008597c2u, 3u, 0xe04539ull, 0x0ull);
    {   /* 008597c2 CMP dword ptr [EBP + -0x20],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x008597c5u, 6u, 0x5d08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5d0u));  /* 008597c5 MOV ECX,dword ptr [EBX + 0x5d0] */
    s3_instruction(c, 0x008597cbu, 6u, 0x5c8b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x5c8u));  /* 008597cb MOV ESI,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x008597d1u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008597f7; }  /* 008597d1 JNE 0x8597f7 */
    s3_instruction(c, 0x008597d3u, 3u, 0xd07503ull, 0x0ull);
    {   /* 008597d3 ADD ESI,dword ptr [EBP + -0x30] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffd0u));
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
    s3_instruction(c, 0x008597d6u, 6u, 0x5ccbb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x5ccu));  /* 008597d6 MOV EDI,dword ptr [EBX + 0x5cc] */
    s3_instruction(c, 0x008597dcu, 3u, 0xd47d03ull, 0x0ull);
    {   /* 008597dc ADD EDI,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffd4u));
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
    s3_instruction(c, 0x008597dfu, 2u, 0xfed3ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], (uint32_t)(uint8_t)c->r[1]);  /* 008597df SAR ESI,CL */
    s3_instruction(c, 0x008597e1u, 2u, 0xffd3ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 008597e1 SAR EDI,CL */
    s3_instruction(c, 0x008597e3u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 008597e3 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x008597e9u, 6u, 0x5e4b32bull, 0x0ull);
    {   /* 008597e9 SUB ESI,dword ptr [EBX + 0x5e4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x5e4u));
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
    s3_instruction(c, 0x008597efu, 6u, 0x5e8bb2bull, 0x0ull);
    {   /* 008597ef SUB EDI,dword ptr [EBX + 0x5e8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0x5e8u));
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
    s3_instruction(c, 0x008597f5u, 2u, 0x7cebull, 0x0ull);
    goto L_00859873;  /* 008597f5 JMP 0x859873 */
L_008597f7: ;
    s3_instruction(c, 0x008597f7u, 3u, 0xd07503ull, 0x0ull);
    {   /* 008597f7 ADD ESI,dword ptr [EBP + -0x30] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffd0u));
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
    s3_instruction(c, 0x008597fau, 6u, 0x5ccbb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x5ccu));  /* 008597fa MOV EDI,dword ptr [EBX + 0x5cc] */
    s3_instruction(c, 0x00859800u, 3u, 0xd47d03ull, 0x0ull);
    {   /* 00859800 ADD EDI,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffd4u));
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
    s3_instruction(c, 0x00859803u, 2u, 0xfed3ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], (uint32_t)(uint8_t)c->r[1]);  /* 00859803 SAR ESI,CL */
    s3_instruction(c, 0x00859805u, 2u, 0xffd3ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 00859805 SAR EDI,CL */
    s3_instruction(c, 0x00859807u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00859807 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x0085980du, 6u, 0x5e4b32bull, 0x0ull);
    {   /* 0085980d SUB ESI,dword ptr [EBX + 0x5e4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x5e4u));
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
    s3_instruction(c, 0x00859813u, 6u, 0x5e8bb2bull, 0x0ull);
    {   /* 00859813 SUB EDI,dword ptr [EBX + 0x5e8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0x5e8u));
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
    s3_instruction(c, 0x00859819u, 2u, 0x58ebull, 0x0ull);
    goto L_00859873;  /* 00859819 JMP 0x859873 */
L_0085981b: ;
    s3_instruction(c, 0x0085981bu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0085981b MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0085981eu, 6u, 0xfffffe34bd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe34u), (uint32_t)(c->r[7]));  /* 0085981e MOV dword ptr [EBP + -0x1cc],EDI */
    s3_instruction(c, 0x00859824u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 00859824 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00859827u, 6u, 0x11a8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x11a8u));  /* 00859827 MOV EAX,dword ptr [EAX + 0x11a8] */
    s3_instruction(c, 0x0085982du, 6u, 0xfffffe348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe34u);  /* 0085982d LEA ECX,dword ptr [EBP + -0x1cc] */
    s3_instruction(c, 0x00859833u, 1u, 0x51ull, 0x0ull);
    {   /* 00859833 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859834u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00859834 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00859837u, 1u, 0x50ull, 0x0ull);
    {   /* 00859837 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859838u, 5u, 0x1e6214e8ull, 0x0ull);
    {   /* 00859838 CALL 0xa3fa51 */
        c->r[4] -= 4; wr32(c->r[4], 0x85983du);
        recomp_call(c, 0xa3fa51u);
    }
    s3_verify_return(c, 0x0085983du);
    s3_instruction(c, 0x0085983du, 6u, 0xfffffe34bd39ull, 0x0ull);
    {   /* 0085983d CMP dword ptr [EBP + -0x1cc],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffe34u);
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
    s3_instruction(c, 0x00859843u, 6u, 0x5d08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5d0u));  /* 00859843 MOV ECX,dword ptr [EBX + 0x5d0] */
    s3_instruction(c, 0x00859849u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085988d; }  /* 00859849 JE 0x85988d */
    s3_instruction(c, 0x0085984bu, 6u, 0x5c8b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x5c8u));  /* 0085984b MOV ESI,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x00859851u, 3u, 0xd07503ull, 0x0ull);
    {   /* 00859851 ADD ESI,dword ptr [EBP + -0x30] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffd0u));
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
    s3_instruction(c, 0x00859854u, 6u, 0x5ccbb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x5ccu));  /* 00859854 MOV EDI,dword ptr [EBX + 0x5cc] */
    s3_instruction(c, 0x0085985au, 3u, 0xd47d03ull, 0x0ull);
    {   /* 0085985a ADD EDI,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffd4u));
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
    s3_instruction(c, 0x0085985du, 2u, 0xfed3ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], (uint32_t)(uint8_t)c->r[1]);  /* 0085985d SAR ESI,CL */
    s3_instruction(c, 0x0085985fu, 2u, 0xffd3ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 0085985f SAR EDI,CL */
    s3_instruction(c, 0x00859861u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00859861 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00859867u, 6u, 0x5e4b32bull, 0x0ull);
    {   /* 00859867 SUB ESI,dword ptr [EBX + 0x5e4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x5e4u));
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
    s3_instruction(c, 0x0085986du, 6u, 0x5e8bb2bull, 0x0ull);
    {   /* 0085986d SUB EDI,dword ptr [EBX + 0x5e8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0x5e8u));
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
L_00859873: ;
    s3_instruction(c, 0x00859873u, 5u, 0xffcaf7e1e8ull, 0x0ull);
    {   /* 00859873 CALL 0x509059 */
        c->r[4] -= 4; wr32(c->r[4], 0x859878u);
        recomp_call(c, 0x509059u);
    }
    s3_verify_return(c, 0x00859878u);
    s3_instruction(c, 0x00859878u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00859878 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x0085987au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0085987a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0085987du, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 0085987d MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00859880u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00859880 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00859884u, 5u, 0x2464e8ull, 0x0ull);
    {   /* 00859884 CALL 0x85bced */
        c->r[4] -= 4; wr32(c->r[4], 0x859889u);
        recomp_call(c, 0x85bcedu);
    }
    s3_verify_return(c, 0x00859889u);
    s3_instruction(c, 0x00859889u, 2u, 0xff33ull, 0x0ull);
    {   /* 00859889 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085988bu, 2u, 0x57ebull, 0x0ull);
    goto L_008598e4;  /* 0085988b JMP 0x8598e4 */
L_0085988d: ;
    s3_instruction(c, 0x0085988du, 6u, 0x5c8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c8u));  /* 0085988d MOV EAX,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x00859893u, 3u, 0xd04503ull, 0x0ull);
    {   /* 00859893 ADD EAX,dword ptr [EBP + -0x30] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffd0u));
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
    s3_instruction(c, 0x00859896u, 6u, 0x5cc938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x5ccu));  /* 00859896 MOV EDX,dword ptr [EBX + 0x5cc] */
    s3_instruction(c, 0x0085989cu, 3u, 0xd45503ull, 0x0ull);
    {   /* 0085989c ADD EDX,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffd4u));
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
    s3_instruction(c, 0x0085989fu, 2u, 0xf8d3ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 0085989f SAR EAX,CL */
    s3_instruction(c, 0x008598a1u, 2u, 0xfad3ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 008598a1 SAR EDX,CL */
    s3_instruction(c, 0x008598a3u, 1u, 0x51ull, 0x0ull);
    {   /* 008598a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008598a4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008598a4 MOV ECX,ESP */
    s3_instruction(c, 0x008598a6u, 6u, 0x5e4832bull, 0x0ull);
    {   /* 008598a6 SUB EAX,dword ptr [EBX + 0x5e4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x5e4u));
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
    s3_instruction(c, 0x008598acu, 6u, 0x5e8932bull, 0x0ull);
    {   /* 008598ac SUB EDX,dword ptr [EBX + 0x5e8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[3] + 0x5e8u));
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
    s3_instruction(c, 0x008598b2u, 3u, 0x8c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[0]));  /* 008598b2 MOV dword ptr [EBP + -0x74],EAX */
    s3_instruction(c, 0x008598b5u, 6u, 0x67c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x67cu));  /* 008598b5 MOV EAX,dword ptr [EBX + 0x67c] */
    s3_instruction(c, 0x008598bbu, 2u, 0xc73bull, 0x0ull);
    {   /* 008598bb CMP EAX,EDI */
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
    s3_instruction(c, 0x008598bdu, 3u, 0x905589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[2]));  /* 008598bd MOV dword ptr [EBP + -0x70],EDX */
    s3_instruction(c, 0x008598c0u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008598c0 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008598c3u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 008598c3 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x008598c5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008598cd; }  /* 008598c5 JE 0x8598cd */
    s3_instruction(c, 0x008598c7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008598c7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008598c9u, 1u, 0x50ull, 0x0ull);
    {   /* 008598c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008598cau, 3u, 0x451ffull, 0x0ull);
    {   /* 008598ca CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x8598cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008598cdu);
L_008598cd: ;
    s3_instruction(c, 0x008598cdu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 008598cd LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008598d0u, 1u, 0x50ull, 0x0ull);
    {   /* 008598d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008598d1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008598d1 MOV ECX,EBX */
    s3_instruction(c, 0x008598d3u, 5u, 0x1153e8ull, 0x0ull);
    {   /* 008598d3 CALL 0x85aa2b */
        c->r[4] -= 4; wr32(c->r[4], 0x8598d8u);
        CALL_FN(0085aa2b);
    }
    s3_verify_return(c, 0x008598d8u);
L_008598d8: ;
    s3_instruction(c, 0x008598d8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 008598d8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008598dbu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008598db MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008598dfu, 5u, 0x2409e8ull, 0x0ull);
    {   /* 008598df CALL 0x85bced */
        c->r[4] -= 4; wr32(c->r[4], 0x8598e4u);
        recomp_call(c, 0x85bcedu);
    }
    s3_verify_return(c, 0x008598e4u);
L_008598e4: ;
    s3_instruction(c, 0x008598e4u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 008598e4 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x008598e7u, 6u, 0xfffffc47850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00859534; }  /* 008598e7 JNE 0x859534 */
L_008598ed: ;
    s3_instruction(c, 0x008598edu, 2u, 0xff6aull, 0x0ull);
    {   /* 008598ed PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008598efu, 5u, 0xaf1734beull, 0x0ull);
    c->r[6] = 0xaf1734u;  /* 008598ef MOV ESI,0xaf1734 */
    s3_instruction(c, 0x008598f4u, 6u, 0x6dc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6dcu);  /* 008598f4 LEA ECX,dword ptr [EBX + 0x6dc] */
    s3_instruction(c, 0x008598fau, 1u, 0x56ull, 0x0ull);
    {   /* 008598fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008598fbu, 5u, 0xffbbad17e8ull, 0x0ull);
    {   /* 008598fb CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x859900u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00859900u);
    s3_instruction(c, 0x00859900u, 2u, 0xff6aull, 0x0ull);
    {   /* 00859900 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859902u, 6u, 0x6e08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6e0u);  /* 00859902 LEA ECX,dword ptr [EBX + 0x6e0] */
    s3_instruction(c, 0x00859908u, 1u, 0x56ull, 0x0ull);
    {   /* 00859908 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859909u, 5u, 0xffbbad09e8ull, 0x0ull);
    {   /* 00859909 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x85990eu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0085990eu);
    s3_instruction(c, 0x0085990eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0085990e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859910u, 6u, 0x6e48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6e4u);  /* 00859910 LEA ECX,dword ptr [EBX + 0x6e4] */
    s3_instruction(c, 0x00859916u, 1u, 0x56ull, 0x0ull);
    {   /* 00859916 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859917u, 5u, 0xffbbacfbe8ull, 0x0ull);
    {   /* 00859917 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x85991cu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0085991cu);
    s3_instruction(c, 0x0085991cu, 2u, 0xff6aull, 0x0ull);
    {   /* 0085991c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085991eu, 6u, 0x6f0bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x6f0u);  /* 0085991e LEA EDI,dword ptr [EBX + 0x6f0] */
    s3_instruction(c, 0x00859924u, 1u, 0x56ull, 0x0ull);
    {   /* 00859924 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859925u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00859925 MOV ECX,EDI */
    s3_instruction(c, 0x00859927u, 5u, 0xffbbacebe8ull, 0x0ull);
    {   /* 00859927 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x85992cu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0085992cu);
    s3_instruction(c, 0x0085992cu, 2u, 0xff6aull, 0x0ull);
    {   /* 0085992c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085992eu, 6u, 0x6f48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6f4u);  /* 0085992e LEA ECX,dword ptr [EBX + 0x6f4] */
    s3_instruction(c, 0x00859934u, 1u, 0x56ull, 0x0ull);
    {   /* 00859934 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859935u, 5u, 0xffbbacdde8ull, 0x0ull);
    {   /* 00859935 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x85993au);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0085993au);
    s3_instruction(c, 0x0085993au, 2u, 0xff6aull, 0x0ull);
    {   /* 0085993a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085993cu, 1u, 0x56ull, 0x0ull);
    {   /* 0085993c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085993du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0085993d MOV ECX,EDI */
    s3_instruction(c, 0x0085993fu, 5u, 0xffbbacd3e8ull, 0x0ull);
    {   /* 0085993f CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x859944u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00859944u);
    s3_instruction(c, 0x00859944u, 2u, 0xff6aull, 0x0ull);
    {   /* 00859944 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859946u, 6u, 0x6e88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6e8u);  /* 00859946 LEA ECX,dword ptr [EBX + 0x6e8] */
    s3_instruction(c, 0x0085994cu, 1u, 0x56ull, 0x0ull);
    {   /* 0085994c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085994du, 5u, 0xffbbacc5e8ull, 0x0ull);
    {   /* 0085994d CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x859952u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00859952u);
    s3_instruction(c, 0x00859952u, 2u, 0xff6aull, 0x0ull);
    {   /* 00859952 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859954u, 6u, 0x6ec8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6ecu);  /* 00859954 LEA ECX,dword ptr [EBX + 0x6ec] */
    s3_instruction(c, 0x0085995au, 1u, 0x56ull, 0x0ull);
    {   /* 0085995a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085995bu, 5u, 0xffbbacb7e8ull, 0x0ull);
    {   /* 0085995b CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x859960u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00859960u);
    s3_instruction(c, 0x00859960u, 6u, 0x610838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x610u));  /* 00859960 MOV EAX,dword ptr [EBX + 0x610] */
    s3_instruction(c, 0x00859966u, 2u, 0xc085ull, 0x0ull);
    {   /* 00859966 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859968u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859985; }  /* 00859968 JE 0x859985 */
    s3_instruction(c, 0x0085996au, 6u, 0x6148b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x614u));  /* 0085996a MOV ECX,dword ptr [EBX + 0x614] */
    s3_instruction(c, 0x00859970u, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 00859970 LEA ECX,dword ptr [EAX + ECX*0x4] */
L_00859973: ;
    s3_instruction(c, 0x00859973u, 2u, 0xc13bull, 0x0ull);
    {   /* 00859973 CMP EAX,ECX */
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
    s3_instruction(c, 0x00859975u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00859985; }  /* 00859975 JAE 0x859985 */
    s3_instruction(c, 0x00859977u, 3u, 0x3883ull, 0x0ull);
    {   /* 00859977 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0085997au, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00859981; }  /* 0085997a JNE 0x859981 */
    s3_instruction(c, 0x0085997cu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0085997c ADD EAX,0x4 */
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
    s3_instruction(c, 0x0085997fu, 2u, 0xf2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00859973;  /* 0085997f JMP 0x859973 */
L_00859981: ;
    s3_instruction(c, 0x00859981u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00859981 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00859983u, 2u, 0x2ebull, 0x0ull);
    goto L_00859987;  /* 00859983 JMP 0x859987 */
L_00859985: ;
    s3_instruction(c, 0x00859985u, 2u, 0xc033ull, 0x0ull);
    {   /* 00859985 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00859987: ;
    s3_instruction(c, 0x00859987u, 2u, 0xc085ull, 0x0ull);
    {   /* 00859987 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859989u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00859989 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0085998cu, 6u, 0x794840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085a126; }  /* 0085998c JE 0x85a126 */
L_00859992: ;
    s3_instruction(c, 0x00859992u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00859992 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00859995u, 1u, 0x50ull, 0x0ull);
    {   /* 00859995 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859996u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00859996 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00859999u, 1u, 0x50ull, 0x0ull);
    {   /* 00859999 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085999au, 6u, 0x60c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x60cu);  /* 0085999a LEA ECX,dword ptr [EBX + 0x60c] */
    s3_instruction(c, 0x008599a0u, 5u, 0x23afe8ull, 0x0ull);
    {   /* 008599a0 CALL 0x85bd54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8599a5u);
        CALL_FN(0085bd54);
    }
    s3_verify_return(c, 0x008599a5u);
    s3_instruction(c, 0x008599a5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008599a5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008599a7u, 6u, 0xbebfa80d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa8u);  /* 008599a7 MOV ECX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x008599adu, 1u, 0x50ull, 0x0ull);
    {   /* 008599ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008599aeu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008599ae MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008599b1u, 5u, 0x117d37e8ull, 0x0ull);
    {   /* 008599b1 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8599b6u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x008599b6u);
    s3_instruction(c, 0x008599b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 008599b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008599b8u, 6u, 0x75e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0085a11c; }  /* 008599b8 JNE 0x85a11c */
    s3_instruction(c, 0x008599beu, 6u, 0x5c8bb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x5c8u));  /* 008599be MOV EDI,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x008599c4u, 3u, 0xac7d03ull, 0x0ull);
    {   /* 008599c4 ADD EDI,dword ptr [EBP + -0x54] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffacu));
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
    s3_instruction(c, 0x008599c7u, 6u, 0x5d08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5d0u));  /* 008599c7 MOV ECX,dword ptr [EBX + 0x5d0] */
    s3_instruction(c, 0x008599cdu, 6u, 0x5ccb38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x5ccu));  /* 008599cd MOV ESI,dword ptr [EBX + 0x5cc] */
    s3_instruction(c, 0x008599d3u, 3u, 0xb07503ull, 0x0ull);
    {   /* 008599d3 ADD ESI,dword ptr [EBP + -0x50] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffb0u));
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
    s3_instruction(c, 0x008599d6u, 2u, 0xffd3ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 008599d6 SAR EDI,CL */
    s3_instruction(c, 0x008599d8u, 2u, 0xfed3ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], (uint32_t)(uint8_t)c->r[1]);  /* 008599d8 SAR ESI,CL */
    s3_instruction(c, 0x008599dau, 6u, 0x5e4bb2bull, 0x0ull);
    {   /* 008599da SUB EDI,dword ptr [EBX + 0x5e4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0x5e4u));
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
    s3_instruction(c, 0x008599e0u, 6u, 0x5e8b32bull, 0x0ull);
    {   /* 008599e0 SUB ESI,dword ptr [EBX + 0x5e8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x5e8u));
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
    s3_instruction(c, 0x008599e6u, 2u, 0xff85ull, 0x0ull);
    {   /* 008599e6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008599e8u, 6u, 0x2548d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00859c42; }  /* 008599e8 JGE 0x859c42 */
    s3_instruction(c, 0x008599eeu, 2u, 0xf685ull, 0x0ull);
    {   /* 008599ee TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008599f0u, 6u, 0xbc8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00859ab2; }  /* 008599f0 JGE 0x859ab2 */
    s3_instruction(c, 0x008599f6u, 6u, 0x6dc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6dcu));  /* 008599f6 MOV EAX,dword ptr [EBX + 0x6dc] */
    s3_instruction(c, 0x008599fcu, 2u, 0xc085ull, 0x0ull);
    {   /* 008599fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008599feu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859a05; }  /* 008599fe JE 0x859a05 */
    s3_instruction(c, 0x00859a00u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00859a00 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00859a03u, 2u, 0x2ebull, 0x0ull);
    goto L_00859a07;  /* 00859a03 JMP 0x859a07 */
L_00859a05: ;
    s3_instruction(c, 0x00859a05u, 2u, 0xc033ull, 0x0ull);
    {   /* 00859a05 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00859a07: ;
    s3_instruction(c, 0x00859a07u, 2u, 0xc085ull, 0x0ull);
    {   /* 00859a07 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859a09u, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859a59; }  /* 00859a09 JE 0x859a59 */
    s3_instruction(c, 0x00859a0bu, 5u, 0xaf1e2868ull, 0x0ull);
    {   /* 00859a0b PUSH 0xaf1e28 */
        uint32_t v_ = 0xaf1e28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859a10u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00859a10 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00859a16u, 1u, 0x50ull, 0x0ull);
    {   /* 00859a16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859a17u, 6u, 0x6dc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6dcu);  /* 00859a17 LEA ECX,dword ptr [EBX + 0x6dc] */
    s3_instruction(c, 0x00859a1du, 5u, 0xffc22f35e8ull, 0x0ull);
    {   /* 00859a1d CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x859a22u);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x00859a22u);
    s3_instruction(c, 0x00859a22u, 4u, 0x1f04d83ull, 0x0ull);
    {   /* 00859a22 OR dword ptr [EBP + -0x10],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859a26u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00859a26 MOV ESI,EAX */
    s3_instruction(c, 0x00859a28u, 2u, 0x6aull, 0x0ull);
    {   /* 00859a28 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859a2au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00859a2a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00859a2du, 1u, 0x50ull, 0x0ull);
    {   /* 00859a2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859a2eu, 6u, 0x6248b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x624u);  /* 00859a2e LEA ECX,dword ptr [EBX + 0x624] */
    s3_instruction(c, 0x00859a34u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00859a34 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00859a38u, 5u, 0x2380e8ull, 0x0ull);
    {   /* 00859a38 CALL 0x85bdbd */
        c->r[4] -= 4; wr32(c->r[4], 0x859a3du);
        recomp_call(c, 0x85bdbdu);
    }
    s3_verify_return(c, 0x00859a3du);
    s3_instruction(c, 0x00859a3du, 3u, 0xcc083ull, 0x0ull);
    {   /* 00859a3d ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00859a40u, 1u, 0x50ull, 0x0ull);
    {   /* 00859a40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859a41u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00859a41 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00859a44u, 1u, 0x50ull, 0x0ull);
    {   /* 00859a44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859a45u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00859a45 MOV ECX,ESI */
    s3_instruction(c, 0x00859a47u, 5u, 0xffc19d10e8ull, 0x0ull);
    {   /* 00859a47 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x859a4cu);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00859a4cu);
    s3_instruction(c, 0x00859a4cu, 4u, 0x2f04d83ull, 0x0ull);
    {   /* 00859a4c OR dword ptr [EBP + -0x10],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x2u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859a50u, 7u, 0x11fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x11u));  /* 00859a50 MOV dword ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00859a57u, 2u, 0x14ebull, 0x0ull);
    goto L_00859a6d;  /* 00859a57 JMP 0x859a6d */
L_00859a59: ;
    s3_instruction(c, 0x00859a59u, 2u, 0x6aull, 0x0ull);
    {   /* 00859a59 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859a5bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00859a5b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00859a5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00859a5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859a5fu, 6u, 0x6248b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x624u);  /* 00859a5f LEA ECX,dword ptr [EBX + 0x624] */
    s3_instruction(c, 0x00859a65u, 5u, 0x2353e8ull, 0x0ull);
    {   /* 00859a65 CALL 0x85bdbd */
        c->r[4] -= 4; wr32(c->r[4], 0x859a6au);
        recomp_call(c, 0x85bdbdu);
    }
    s3_verify_return(c, 0x00859a6au);
    s3_instruction(c, 0x00859a6au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00859a6a ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
L_00859a6d: ;
    s3_instruction(c, 0x00859a6du, 1u, 0x50ull, 0x0ull);
    {   /* 00859a6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859a6eu, 6u, 0x6dc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6dcu);  /* 00859a6e LEA ECX,dword ptr [EBX + 0x6dc] */
    s3_instruction(c, 0x00859a74u, 5u, 0xffbbe750e8ull, 0x0ull);
    {   /* 00859a74 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x859a79u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00859a79u);
    s3_instruction(c, 0x00859a79u, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 00859a79 TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859a7du, 7u, 0x10fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10u));  /* 00859a7d MOV dword ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00859a84u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859a92; }  /* 00859a84 JE 0x859a92 */
    s3_instruction(c, 0x00859a86u, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 00859a86 AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859a8au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00859a8a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00859a8du, 5u, 0xffbac84de8ull, 0x0ull);
    {   /* 00859a8d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x859a92u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00859a92u);
L_00859a92: ;
    s3_instruction(c, 0x00859a92u, 4u, 0x1f045f6ull, 0x0ull);
    {   /* 00859a92 TEST byte ptr [EBP + -0x10],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859a96u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 00859a96 MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00859a9du, 6u, 0x679840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085a11c; }  /* 00859a9d JE 0x85a11c */
    s3_instruction(c, 0x00859aa3u, 4u, 0xfef06583ull, 0x0ull);
    {   /* 00859aa3 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859aa7u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00859aa7 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00859aadu, 5u, 0x327e9ull, 0x0ull);
    goto L_00859dd9;  /* 00859aad JMP 0x859dd9 */
L_00859ab2: ;
    s3_instruction(c, 0x00859ab2u, 6u, 0x5b4b33bull, 0x0ull);
    {   /* 00859ab2 CMP ESI,dword ptr [EBX + 0x5b4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x5b4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859ab8u, 6u, 0xc28e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00859b80; }  /* 00859ab8 JLE 0x859b80 */
    s3_instruction(c, 0x00859abeu, 6u, 0x6f0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6f0u));  /* 00859abe MOV EAX,dword ptr [EBX + 0x6f0] */
    s3_instruction(c, 0x00859ac4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00859ac4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859ac6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859acd; }  /* 00859ac6 JE 0x859acd */
    s3_instruction(c, 0x00859ac8u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00859ac8 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00859acbu, 2u, 0x2ebull, 0x0ull);
    goto L_00859acf;  /* 00859acb JMP 0x859acf */
L_00859acd: ;
    s3_instruction(c, 0x00859acdu, 2u, 0xc033ull, 0x0ull);
    {   /* 00859acd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00859acf: ;
    s3_instruction(c, 0x00859acfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00859acf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859ad1u, 2u, 0x5174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859b24; }  /* 00859ad1 JE 0x859b24 */
    s3_instruction(c, 0x00859ad3u, 5u, 0xaf1e2868ull, 0x0ull);
    {   /* 00859ad3 PUSH 0xaf1e28 */
        uint32_t v_ = 0xaf1e28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859ad8u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00859ad8 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00859adeu, 1u, 0x50ull, 0x0ull);
    {   /* 00859ade PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859adfu, 6u, 0x6f08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6f0u);  /* 00859adf LEA ECX,dword ptr [EBX + 0x6f0] */
    s3_instruction(c, 0x00859ae5u, 5u, 0xffc22e6de8ull, 0x0ull);
    {   /* 00859ae5 CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x859aeau);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x00859aeau);
    s3_instruction(c, 0x00859aeau, 4u, 0x4f04d83ull, 0x0ull);
    {   /* 00859aea OR dword ptr [EBP + -0x10],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x4u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859aeeu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00859aee MOV ESI,EAX */
    s3_instruction(c, 0x00859af0u, 2u, 0x6aull, 0x0ull);
    {   /* 00859af0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859af2u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00859af2 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00859af5u, 1u, 0x50ull, 0x0ull);
    {   /* 00859af5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859af6u, 6u, 0x6248b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x624u);  /* 00859af6 LEA ECX,dword ptr [EBX + 0x624] */
    s3_instruction(c, 0x00859afcu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00859afc MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00859b00u, 5u, 0x22b8e8ull, 0x0ull);
    {   /* 00859b00 CALL 0x85bdbd */
        c->r[4] -= 4; wr32(c->r[4], 0x859b05u);
        recomp_call(c, 0x85bdbdu);
    }
    s3_verify_return(c, 0x00859b05u);
    s3_instruction(c, 0x00859b05u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00859b05 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00859b08u, 1u, 0x50ull, 0x0ull);
    {   /* 00859b08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859b09u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00859b09 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00859b0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00859b0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859b10u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00859b10 MOV ECX,ESI */
    s3_instruction(c, 0x00859b12u, 5u, 0xffc19c45e8ull, 0x0ull);
    {   /* 00859b12 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x859b17u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00859b17u);
    s3_instruction(c, 0x00859b17u, 4u, 0x8f04d83ull, 0x0ull);
    {   /* 00859b17 OR dword ptr [EBP + -0x10],0x8 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x8u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859b1bu, 7u, 0x13fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x13u));  /* 00859b1b MOV dword ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00859b22u, 2u, 0x14ebull, 0x0ull);
    goto L_00859b38;  /* 00859b22 JMP 0x859b38 */
L_00859b24: ;
    s3_instruction(c, 0x00859b24u, 2u, 0x6aull, 0x0ull);
    {   /* 00859b24 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859b26u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00859b26 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00859b29u, 1u, 0x50ull, 0x0ull);
    {   /* 00859b29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859b2au, 6u, 0x6248b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x624u);  /* 00859b2a LEA ECX,dword ptr [EBX + 0x624] */
    s3_instruction(c, 0x00859b30u, 5u, 0x2288e8ull, 0x0ull);
    {   /* 00859b30 CALL 0x85bdbd */
        c->r[4] -= 4; wr32(c->r[4], 0x859b35u);
        recomp_call(c, 0x85bdbdu);
    }
    s3_verify_return(c, 0x00859b35u);
    s3_instruction(c, 0x00859b35u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00859b35 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
L_00859b38: ;
    s3_instruction(c, 0x00859b38u, 1u, 0x50ull, 0x0ull);
    {   /* 00859b38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859b39u, 6u, 0x6f08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6f0u);  /* 00859b39 LEA ECX,dword ptr [EBX + 0x6f0] */
    s3_instruction(c, 0x00859b3fu, 5u, 0xffbbe685e8ull, 0x0ull);
    {   /* 00859b3f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x859b44u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00859b44u);
    s3_instruction(c, 0x00859b44u, 4u, 0x8f045f6ull, 0x0ull);
    {   /* 00859b44 TEST byte ptr [EBP + -0x10],0x8 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859b48u, 7u, 0x12fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x12u));  /* 00859b48 MOV dword ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00859b4fu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859b60; }  /* 00859b4f JE 0x859b60 */
    s3_instruction(c, 0x00859b51u, 4u, 0xf7f06583ull, 0x0ull);
    {   /* 00859b51 AND dword ptr [EBP + -0x10],0xfffffff7 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffff7u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859b55u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00859b55 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00859b5bu, 5u, 0xffbac77fe8ull, 0x0ull);
    {   /* 00859b5b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x859b60u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00859b60u);
L_00859b60: ;
    s3_instruction(c, 0x00859b60u, 4u, 0x4f045f6ull, 0x0ull);
    {   /* 00859b60 TEST byte ptr [EBP + -0x10],0x4 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859b64u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 00859b64 MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00859b6bu, 6u, 0x5ab840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085a11c; }  /* 00859b6b JE 0x85a11c */
    s3_instruction(c, 0x00859b71u, 4u, 0xfbf06583ull, 0x0ull);
    {   /* 00859b71 AND dword ptr [EBP + -0x10],0xfffffffb */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffbu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859b75u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00859b75 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00859b7bu, 5u, 0x259e9ull, 0x0ull);
    goto L_00859dd9;  /* 00859b7b JMP 0x859dd9 */
L_00859b80: ;
    s3_instruction(c, 0x00859b80u, 6u, 0x6e8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6e8u));  /* 00859b80 MOV EAX,dword ptr [EBX + 0x6e8] */
    s3_instruction(c, 0x00859b86u, 2u, 0xc085ull, 0x0ull);
    {   /* 00859b86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859b88u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859b8f; }  /* 00859b88 JE 0x859b8f */
    s3_instruction(c, 0x00859b8au, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00859b8a MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00859b8du, 2u, 0x2ebull, 0x0ull);
    goto L_00859b91;  /* 00859b8d JMP 0x859b91 */
L_00859b8f: ;
    s3_instruction(c, 0x00859b8fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00859b8f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00859b91: ;
    s3_instruction(c, 0x00859b91u, 2u, 0xc085ull, 0x0ull);
    {   /* 00859b91 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859b93u, 2u, 0x5174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859be6; }  /* 00859b93 JE 0x859be6 */
    s3_instruction(c, 0x00859b95u, 5u, 0xaf1e2868ull, 0x0ull);
    {   /* 00859b95 PUSH 0xaf1e28 */
        uint32_t v_ = 0xaf1e28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859b9au, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00859b9a LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00859ba0u, 1u, 0x50ull, 0x0ull);
    {   /* 00859ba0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859ba1u, 6u, 0x6e88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6e8u);  /* 00859ba1 LEA ECX,dword ptr [EBX + 0x6e8] */
    s3_instruction(c, 0x00859ba7u, 5u, 0xffc22dabe8ull, 0x0ull);
    {   /* 00859ba7 CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x859bacu);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x00859bacu);
    s3_instruction(c, 0x00859bacu, 4u, 0x10f04d83ull, 0x0ull);
    {   /* 00859bac OR dword ptr [EBP + -0x10],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x10u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859bb0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00859bb0 MOV ESI,EAX */
    s3_instruction(c, 0x00859bb2u, 2u, 0x6aull, 0x0ull);
    {   /* 00859bb2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859bb4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00859bb4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00859bb7u, 1u, 0x50ull, 0x0ull);
    {   /* 00859bb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859bb8u, 6u, 0x6248b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x624u);  /* 00859bb8 LEA ECX,dword ptr [EBX + 0x624] */
    s3_instruction(c, 0x00859bbeu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00859bbe MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00859bc2u, 5u, 0x21f6e8ull, 0x0ull);
    {   /* 00859bc2 CALL 0x85bdbd */
        c->r[4] -= 4; wr32(c->r[4], 0x859bc7u);
        recomp_call(c, 0x85bdbdu);
    }
    s3_verify_return(c, 0x00859bc7u);
    s3_instruction(c, 0x00859bc7u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00859bc7 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00859bcau, 1u, 0x50ull, 0x0ull);
    {   /* 00859bca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859bcbu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00859bcb LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00859bd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00859bd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859bd2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00859bd2 MOV ECX,ESI */
    s3_instruction(c, 0x00859bd4u, 5u, 0xffc19b83e8ull, 0x0ull);
    {   /* 00859bd4 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x859bd9u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00859bd9u);
    s3_instruction(c, 0x00859bd9u, 4u, 0x20f04d83ull, 0x0ull);
    {   /* 00859bd9 OR dword ptr [EBP + -0x10],0x20 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x20u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859bddu, 7u, 0x15fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x15u));  /* 00859bdd MOV dword ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00859be4u, 2u, 0x14ebull, 0x0ull);
    goto L_00859bfa;  /* 00859be4 JMP 0x859bfa */
L_00859be6: ;
    s3_instruction(c, 0x00859be6u, 2u, 0x6aull, 0x0ull);
    {   /* 00859be6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859be8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00859be8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00859bebu, 1u, 0x50ull, 0x0ull);
    {   /* 00859beb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859becu, 6u, 0x6248b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x624u);  /* 00859bec LEA ECX,dword ptr [EBX + 0x624] */
    s3_instruction(c, 0x00859bf2u, 5u, 0x21c6e8ull, 0x0ull);
    {   /* 00859bf2 CALL 0x85bdbd */
        c->r[4] -= 4; wr32(c->r[4], 0x859bf7u);
        recomp_call(c, 0x85bdbdu);
    }
    s3_verify_return(c, 0x00859bf7u);
    s3_instruction(c, 0x00859bf7u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00859bf7 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
L_00859bfa: ;
    s3_instruction(c, 0x00859bfau, 1u, 0x50ull, 0x0ull);
    {   /* 00859bfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859bfbu, 6u, 0x6e88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6e8u);  /* 00859bfb LEA ECX,dword ptr [EBX + 0x6e8] */
    s3_instruction(c, 0x00859c01u, 5u, 0xffbbe5c3e8ull, 0x0ull);
    {   /* 00859c01 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x859c06u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00859c06u);
    s3_instruction(c, 0x00859c06u, 4u, 0x20f045f6ull, 0x0ull);
    {   /* 00859c06 TEST byte ptr [EBP + -0x10],0x20 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x20u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859c0au, 7u, 0x14fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x14u));  /* 00859c0a MOV dword ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00859c11u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859c22; }  /* 00859c11 JE 0x859c22 */
    s3_instruction(c, 0x00859c13u, 4u, 0xdff06583ull, 0x0ull);
    {   /* 00859c13 AND dword ptr [EBP + -0x10],0xffffffdf */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xffffffdfu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859c17u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00859c17 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00859c1du, 5u, 0xffbac6bde8ull, 0x0ull);
    {   /* 00859c1d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x859c22u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00859c22u);
L_00859c22: ;
    s3_instruction(c, 0x00859c22u, 4u, 0x10f045f6ull, 0x0ull);
    {   /* 00859c22 TEST byte ptr [EBP + -0x10],0x10 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859c26u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 00859c26 MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00859c2du, 6u, 0x4e9840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085a11c; }  /* 00859c2d JE 0x85a11c */
    s3_instruction(c, 0x00859c33u, 4u, 0xeff06583ull, 0x0ull);
    {   /* 00859c33 AND dword ptr [EBP + -0x10],0xffffffef */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xffffffefu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859c37u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00859c37 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00859c3du, 5u, 0x197e9ull, 0x0ull);
    goto L_00859dd9;  /* 00859c3d JMP 0x859dd9 */
L_00859c42: ;
    s3_instruction(c, 0x00859c42u, 6u, 0x5b0bb3bull, 0x0ull);
    {   /* 00859c42 CMP EDI,dword ptr [EBX + 0x5b0] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0x5b0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859c48u, 6u, 0x24b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00859e99; }  /* 00859c48 JLE 0x859e99 */
    s3_instruction(c, 0x00859c4eu, 2u, 0xf685ull, 0x0ull);
    {   /* 00859c4e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859c50u, 6u, 0xc28d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00859d18; }  /* 00859c50 JGE 0x859d18 */
    s3_instruction(c, 0x00859c56u, 6u, 0x6e4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6e4u));  /* 00859c56 MOV EAX,dword ptr [EBX + 0x6e4] */
    s3_instruction(c, 0x00859c5cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00859c5c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859c5eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859c65; }  /* 00859c5e JE 0x859c65 */
    s3_instruction(c, 0x00859c60u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00859c60 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00859c63u, 2u, 0x2ebull, 0x0ull);
    goto L_00859c67;  /* 00859c63 JMP 0x859c67 */
L_00859c65: ;
    s3_instruction(c, 0x00859c65u, 2u, 0xc033ull, 0x0ull);
    {   /* 00859c65 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00859c67: ;
    s3_instruction(c, 0x00859c67u, 2u, 0xc085ull, 0x0ull);
    {   /* 00859c67 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859c69u, 2u, 0x5174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859cbc; }  /* 00859c69 JE 0x859cbc */
    s3_instruction(c, 0x00859c6bu, 5u, 0xaf1e2868ull, 0x0ull);
    {   /* 00859c6b PUSH 0xaf1e28 */
        uint32_t v_ = 0xaf1e28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859c70u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00859c70 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00859c76u, 1u, 0x50ull, 0x0ull);
    {   /* 00859c76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859c77u, 6u, 0x6e48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6e4u);  /* 00859c77 LEA ECX,dword ptr [EBX + 0x6e4] */
    s3_instruction(c, 0x00859c7du, 5u, 0xffc22cd5e8ull, 0x0ull);
    {   /* 00859c7d CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x859c82u);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x00859c82u);
    s3_instruction(c, 0x00859c82u, 4u, 0x40f04d83ull, 0x0ull);
    {   /* 00859c82 OR dword ptr [EBP + -0x10],0x40 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x40u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859c86u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00859c86 MOV ESI,EAX */
    s3_instruction(c, 0x00859c88u, 2u, 0x6aull, 0x0ull);
    {   /* 00859c88 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859c8au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00859c8a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00859c8du, 1u, 0x50ull, 0x0ull);
    {   /* 00859c8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859c8eu, 6u, 0x6248b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x624u);  /* 00859c8e LEA ECX,dword ptr [EBX + 0x624] */
    s3_instruction(c, 0x00859c94u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00859c94 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00859c98u, 5u, 0x2120e8ull, 0x0ull);
    {   /* 00859c98 CALL 0x85bdbd */
        c->r[4] -= 4; wr32(c->r[4], 0x859c9du);
        recomp_call(c, 0x85bdbdu);
    }
    s3_verify_return(c, 0x00859c9du);
    s3_instruction(c, 0x00859c9du, 3u, 0xcc083ull, 0x0ull);
    {   /* 00859c9d ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00859ca0u, 1u, 0x50ull, 0x0ull);
    {   /* 00859ca0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859ca1u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00859ca1 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00859ca7u, 1u, 0x50ull, 0x0ull);
    {   /* 00859ca7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859ca8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00859ca8 MOV ECX,ESI */
    s3_instruction(c, 0x00859caau, 5u, 0xffc19aade8ull, 0x0ull);
    {   /* 00859caa CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x859cafu);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00859cafu);
    s3_instruction(c, 0x00859cafu, 4u, 0x80f04d80ull, 0x0ull);
    {   /* 00859caf OR byte ptr [EBP + -0x10],0x80 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd8(ad_) | 0x80u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859cb3u, 7u, 0x17fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x17u));  /* 00859cb3 MOV dword ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00859cbau, 2u, 0x14ebull, 0x0ull);
    goto L_00859cd0;  /* 00859cba JMP 0x859cd0 */
L_00859cbc: ;
    s3_instruction(c, 0x00859cbcu, 2u, 0x6aull, 0x0ull);
    {   /* 00859cbc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859cbeu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00859cbe LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00859cc1u, 1u, 0x50ull, 0x0ull);
    {   /* 00859cc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859cc2u, 6u, 0x6248b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x624u);  /* 00859cc2 LEA ECX,dword ptr [EBX + 0x624] */
    s3_instruction(c, 0x00859cc8u, 5u, 0x20f0e8ull, 0x0ull);
    {   /* 00859cc8 CALL 0x85bdbd */
        c->r[4] -= 4; wr32(c->r[4], 0x859ccdu);
        recomp_call(c, 0x85bdbdu);
    }
    s3_verify_return(c, 0x00859ccdu);
    s3_instruction(c, 0x00859ccdu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00859ccd ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
L_00859cd0: ;
    s3_instruction(c, 0x00859cd0u, 1u, 0x50ull, 0x0ull);
    {   /* 00859cd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859cd1u, 6u, 0x6e48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6e4u);  /* 00859cd1 LEA ECX,dword ptr [EBX + 0x6e4] */
    s3_instruction(c, 0x00859cd7u, 5u, 0xffbbe4ede8ull, 0x0ull);
    {   /* 00859cd7 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x859cdcu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00859cdcu);
    s3_instruction(c, 0x00859cdcu, 4u, 0x80f045f6ull, 0x0ull);
    {   /* 00859cdc TEST byte ptr [EBP + -0x10],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859ce0u, 7u, 0x16fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x16u));  /* 00859ce0 MOV dword ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00859ce7u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859cf8; }  /* 00859ce7 JE 0x859cf8 */
    s3_instruction(c, 0x00859ce9u, 4u, 0x7ff06580ull, 0x0ull);
    {   /* 00859ce9 AND byte ptr [EBP + -0x10],0x7f */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd8(ad_) & 0x7fu) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859cedu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00859ced LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00859cf3u, 5u, 0xffbac5e7e8ull, 0x0ull);
    {   /* 00859cf3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x859cf8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00859cf8u);
L_00859cf8: ;
    s3_instruction(c, 0x00859cf8u, 4u, 0x40f045f6ull, 0x0ull);
    {   /* 00859cf8 TEST byte ptr [EBP + -0x10],0x40 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x40u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859cfcu, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 00859cfc MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00859d03u, 6u, 0x413840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085a11c; }  /* 00859d03 JE 0x85a11c */
    s3_instruction(c, 0x00859d09u, 4u, 0xbff06583ull, 0x0ull);
    {   /* 00859d09 AND dword ptr [EBP + -0x10],0xffffffbf */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xffffffbfu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859d0du, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00859d0d LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00859d13u, 5u, 0xc1e9ull, 0x0ull);
    goto L_00859dd9;  /* 00859d13 JMP 0x859dd9 */
L_00859d18: ;
    s3_instruction(c, 0x00859d18u, 6u, 0x5b4b33bull, 0x0ull);
    {   /* 00859d18 CMP ESI,dword ptr [EBX + 0x5b4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x5b4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859d1eu, 6u, 0xbf8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00859de3; }  /* 00859d1e JLE 0x859de3 */
    s3_instruction(c, 0x00859d24u, 6u, 0x6f8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6f8u));  /* 00859d24 MOV EAX,dword ptr [EBX + 0x6f8] */
    s3_instruction(c, 0x00859d2au, 2u, 0xc085ull, 0x0ull);
    {   /* 00859d2a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859d2cu, 6u, 0x6f8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x6f8u);  /* 00859d2c LEA ESI,dword ptr [EBX + 0x6f8] */
    s3_instruction(c, 0x00859d32u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859d39; }  /* 00859d32 JE 0x859d39 */
    s3_instruction(c, 0x00859d34u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00859d34 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00859d37u, 2u, 0x2ebull, 0x0ull);
    goto L_00859d3b;  /* 00859d37 JMP 0x859d3b */
L_00859d39: ;
    s3_instruction(c, 0x00859d39u, 2u, 0xc033ull, 0x0ull);
    {   /* 00859d39 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00859d3b: ;
    s3_instruction(c, 0x00859d3bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00859d3b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859d3du, 2u, 0x4a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859d89; }  /* 00859d3d JE 0x859d89 */
    s3_instruction(c, 0x00859d3fu, 5u, 0xaf1e2868ull, 0x0ull);
    {   /* 00859d3f PUSH 0xaf1e28 */
        uint32_t v_ = 0xaf1e28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859d44u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00859d44 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00859d47u, 1u, 0x50ull, 0x0ull);
    {   /* 00859d47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859d48u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00859d48 MOV ECX,ESI */
    s3_instruction(c, 0x00859d4au, 5u, 0xffc22c08e8ull, 0x0ull);
    {   /* 00859d4a CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x859d4fu);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x00859d4fu);
    s3_instruction(c, 0x00859d4fu, 4u, 0x1f14d80ull, 0x0ull);
    {   /* 00859d4f OR byte ptr [EBP + -0xf],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff1u);
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859d53u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00859d53 MOV EDI,EAX */
    s3_instruction(c, 0x00859d55u, 2u, 0x6aull, 0x0ull);
    {   /* 00859d55 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859d57u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00859d57 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00859d5au, 1u, 0x50ull, 0x0ull);
    {   /* 00859d5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859d5bu, 6u, 0x6248b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x624u);  /* 00859d5b LEA ECX,dword ptr [EBX + 0x624] */
    s3_instruction(c, 0x00859d61u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00859d61 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00859d65u, 5u, 0x2053e8ull, 0x0ull);
    {   /* 00859d65 CALL 0x85bdbd */
        c->r[4] -= 4; wr32(c->r[4], 0x859d6au);
        recomp_call(c, 0x85bdbdu);
    }
    s3_verify_return(c, 0x00859d6au);
    s3_instruction(c, 0x00859d6au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00859d6a ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00859d6du, 1u, 0x50ull, 0x0ull);
    {   /* 00859d6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859d6eu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00859d6e LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00859d74u, 1u, 0x50ull, 0x0ull);
    {   /* 00859d74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859d75u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00859d75 MOV ECX,EDI */
    s3_instruction(c, 0x00859d77u, 5u, 0xffc199e0e8ull, 0x0ull);
    {   /* 00859d77 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x859d7cu);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00859d7cu);
    s3_instruction(c, 0x00859d7cu, 4u, 0x2f14d80ull, 0x0ull);
    {   /* 00859d7c OR byte ptr [EBP + -0xf],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffff1u);
        uint32_t r_ = (rd8(ad_) | 0x2u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859d80u, 7u, 0x19fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x19u));  /* 00859d80 MOV dword ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00859d87u, 2u, 0x14ebull, 0x0ull);
    goto L_00859d9d;  /* 00859d87 JMP 0x859d9d */
L_00859d89: ;
    s3_instruction(c, 0x00859d89u, 2u, 0x6aull, 0x0ull);
    {   /* 00859d89 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859d8bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00859d8b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00859d8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00859d8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859d8fu, 6u, 0x6248b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x624u);  /* 00859d8f LEA ECX,dword ptr [EBX + 0x624] */
    s3_instruction(c, 0x00859d95u, 5u, 0x2023e8ull, 0x0ull);
    {   /* 00859d95 CALL 0x85bdbd */
        c->r[4] -= 4; wr32(c->r[4], 0x859d9au);
        recomp_call(c, 0x85bdbdu);
    }
    s3_verify_return(c, 0x00859d9au);
    s3_instruction(c, 0x00859d9au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00859d9a ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
L_00859d9d: ;
    s3_instruction(c, 0x00859d9du, 1u, 0x50ull, 0x0ull);
    {   /* 00859d9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859d9eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00859d9e MOV ECX,ESI */
    s3_instruction(c, 0x00859da0u, 5u, 0xffbbe424e8ull, 0x0ull);
    {   /* 00859da0 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x859da5u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00859da5u);
    s3_instruction(c, 0x00859da5u, 4u, 0x2f145f6ull, 0x0ull);
    {   /* 00859da5 TEST byte ptr [EBP + -0xf],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff1u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859da9u, 7u, 0x18fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x18u));  /* 00859da9 MOV dword ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00859db0u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859dc1; }  /* 00859db0 JE 0x859dc1 */
    s3_instruction(c, 0x00859db2u, 4u, 0xfdf16580ull, 0x0ull);
    {   /* 00859db2 AND byte ptr [EBP + -0xf],0xfd */
        uint32_t ad_ = (c->r[5] + 0xfffffff1u);
        uint32_t r_ = (rd8(ad_) & 0xfdu) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859db6u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00859db6 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00859dbcu, 5u, 0xffbac51ee8ull, 0x0ull);
    {   /* 00859dbc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x859dc1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00859dc1u);
L_00859dc1: ;
    s3_instruction(c, 0x00859dc1u, 4u, 0x1f145f6ull, 0x0ull);
    {   /* 00859dc1 TEST byte ptr [EBP + -0xf],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff1u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859dc5u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 00859dc5 MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00859dccu, 6u, 0x34a840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085a11c; }  /* 00859dcc JE 0x85a11c */
    s3_instruction(c, 0x00859dd2u, 4u, 0xfef16580ull, 0x0ull);
    {   /* 00859dd2 AND byte ptr [EBP + -0xf],0xfe */
        uint32_t ad_ = (c->r[5] + 0xfffffff1u);
        uint32_t r_ = (rd8(ad_) & 0xfeu) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859dd6u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00859dd6 LEA ECX,dword ptr [EBP + -0x70] */
L_00859dd9: ;
    s3_instruction(c, 0x00859dd9u, 5u, 0xffbac501e8ull, 0x0ull);
    {   /* 00859dd9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x859ddeu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00859ddeu);
    s3_instruction(c, 0x00859ddeu, 5u, 0x339e9ull, 0x0ull);
    goto L_0085a11c;  /* 00859dde JMP 0x85a11c */
L_00859de3: ;
    s3_instruction(c, 0x00859de3u, 6u, 0x6ec838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6ecu));  /* 00859de3 MOV EAX,dword ptr [EBX + 0x6ec] */
    s3_instruction(c, 0x00859de9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00859de9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859debu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859df2; }  /* 00859deb JE 0x859df2 */
    s3_instruction(c, 0x00859dedu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00859ded MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00859df0u, 2u, 0x2ebull, 0x0ull);
    goto L_00859df4;  /* 00859df0 JMP 0x859df4 */
L_00859df2: ;
    s3_instruction(c, 0x00859df2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00859df2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00859df4: ;
    s3_instruction(c, 0x00859df4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00859df4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859df6u, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859e43; }  /* 00859df6 JE 0x859e43 */
    s3_instruction(c, 0x00859df8u, 5u, 0xaf1e2868ull, 0x0ull);
    {   /* 00859df8 PUSH 0xaf1e28 */
        uint32_t v_ = 0xaf1e28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859dfdu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00859dfd LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00859e00u, 1u, 0x50ull, 0x0ull);
    {   /* 00859e00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859e01u, 6u, 0x6ec8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6ecu);  /* 00859e01 LEA ECX,dword ptr [EBX + 0x6ec] */
    s3_instruction(c, 0x00859e07u, 5u, 0xffc22b4be8ull, 0x0ull);
    {   /* 00859e07 CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x859e0cu);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x00859e0cu);
    s3_instruction(c, 0x00859e0cu, 4u, 0x4f14d80ull, 0x0ull);
    {   /* 00859e0c OR byte ptr [EBP + -0xf],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffff1u);
        uint32_t r_ = (rd8(ad_) | 0x4u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859e10u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00859e10 MOV ESI,EAX */
    s3_instruction(c, 0x00859e12u, 2u, 0x6aull, 0x0ull);
    {   /* 00859e12 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859e14u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00859e14 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00859e17u, 1u, 0x50ull, 0x0ull);
    {   /* 00859e17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859e18u, 6u, 0x6248b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x624u);  /* 00859e18 LEA ECX,dword ptr [EBX + 0x624] */
    s3_instruction(c, 0x00859e1eu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00859e1e MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00859e22u, 5u, 0x1f96e8ull, 0x0ull);
    {   /* 00859e22 CALL 0x85bdbd */
        c->r[4] -= 4; wr32(c->r[4], 0x859e27u);
        recomp_call(c, 0x85bdbdu);
    }
    s3_verify_return(c, 0x00859e27u);
    s3_instruction(c, 0x00859e27u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00859e27 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00859e2au, 1u, 0x50ull, 0x0ull);
    {   /* 00859e2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859e2bu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00859e2b LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00859e2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00859e2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859e2fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00859e2f MOV ECX,ESI */
    s3_instruction(c, 0x00859e31u, 5u, 0xffc19926e8ull, 0x0ull);
    {   /* 00859e31 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x859e36u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00859e36u);
    s3_instruction(c, 0x00859e36u, 4u, 0x8f14d80ull, 0x0ull);
    {   /* 00859e36 OR byte ptr [EBP + -0xf],0x8 */
        uint32_t ad_ = (c->r[5] + 0xfffffff1u);
        uint32_t r_ = (rd8(ad_) | 0x8u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859e3au, 7u, 0x1bfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1bu));  /* 00859e3a MOV dword ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00859e41u, 2u, 0x14ebull, 0x0ull);
    goto L_00859e57;  /* 00859e41 JMP 0x859e57 */
L_00859e43: ;
    s3_instruction(c, 0x00859e43u, 2u, 0x6aull, 0x0ull);
    {   /* 00859e43 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859e45u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00859e45 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00859e48u, 1u, 0x50ull, 0x0ull);
    {   /* 00859e48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859e49u, 6u, 0x6248b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x624u);  /* 00859e49 LEA ECX,dword ptr [EBX + 0x624] */
    s3_instruction(c, 0x00859e4fu, 5u, 0x1f69e8ull, 0x0ull);
    {   /* 00859e4f CALL 0x85bdbd */
        c->r[4] -= 4; wr32(c->r[4], 0x859e54u);
        recomp_call(c, 0x85bdbdu);
    }
    s3_verify_return(c, 0x00859e54u);
    s3_instruction(c, 0x00859e54u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00859e54 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
L_00859e57: ;
    s3_instruction(c, 0x00859e57u, 1u, 0x50ull, 0x0ull);
    {   /* 00859e57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859e58u, 6u, 0x6ec8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6ecu);  /* 00859e58 LEA ECX,dword ptr [EBX + 0x6ec] */
    s3_instruction(c, 0x00859e5eu, 5u, 0xffbbe366e8ull, 0x0ull);
    {   /* 00859e5e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x859e63u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00859e63u);
    s3_instruction(c, 0x00859e63u, 4u, 0x8f145f6ull, 0x0ull);
    {   /* 00859e63 TEST byte ptr [EBP + -0xf],0x8 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff1u)) & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859e67u, 7u, 0x1afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1au));  /* 00859e67 MOV dword ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00859e6eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859e7c; }  /* 00859e6e JE 0x859e7c */
    s3_instruction(c, 0x00859e70u, 4u, 0xf7f16580ull, 0x0ull);
    {   /* 00859e70 AND byte ptr [EBP + -0xf],0xf7 */
        uint32_t ad_ = (c->r[5] + 0xfffffff1u);
        uint32_t r_ = (rd8(ad_) & 0xf7u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859e74u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00859e74 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00859e77u, 5u, 0xffbac463e8ull, 0x0ull);
    {   /* 00859e77 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x859e7cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00859e7cu);
L_00859e7c: ;
    s3_instruction(c, 0x00859e7cu, 4u, 0x4f145f6ull, 0x0ull);
    {   /* 00859e7c TEST byte ptr [EBP + -0xf],0x4 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff1u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859e80u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 00859e80 MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00859e87u, 6u, 0x28f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085a11c; }  /* 00859e87 JE 0x85a11c */
    s3_instruction(c, 0x00859e8du, 4u, 0xfbf16580ull, 0x0ull);
    {   /* 00859e8d AND byte ptr [EBP + -0xf],0xfb */
        uint32_t ad_ = (c->r[5] + 0xfffffff1u);
        uint32_t r_ = (rd8(ad_) & 0xfbu) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859e91u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00859e91 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00859e94u, 5u, 0xffffff40e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00859dd9;  /* 00859e94 JMP 0x859dd9 */
L_00859e99: ;
    s3_instruction(c, 0x00859e99u, 2u, 0xf685ull, 0x0ull);
    {   /* 00859e99 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859e9bu, 6u, 0xb68d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00859f57; }  /* 00859e9b JGE 0x859f57 */
    s3_instruction(c, 0x00859ea1u, 6u, 0x6e0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6e0u));  /* 00859ea1 MOV EAX,dword ptr [EBX + 0x6e0] */
    s3_instruction(c, 0x00859ea7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00859ea7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859ea9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859eb0; }  /* 00859ea9 JE 0x859eb0 */
    s3_instruction(c, 0x00859eabu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00859eab MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00859eaeu, 2u, 0x2ebull, 0x0ull);
    goto L_00859eb2;  /* 00859eae JMP 0x859eb2 */
L_00859eb0: ;
    s3_instruction(c, 0x00859eb0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00859eb0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00859eb2: ;
    s3_instruction(c, 0x00859eb2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00859eb2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859eb4u, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859f01; }  /* 00859eb4 JE 0x859f01 */
    s3_instruction(c, 0x00859eb6u, 5u, 0xaf1e2868ull, 0x0ull);
    {   /* 00859eb6 PUSH 0xaf1e28 */
        uint32_t v_ = 0xaf1e28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859ebbu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00859ebb LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00859ebeu, 1u, 0x50ull, 0x0ull);
    {   /* 00859ebe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859ebfu, 6u, 0x6e08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6e0u);  /* 00859ebf LEA ECX,dword ptr [EBX + 0x6e0] */
    s3_instruction(c, 0x00859ec5u, 5u, 0xffc22a8de8ull, 0x0ull);
    {   /* 00859ec5 CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x859ecau);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x00859ecau);
    s3_instruction(c, 0x00859ecau, 4u, 0x10f14d80ull, 0x0ull);
    {   /* 00859eca OR byte ptr [EBP + -0xf],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffff1u);
        uint32_t r_ = (rd8(ad_) | 0x10u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859eceu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00859ece MOV ESI,EAX */
    s3_instruction(c, 0x00859ed0u, 2u, 0x6aull, 0x0ull);
    {   /* 00859ed0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859ed2u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00859ed2 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00859ed5u, 1u, 0x50ull, 0x0ull);
    {   /* 00859ed5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859ed6u, 6u, 0x6248b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x624u);  /* 00859ed6 LEA ECX,dword ptr [EBX + 0x624] */
    s3_instruction(c, 0x00859edcu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00859edc MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00859ee0u, 5u, 0x1ed8e8ull, 0x0ull);
    {   /* 00859ee0 CALL 0x85bdbd */
        c->r[4] -= 4; wr32(c->r[4], 0x859ee5u);
        recomp_call(c, 0x85bdbdu);
    }
    s3_verify_return(c, 0x00859ee5u);
    s3_instruction(c, 0x00859ee5u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00859ee5 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00859ee8u, 1u, 0x50ull, 0x0ull);
    {   /* 00859ee8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859ee9u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00859ee9 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00859eecu, 1u, 0x50ull, 0x0ull);
    {   /* 00859eec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859eedu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00859eed MOV ECX,ESI */
    s3_instruction(c, 0x00859eefu, 5u, 0xffc19868e8ull, 0x0ull);
    {   /* 00859eef CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x859ef4u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00859ef4u);
    s3_instruction(c, 0x00859ef4u, 4u, 0x20f14d80ull, 0x0ull);
    {   /* 00859ef4 OR byte ptr [EBP + -0xf],0x20 */
        uint32_t ad_ = (c->r[5] + 0xfffffff1u);
        uint32_t r_ = (rd8(ad_) | 0x20u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859ef8u, 7u, 0x1dfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1du));  /* 00859ef8 MOV dword ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00859effu, 2u, 0x14ebull, 0x0ull);
    goto L_00859f15;  /* 00859eff JMP 0x859f15 */
L_00859f01: ;
    s3_instruction(c, 0x00859f01u, 2u, 0x6aull, 0x0ull);
    {   /* 00859f01 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859f03u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00859f03 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00859f06u, 1u, 0x50ull, 0x0ull);
    {   /* 00859f06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859f07u, 6u, 0x6248b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x624u);  /* 00859f07 LEA ECX,dword ptr [EBX + 0x624] */
    s3_instruction(c, 0x00859f0du, 5u, 0x1eabe8ull, 0x0ull);
    {   /* 00859f0d CALL 0x85bdbd */
        c->r[4] -= 4; wr32(c->r[4], 0x859f12u);
        recomp_call(c, 0x85bdbdu);
    }
    s3_verify_return(c, 0x00859f12u);
    s3_instruction(c, 0x00859f12u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00859f12 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
L_00859f15: ;
    s3_instruction(c, 0x00859f15u, 1u, 0x50ull, 0x0ull);
    {   /* 00859f15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859f16u, 6u, 0x6e08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6e0u);  /* 00859f16 LEA ECX,dword ptr [EBX + 0x6e0] */
    s3_instruction(c, 0x00859f1cu, 5u, 0xffbbe2a8e8ull, 0x0ull);
    {   /* 00859f1c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x859f21u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00859f21u);
    s3_instruction(c, 0x00859f21u, 4u, 0x20f145f6ull, 0x0ull);
    {   /* 00859f21 TEST byte ptr [EBP + -0xf],0x20 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff1u)) & 0x20u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859f25u, 7u, 0x1cfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1cu));  /* 00859f25 MOV dword ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00859f2cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859f3a; }  /* 00859f2c JE 0x859f3a */
    s3_instruction(c, 0x00859f2eu, 4u, 0xdff16580ull, 0x0ull);
    {   /* 00859f2e AND byte ptr [EBP + -0xf],0xdf */
        uint32_t ad_ = (c->r[5] + 0xfffffff1u);
        uint32_t r_ = (rd8(ad_) & 0xdfu) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859f32u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00859f32 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00859f35u, 5u, 0xffbac3a5e8ull, 0x0ull);
    {   /* 00859f35 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x859f3au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00859f3au);
L_00859f3a: ;
    s3_instruction(c, 0x00859f3au, 4u, 0x10f145f6ull, 0x0ull);
    {   /* 00859f3a TEST byte ptr [EBP + -0xf],0x10 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff1u)) & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859f3eu, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 00859f3e MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00859f45u, 6u, 0x1d1840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085a11c; }  /* 00859f45 JE 0x85a11c */
    s3_instruction(c, 0x00859f4bu, 4u, 0xeff16580ull, 0x0ull);
    {   /* 00859f4b AND byte ptr [EBP + -0xf],0xef */
        uint32_t ad_ = (c->r[5] + 0xfffffff1u);
        uint32_t r_ = (rd8(ad_) & 0xefu) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859f4fu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00859f4f LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00859f52u, 5u, 0xfffffe82e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00859dd9;  /* 00859f52 JMP 0x859dd9 */
L_00859f57: ;
    s3_instruction(c, 0x00859f57u, 6u, 0x5b4b33bull, 0x0ull);
    {   /* 00859f57 CMP ESI,dword ptr [EBX + 0x5b4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x5b4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859f5du, 6u, 0xb68e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0085a019; }  /* 00859f5d JLE 0x85a019 */
    s3_instruction(c, 0x00859f63u, 6u, 0x6f4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6f4u));  /* 00859f63 MOV EAX,dword ptr [EBX + 0x6f4] */
    s3_instruction(c, 0x00859f69u, 2u, 0xc085ull, 0x0ull);
    {   /* 00859f69 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859f6bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859f72; }  /* 00859f6b JE 0x859f72 */
    s3_instruction(c, 0x00859f6du, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00859f6d MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00859f70u, 2u, 0x2ebull, 0x0ull);
    goto L_00859f74;  /* 00859f70 JMP 0x859f74 */
L_00859f72: ;
    s3_instruction(c, 0x00859f72u, 2u, 0xc033ull, 0x0ull);
    {   /* 00859f72 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00859f74: ;
    s3_instruction(c, 0x00859f74u, 2u, 0xc085ull, 0x0ull);
    {   /* 00859f74 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859f76u, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859fc3; }  /* 00859f76 JE 0x859fc3 */
    s3_instruction(c, 0x00859f78u, 5u, 0xaf1e2868ull, 0x0ull);
    {   /* 00859f78 PUSH 0xaf1e28 */
        uint32_t v_ = 0xaf1e28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859f7du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00859f7d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00859f80u, 1u, 0x50ull, 0x0ull);
    {   /* 00859f80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859f81u, 6u, 0x6f48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6f4u);  /* 00859f81 LEA ECX,dword ptr [EBX + 0x6f4] */
    s3_instruction(c, 0x00859f87u, 5u, 0xffc229cbe8ull, 0x0ull);
    {   /* 00859f87 CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x859f8cu);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x00859f8cu);
    s3_instruction(c, 0x00859f8cu, 4u, 0x40f14d80ull, 0x0ull);
    {   /* 00859f8c OR byte ptr [EBP + -0xf],0x40 */
        uint32_t ad_ = (c->r[5] + 0xfffffff1u);
        uint32_t r_ = (rd8(ad_) | 0x40u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859f90u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00859f90 MOV ESI,EAX */
    s3_instruction(c, 0x00859f92u, 2u, 0x6aull, 0x0ull);
    {   /* 00859f92 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859f94u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00859f94 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00859f97u, 1u, 0x50ull, 0x0ull);
    {   /* 00859f97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859f98u, 6u, 0x6248b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x624u);  /* 00859f98 LEA ECX,dword ptr [EBX + 0x624] */
    s3_instruction(c, 0x00859f9eu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00859f9e MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00859fa2u, 5u, 0x1e16e8ull, 0x0ull);
    {   /* 00859fa2 CALL 0x85bdbd */
        c->r[4] -= 4; wr32(c->r[4], 0x859fa7u);
        recomp_call(c, 0x85bdbdu);
    }
    s3_verify_return(c, 0x00859fa7u);
    s3_instruction(c, 0x00859fa7u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00859fa7 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00859faau, 1u, 0x50ull, 0x0ull);
    {   /* 00859faa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859fabu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00859fab LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00859faeu, 1u, 0x50ull, 0x0ull);
    {   /* 00859fae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859fafu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00859faf MOV ECX,ESI */
    s3_instruction(c, 0x00859fb1u, 5u, 0xffc197a6e8ull, 0x0ull);
    {   /* 00859fb1 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x859fb6u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00859fb6u);
    s3_instruction(c, 0x00859fb6u, 4u, 0x80f14d80ull, 0x0ull);
    {   /* 00859fb6 OR byte ptr [EBP + -0xf],0x80 */
        uint32_t ad_ = (c->r[5] + 0xfffffff1u);
        uint32_t r_ = (rd8(ad_) | 0x80u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859fbau, 7u, 0x1ffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1fu));  /* 00859fba MOV dword ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00859fc1u, 2u, 0x14ebull, 0x0ull);
    goto L_00859fd7;  /* 00859fc1 JMP 0x859fd7 */
L_00859fc3: ;
    s3_instruction(c, 0x00859fc3u, 2u, 0x6aull, 0x0ull);
    {   /* 00859fc3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859fc5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00859fc5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00859fc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00859fc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859fc9u, 6u, 0x6248b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x624u);  /* 00859fc9 LEA ECX,dword ptr [EBX + 0x624] */
    s3_instruction(c, 0x00859fcfu, 5u, 0x1de9e8ull, 0x0ull);
    {   /* 00859fcf CALL 0x85bdbd */
        c->r[4] -= 4; wr32(c->r[4], 0x859fd4u);
        recomp_call(c, 0x85bdbdu);
    }
    s3_verify_return(c, 0x00859fd4u);
    s3_instruction(c, 0x00859fd4u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00859fd4 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
L_00859fd7: ;
    s3_instruction(c, 0x00859fd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00859fd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00859fd8u, 6u, 0x6f48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6f4u);  /* 00859fd8 LEA ECX,dword ptr [EBX + 0x6f4] */
    s3_instruction(c, 0x00859fdeu, 5u, 0xffbbe1e6e8ull, 0x0ull);
    {   /* 00859fde CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x859fe3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00859fe3u);
    s3_instruction(c, 0x00859fe3u, 4u, 0x80f145f6ull, 0x0ull);
    {   /* 00859fe3 TEST byte ptr [EBP + -0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff1u)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859fe7u, 7u, 0x1efc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1eu));  /* 00859fe7 MOV dword ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00859feeu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00859ffc; }  /* 00859fee JE 0x859ffc */
    s3_instruction(c, 0x00859ff0u, 4u, 0x7ff16580ull, 0x0ull);
    {   /* 00859ff0 AND byte ptr [EBP + -0xf],0x7f */
        uint32_t ad_ = (c->r[5] + 0xfffffff1u);
        uint32_t r_ = (rd8(ad_) & 0x7fu) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00859ff4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00859ff4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00859ff7u, 5u, 0xffbac2e3e8ull, 0x0ull);
    {   /* 00859ff7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x859ffcu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00859ffcu);
L_00859ffc: ;
    s3_instruction(c, 0x00859ffcu, 4u, 0x40f145f6ull, 0x0ull);
    {   /* 00859ffc TEST byte ptr [EBP + -0xf],0x40 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff1u)) & 0x40u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a000u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 0085a000 MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0085a007u, 6u, 0x10f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085a11c; }  /* 0085a007 JE 0x85a11c */
    s3_instruction(c, 0x0085a00du, 4u, 0xbff16580ull, 0x0ull);
    {   /* 0085a00d AND byte ptr [EBP + -0xf],0xbf */
        uint32_t ad_ = (c->r[5] + 0xfffffff1u);
        uint32_t r_ = (rd8(ad_) & 0xbfu) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a011u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0085a011 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0085a014u, 5u, 0xfffffdc0e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00859dd9;  /* 0085a014 JMP 0x859dd9 */
L_0085a019: ;
    s3_instruction(c, 0x0085a019u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0085a019 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a01cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 0085a01c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0085a01fu, 5u, 0x1e59fce8ull, 0x0ull);
    {   /* 0085a01f CALL 0xa3fa20 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a024u);
        recomp_call(c, 0xa3fa20u);
    }
    s3_verify_return(c, 0x0085a024u);
    s3_instruction(c, 0x0085a024u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085a024 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a026u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a059; }  /* 0085a026 JE 0x85a059 */
    s3_instruction(c, 0x0085a028u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0085a028 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0085a02bu, 7u, 0x2ed4b883ull, 0x0ull);
    {   /* 0085a02b CMP dword ptr [EAX + 0x2ed4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2ed4u);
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
    s3_instruction(c, 0x0085a032u, 2u, 0x87eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0085a03c; }  /* 0085a032 JLE 0x85a03c */
    s3_instruction(c, 0x0085a034u, 6u, 0x2f86808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x2f86u));  /* 0085a034 MOV EAX,dword ptr [EAX + 0x2f86] */
    s3_instruction(c, 0x0085a03au, 2u, 0x2ebull, 0x0ull);
    goto L_0085a03e;  /* 0085a03a JMP 0x85a03e */
L_0085a03c: ;
    s3_instruction(c, 0x0085a03cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0085a03c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085a03e: ;
    s3_instruction(c, 0x0085a03eu, 3u, 0xec453bull, 0x0ull);
    {   /* 0085a03e CMP EAX,dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x0085a041u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 0085a041 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x0085a047u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a04f; }  /* 0085a047 JE 0x85a04f */
    s3_instruction(c, 0x0085a049u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 0085a049 LEA ECX,dword ptr [EBP + -0xb8] */
L_0085a04f: ;
    s3_instruction(c, 0x0085a04fu, 5u, 0xffcaf005e8ull, 0x0ull);
    {   /* 0085a04f CALL 0x509059 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a054u);
        recomp_call(c, 0x509059u);
    }
    s3_verify_return(c, 0x0085a054u);
    s3_instruction(c, 0x0085a054u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 0085a054 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x0085a056u, 3u, 0x47089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[6]));  /* 0085a056 MOV dword ptr [EAX + 0x4],ESI */
L_0085a059: ;
    s3_instruction(c, 0x0085a059u, 4u, 0xc06583ull, 0x0ull);
    {   /* 0085a059 AND dword ptr [EBP + -0x40],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a05du, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 0085a05d MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0085a060u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0085a060 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0085a063u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a063 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a064u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0085a064 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0085a068u, 5u, 0x1df19ce8ull, 0x0ull);
    {   /* 0085a068 CALL 0xa39209 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a06du);
        recomp_call(c, 0xa39209u);
    }
    s3_verify_return(c, 0x0085a06du);
    s3_instruction(c, 0x0085a06du, 4u, 0xb86583ull, 0x0ull);
    {   /* 0085a06d AND dword ptr [EBP + -0x48],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffb8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085a071: ;
    s3_instruction(c, 0x0085a071u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 0085a071 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0085a074u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085a074 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a076u, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a0c0; }  /* 0085a076 JE 0x85a0c0 */
    s3_instruction(c, 0x0085a078u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 0085a078 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0085a07bu, 3u, 0xfc483bull, 0x0ull);
    {   /* 0085a07b CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x0085a07eu, 2u, 0x4073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0085a0c0; }  /* 0085a07e JAE 0x85a0c0 */
    s3_instruction(c, 0x0085a080u, 3u, 0x88048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] * 4u));  /* 0085a080 MOV EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0085a083u, 3u, 0xec453bull, 0x0ull);
    {   /* 0085a083 CMP EAX,dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x0085a086u, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085a0bb; }  /* 0085a086 JNE 0x85a0bb */
    s3_instruction(c, 0x0085a088u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 0085a088 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0085a08bu, 6u, 0xfffffdfc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdfcu);  /* 0085a08b LEA EAX,dword ptr [EBP + -0x204] */
    s3_instruction(c, 0x0085a091u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a092u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0085a092 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0085a095u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a095 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a096u, 2u, 0x6aull, 0x0ull);
    {   /* 0085a096 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a098u, 5u, 0x1df0e7e8ull, 0x0ull);
    {   /* 0085a098 CALL 0xa39184 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a09du);
        recomp_call(c, 0xa39184u);
    }
    s3_verify_return(c, 0x0085a09du);
    s3_instruction(c, 0x0085a09du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0085a09d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0085a0a0u, 3u, 0xec453bull, 0x0ull);
    {   /* 0085a0a0 CMP EAX,dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x0085a0a3u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 0085a0a3 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x0085a0a9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a0b1; }  /* 0085a0a9 JE 0x85a0b1 */
    s3_instruction(c, 0x0085a0abu, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 0085a0ab LEA ECX,dword ptr [EBP + -0x11c] */
L_0085a0b1: ;
    s3_instruction(c, 0x0085a0b1u, 5u, 0xffcaefa3e8ull, 0x0ull);
    {   /* 0085a0b1 CALL 0x509059 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a0b6u);
        recomp_call(c, 0x509059u);
    }
    s3_verify_return(c, 0x0085a0b6u);
    s3_instruction(c, 0x0085a0b6u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 0085a0b6 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x0085a0b8u, 3u, 0x47089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[6]));  /* 0085a0b8 MOV dword ptr [EAX + 0x4],ESI */
L_0085a0bb: ;
    s3_instruction(c, 0x0085a0bbu, 3u, 0xb845ffull, 0x0ull);
    {   /* 0085a0bb INC dword ptr [EBP + -0x48] */
        uint32_t ad_ = (c->r[5] + 0xffffffb8u);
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
    s3_instruction(c, 0x0085a0beu, 2u, 0xb1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0085a071;  /* 0085a0be JMP 0x85a071 */
L_0085a0c0: ;
    s3_instruction(c, 0x0085a0c0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0085a0c0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0085a0c3u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0085a0c3 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0085a0c7u, 5u, 0xffc45696e8ull, 0x0ull);
    {   /* 0085a0c7 CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a0ccu);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x0085a0ccu);
    s3_instruction(c, 0x0085a0ccu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 0085a0cc MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0085a0cfu, 7u, 0xfffffe34a583ull, 0x0ull);
    {   /* 0085a0cf AND dword ptr [EBP + -0x1cc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe34u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a0d6u, 6u, 0xfffffe34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe34u);  /* 0085a0d6 LEA EAX,dword ptr [EBP + -0x1cc] */
    s3_instruction(c, 0x0085a0dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0085a0dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a0ddu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0085a0dd PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a0e0u, 5u, 0x1e596ce8ull, 0x0ull);
    {   /* 0085a0e0 CALL 0xa3fa51 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a0e5u);
        recomp_call(c, 0xa3fa51u);
    }
    s3_verify_return(c, 0x0085a0e5u);
    s3_instruction(c, 0x0085a0e5u, 7u, 0xfffffe34bd83ull, 0x0ull);
    {   /* 0085a0e5 CMP dword ptr [EBP + -0x1cc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffe34u);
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
    s3_instruction(c, 0x0085a0ecu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a0fe; }  /* 0085a0ec JE 0x85a0fe */
    s3_instruction(c, 0x0085a0eeu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 0085a0ee LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x0085a0f4u, 5u, 0xffcaef60e8ull, 0x0ull);
    {   /* 0085a0f4 CALL 0x509059 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a0f9u);
        recomp_call(c, 0x509059u);
    }
    s3_verify_return(c, 0x0085a0f9u);
    s3_instruction(c, 0x0085a0f9u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 0085a0f9 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x0085a0fbu, 3u, 0x47089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[6]));  /* 0085a0fb MOV dword ptr [EAX + 0x4],ESI */
L_0085a0fe: ;
    s3_instruction(c, 0x0085a0feu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0085a0fe MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0085a101u, 6u, 0x3010808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x3010u));  /* 0085a101 MOV EAX,dword ptr [EAX + 0x3010] */
    s3_instruction(c, 0x0085a107u, 3u, 0xec453bull, 0x0ull);
    {   /* 0085a107 CMP EAX,dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x0085a10au, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085a11c; }  /* 0085a10a JNE 0x85a11c */
    s3_instruction(c, 0x0085a10cu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 0085a10c LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x0085a112u, 5u, 0xffcaef42e8ull, 0x0ull);
    {   /* 0085a112 CALL 0x509059 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a117u);
        recomp_call(c, 0x509059u);
    }
    s3_verify_return(c, 0x0085a117u);
    s3_instruction(c, 0x0085a117u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 0085a117 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x0085a119u, 3u, 0x47089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[6]));  /* 0085a119 MOV dword ptr [EAX + 0x4],ESI */
L_0085a11c: ;
    s3_instruction(c, 0x0085a11cu, 4u, 0xe07d83ull, 0x0ull);
    {   /* 0085a11c CMP dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x0085a120u, 6u, 0xfffff86c850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00859992; }  /* 0085a120 JNE 0x859992 */
L_0085a126: ;
    s3_instruction(c, 0x0085a126u, 6u, 0x6a4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6a4u));  /* 0085a126 MOV EAX,dword ptr [EBX + 0x6a4] */
    s3_instruction(c, 0x0085a12cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0085a12c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a12eu, 1u, 0x51ull, 0x0ull);
    {   /* 0085a12e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a12fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a12f MOV ECX,ESP */
    s3_instruction(c, 0x0085a131u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a131 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a134u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a134 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a136u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a13e; }  /* 0085a136 JE 0x85a13e */
    s3_instruction(c, 0x0085a138u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a138 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a13au, 1u, 0x50ull, 0x0ull);
    {   /* 0085a13a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a13bu, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a13b CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a13eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a13eu);
L_0085a13e: ;
    s3_instruction(c, 0x0085a13eu, 6u, 0xfffffe80858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe80u);  /* 0085a13e LEA EAX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x0085a144u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a144 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a145u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a145 MOV ECX,EBX */
    s3_instruction(c, 0x0085a147u, 5u, 0x9e6e8ull, 0x0ull);
    {   /* 0085a147 CALL 0x85ab32 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a14cu);
        CALL_FN(0085ab32);
    }
    s3_verify_return(c, 0x0085a14cu);
    s3_instruction(c, 0x0085a14cu, 5u, 0xbed768a1ull, 0x0ull);
    c->r[0] = rd32(0xbed768u);  /* 0085a14c MOV EAX,dword ptr [0xbed768] */
    s3_instruction(c, 0x0085a151u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0085a151 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0085a154u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0085a154 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0085a157u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085a157 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a159u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a15e; }  /* 0085a159 JE 0x85a15e */
    s3_instruction(c, 0x0085a15bu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085a15b MOV EAX,dword ptr [EAX + -0x4] */
L_0085a15e: ;
    s3_instruction(c, 0x0085a15eu, 3u, 0xff788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xffffffffu);  /* 0085a15e LEA EDI,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x0085a161u, 2u, 0xff85ull, 0x0ull);
    {   /* 0085a161 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a163u, 2u, 0x6b7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0085a1d0; }  /* 0085a163 JL 0x85a1d0 */
L_0085a165: ;
    s3_instruction(c, 0x0085a165u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0085a165 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0085a168u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0085a168 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0085a16bu, 4u, 0x4f8748bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[7] * 8u + 0x4u));  /* 0085a16b MOV ESI,dword ptr [EAX + EDI*0x8 + 0x4] */
    s3_instruction(c, 0x0085a16fu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0085a16f MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0085a172u, 3u, 0x2f883ull, 0x0ull);
    {   /* 0085a172 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a175u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a17c; }  /* 0085a175 JE 0x85a17c */
    s3_instruction(c, 0x0085a177u, 3u, 0x7f883ull, 0x0ull);
    {   /* 0085a177 CMP EAX,0x7 */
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
    s3_instruction(c, 0x0085a17au, 2u, 0x5175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085a1cd; }  /* 0085a17a JNE 0x85a1cd */
L_0085a17c: ;
    s3_instruction(c, 0x0085a17cu, 6u, 0x5d08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5d0u));  /* 0085a17c MOV ECX,dword ptr [EBX + 0x5d0] */
    s3_instruction(c, 0x0085a182u, 6u, 0x5c8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c8u));  /* 0085a182 MOV EAX,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x0085a188u, 3u, 0xc4603ull, 0x0ull);
    {   /* 0085a188 ADD EAX,dword ptr [ESI + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xcu));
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
    s3_instruction(c, 0x0085a18bu, 6u, 0x5cc938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x5ccu));  /* 0085a18b MOV EDX,dword ptr [EBX + 0x5cc] */
    s3_instruction(c, 0x0085a191u, 3u, 0x105603ull, 0x0ull);
    {   /* 0085a191 ADD EDX,dword ptr [ESI + 0x10] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[6] + 0x10u));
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
    s3_instruction(c, 0x0085a194u, 2u, 0xf8d3ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 0085a194 SAR EAX,CL */
    s3_instruction(c, 0x0085a196u, 2u, 0xfad3ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 0085a196 SAR EDX,CL */
    s3_instruction(c, 0x0085a198u, 1u, 0x51ull, 0x0ull);
    {   /* 0085a198 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a199u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a199 MOV ECX,ESP */
    s3_instruction(c, 0x0085a19bu, 6u, 0x5e4832bull, 0x0ull);
    {   /* 0085a19b SUB EAX,dword ptr [EBX + 0x5e4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x5e4u));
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
    s3_instruction(c, 0x0085a1a1u, 6u, 0x5e8932bull, 0x0ull);
    {   /* 0085a1a1 SUB EDX,dword ptr [EBX + 0x5e8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[3] + 0x5e8u));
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
    s3_instruction(c, 0x0085a1a7u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 0085a1a7 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x0085a1aau, 6u, 0x6ac838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6acu));  /* 0085a1aa MOV EAX,dword ptr [EBX + 0x6ac] */
    s3_instruction(c, 0x0085a1b0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085a1b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a1b2u, 3u, 0xb05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[2]));  /* 0085a1b2 MOV dword ptr [EBP + -0x50],EDX */
    s3_instruction(c, 0x0085a1b5u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 0085a1b5 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0085a1b8u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a1b8 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a1bau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a1c2; }  /* 0085a1ba JE 0x85a1c2 */
    s3_instruction(c, 0x0085a1bcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a1bc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a1beu, 1u, 0x50ull, 0x0ull);
    {   /* 0085a1be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a1bfu, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a1bf CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a1c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a1c2u);
L_0085a1c2: ;
    s3_instruction(c, 0x0085a1c2u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0085a1c2 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0085a1c5u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a1c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a1c6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a1c6 MOV ECX,EBX */
    s3_instruction(c, 0x0085a1c8u, 5u, 0x85ee8ull, 0x0ull);
    {   /* 0085a1c8 CALL 0x85aa2b */
        c->r[4] -= 4; wr32(c->r[4], 0x85a1cdu);
        CALL_FN(0085aa2b);
    }
    s3_verify_return(c, 0x0085a1cdu);
L_0085a1cd: ;
    s3_instruction(c, 0x0085a1cdu, 1u, 0x4full, 0x0ull);
    {   /* 0085a1cd DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a1ceu, 2u, 0x9579ull, 0x0ull);
    if (!c->eflags_sf) { RECOMP_BACKEDGE(c); goto L_0085a165; }  /* 0085a1ce JNS 0x85a165 */
L_0085a1d0: ;
    s3_instruction(c, 0x0085a1d0u, 6u, 0x680838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x680u));  /* 0085a1d0 MOV EAX,dword ptr [EBX + 0x680] */
    s3_instruction(c, 0x0085a1d6u, 1u, 0x51ull, 0x0ull);
    {   /* 0085a1d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a1d7u, 2u, 0xff33ull, 0x0ull);
    {   /* 0085a1d7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a1d9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a1d9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a1dbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a1db MOV ECX,ESP */
    s3_instruction(c, 0x0085a1ddu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a1dd MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a1e0u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a1e0 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a1e2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a1ea; }  /* 0085a1e2 JE 0x85a1ea */
    s3_instruction(c, 0x0085a1e4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a1e4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a1e6u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a1e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a1e7u, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a1e7 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a1eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a1eau);
L_0085a1ea: ;
    s3_instruction(c, 0x0085a1eau, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 0085a1ea LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x0085a1f0u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a1f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a1f1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a1f1 MOV ECX,EBX */
    s3_instruction(c, 0x0085a1f3u, 5u, 0x93ae8ull, 0x0ull);
    {   /* 0085a1f3 CALL 0x85ab32 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a1f8u);
        CALL_FN(0085ab32);
    }
    s3_verify_return(c, 0x0085a1f8u);
    s3_instruction(c, 0x0085a1f8u, 6u, 0x684838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x684u));  /* 0085a1f8 MOV EAX,dword ptr [EBX + 0x684] */
    s3_instruction(c, 0x0085a1feu, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a1fe CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a200u, 1u, 0x51ull, 0x0ull);
    {   /* 0085a200 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a201u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a201 MOV ECX,ESP */
    s3_instruction(c, 0x0085a203u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a203 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a206u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a206 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a208u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a210; }  /* 0085a208 JE 0x85a210 */
    s3_instruction(c, 0x0085a20au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a20a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a20cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085a20c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a20du, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a20d CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a210u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a210u);
L_0085a210: ;
    s3_instruction(c, 0x0085a210u, 6u, 0xfffffee4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee4u);  /* 0085a210 LEA EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x0085a216u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a216 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a217u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a217 MOV ECX,EBX */
    s3_instruction(c, 0x0085a219u, 5u, 0x914e8ull, 0x0ull);
    {   /* 0085a219 CALL 0x85ab32 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a21eu);
        CALL_FN(0085ab32);
    }
    s3_verify_return(c, 0x0085a21eu);
    s3_instruction(c, 0x0085a21eu, 6u, 0x688838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x688u));  /* 0085a21e MOV EAX,dword ptr [EBX + 0x688] */
    s3_instruction(c, 0x0085a224u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a224 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a226u, 1u, 0x51ull, 0x0ull);
    {   /* 0085a226 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a227u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a227 MOV ECX,ESP */
    s3_instruction(c, 0x0085a229u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a229 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a22cu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a22c MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a22eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a236; }  /* 0085a22e JE 0x85a236 */
    s3_instruction(c, 0x0085a230u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a230 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a232u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a233u, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a233 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a236u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a236u);
L_0085a236: ;
    s3_instruction(c, 0x0085a236u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 0085a236 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x0085a23cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085a23c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a23du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a23d MOV ECX,EBX */
    s3_instruction(c, 0x0085a23fu, 5u, 0x8eee8ull, 0x0ull);
    {   /* 0085a23f CALL 0x85ab32 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a244u);
        CALL_FN(0085ab32);
    }
    s3_verify_return(c, 0x0085a244u);
    s3_instruction(c, 0x0085a244u, 6u, 0x690838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x690u));  /* 0085a244 MOV EAX,dword ptr [EBX + 0x690] */
    s3_instruction(c, 0x0085a24au, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a24a CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a24cu, 1u, 0x51ull, 0x0ull);
    {   /* 0085a24c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a24du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a24d MOV ECX,ESP */
    s3_instruction(c, 0x0085a24fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a24f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a252u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a252 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a254u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a25c; }  /* 0085a254 JE 0x85a25c */
    s3_instruction(c, 0x0085a256u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a256 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a258u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a258 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a259u, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a259 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a25cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a25cu);
L_0085a25c: ;
    s3_instruction(c, 0x0085a25cu, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 0085a25c LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x0085a262u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a262 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a263u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a263 MOV ECX,EBX */
    s3_instruction(c, 0x0085a265u, 5u, 0x8c8e8ull, 0x0ull);
    {   /* 0085a265 CALL 0x85ab32 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a26au);
        CALL_FN(0085ab32);
    }
    s3_verify_return(c, 0x0085a26au);
    s3_instruction(c, 0x0085a26au, 6u, 0x694838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x694u));  /* 0085a26a MOV EAX,dword ptr [EBX + 0x694] */
    s3_instruction(c, 0x0085a270u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a270 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a272u, 1u, 0x51ull, 0x0ull);
    {   /* 0085a272 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a273u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a273 MOV ECX,ESP */
    s3_instruction(c, 0x0085a275u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a275 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a278u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a278 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a27au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a282; }  /* 0085a27a JE 0x85a282 */
    s3_instruction(c, 0x0085a27cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a27c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a27eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085a27e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a27fu, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a27f CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a282u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a282u);
L_0085a282: ;
    s3_instruction(c, 0x0085a282u, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 0085a282 LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x0085a288u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a288 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a289u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a289 MOV ECX,EBX */
    s3_instruction(c, 0x0085a28bu, 5u, 0x8a2e8ull, 0x0ull);
    {   /* 0085a28b CALL 0x85ab32 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a290u);
        CALL_FN(0085ab32);
    }
    s3_verify_return(c, 0x0085a290u);
    s3_instruction(c, 0x0085a290u, 6u, 0x68c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x68cu));  /* 0085a290 MOV EAX,dword ptr [EBX + 0x68c] */
    s3_instruction(c, 0x0085a296u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a296 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a298u, 1u, 0x51ull, 0x0ull);
    {   /* 0085a298 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a299u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a299 MOV ECX,ESP */
    s3_instruction(c, 0x0085a29bu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a29b MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a29eu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a29e MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a2a0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a2a8; }  /* 0085a2a0 JE 0x85a2a8 */
    s3_instruction(c, 0x0085a2a2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a2a2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a2a4u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a2a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a2a5u, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a2a5 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a2a8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a2a8u);
L_0085a2a8: ;
    s3_instruction(c, 0x0085a2a8u, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 0085a2a8 LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x0085a2aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0085a2ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a2afu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a2af MOV ECX,EBX */
    s3_instruction(c, 0x0085a2b1u, 5u, 0x87ce8ull, 0x0ull);
    {   /* 0085a2b1 CALL 0x85ab32 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a2b6u);
        CALL_FN(0085ab32);
    }
    s3_verify_return(c, 0x0085a2b6u);
    s3_instruction(c, 0x0085a2b6u, 5u, 0xffbdd751e8ull, 0x0ull);
    {   /* 0085a2b6 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x85a2bbu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0085a2bbu);
    s3_instruction(c, 0x0085a2bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0085a2bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a2bdu, 6u, 0x83840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085a346; }  /* 0085a2bd JE 0x85a346 */
    s3_instruction(c, 0x0085a2c3u, 5u, 0xffbdd744e8ull, 0x0ull);
    {   /* 0085a2c3 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x85a2c8u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0085a2c8u);
    s3_instruction(c, 0x0085a2c8u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0085a2c8 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a2cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085a2ca MOV ECX,EAX */
    s3_instruction(c, 0x0085a2ccu, 3u, 0x1c52ffull, 0x0ull);
    {   /* 0085a2cc CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x85a2cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a2cfu);
    s3_instruction(c, 0x0085a2cfu, 3u, 0x13f883ull, 0x0ull);
    {   /* 0085a2cf CMP EAX,0x13 */
        uint32_t a_ = c->r[0], b_ = 0x13u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a2d2u, 2u, 0x7275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085a346; }  /* 0085a2d2 JNE 0x85a346 */
    s3_instruction(c, 0x0085a2d4u, 6u, 0x6d0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6d0u));  /* 0085a2d4 MOV EAX,dword ptr [EBX + 0x6d0] */
    s3_instruction(c, 0x0085a2dau, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a2da CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a2dcu, 1u, 0x51ull, 0x0ull);
    {   /* 0085a2dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a2ddu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a2dd MOV ECX,ESP */
    s3_instruction(c, 0x0085a2dfu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a2df MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a2e2u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a2e2 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a2e4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a2ec; }  /* 0085a2e4 JE 0x85a2ec */
    s3_instruction(c, 0x0085a2e6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a2e6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a2e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a2e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a2e9u, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a2e9 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a2ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a2ecu);
L_0085a2ec: ;
    s3_instruction(c, 0x0085a2ecu, 6u, 0xfffffe6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe6cu);  /* 0085a2ec LEA EAX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x0085a2f2u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a2f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a2f3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a2f3 MOV ECX,EBX */
    s3_instruction(c, 0x0085a2f5u, 5u, 0x838e8ull, 0x0ull);
    {   /* 0085a2f5 CALL 0x85ab32 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a2fau);
        CALL_FN(0085ab32);
    }
    s3_verify_return(c, 0x0085a2fau);
    s3_instruction(c, 0x0085a2fau, 6u, 0x6d4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6d4u));  /* 0085a2fa MOV EAX,dword ptr [EBX + 0x6d4] */
    s3_instruction(c, 0x0085a300u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a300 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a302u, 1u, 0x51ull, 0x0ull);
    {   /* 0085a302 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a303u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a303 MOV ECX,ESP */
    s3_instruction(c, 0x0085a305u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a305 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a308u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a308 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a30au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a312; }  /* 0085a30a JE 0x85a312 */
    s3_instruction(c, 0x0085a30cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a30c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a30eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085a30e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a30fu, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a30f CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a312u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a312u);
L_0085a312: ;
    s3_instruction(c, 0x0085a312u, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 0085a312 LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x0085a318u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a318 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a319u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a319 MOV ECX,EBX */
    s3_instruction(c, 0x0085a31bu, 5u, 0x812e8ull, 0x0ull);
    {   /* 0085a31b CALL 0x85ab32 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a320u);
        CALL_FN(0085ab32);
    }
    s3_verify_return(c, 0x0085a320u);
    s3_instruction(c, 0x0085a320u, 6u, 0x6d8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6d8u));  /* 0085a320 MOV EAX,dword ptr [EBX + 0x6d8] */
    s3_instruction(c, 0x0085a326u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a326 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a328u, 1u, 0x51ull, 0x0ull);
    {   /* 0085a328 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a329u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a329 MOV ECX,ESP */
    s3_instruction(c, 0x0085a32bu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a32b MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a32eu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a32e MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a330u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a338; }  /* 0085a330 JE 0x85a338 */
    s3_instruction(c, 0x0085a332u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a332 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a334u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a334 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a335u, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a335 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a338u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a338u);
L_0085a338: ;
    s3_instruction(c, 0x0085a338u, 6u, 0xfffffe94858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe94u);  /* 0085a338 LEA EAX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x0085a33eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085a33e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a33fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a33f MOV ECX,EBX */
    s3_instruction(c, 0x0085a341u, 5u, 0x7ece8ull, 0x0ull);
    {   /* 0085a341 CALL 0x85ab32 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a346u);
        CALL_FN(0085ab32);
    }
    s3_verify_return(c, 0x0085a346u);
L_0085a346: ;
    s3_instruction(c, 0x0085a346u, 5u, 0xaf3704beull, 0x0ull);
    c->r[6] = 0xaf3704u;  /* 0085a346 MOV ESI,0xaf3704 */
    s3_instruction(c, 0x0085a34bu, 6u, 0xfffffeb0bd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeb0u), (uint32_t)(c->r[7]));  /* 0085a34b MOV dword ptr [EBP + -0x150],EDI */
    s3_instruction(c, 0x0085a351u, 6u, 0xfffffeb4bd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeb4u), (uint32_t)(c->r[7]));  /* 0085a351 MOV dword ptr [EBP + -0x14c],EDI */
    s3_instruction(c, 0x0085a357u, 6u, 0xfffffeb8bd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeb8u), (uint32_t)(c->r[7]));  /* 0085a357 MOV dword ptr [EBP + -0x148],EDI */
    s3_instruction(c, 0x0085a35du, 6u, 0xfffffea8b589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffea8u), (uint32_t)(c->r[6]));  /* 0085a35d MOV dword ptr [EBP + -0x158],ESI */
    s3_instruction(c, 0x0085a363u, 6u, 0xfffffed8bd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffed8u), (uint32_t)(c->r[7]));  /* 0085a363 MOV dword ptr [EBP + -0x128],EDI */
    s3_instruction(c, 0x0085a369u, 6u, 0xfffffedcbd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffedcu), (uint32_t)(c->r[7]));  /* 0085a369 MOV dword ptr [EBP + -0x124],EDI */
    s3_instruction(c, 0x0085a36fu, 6u, 0xfffffee0bd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffee0u), (uint32_t)(c->r[7]));  /* 0085a36f MOV dword ptr [EBP + -0x120],EDI */
    s3_instruction(c, 0x0085a375u, 6u, 0xfffffed0b589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffed0u), (uint32_t)(c->r[6]));  /* 0085a375 MOV dword ptr [EBP + -0x130],ESI */
    s3_instruction(c, 0x0085a37bu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0085a37b MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0085a37fu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0085a37f MOV dword ptr [EBP + -0x14],EDI */
L_0085a382: ;
    s3_instruction(c, 0x0085a382u, 6u, 0x5f0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5f0u));  /* 0085a382 MOV EAX,dword ptr [EBX + 0x5f0] */
    s3_instruction(c, 0x0085a388u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a388 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a38au, 6u, 0x157840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085a4e7; }  /* 0085a38a JE 0x85a4e7 */
    s3_instruction(c, 0x0085a390u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0085a390 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085a393u, 3u, 0xfc483bull, 0x0ull);
    {   /* 0085a393 CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x0085a396u, 6u, 0x14b830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0085a4e7; }  /* 0085a396 JAE 0x85a4e7 */
    s3_instruction(c, 0x0085a39cu, 3u, 0xc8148dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[1] * 8u);  /* 0085a39c LEA EDX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0085a39fu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 0085a39f MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x0085a3a1u, 6u, 0x5c88303ull, 0x0ull);
    {   /* 0085a3a1 ADD EAX,dword ptr [EBX + 0x5c8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x5c8u));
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
    s3_instruction(c, 0x0085a3a7u, 6u, 0x5d08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5d0u));  /* 0085a3a7 MOV ECX,dword ptr [EBX + 0x5d0] */
    s3_instruction(c, 0x0085a3adu, 3u, 0x4528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 0085a3ad MOV EDX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x0085a3b0u, 6u, 0x5cc9303ull, 0x0ull);
    {   /* 0085a3b0 ADD EDX,dword ptr [EBX + 0x5cc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[3] + 0x5ccu));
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
    s3_instruction(c, 0x0085a3b6u, 2u, 0xf8d3ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 0085a3b6 SAR EAX,CL */
    s3_instruction(c, 0x0085a3b8u, 2u, 0xfad3ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 0085a3b8 SAR EDX,CL */
    s3_instruction(c, 0x0085a3bau, 6u, 0x5f48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5f4u);  /* 0085a3ba LEA ECX,dword ptr [EBX + 0x5f4] */
    s3_instruction(c, 0x0085a3c0u, 6u, 0x5e4832bull, 0x0ull);
    {   /* 0085a3c0 SUB EAX,dword ptr [EBX + 0x5e4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x5e4u));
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
    s3_instruction(c, 0x0085a3c6u, 6u, 0x5e8932bull, 0x0ull);
    {   /* 0085a3c6 SUB EDX,dword ptr [EBX + 0x5e8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[3] + 0x5e8u));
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
    s3_instruction(c, 0x0085a3ccu, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 0085a3cc MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x0085a3cfu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0085a3cf LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0085a3d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a3d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a3d3u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0085a3d3 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085a3d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a3d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a3d7u, 3u, 0xb05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[2]));  /* 0085a3d7 MOV dword ptr [EBP + -0x50],EDX */
    s3_instruction(c, 0x0085a3dau, 5u, 0xffd82f2ce8ull, 0x0ull);
    {   /* 0085a3da CALL 0x5dd30b */
        c->r[4] -= 4; wr32(c->r[4], 0x85a3dfu);
        recomp_call(c, 0x5dd30bu);
    }
    s3_verify_return(c, 0x0085a3dfu);
    s3_instruction(c, 0x0085a3dfu, 3u, 0xe075ffull, 0x0ull);
    {   /* 0085a3df PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a3e2u, 6u, 0xbed7800d8bull, 0x0ull);
    c->r[1] = rd32(0xbed780u);  /* 0085a3e2 MOV ECX,dword ptr [0xbed780] */
    s3_instruction(c, 0x0085a3e8u, 5u, 0xffe7f308e8ull, 0x0ull);
    {   /* 0085a3e8 CALL 0x6d96f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a3edu);
        CALL_FN(006d96f5);
    }
    s3_verify_return(c, 0x0085a3edu);
    s3_instruction(c, 0x0085a3edu, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a3ed CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a3efu, 6u, 0xb5840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085a4aa; }  /* 0085a3ef JE 0x85a4aa */
    s3_instruction(c, 0x0085a3f5u, 6u, 0x134b839ull, 0x0ull);
    {   /* 0085a3f5 CMP dword ptr [EAX + 0x134],EDI */
        uint32_t ad_ = (c->r[0] + 0x134u);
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
    s3_instruction(c, 0x0085a3fbu, 6u, 0xde840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085a4df; }  /* 0085a3fb JE 0x85a4df */
    s3_instruction(c, 0x0085a401u, 6u, 0x144b839ull, 0x0ull);
    {   /* 0085a401 CMP dword ptr [EAX + 0x144],EDI */
        uint32_t ad_ = (c->r[0] + 0x144u);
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
    s3_instruction(c, 0x0085a407u, 6u, 0xd2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0085a4df; }  /* 0085a407 JNE 0x85a4df */
    s3_instruction(c, 0x0085a40du, 6u, 0xd8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xd8u));  /* 0085a40d MOV EAX,dword ptr [EAX + 0xd8] */
    s3_instruction(c, 0x0085a413u, 2u, 0xc72bull, 0x0ull);
    {   /* 0085a413 SUB EAX,EDI */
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
    s3_instruction(c, 0x0085a415u, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a45c; }  /* 0085a415 JE 0x85a45c */
    s3_instruction(c, 0x0085a417u, 1u, 0x48ull, 0x0ull);
    {   /* 0085a417 DEC EAX */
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
    s3_instruction(c, 0x0085a418u, 1u, 0x48ull, 0x0ull);
    {   /* 0085a418 DEC EAX */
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
    s3_instruction(c, 0x0085a419u, 6u, 0x9d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0085a4bc; }  /* 0085a419 JNE 0x85a4bc */
    s3_instruction(c, 0x0085a41fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0085a41f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085a422u, 6u, 0x5f0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5f0u));  /* 0085a422 MOV EAX,dword ptr [EBX + 0x5f0] */
    s3_instruction(c, 0x0085a428u, 3u, 0xc8348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[1] * 8u));  /* 0085a428 MOV ESI,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0085a42bu, 6u, 0x5c8b303ull, 0x0ull);
    {   /* 0085a42b ADD ESI,dword ptr [EBX + 0x5c8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x5c8u));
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
    s3_instruction(c, 0x0085a431u, 4u, 0x4c87c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 0085a431 MOV EDI,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x0085a435u, 6u, 0x5ccbb03ull, 0x0ull);
    {   /* 0085a435 ADD EDI,dword ptr [EBX + 0x5cc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0x5ccu));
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
    s3_instruction(c, 0x0085a43bu, 3u, 0xc8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u);  /* 0085a43b LEA EAX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0085a43eu, 6u, 0x5d08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5d0u));  /* 0085a43e MOV ECX,dword ptr [EBX + 0x5d0] */
    s3_instruction(c, 0x0085a444u, 2u, 0xfed3ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], (uint32_t)(uint8_t)c->r[1]);  /* 0085a444 SAR ESI,CL */
    s3_instruction(c, 0x0085a446u, 2u, 0xffd3ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 0085a446 SAR EDI,CL */
    s3_instruction(c, 0x0085a448u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 0085a448 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x0085a44eu, 6u, 0x5e4b32bull, 0x0ull);
    {   /* 0085a44e SUB ESI,dword ptr [EBX + 0x5e4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x5e4u));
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
    s3_instruction(c, 0x0085a454u, 6u, 0x5e8bb2bull, 0x0ull);
    {   /* 0085a454 SUB EDI,dword ptr [EBX + 0x5e8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0x5e8u));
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
    s3_instruction(c, 0x0085a45au, 2u, 0x3bebull, 0x0ull);
    goto L_0085a497;  /* 0085a45a JMP 0x85a497 */
L_0085a45c: ;
    s3_instruction(c, 0x0085a45cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0085a45c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085a45fu, 6u, 0x5f0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5f0u));  /* 0085a45f MOV EAX,dword ptr [EBX + 0x5f0] */
    s3_instruction(c, 0x0085a465u, 3u, 0xc8348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[1] * 8u));  /* 0085a465 MOV ESI,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0085a468u, 6u, 0x5c8b303ull, 0x0ull);
    {   /* 0085a468 ADD ESI,dword ptr [EBX + 0x5c8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x5c8u));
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
    s3_instruction(c, 0x0085a46eu, 4u, 0x4c87c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 0085a46e MOV EDI,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x0085a472u, 6u, 0x5ccbb03ull, 0x0ull);
    {   /* 0085a472 ADD EDI,dword ptr [EBX + 0x5cc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0x5ccu));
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
    s3_instruction(c, 0x0085a478u, 3u, 0xc8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u);  /* 0085a478 LEA EAX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0085a47bu, 6u, 0x5d08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5d0u));  /* 0085a47b MOV ECX,dword ptr [EBX + 0x5d0] */
    s3_instruction(c, 0x0085a481u, 2u, 0xfed3ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], (uint32_t)(uint8_t)c->r[1]);  /* 0085a481 SAR ESI,CL */
    s3_instruction(c, 0x0085a483u, 2u, 0xffd3ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 0085a483 SAR EDI,CL */
    s3_instruction(c, 0x0085a485u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 0085a485 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x0085a48bu, 6u, 0x5e4b32bull, 0x0ull);
    {   /* 0085a48b SUB ESI,dword ptr [EBX + 0x5e4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x5e4u));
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
    s3_instruction(c, 0x0085a491u, 6u, 0x5e8bb2bull, 0x0ull);
    {   /* 0085a491 SUB EDI,dword ptr [EBX + 0x5e8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0x5e8u));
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
L_0085a497: ;
    s3_instruction(c, 0x0085a497u, 5u, 0xffcaebbde8ull, 0x0ull);
    {   /* 0085a497 CALL 0x509059 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a49cu);
        recomp_call(c, 0x509059u);
    }
    s3_verify_return(c, 0x0085a49cu);
    s3_instruction(c, 0x0085a49cu, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0085a49c MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x0085a49eu, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 0085a49e MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x0085a4a1u, 2u, 0xff33ull, 0x0ull);
    {   /* 0085a4a1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a4a3u, 5u, 0xaf3704beull, 0x0ull);
    c->r[6] = 0xaf3704u;  /* 0085a4a3 MOV ESI,0xaf3704 */
    s3_instruction(c, 0x0085a4a8u, 2u, 0x35ebull, 0x0ull);
    goto L_0085a4df;  /* 0085a4a8 JMP 0x85a4df */
L_0085a4aa: ;
    s3_instruction(c, 0x0085a4aau, 3u, 0xe075ffull, 0x0ull);
    {   /* 0085a4aa PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a4adu, 6u, 0xbed7800d8bull, 0x0ull);
    c->r[1] = rd32(0xbed780u);  /* 0085a4ad MOV ECX,dword ptr [0xbed780] */
    s3_instruction(c, 0x0085a4b3u, 5u, 0xffe7f265e8ull, 0x0ull);
    {   /* 0085a4b3 CALL 0x6d971d */
        c->r[4] -= 4; wr32(c->r[4], 0x85a4b8u);
        CALL_FN(006d971d);
    }
    s3_verify_return(c, 0x0085a4b8u);
    s3_instruction(c, 0x0085a4b8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085a4b8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a4bau, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a4df; }  /* 0085a4ba JE 0x85a4df */
L_0085a4bc: ;
    s3_instruction(c, 0x0085a4bcu, 6u, 0x698838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x698u));  /* 0085a4bc MOV EAX,dword ptr [EBX + 0x698] */
    s3_instruction(c, 0x0085a4c2u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a4c2 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a4c4u, 1u, 0x51ull, 0x0ull);
    {   /* 0085a4c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a4c5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a4c5 MOV ECX,ESP */
    s3_instruction(c, 0x0085a4c7u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a4c7 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a4cau, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a4ca MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a4ccu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a4d4; }  /* 0085a4cc JE 0x85a4d4 */
    s3_instruction(c, 0x0085a4ceu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a4ce MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a4d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a4d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a4d1u, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a4d1 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a4d4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a4d4u);
L_0085a4d4: ;
    s3_instruction(c, 0x0085a4d4u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0085a4d4 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0085a4d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a4d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a4d8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a4d8 MOV ECX,EBX */
    s3_instruction(c, 0x0085a4dau, 5u, 0x54ce8ull, 0x0ull);
    {   /* 0085a4da CALL 0x85aa2b */
        c->r[4] -= 4; wr32(c->r[4], 0x85a4dfu);
        CALL_FN(0085aa2b);
    }
    s3_verify_return(c, 0x0085a4dfu);
L_0085a4df: ;
    s3_instruction(c, 0x0085a4dfu, 3u, 0xec45ffull, 0x0ull);
    {   /* 0085a4df INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0085a4e2u, 5u, 0xfffffe9be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0085a382;  /* 0085a4e2 JMP 0x85a382 */
L_0085a4e7: ;
    s3_instruction(c, 0x0085a4e7u, 6u, 0x6a0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6a0u));  /* 0085a4e7 MOV EAX,dword ptr [EBX + 0x6a0] */
    s3_instruction(c, 0x0085a4edu, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a4ed CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a4efu, 1u, 0x51ull, 0x0ull);
    {   /* 0085a4ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a4f0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a4f0 MOV ECX,ESP */
    s3_instruction(c, 0x0085a4f2u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a4f2 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a4f5u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a4f5 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a4f7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a4ff; }  /* 0085a4f7 JE 0x85a4ff */
    s3_instruction(c, 0x0085a4f9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a4f9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a4fbu, 1u, 0x50ull, 0x0ull);
    {   /* 0085a4fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a4fcu, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a4fc CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a4ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a4ffu);
L_0085a4ff: ;
    s3_instruction(c, 0x0085a4ffu, 6u, 0xfffffea8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea8u);  /* 0085a4ff LEA EAX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x0085a505u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a505 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a506u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a506 MOV ECX,EBX */
    s3_instruction(c, 0x0085a508u, 5u, 0x625e8ull, 0x0ull);
    {   /* 0085a508 CALL 0x85ab32 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a50du);
        CALL_FN(0085ab32);
    }
    s3_verify_return(c, 0x0085a50du);
    s3_instruction(c, 0x0085a50du, 6u, 0x69c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x69cu));  /* 0085a50d MOV EAX,dword ptr [EBX + 0x69c] */
    s3_instruction(c, 0x0085a513u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a513 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a515u, 1u, 0x51ull, 0x0ull);
    {   /* 0085a515 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a516u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a516 MOV ECX,ESP */
    s3_instruction(c, 0x0085a518u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a518 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a51bu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a51b MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a51du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a525; }  /* 0085a51d JE 0x85a525 */
    s3_instruction(c, 0x0085a51fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a51f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a521u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a521 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a522u, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a522 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a525u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a525u);
L_0085a525: ;
    s3_instruction(c, 0x0085a525u, 6u, 0xfffffed0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed0u);  /* 0085a525 LEA EAX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x0085a52bu, 1u, 0x50ull, 0x0ull);
    {   /* 0085a52b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a52cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a52c MOV ECX,EBX */
    s3_instruction(c, 0x0085a52eu, 5u, 0x5ffe8ull, 0x0ull);
    {   /* 0085a52e CALL 0x85ab32 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a533u);
        CALL_FN(0085ab32);
    }
    s3_verify_return(c, 0x0085a533u);
    s3_instruction(c, 0x0085a533u, 6u, 0x6dc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6dcu));  /* 0085a533 MOV EAX,dword ptr [EBX + 0x6dc] */
    s3_instruction(c, 0x0085a539u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a539 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a53bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a542; }  /* 0085a53b JE 0x85a542 */
    s3_instruction(c, 0x0085a53du, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085a53d MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0085a540u, 2u, 0x2ebull, 0x0ull);
    goto L_0085a544;  /* 0085a540 JMP 0x85a544 */
L_0085a542: ;
    s3_instruction(c, 0x0085a542u, 2u, 0xc033ull, 0x0ull);
    {   /* 0085a542 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085a544: ;
    s3_instruction(c, 0x0085a544u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a544 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a546u, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a596; }  /* 0085a546 JE 0x85a596 */
    s3_instruction(c, 0x0085a548u, 6u, 0x5dc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5dcu));  /* 0085a548 MOV EAX,dword ptr [EBX + 0x5dc] */
    s3_instruction(c, 0x0085a54eu, 1u, 0x40ull, 0x0ull);
    {   /* 0085a54e INC EAX */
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
    s3_instruction(c, 0x0085a54fu, 6u, 0x6b0bb39ull, 0x0ull);
    {   /* 0085a54f CMP dword ptr [EBX + 0x6b0],EDI */
        uint32_t ad_ = (c->r[3] + 0x6b0u);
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
    s3_instruction(c, 0x0085a555u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0085a555 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0085a558u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085a564; }  /* 0085a558 JNE 0x85a564 */
    s3_instruction(c, 0x0085a55au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085a55a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a55fu, 5u, 0x205880e8ull, 0x0ull);
    {   /* 0085a55f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a564u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085a564u);
L_0085a564: ;
    s3_instruction(c, 0x0085a564u, 6u, 0x6b08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x6b0u));  /* 0085a564 MOV ECX,dword ptr [EBX + 0x6b0] */
    s3_instruction(c, 0x0085a56au, 5u, 0xffbb13d8e8ull, 0x0ull);
    {   /* 0085a56a CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a56fu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085a56fu);
    s3_instruction(c, 0x0085a56fu, 1u, 0x40ull, 0x0ull);
    {   /* 0085a56f INC EAX */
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
    s3_instruction(c, 0x0085a570u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085a570 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085a573u, 6u, 0x6b0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6b0u));  /* 0085a573 MOV EAX,dword ptr [EBX + 0x6b0] */
    s3_instruction(c, 0x0085a579u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a579 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a57bu, 1u, 0x51ull, 0x0ull);
    {   /* 0085a57b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a57cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a57c MOV ECX,ESP */
    s3_instruction(c, 0x0085a57eu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a57e MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a581u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a581 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a583u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a58b; }  /* 0085a583 JE 0x85a58b */
    s3_instruction(c, 0x0085a585u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a585 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a587u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a587 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a588u, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a588 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a58bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a58bu);
L_0085a58b: ;
    s3_instruction(c, 0x0085a58bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0085a58b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085a58eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085a58e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a58fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a58f MOV ECX,EBX */
    s3_instruction(c, 0x0085a591u, 5u, 0x495e8ull, 0x0ull);
    {   /* 0085a591 CALL 0x85aa2b */
        c->r[4] -= 4; wr32(c->r[4], 0x85a596u);
        CALL_FN(0085aa2b);
    }
    s3_verify_return(c, 0x0085a596u);
L_0085a596: ;
    s3_instruction(c, 0x0085a596u, 6u, 0x6e0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6e0u));  /* 0085a596 MOV EAX,dword ptr [EBX + 0x6e0] */
    s3_instruction(c, 0x0085a59cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a59c CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a59eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a5a5; }  /* 0085a59e JE 0x85a5a5 */
    s3_instruction(c, 0x0085a5a0u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085a5a0 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0085a5a3u, 2u, 0x2ebull, 0x0ull);
    goto L_0085a5a7;  /* 0085a5a3 JMP 0x85a5a7 */
L_0085a5a5: ;
    s3_instruction(c, 0x0085a5a5u, 2u, 0xc033ull, 0x0ull);
    {   /* 0085a5a5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085a5a7: ;
    s3_instruction(c, 0x0085a5a7u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a5a7 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a5a9u, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a5fd; }  /* 0085a5a9 JE 0x85a5fd */
    s3_instruction(c, 0x0085a5abu, 6u, 0x5b0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5b0u));  /* 0085a5ab MOV EAX,dword ptr [EBX + 0x5b0] */
    s3_instruction(c, 0x0085a5b1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0085a5b1 CDQ */
    s3_instruction(c, 0x0085a5b2u, 2u, 0xc22bull, 0x0ull);
    {   /* 0085a5b2 SUB EAX,EDX */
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
    s3_instruction(c, 0x0085a5b4u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0085a5b4 SAR EAX,0x1 */
    s3_instruction(c, 0x0085a5b6u, 6u, 0x6b4bb39ull, 0x0ull);
    {   /* 0085a5b6 CMP dword ptr [EBX + 0x6b4],EDI */
        uint32_t ad_ = (c->r[3] + 0x6b4u);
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
    s3_instruction(c, 0x0085a5bcu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0085a5bc MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0085a5bfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085a5cb; }  /* 0085a5bf JNE 0x85a5cb */
    s3_instruction(c, 0x0085a5c1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085a5c1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a5c6u, 5u, 0x205819e8ull, 0x0ull);
    {   /* 0085a5c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a5cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085a5cbu);
L_0085a5cb: ;
    s3_instruction(c, 0x0085a5cbu, 6u, 0x6b48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x6b4u));  /* 0085a5cb MOV ECX,dword ptr [EBX + 0x6b4] */
    s3_instruction(c, 0x0085a5d1u, 5u, 0xffbb1371e8ull, 0x0ull);
    {   /* 0085a5d1 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a5d6u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085a5d6u);
    s3_instruction(c, 0x0085a5d6u, 1u, 0x40ull, 0x0ull);
    {   /* 0085a5d6 INC EAX */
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
    s3_instruction(c, 0x0085a5d7u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085a5d7 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085a5dau, 6u, 0x6b4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6b4u));  /* 0085a5da MOV EAX,dword ptr [EBX + 0x6b4] */
    s3_instruction(c, 0x0085a5e0u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a5e0 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a5e2u, 1u, 0x51ull, 0x0ull);
    {   /* 0085a5e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a5e3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a5e3 MOV ECX,ESP */
    s3_instruction(c, 0x0085a5e5u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a5e5 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a5e8u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a5e8 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a5eau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a5f2; }  /* 0085a5ea JE 0x85a5f2 */
    s3_instruction(c, 0x0085a5ecu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a5ec MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a5eeu, 1u, 0x50ull, 0x0ull);
    {   /* 0085a5ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a5efu, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a5ef CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a5f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a5f2u);
L_0085a5f2: ;
    s3_instruction(c, 0x0085a5f2u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0085a5f2 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085a5f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a5f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a5f6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a5f6 MOV ECX,EBX */
    s3_instruction(c, 0x0085a5f8u, 5u, 0x42ee8ull, 0x0ull);
    {   /* 0085a5f8 CALL 0x85aa2b */
        c->r[4] -= 4; wr32(c->r[4], 0x85a5fdu);
        CALL_FN(0085aa2b);
    }
    s3_verify_return(c, 0x0085a5fdu);
L_0085a5fd: ;
    s3_instruction(c, 0x0085a5fdu, 6u, 0x6e4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6e4u));  /* 0085a5fd MOV EAX,dword ptr [EBX + 0x6e4] */
    s3_instruction(c, 0x0085a603u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a603 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a605u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a60c; }  /* 0085a605 JE 0x85a60c */
    s3_instruction(c, 0x0085a607u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085a607 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0085a60au, 2u, 0x2ebull, 0x0ull);
    goto L_0085a60e;  /* 0085a60a JMP 0x85a60e */
L_0085a60c: ;
    s3_instruction(c, 0x0085a60cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0085a60c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085a60e: ;
    s3_instruction(c, 0x0085a60eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a60e CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a610u, 2u, 0x7374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a685; }  /* 0085a610 JE 0x85a685 */
    s3_instruction(c, 0x0085a612u, 6u, 0x6b8bb39ull, 0x0ull);
    {   /* 0085a612 CMP dword ptr [EBX + 0x6b8],EDI */
        uint32_t ad_ = (c->r[3] + 0x6b8u);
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
    s3_instruction(c, 0x0085a618u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085a624; }  /* 0085a618 JNE 0x85a624 */
    s3_instruction(c, 0x0085a61au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085a61a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a61fu, 5u, 0x2057c0e8ull, 0x0ull);
    {   /* 0085a61f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a624u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085a624u);
L_0085a624: ;
    s3_instruction(c, 0x0085a624u, 6u, 0x6b88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x6b8u));  /* 0085a624 MOV ECX,dword ptr [EBX + 0x6b8] */
    s3_instruction(c, 0x0085a62au, 5u, 0xffbb12f1e8ull, 0x0ull);
    {   /* 0085a62a CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a62fu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0085a62fu);
    s3_instruction(c, 0x0085a62fu, 6u, 0x5b08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5b0u));  /* 0085a62f MOV ECX,dword ptr [EBX + 0x5b0] */
    s3_instruction(c, 0x0085a635u, 6u, 0x5dc8b03ull, 0x0ull);
    {   /* 0085a635 ADD ECX,dword ptr [EBX + 0x5dc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x5dcu));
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
    s3_instruction(c, 0x0085a63bu, 2u, 0xc82bull, 0x0ull);
    {   /* 0085a63b SUB ECX,EAX */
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
    s3_instruction(c, 0x0085a63du, 1u, 0x49ull, 0x0ull);
    {   /* 0085a63d DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a63eu, 6u, 0x6b8bb39ull, 0x0ull);
    {   /* 0085a63e CMP dword ptr [EBX + 0x6b8],EDI */
        uint32_t ad_ = (c->r[3] + 0x6b8u);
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
    s3_instruction(c, 0x0085a644u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0085a644 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x0085a647u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085a653; }  /* 0085a647 JNE 0x85a653 */
    s3_instruction(c, 0x0085a649u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085a649 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a64eu, 5u, 0x205791e8ull, 0x0ull);
    {   /* 0085a64e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a653u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085a653u);
L_0085a653: ;
    s3_instruction(c, 0x0085a653u, 6u, 0x6b88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x6b8u));  /* 0085a653 MOV ECX,dword ptr [EBX + 0x6b8] */
    s3_instruction(c, 0x0085a659u, 5u, 0xffbb12e9e8ull, 0x0ull);
    {   /* 0085a659 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a65eu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085a65eu);
    s3_instruction(c, 0x0085a65eu, 1u, 0x40ull, 0x0ull);
    {   /* 0085a65e INC EAX */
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
    s3_instruction(c, 0x0085a65fu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085a65f MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085a662u, 6u, 0x6b8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6b8u));  /* 0085a662 MOV EAX,dword ptr [EBX + 0x6b8] */
    s3_instruction(c, 0x0085a668u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a668 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a66au, 1u, 0x51ull, 0x0ull);
    {   /* 0085a66a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a66bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a66b MOV ECX,ESP */
    s3_instruction(c, 0x0085a66du, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a66d MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a670u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a670 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a672u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a67a; }  /* 0085a672 JE 0x85a67a */
    s3_instruction(c, 0x0085a674u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a674 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a676u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a676 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a677u, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a677 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a67au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a67au);
L_0085a67a: ;
    s3_instruction(c, 0x0085a67au, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0085a67a LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085a67du, 1u, 0x50ull, 0x0ull);
    {   /* 0085a67d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a67eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a67e MOV ECX,EBX */
    s3_instruction(c, 0x0085a680u, 5u, 0x3a6e8ull, 0x0ull);
    {   /* 0085a680 CALL 0x85aa2b */
        c->r[4] -= 4; wr32(c->r[4], 0x85a685u);
        CALL_FN(0085aa2b);
    }
    s3_verify_return(c, 0x0085a685u);
L_0085a685: ;
    s3_instruction(c, 0x0085a685u, 6u, 0x6e8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6e8u));  /* 0085a685 MOV EAX,dword ptr [EBX + 0x6e8] */
    s3_instruction(c, 0x0085a68bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a68b CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a68du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a694; }  /* 0085a68d JE 0x85a694 */
    s3_instruction(c, 0x0085a68fu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085a68f MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0085a692u, 2u, 0x2ebull, 0x0ull);
    goto L_0085a696;  /* 0085a692 JMP 0x85a696 */
L_0085a694: ;
    s3_instruction(c, 0x0085a694u, 2u, 0xc033ull, 0x0ull);
    {   /* 0085a694 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085a696: ;
    s3_instruction(c, 0x0085a696u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a696 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a698u, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a6ef; }  /* 0085a698 JE 0x85a6ef */
    s3_instruction(c, 0x0085a69au, 6u, 0x5dc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5dcu));  /* 0085a69a MOV EAX,dword ptr [EBX + 0x5dc] */
    s3_instruction(c, 0x0085a6a0u, 1u, 0x40ull, 0x0ull);
    {   /* 0085a6a0 INC EAX */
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
    s3_instruction(c, 0x0085a6a1u, 6u, 0x6c8bb39ull, 0x0ull);
    {   /* 0085a6a1 CMP dword ptr [EBX + 0x6c8],EDI */
        uint32_t ad_ = (c->r[3] + 0x6c8u);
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
    s3_instruction(c, 0x0085a6a7u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0085a6a7 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0085a6aau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085a6b6; }  /* 0085a6aa JNE 0x85a6b6 */
    s3_instruction(c, 0x0085a6acu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085a6ac PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a6b1u, 5u, 0x20572ee8ull, 0x0ull);
    {   /* 0085a6b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a6b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085a6b6u);
L_0085a6b6: ;
    s3_instruction(c, 0x0085a6b6u, 6u, 0x6c88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x6c8u));  /* 0085a6b6 MOV ECX,dword ptr [EBX + 0x6c8] */
    s3_instruction(c, 0x0085a6bcu, 5u, 0xffbb1286e8ull, 0x0ull);
    {   /* 0085a6bc CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a6c1u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085a6c1u);
    s3_instruction(c, 0x0085a6c1u, 6u, 0x5b48303ull, 0x0ull);
    {   /* 0085a6c1 ADD EAX,dword ptr [EBX + 0x5b4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x5b4u));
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
    s3_instruction(c, 0x0085a6c7u, 1u, 0x51ull, 0x0ull);
    {   /* 0085a6c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a6c8u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0085a6c8 SHR EAX,0x1 */
    s3_instruction(c, 0x0085a6cau, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085a6ca MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085a6cdu, 6u, 0x6c8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6c8u));  /* 0085a6cd MOV EAX,dword ptr [EBX + 0x6c8] */
    s3_instruction(c, 0x0085a6d3u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a6d3 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a6d5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a6d5 MOV ECX,ESP */
    s3_instruction(c, 0x0085a6d7u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a6d7 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a6dau, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a6da MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a6dcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a6e4; }  /* 0085a6dc JE 0x85a6e4 */
    s3_instruction(c, 0x0085a6deu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a6de MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a6e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a6e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a6e1u, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a6e1 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a6e4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a6e4u);
L_0085a6e4: ;
    s3_instruction(c, 0x0085a6e4u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0085a6e4 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085a6e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a6e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a6e8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a6e8 MOV ECX,EBX */
    s3_instruction(c, 0x0085a6eau, 5u, 0x33ce8ull, 0x0ull);
    {   /* 0085a6ea CALL 0x85aa2b */
        c->r[4] -= 4; wr32(c->r[4], 0x85a6efu);
        CALL_FN(0085aa2b);
    }
    s3_verify_return(c, 0x0085a6efu);
L_0085a6ef: ;
    s3_instruction(c, 0x0085a6efu, 6u, 0x6f0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6f0u));  /* 0085a6ef MOV EAX,dword ptr [EBX + 0x6f0] */
    s3_instruction(c, 0x0085a6f5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a6f5 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a6f7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a6fe; }  /* 0085a6f7 JE 0x85a6fe */
    s3_instruction(c, 0x0085a6f9u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085a6f9 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0085a6fcu, 2u, 0x2ebull, 0x0ull);
    goto L_0085a700;  /* 0085a6fc JMP 0x85a700 */
L_0085a6fe: ;
    s3_instruction(c, 0x0085a6feu, 2u, 0xc033ull, 0x0ull);
    {   /* 0085a6fe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085a700: ;
    s3_instruction(c, 0x0085a700u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a700 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a702u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a73b; }  /* 0085a702 JE 0x85a73b */
    s3_instruction(c, 0x0085a704u, 6u, 0x5dc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5dcu));  /* 0085a704 MOV EAX,dword ptr [EBX + 0x5dc] */
    s3_instruction(c, 0x0085a70au, 1u, 0x40ull, 0x0ull);
    {   /* 0085a70a INC EAX */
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
    s3_instruction(c, 0x0085a70bu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0085a70b MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0085a70eu, 6u, 0x5b4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5b4u));  /* 0085a70e MOV EAX,dword ptr [EBX + 0x5b4] */
    s3_instruction(c, 0x0085a714u, 1u, 0x48ull, 0x0ull);
    {   /* 0085a714 DEC EAX */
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
    s3_instruction(c, 0x0085a715u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085a715 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085a718u, 6u, 0x6bc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6bcu));  /* 0085a718 MOV EAX,dword ptr [EBX + 0x6bc] */
    s3_instruction(c, 0x0085a71eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a71e CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a720u, 1u, 0x51ull, 0x0ull);
    {   /* 0085a720 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a721u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a721 MOV ECX,ESP */
    s3_instruction(c, 0x0085a723u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a723 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a726u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a726 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a728u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a730; }  /* 0085a728 JE 0x85a730 */
    s3_instruction(c, 0x0085a72au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a72a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a72cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085a72c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a72du, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a72d CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a730u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a730u);
L_0085a730: ;
    s3_instruction(c, 0x0085a730u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0085a730 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085a733u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a733 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a734u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a734 MOV ECX,EBX */
    s3_instruction(c, 0x0085a736u, 5u, 0x2f0e8ull, 0x0ull);
    {   /* 0085a736 CALL 0x85aa2b */
        c->r[4] -= 4; wr32(c->r[4], 0x85a73bu);
        CALL_FN(0085aa2b);
    }
    s3_verify_return(c, 0x0085a73bu);
L_0085a73b: ;
    s3_instruction(c, 0x0085a73bu, 6u, 0x6f4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6f4u));  /* 0085a73b MOV EAX,dword ptr [EBX + 0x6f4] */
    s3_instruction(c, 0x0085a741u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a741 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a743u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a74a; }  /* 0085a743 JE 0x85a74a */
    s3_instruction(c, 0x0085a745u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085a745 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0085a748u, 2u, 0x2ebull, 0x0ull);
    goto L_0085a74c;  /* 0085a748 JMP 0x85a74c */
L_0085a74a: ;
    s3_instruction(c, 0x0085a74au, 2u, 0xc033ull, 0x0ull);
    {   /* 0085a74a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085a74c: ;
    s3_instruction(c, 0x0085a74cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a74c CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a74eu, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a78b; }  /* 0085a74e JE 0x85a78b */
    s3_instruction(c, 0x0085a750u, 6u, 0x5b0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5b0u));  /* 0085a750 MOV EAX,dword ptr [EBX + 0x5b0] */
    s3_instruction(c, 0x0085a756u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0085a756 CDQ */
    s3_instruction(c, 0x0085a757u, 2u, 0xc22bull, 0x0ull);
    {   /* 0085a757 SUB EAX,EDX */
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
    s3_instruction(c, 0x0085a759u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0085a759 SAR EAX,0x1 */
    s3_instruction(c, 0x0085a75bu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0085a75b MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0085a75eu, 6u, 0x5b4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5b4u));  /* 0085a75e MOV EAX,dword ptr [EBX + 0x5b4] */
    s3_instruction(c, 0x0085a764u, 1u, 0x48ull, 0x0ull);
    {   /* 0085a764 DEC EAX */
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
    s3_instruction(c, 0x0085a765u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085a765 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085a768u, 6u, 0x6c0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6c0u));  /* 0085a768 MOV EAX,dword ptr [EBX + 0x6c0] */
    s3_instruction(c, 0x0085a76eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a76e CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a770u, 1u, 0x51ull, 0x0ull);
    {   /* 0085a770 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a771u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a771 MOV ECX,ESP */
    s3_instruction(c, 0x0085a773u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a773 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a776u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a776 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a778u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a780; }  /* 0085a778 JE 0x85a780 */
    s3_instruction(c, 0x0085a77au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a77a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a77cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085a77c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a77du, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a77d CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a780u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a780u);
L_0085a780: ;
    s3_instruction(c, 0x0085a780u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0085a780 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085a783u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a783 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a784u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a784 MOV ECX,EBX */
    s3_instruction(c, 0x0085a786u, 5u, 0x2a0e8ull, 0x0ull);
    {   /* 0085a786 CALL 0x85aa2b */
        c->r[4] -= 4; wr32(c->r[4], 0x85a78bu);
        CALL_FN(0085aa2b);
    }
    s3_verify_return(c, 0x0085a78bu);
L_0085a78b: ;
    s3_instruction(c, 0x0085a78bu, 6u, 0x6f8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6f8u));  /* 0085a78b MOV EAX,dword ptr [EBX + 0x6f8] */
    s3_instruction(c, 0x0085a791u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a791 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a793u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a79a; }  /* 0085a793 JE 0x85a79a */
    s3_instruction(c, 0x0085a795u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085a795 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0085a798u, 2u, 0x2ebull, 0x0ull);
    goto L_0085a79c;  /* 0085a798 JMP 0x85a79c */
L_0085a79a: ;
    s3_instruction(c, 0x0085a79au, 2u, 0xc033ull, 0x0ull);
    {   /* 0085a79a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085a79c: ;
    s3_instruction(c, 0x0085a79cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a79c CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a79eu, 2u, 0x5c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a7fc; }  /* 0085a79e JE 0x85a7fc */
    s3_instruction(c, 0x0085a7a0u, 6u, 0x6c4bb39ull, 0x0ull);
    {   /* 0085a7a0 CMP dword ptr [EBX + 0x6c4],EDI */
        uint32_t ad_ = (c->r[3] + 0x6c4u);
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
    s3_instruction(c, 0x0085a7a6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085a7b2; }  /* 0085a7a6 JNE 0x85a7b2 */
    s3_instruction(c, 0x0085a7a8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085a7a8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a7adu, 5u, 0x205632e8ull, 0x0ull);
    {   /* 0085a7ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a7b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085a7b2u);
L_0085a7b2: ;
    s3_instruction(c, 0x0085a7b2u, 6u, 0x6c48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x6c4u));  /* 0085a7b2 MOV ECX,dword ptr [EBX + 0x6c4] */
    s3_instruction(c, 0x0085a7b8u, 5u, 0xffbb1163e8ull, 0x0ull);
    {   /* 0085a7b8 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a7bdu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0085a7bdu);
    s3_instruction(c, 0x0085a7bdu, 6u, 0x5b08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5b0u));  /* 0085a7bd MOV ECX,dword ptr [EBX + 0x5b0] */
    s3_instruction(c, 0x0085a7c3u, 6u, 0x5dc8b03ull, 0x0ull);
    {   /* 0085a7c3 ADD ECX,dword ptr [EBX + 0x5dc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x5dcu));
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
    s3_instruction(c, 0x0085a7c9u, 2u, 0xc82bull, 0x0ull);
    {   /* 0085a7c9 SUB ECX,EAX */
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
    s3_instruction(c, 0x0085a7cbu, 6u, 0x5b4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5b4u));  /* 0085a7cb MOV EAX,dword ptr [EBX + 0x5b4] */
    s3_instruction(c, 0x0085a7d1u, 1u, 0x49ull, 0x0ull);
    {   /* 0085a7d1 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a7d2u, 1u, 0x48ull, 0x0ull);
    {   /* 0085a7d2 DEC EAX */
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
    s3_instruction(c, 0x0085a7d3u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085a7d3 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085a7d6u, 6u, 0x6c4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6c4u));  /* 0085a7d6 MOV EAX,dword ptr [EBX + 0x6c4] */
    s3_instruction(c, 0x0085a7dcu, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a7dc CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a7deu, 1u, 0x51ull, 0x0ull);
    {   /* 0085a7de PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a7dfu, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0085a7df MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x0085a7e2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a7e2 MOV ECX,ESP */
    s3_instruction(c, 0x0085a7e4u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a7e4 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a7e7u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a7e7 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a7e9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a7f1; }  /* 0085a7e9 JE 0x85a7f1 */
    s3_instruction(c, 0x0085a7ebu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a7eb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a7edu, 1u, 0x50ull, 0x0ull);
    {   /* 0085a7ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a7eeu, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a7ee CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a7f1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a7f1u);
L_0085a7f1: ;
    s3_instruction(c, 0x0085a7f1u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0085a7f1 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085a7f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a7f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a7f5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a7f5 MOV ECX,EBX */
    s3_instruction(c, 0x0085a7f7u, 5u, 0x22fe8ull, 0x0ull);
    {   /* 0085a7f7 CALL 0x85aa2b */
        c->r[4] -= 4; wr32(c->r[4], 0x85a7fcu);
        CALL_FN(0085aa2b);
    }
    s3_verify_return(c, 0x0085a7fcu);
L_0085a7fc: ;
    s3_instruction(c, 0x0085a7fcu, 6u, 0x6ec838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6ecu));  /* 0085a7fc MOV EAX,dword ptr [EBX + 0x6ec] */
    s3_instruction(c, 0x0085a802u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a802 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a804u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a80b; }  /* 0085a804 JE 0x85a80b */
    s3_instruction(c, 0x0085a806u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085a806 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0085a809u, 2u, 0x2ebull, 0x0ull);
    goto L_0085a80d;  /* 0085a809 JMP 0x85a80d */
L_0085a80b: ;
    s3_instruction(c, 0x0085a80bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0085a80b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085a80d: ;
    s3_instruction(c, 0x0085a80du, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a80d CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a80fu, 2u, 0x7b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a88c; }  /* 0085a80f JE 0x85a88c */
    s3_instruction(c, 0x0085a811u, 6u, 0x6ccbb39ull, 0x0ull);
    {   /* 0085a811 CMP dword ptr [EBX + 0x6cc],EDI */
        uint32_t ad_ = (c->r[3] + 0x6ccu);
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
    s3_instruction(c, 0x0085a817u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085a823; }  /* 0085a817 JNE 0x85a823 */
    s3_instruction(c, 0x0085a819u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085a819 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a81eu, 5u, 0x2055c1e8ull, 0x0ull);
    {   /* 0085a81e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a823u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085a823u);
L_0085a823: ;
    s3_instruction(c, 0x0085a823u, 6u, 0x6cc8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x6ccu));  /* 0085a823 MOV ECX,dword ptr [EBX + 0x6cc] */
    s3_instruction(c, 0x0085a829u, 5u, 0xffbb10f2e8ull, 0x0ull);
    {   /* 0085a829 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a82eu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0085a82eu);
    s3_instruction(c, 0x0085a82eu, 6u, 0x5b08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5b0u));  /* 0085a82e MOV ECX,dword ptr [EBX + 0x5b0] */
    s3_instruction(c, 0x0085a834u, 6u, 0x5dc8b03ull, 0x0ull);
    {   /* 0085a834 ADD ECX,dword ptr [EBX + 0x5dc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x5dcu));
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
    s3_instruction(c, 0x0085a83au, 2u, 0xc82bull, 0x0ull);
    {   /* 0085a83a SUB ECX,EAX */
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
    s3_instruction(c, 0x0085a83cu, 1u, 0x49ull, 0x0ull);
    {   /* 0085a83c DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a83du, 1u, 0x49ull, 0x0ull);
    {   /* 0085a83d DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a83eu, 6u, 0x6ccbb39ull, 0x0ull);
    {   /* 0085a83e CMP dword ptr [EBX + 0x6cc],EDI */
        uint32_t ad_ = (c->r[3] + 0x6ccu);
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
    s3_instruction(c, 0x0085a844u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0085a844 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x0085a847u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085a853; }  /* 0085a847 JNE 0x85a853 */
    s3_instruction(c, 0x0085a849u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085a849 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a84eu, 5u, 0x205591e8ull, 0x0ull);
    {   /* 0085a84e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a853u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085a853u);
L_0085a853: ;
    s3_instruction(c, 0x0085a853u, 6u, 0x6cc8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x6ccu));  /* 0085a853 MOV ECX,dword ptr [EBX + 0x6cc] */
    s3_instruction(c, 0x0085a859u, 5u, 0xffbb10e9e8ull, 0x0ull);
    {   /* 0085a859 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a85eu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085a85eu);
    s3_instruction(c, 0x0085a85eu, 6u, 0x5b48303ull, 0x0ull);
    {   /* 0085a85e ADD EAX,dword ptr [EBX + 0x5b4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x5b4u));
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
    s3_instruction(c, 0x0085a864u, 1u, 0x51ull, 0x0ull);
    {   /* 0085a864 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a865u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0085a865 SHR EAX,0x1 */
    s3_instruction(c, 0x0085a867u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085a867 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085a86au, 6u, 0x6cc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x6ccu));  /* 0085a86a MOV EAX,dword ptr [EBX + 0x6cc] */
    s3_instruction(c, 0x0085a870u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a870 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a872u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a872 MOV ECX,ESP */
    s3_instruction(c, 0x0085a874u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0085a874 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0085a877u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a877 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a879u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a881; }  /* 0085a879 JE 0x85a881 */
    s3_instruction(c, 0x0085a87bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a87b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a87du, 1u, 0x50ull, 0x0ull);
    {   /* 0085a87d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a87eu, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a87e CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a881u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a881u);
L_0085a881: ;
    s3_instruction(c, 0x0085a881u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0085a881 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085a884u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a884 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a885u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a885 MOV ECX,EBX */
    s3_instruction(c, 0x0085a887u, 5u, 0x19fe8ull, 0x0ull);
    {   /* 0085a887 CALL 0x85aa2b */
        c->r[4] -= 4; wr32(c->r[4], 0x85a88cu);
        CALL_FN(0085aa2b);
    }
    s3_verify_return(c, 0x0085a88cu);
L_0085a88c: ;
    s3_instruction(c, 0x0085a88cu, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 0085a88c MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0085a88fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0085a88f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0085a891u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0085a891 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a894u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a894u);
    s3_instruction(c, 0x0085a894u, 6u, 0x5c8938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x5c8u));  /* 0085a894 MOV EDX,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x0085a89au, 2u, 0x1003ull, 0x0ull);
    {   /* 0085a89a ADD EDX,dword ptr [EAX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x0085a89cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0085a89c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0085a89fu, 6u, 0x5cc8303ull, 0x0ull);
    {   /* 0085a89f ADD EAX,dword ptr [EBX + 0x5cc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x5ccu));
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
    s3_instruction(c, 0x0085a8a5u, 6u, 0x5d08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5d0u));  /* 0085a8a5 MOV ECX,dword ptr [EBX + 0x5d0] */
    s3_instruction(c, 0x0085a8abu, 2u, 0xf8d3ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 0085a8ab SAR EAX,CL */
    s3_instruction(c, 0x0085a8adu, 2u, 0xfad3ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 0085a8ad SAR EDX,CL */
    s3_instruction(c, 0x0085a8afu, 1u, 0x51ull, 0x0ull);
    {   /* 0085a8af PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a8b0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085a8b0 MOV ECX,ESP */
    s3_instruction(c, 0x0085a8b2u, 6u, 0x5e8832bull, 0x0ull);
    {   /* 0085a8b2 SUB EAX,dword ptr [EBX + 0x5e8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x5e8u));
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
    s3_instruction(c, 0x0085a8b8u, 6u, 0x5e4932bull, 0x0ull);
    {   /* 0085a8b8 SUB EDX,dword ptr [EBX + 0x5e4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[3] + 0x5e4u));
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
    s3_instruction(c, 0x0085a8beu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085a8be MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085a8c1u, 6u, 0x678838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x678u));  /* 0085a8c1 MOV EAX,dword ptr [EBX + 0x678] */
    s3_instruction(c, 0x0085a8c7u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a8c7 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a8c9u, 3u, 0xd85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[2]));  /* 0085a8c9 MOV dword ptr [EBP + -0x28],EDX */
    s3_instruction(c, 0x0085a8ccu, 3u, 0xb46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[4]));  /* 0085a8cc MOV dword ptr [EBP + -0x4c],ESP */
    s3_instruction(c, 0x0085a8cfu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085a8cf MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0085a8d1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085a8d9; }  /* 0085a8d1 JE 0x85a8d9 */
    s3_instruction(c, 0x0085a8d3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085a8d3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085a8d5u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a8d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a8d6u, 3u, 0x451ffull, 0x0ull);
    {   /* 0085a8d6 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85a8d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085a8d9u);
L_0085a8d9: ;
    s3_instruction(c, 0x0085a8d9u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0085a8d9 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085a8dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0085a8dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a8ddu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a8dd MOV ECX,EBX */
    s3_instruction(c, 0x0085a8dfu, 5u, 0x147e8ull, 0x0ull);
    {   /* 0085a8df CALL 0x85aa2b */
        c->r[4] -= 4; wr32(c->r[4], 0x85a8e4u);
        CALL_FN(0085aa2b);
    }
    s3_verify_return(c, 0x0085a8e4u);
    s3_instruction(c, 0x0085a8e4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085a8e4 MOV ECX,EBX */
    s3_instruction(c, 0x0085a8e6u, 5u, 0x185d93e8ull, 0x0ull);
    {   /* 0085a8e6 CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x85a8ebu);
        recomp_call(c, 0x9e067eu);
    }
    s3_verify_return(c, 0x0085a8ebu);
    s3_instruction(c, 0x0085a8ebu, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 0085a8eb LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x0085a8f1u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0085a8f1 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0085a8f5u, 6u, 0xfffffed0b589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffed0u), (uint32_t)(c->r[6]));  /* 0085a8f5 MOV dword ptr [EBP + -0x130],ESI */
    s3_instruction(c, 0x0085a8fbu, 5u, 0xffcae797e8ull, 0x0ull);
    {   /* 0085a8fb CALL 0x509097 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a900u);
        recomp_call(c, 0x509097u);
    }
    s3_verify_return(c, 0x0085a900u);
    s3_instruction(c, 0x0085a900u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 0085a900 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x0085a906u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0085a906 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0085a90au, 6u, 0xfffffea8b589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffea8u), (uint32_t)(c->r[6]));  /* 0085a90a MOV dword ptr [EBP + -0x158],ESI */
    s3_instruction(c, 0x0085a910u, 5u, 0xffcae782e8ull, 0x0ull);
    {   /* 0085a910 CALL 0x509097 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a915u);
        recomp_call(c, 0x509097u);
    }
    s3_verify_return(c, 0x0085a915u);
    s3_instruction(c, 0x0085a915u, 6u, 0xfffffe948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 0085a915 LEA ECX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x0085a91bu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0085a91b MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0085a91fu, 6u, 0xfffffe94b589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe94u), (uint32_t)(c->r[6]));  /* 0085a91f MOV dword ptr [EBP + -0x16c],ESI */
    s3_instruction(c, 0x0085a925u, 5u, 0xffcae76de8ull, 0x0ull);
    {   /* 0085a925 CALL 0x509097 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a92au);
        recomp_call(c, 0x509097u);
    }
    s3_verify_return(c, 0x0085a92au);
    s3_instruction(c, 0x0085a92au, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 0085a92a LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x0085a930u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0085a930 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0085a934u, 6u, 0xfffffebcb589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffebcu), (uint32_t)(c->r[6]));  /* 0085a934 MOV dword ptr [EBP + -0x144],ESI */
    s3_instruction(c, 0x0085a93au, 5u, 0xffcae758e8ull, 0x0ull);
    {   /* 0085a93a CALL 0x509097 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a93fu);
        recomp_call(c, 0x509097u);
    }
    s3_verify_return(c, 0x0085a93fu);
    s3_instruction(c, 0x0085a93fu, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 0085a93f LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x0085a945u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0085a945 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0085a949u, 6u, 0xfffffe6cb589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe6cu), (uint32_t)(c->r[6]));  /* 0085a949 MOV dword ptr [EBP + -0x194],ESI */
    s3_instruction(c, 0x0085a94fu, 5u, 0xffcae743e8ull, 0x0ull);
    {   /* 0085a94f CALL 0x509097 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a954u);
        recomp_call(c, 0x509097u);
    }
    s3_verify_return(c, 0x0085a954u);
    s3_instruction(c, 0x0085a954u, 6u, 0xfffffe808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 0085a954 LEA ECX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x0085a95au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0085a95a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0085a95eu, 6u, 0xfffffe80b589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffe80u), (uint32_t)(c->r[6]));  /* 0085a95e MOV dword ptr [EBP + -0x180],ESI */
    s3_instruction(c, 0x0085a964u, 5u, 0xffcae72ee8ull, 0x0ull);
    {   /* 0085a964 CALL 0x509097 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a969u);
        recomp_call(c, 0x509097u);
    }
    s3_verify_return(c, 0x0085a969u);
    s3_instruction(c, 0x0085a969u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 0085a969 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x0085a96fu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0085a96f MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0085a973u, 6u, 0xfffffef8b589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffef8u), (uint32_t)(c->r[6]));  /* 0085a973 MOV dword ptr [EBP + -0x108],ESI */
    s3_instruction(c, 0x0085a979u, 5u, 0xffcae719e8ull, 0x0ull);
    {   /* 0085a979 CALL 0x509097 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a97eu);
        recomp_call(c, 0x509097u);
    }
    s3_verify_return(c, 0x0085a97eu);
    s3_instruction(c, 0x0085a97eu, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 0085a97e LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x0085a984u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0085a984 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0085a988u, 6u, 0xffffff34b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff34u), (uint32_t)(c->r[6]));  /* 0085a988 MOV dword ptr [EBP + -0xcc],ESI */
    s3_instruction(c, 0x0085a98eu, 5u, 0xffcae704e8ull, 0x0ull);
    {   /* 0085a98e CALL 0x509097 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a993u);
        recomp_call(c, 0x509097u);
    }
    s3_verify_return(c, 0x0085a993u);
    s3_instruction(c, 0x0085a993u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 0085a993 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x0085a999u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0085a999 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0085a99du, 6u, 0xffffff48b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff48u), (uint32_t)(c->r[6]));  /* 0085a99d MOV dword ptr [EBP + -0xb8],ESI */
    s3_instruction(c, 0x0085a9a3u, 5u, 0xffcae6efe8ull, 0x0ull);
    {   /* 0085a9a3 CALL 0x509097 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a9a8u);
        recomp_call(c, 0x509097u);
    }
    s3_verify_return(c, 0x0085a9a8u);
    s3_instruction(c, 0x0085a9a8u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 0085a9a8 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x0085a9aeu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0085a9ae MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0085a9b2u, 6u, 0xffffff0cb589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff0cu), (uint32_t)(c->r[6]));  /* 0085a9b2 MOV dword ptr [EBP + -0xf4],ESI */
    s3_instruction(c, 0x0085a9b8u, 5u, 0xffcae6dae8ull, 0x0ull);
    {   /* 0085a9b8 CALL 0x509097 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a9bdu);
        recomp_call(c, 0x509097u);
    }
    s3_verify_return(c, 0x0085a9bdu);
    s3_instruction(c, 0x0085a9bdu, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 0085a9bd LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x0085a9c3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0085a9c3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0085a9c7u, 6u, 0xfffffee4b589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffee4u), (uint32_t)(c->r[6]));  /* 0085a9c7 MOV dword ptr [EBP + -0x11c],ESI */
    s3_instruction(c, 0x0085a9cdu, 5u, 0xffcae6c5e8ull, 0x0ull);
    {   /* 0085a9cd CALL 0x509097 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a9d2u);
        recomp_call(c, 0x509097u);
    }
    s3_verify_return(c, 0x0085a9d2u);
    s3_instruction(c, 0x0085a9d2u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 0085a9d2 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x0085a9d8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0085a9d8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0085a9dcu, 6u, 0xffffff20b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff20u), (uint32_t)(c->r[6]));  /* 0085a9dc MOV dword ptr [EBP + -0xe0],ESI */
    s3_instruction(c, 0x0085a9e2u, 5u, 0xffcae6b0e8ull, 0x0ull);
    {   /* 0085a9e2 CALL 0x509097 */
        c->r[4] -= 4; wr32(c->r[4], 0x85a9e7u);
        recomp_call(c, 0x509097u);
    }
    s3_verify_return(c, 0x0085a9e7u);
    s3_instruction(c, 0x0085a9e7u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0085a9e7 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085a9ebu, 6u, 0xfffffe24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe24u);  /* 0085a9eb LEA EAX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x0085a9f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0085a9f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a9f2u, 5u, 0xffba7f26e8ull, 0x0ull);
    {   /* 0085a9f2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85a9f7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085a9f7u);
    s3_instruction(c, 0x0085a9f7u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085a9f7 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085a9f9u, 1u, 0x59ull, 0x0ull);
    {   /* 0085a9f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085a9fau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085aa02; }  /* 0085a9fa JGE 0x85aa02 */
    s3_instruction(c, 0x0085a9fcu, 1u, 0x50ull, 0x0ull);
    {   /* 0085a9fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085a9fdu, 5u, 0x2053e2e8ull, 0x0ull);
    {   /* 0085a9fd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85aa02u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085aa02u);
L_0085aa02: ;
    s3_instruction(c, 0x0085aa02u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0085aa02 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0085aa05u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0085aa05 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085aa09u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085aa09 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085aa0bu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085aa1c; }  /* 0085aa0b JE 0x85aa1c */
    s3_instruction(c, 0x0085aa0du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085aa0d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085aa0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085aa0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aa10u, 3u, 0x851ffull, 0x0ull);
    {   /* 0085aa10 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x85aa13u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085aa13u);
    s3_instruction(c, 0x0085aa13u, 2u, 0x7ebull, 0x0ull);
    goto L_0085aa1c;  /* 0085aa13 JMP 0x85aa1c */
L_0085aa15: ;
    s3_instruction(c, 0x0085aa15u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085aa15 MOV ECX,EBX */
    s3_instruction(c, 0x0085aa17u, 5u, 0x185c62e8ull, 0x0ull);
    {   /* 0085aa17 CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x85aa1cu);
        recomp_call(c, 0x9e067eu);
    }
    s3_verify_return(c, 0x0085aa1cu);
L_0085aa1c: ;
    s3_instruction(c, 0x0085aa1cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0085aa1c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0085aa1fu, 1u, 0x5full, 0x0ull);
    {   /* 0085aa1f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0085aa20u, 1u, 0x5eull, 0x0ull);
    {   /* 0085aa20 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085aa21u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0085aa21 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0085aa28u, 1u, 0x5bull, 0x0ull);
    {   /* 0085aa28 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0085aa29u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0085aa29 LEAVE */
    s3_instruction(c, 0x0085aa2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085aa2a RET */
}
void fn_0085aa2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085aa2bu, 5u, 0xac7510b8ull, 0x0ull);
    c->r[0] = 0xac7510u;  /* 0085aa2b MOV EAX,0xac7510 */
    s3_instruction(c, 0x0085aa30u, 5u, 0x206163e8ull, 0x0ull);
    {   /* 0085aa30 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x85aa35u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0085aa35u);
    s3_instruction(c, 0x0085aa35u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0085aa35 SUB ESP,0x18 */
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
    s3_instruction(c, 0x0085aa38u, 1u, 0x53ull, 0x0ull);
    {   /* 0085aa38 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aa39u, 1u, 0x56ull, 0x0ull);
    {   /* 0085aa39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aa3au, 1u, 0x57ull, 0x0ull);
    {   /* 0085aa3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aa3bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0085aa3b MOV EDI,ECX */
    s3_instruction(c, 0x0085aa3du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0085aa3d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085aa41u, 2u, 0x36aull, 0x0ull);
    {   /* 0085aa41 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aa43u, 5u, 0xff68ull, 0x0ull);
    {   /* 0085aa43 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aa48u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0085aa48 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085aa4bu, 5u, 0xffba855be8ull, 0x0ull);
    {   /* 0085aa4b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x85aa50u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0085aa50u);
    s3_instruction(c, 0x0085aa50u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 0085aa50 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0085aa54u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0085aa54 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0085aa58u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 0085aa58 MOV EBX,0x80004003 */
    s3_instruction(c, 0x0085aa5du, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085aa6b; }  /* 0085aa5d JNE 0x85aa6b */
    s3_instruction(c, 0x0085aa5fu, 1u, 0x53ull, 0x0ull);
    {   /* 0085aa5f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aa60u, 5u, 0x20537fe8ull, 0x0ull);
    {   /* 0085aa60 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85aa65u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085aa65u);
    s3_instruction(c, 0x0085aa65u, 1u, 0x53ull, 0x0ull);
    {   /* 0085aa65 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aa66u, 5u, 0x205379e8ull, 0x0ull);
    {   /* 0085aa66 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85aa6bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085aa6bu);
L_0085aa6b: ;
    s3_instruction(c, 0x0085aa6bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0085aa6b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085aa6eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085aa6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aa6fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0085aa6f MOV ECX,EDI */
    s3_instruction(c, 0x0085aa71u, 5u, 0xffbcb1d6e8ull, 0x0ull);
    {   /* 0085aa71 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x85aa76u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0085aa76u);
    s3_instruction(c, 0x0085aa76u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0085aa76 MOV ESI,EAX */
    s3_instruction(c, 0x0085aa78u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0085aa78 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0085aa7bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0085aa7b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0085aa7fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085aa87; }  /* 0085aa7f JNE 0x85aa87 */
    s3_instruction(c, 0x0085aa81u, 1u, 0x53ull, 0x0ull);
    {   /* 0085aa81 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aa82u, 5u, 0x20535de8ull, 0x0ull);
    {   /* 0085aa82 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85aa87u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085aa87u);
L_0085aa87: ;
    s3_instruction(c, 0x0085aa87u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0085aa87 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0085aa89u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0085aa89 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0085aa8cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0085aa8c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0085aa8fu, 5u, 0xffbb0eb3e8ull, 0x0ull);
    {   /* 0085aa8f CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85aa94u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085aa94u);
    s3_instruction(c, 0x0085aa94u, 6u, 0x5e09f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x5e0u));  /* 0085aa94 MOV EBX,dword ptr [EDI + 0x5e0] */
    s3_instruction(c, 0x0085aa9au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0085aa9a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085aa9du, 3u, 0x45903ull, 0x0ull);
    {   /* 0085aa9d ADD EBX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[1] + 0x4u));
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
    s3_instruction(c, 0x0085aaa0u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0085aaa0 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0085aaa3u, 2u, 0xd82bull, 0x0ull);
    {   /* 0085aaa3 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x0085aaa5u, 5u, 0xffbb0e76e8ull, 0x0ull);
    {   /* 0085aaa5 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x85aaaau);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0085aaaau);
    s3_instruction(c, 0x0085aaaau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085aaaa MOV ECX,EAX */
    s3_instruction(c, 0x0085aaacu, 6u, 0x5dc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x5dcu));  /* 0085aaac MOV EAX,dword ptr [EDI + 0x5dc] */
    s3_instruction(c, 0x0085aab2u, 2u, 0xe9d1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 0085aab2 SHR ECX,0x1 */
    s3_instruction(c, 0x0085aab4u, 2u, 0xc12bull, 0x0ull);
    {   /* 0085aab4 SUB EAX,ECX */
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
    s3_instruction(c, 0x0085aab6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0085aab6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085aab9u, 2u, 0x103ull, 0x0ull);
    {   /* 0085aab9 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x0085aabbu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0085aabb MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0085aabdu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0085aabd SUB ESP,0x10 */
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
    s3_instruction(c, 0x0085aac0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0085aac0 MOV EDI,ESP */
    s3_instruction(c, 0x0085aac2u, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 0085aac2 LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085aac5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085aac5 MOVSD */
    s3_instruction(c, 0x0085aac6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085aac6 MOVSD */
    s3_instruction(c, 0x0085aac7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085aac7 MOVSD */
    s3_instruction(c, 0x0085aac8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085aac8 MOVSD */
    s3_instruction(c, 0x0085aac9u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0085aac9 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0085aaccu, 1u, 0x56ull, 0x0ull);
    {   /* 0085aacc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aacdu, 1u, 0x53ull, 0x0ull);
    {   /* 0085aacd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aaceu, 1u, 0x50ull, 0x0ull);
    {   /* 0085aace PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aacfu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0085aacf PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aad2u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0085aad2 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x85aad8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085aad8u);
    s3_instruction(c, 0x0085aad8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085aad8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085aadau, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085aaea; }  /* 0085aada JGE 0x85aaea */
    s3_instruction(c, 0x0085aadcu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0085aadc PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aae1u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0085aae1 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aae4u, 1u, 0x50ull, 0x0ull);
    {   /* 0085aae4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aae5u, 5u, 0x205308e8ull, 0x0ull);
    {   /* 0085aae5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85aaeau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0085aaeau);
L_0085aaea: ;
    s3_instruction(c, 0x0085aaeau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0085aaea MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085aaedu, 2u, 0xc085ull, 0x0ull);
    {   /* 0085aaed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085aaefu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0085aaef MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0085aaf3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085aafb; }  /* 0085aaf3 JE 0x85aafb */
    s3_instruction(c, 0x0085aaf5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085aaf5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085aaf7u, 1u, 0x50ull, 0x0ull);
    {   /* 0085aaf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aaf8u, 3u, 0x851ffull, 0x0ull);
    {   /* 0085aaf8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x85aafbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085aafbu);
L_0085aafb: ;
    s3_instruction(c, 0x0085aafbu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0085aafb AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085aaffu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0085aaff LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085ab02u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ab02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ab03u, 5u, 0xffba7e15e8ull, 0x0ull);
    {   /* 0085ab03 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85ab08u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085ab08u);
    s3_instruction(c, 0x0085ab08u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085ab08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085ab0au, 1u, 0x59ull, 0x0ull);
    {   /* 0085ab0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085ab0bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085ab13; }  /* 0085ab0b JGE 0x85ab13 */
    s3_instruction(c, 0x0085ab0du, 1u, 0x50ull, 0x0ull);
    {   /* 0085ab0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ab0eu, 5u, 0x2052d1e8ull, 0x0ull);
    {   /* 0085ab0e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ab13u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085ab13u);
L_0085ab13: ;
    s3_instruction(c, 0x0085ab13u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0085ab13 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085ab17u, 2u, 0xf685ull, 0x0ull);
    {   /* 0085ab17 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085ab19u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085ab21; }  /* 0085ab19 JE 0x85ab21 */
    s3_instruction(c, 0x0085ab1bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0085ab1b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0085ab1du, 1u, 0x56ull, 0x0ull);
    {   /* 0085ab1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ab1eu, 3u, 0x850ffull, 0x0ull);
    {   /* 0085ab1e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x85ab21u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085ab21u);
L_0085ab21: ;
    s3_instruction(c, 0x0085ab21u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0085ab21 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0085ab24u, 1u, 0x5full, 0x0ull);
    {   /* 0085ab24 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0085ab25u, 1u, 0x5eull, 0x0ull);
    {   /* 0085ab25 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085ab26u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0085ab26 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0085ab2du, 1u, 0x5bull, 0x0ull);
    {   /* 0085ab2d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0085ab2eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0085ab2e LEAVE */
    s3_instruction(c, 0x0085ab2fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0085ab2f RET 0x8 */
}
void fn_0085ab32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085ab32u, 5u, 0xac7524b8ull, 0x0ull);
    c->r[0] = 0xac7524u;  /* 0085ab32 MOV EAX,0xac7524 */
    s3_instruction(c, 0x0085ab37u, 5u, 0x20605ce8ull, 0x0ull);
    {   /* 0085ab37 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ab3cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0085ab3cu);
    s3_instruction(c, 0x0085ab3cu, 1u, 0x51ull, 0x0ull);
    {   /* 0085ab3c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ab3du, 1u, 0x51ull, 0x0ull);
    {   /* 0085ab3d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ab3eu, 1u, 0x53ull, 0x0ull);
    {   /* 0085ab3e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ab3fu, 1u, 0x56ull, 0x0ull);
    {   /* 0085ab3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ab40u, 1u, 0x57ull, 0x0ull);
    {   /* 0085ab40 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ab41u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0085ab41 MOV EBX,ECX */
    s3_instruction(c, 0x0085ab43u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0085ab43 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085ab46u, 3u, 0xc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xcu));  /* 0085ab46 MOV ESI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0085ab49u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0085ab49 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085ab4du, 2u, 0xf685ull, 0x0ull);
    {   /* 0085ab4d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085ab4fu, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 0085ab4f MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0085ab52u, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085ab9d; }  /* 0085ab52 JE 0x85ab9d */
L_0085ab54: ;
    s3_instruction(c, 0x0085ab54u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0085ab54 MOV EAX,ESI */
    s3_instruction(c, 0x0085ab56u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085ab56 MOV ECX,ESI */
    s3_instruction(c, 0x0085ab58u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 0085ab58 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0085ab5bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0085ab5b NEG ECX */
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
    s3_instruction(c, 0x0085ab5du, 2u, 0xc91bull, 0x0ull);
    {   /* 0085ab5d SBB ECX,ECX */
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
    s3_instruction(c, 0x0085ab5fu, 2u, 0xce23ull, 0x0ull);
    {   /* 0085ab5f AND ECX,ESI */
        uint32_t r_ = (c->r[1] & c->r[6]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085ab61u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 0085ab61 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0085ab64u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0085ab64 MOV EDX,ECX */
    s3_instruction(c, 0x0085ab66u, 3u, 0x10c183ull, 0x0ull);
    {   /* 0085ab66 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x0085ab69u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0085ab69 NEG EDX */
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
    s3_instruction(c, 0x0085ab6bu, 2u, 0xd21bull, 0x0ull);
    {   /* 0085ab6b SBB EDX,EDX */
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
    s3_instruction(c, 0x0085ab6du, 2u, 0xd123ull, 0x0ull);
    {   /* 0085ab6d AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085ab6fu, 2u, 0xff85ull, 0x0ull);
    {   /* 0085ab6f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085ab71u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085ab71 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085ab73u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0085ab73 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0085ab76u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0085ab76 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0085ab79u, 1u, 0x51ull, 0x0ull);
    {   /* 0085ab79 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ab7au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0085ab7a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0085ab7du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0085ab7d MOV EAX,ESP */
    s3_instruction(c, 0x0085ab7fu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 0085ab7f MOV ESI,EDX */
    s3_instruction(c, 0x0085ab81u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0085ab81 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0085ab84u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 0085ab84 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x0085ab86u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085ab8e; }  /* 0085ab86 JE 0x85ab8e */
    s3_instruction(c, 0x0085ab88u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0085ab88 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0085ab8au, 1u, 0x57ull, 0x0ull);
    {   /* 0085ab8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ab8bu, 3u, 0x450ffull, 0x0ull);
    {   /* 0085ab8b CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x85ab8eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085ab8eu);
L_0085ab8e: ;
    s3_instruction(c, 0x0085ab8eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0085ab8e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085ab91u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ab91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ab92u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0085ab92 MOV ECX,EBX */
    s3_instruction(c, 0x0085ab94u, 5u, 0xfffffe92e8ull, 0x0ull);
    {   /* 0085ab94 CALL 0x85aa2b */
        c->r[4] -= 4; wr32(c->r[4], 0x85ab99u);
        CALL_FN(0085aa2b);
    }
    s3_verify_return(c, 0x0085ab99u);
    s3_instruction(c, 0x0085ab99u, 2u, 0xf685ull, 0x0ull);
    {   /* 0085ab99 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085ab9bu, 2u, 0xb775ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0085ab54; }  /* 0085ab9b JNE 0x85ab54 */
L_0085ab9d: ;
    s3_instruction(c, 0x0085ab9du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0085ab9d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085aba1u, 2u, 0xff85ull, 0x0ull);
    {   /* 0085aba1 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085aba3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085abab; }  /* 0085aba3 JE 0x85abab */
    s3_instruction(c, 0x0085aba5u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0085aba5 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0085aba7u, 1u, 0x57ull, 0x0ull);
    {   /* 0085aba7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aba8u, 3u, 0x850ffull, 0x0ull);
    {   /* 0085aba8 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x85ababu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085ababu);
L_0085abab: ;
    s3_instruction(c, 0x0085ababu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0085abab MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0085abaeu, 1u, 0x5full, 0x0ull);
    {   /* 0085abae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0085abafu, 1u, 0x5eull, 0x0ull);
    {   /* 0085abaf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085abb0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0085abb0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0085abb7u, 1u, 0x5bull, 0x0ull);
    {   /* 0085abb7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0085abb8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0085abb8 LEAVE */
    s3_instruction(c, 0x0085abb9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0085abb9 RET 0x8 */
}
void fn_0085ac7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085ac7du, 6u, 0x11ac818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x11acu));  /* 0085ac7d MOV EAX,dword ptr [ECX + 0x11ac] */
    s3_instruction(c, 0x0085ac83u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085ac83 RET */
}
void fn_0085acc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085acc0u, 1u, 0x56ull, 0x0ull);
    {   /* 0085acc0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085acc1u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 0085acc1 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0085acc5u, 1u, 0x56ull, 0x0ull);
    {   /* 0085acc5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085acc6u, 4u, 0x102474ffull, 0x0ull);
    {   /* 0085acc6 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085accau, 4u, 0x102474ffull, 0x0ull);
    {   /* 0085acca PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085acceu, 5u, 0x185514e8ull, 0x0ull);
    {   /* 0085acce CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x85acd3u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x0085acd3u);
    s3_instruction(c, 0x0085acd3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085acd3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085acd5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085ace3; }  /* 0085acd5 JE 0x85ace3 */
    s3_instruction(c, 0x0085acd7u, 2u, 0xf685ull, 0x0ull);
    {   /* 0085acd7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085acd9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085ace0; }  /* 0085acd9 JE 0x85ace0 */
    s3_instruction(c, 0x0085acdbu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0085acdb CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0085acdeu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085ace3; }  /* 0085acde JNE 0x85ace3 */
L_0085ace0: ;
    s3_instruction(c, 0x0085ace0u, 2u, 0x16aull, 0x0ull);
    {   /* 0085ace0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ace2u, 1u, 0x58ull, 0x0ull);
    {   /* 0085ace2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0085ace3: ;
    s3_instruction(c, 0x0085ace3u, 1u, 0x5eull, 0x0ull);
    {   /* 0085ace3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085ace4u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0085ace4 RET 0xc */
}
void fn_0085ace7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085ace7u, 5u, 0xac753bb8ull, 0x0ull);
    c->r[0] = 0xac753bu;  /* 0085ace7 MOV EAX,0xac753b */
    s3_instruction(c, 0x0085acecu, 5u, 0x205ea7e8ull, 0x0ull);
    {   /* 0085acec CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x85acf1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0085acf1u);
    s3_instruction(c, 0x0085acf1u, 6u, 0x5c4ec81ull, 0x0ull);
    {   /* 0085acf1 SUB ESP,0x5c4 */
        uint32_t a_ = c->r[4], b_ = 0x5c4u;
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
    s3_instruction(c, 0x0085acf7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0085acf7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085acfau, 5u, 0x3e82dull, 0x0ull);
    {   /* 0085acfa SUB EAX,0x3e8 */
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
    s3_instruction(c, 0x0085acffu, 1u, 0x56ull, 0x0ull);
    {   /* 0085acff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ad00u, 1u, 0x57ull, 0x0ull);
    {   /* 0085ad00 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ad01u, 6u, 0xb1840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085adb8; }  /* 0085ad01 JE 0x85adb8 */
    s3_instruction(c, 0x0085ad07u, 1u, 0x48ull, 0x0ull);
    {   /* 0085ad07 DEC EAX */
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
    s3_instruction(c, 0x0085ad08u, 6u, 0x9b840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085ada9; }  /* 0085ad08 JE 0x85ada9 */
    s3_instruction(c, 0x0085ad0eu, 1u, 0x48ull, 0x0ull);
    {   /* 0085ad0e DEC EAX */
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
    s3_instruction(c, 0x0085ad0fu, 6u, 0xbd850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0085add2; }  /* 0085ad0f JNE 0x85add2 */
    s3_instruction(c, 0x0085ad15u, 5u, 0xffbdccf2e8ull, 0x0ull);
    {   /* 0085ad15 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x85ad1au);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0085ad1au);
    s3_instruction(c, 0x0085ad1au, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0085ad1a MOV EDI,EAX */
    s3_instruction(c, 0x0085ad1cu, 2u, 0xf633ull, 0x0ull);
    {   /* 0085ad1c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085ad1eu, 2u, 0xfe3bull, 0x0ull);
    {   /* 0085ad1e CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085ad20u, 6u, 0xac840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085add2; }  /* 0085ad20 JE 0x85add2 */
    s3_instruction(c, 0x0085ad26u, 6u, 0xfffffa308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa30u);  /* 0085ad26 LEA ECX,dword ptr [EBP + -0x5d0] */
    s3_instruction(c, 0x0085ad2cu, 5u, 0x18eaf2e8ull, 0x0ull);
    {   /* 0085ad2c CALL 0x9e9823 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ad31u);
        recomp_call(c, 0x9e9823u);
    }
    s3_verify_return(c, 0x0085ad31u);
    s3_instruction(c, 0x0085ad31u, 1u, 0x56ull, 0x0ull);
    {   /* 0085ad31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ad32u, 6u, 0x1388f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x138u);  /* 0085ad32 LEA ECX,dword ptr [EDI + 0x138] */
    s3_instruction(c, 0x0085ad38u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0085ad38 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0085ad3bu, 5u, 0xffcde116e8ull, 0x0ull);
    {   /* 0085ad3b CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ad40u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x0085ad40u);
    s3_instruction(c, 0x0085ad40u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ad40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ad41u, 6u, 0xfffffa308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa30u);  /* 0085ad41 LEA ECX,dword ptr [EBP + -0x5d0] */
    s3_instruction(c, 0x0085ad47u, 5u, 0x19061ae8ull, 0x0ull);
    {   /* 0085ad47 CALL 0x9eb366 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ad4cu);
        recomp_call(c, 0x9eb366u);
    }
    s3_verify_return(c, 0x0085ad4cu);
    s3_instruction(c, 0x0085ad4cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0085ad4c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085ad4eu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085ad5d; }  /* 0085ad4e JE 0x85ad5d */
    s3_instruction(c, 0x0085ad50u, 6u, 0xfffffa308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa30u);  /* 0085ad50 LEA ECX,dword ptr [EBP + -0x5d0] */
    s3_instruction(c, 0x0085ad56u, 5u, 0xffc92e46e8ull, 0x0ull);
    {   /* 0085ad56 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ad5bu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x0085ad5bu);
    s3_instruction(c, 0x0085ad5bu, 2u, 0x3bebull, 0x0ull);
    goto L_0085ad98;  /* 0085ad5b JMP 0x85ad98 */
L_0085ad5d: ;
    s3_instruction(c, 0x0085ad5du, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0085ad5d MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0085ad62u, 6u, 0x2090b039ull, 0x0ull);
    {   /* 0085ad62 CMP dword ptr [EAX + 0x2090],ESI */
        uint32_t ad_ = (c->r[0] + 0x2090u);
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
    s3_instruction(c, 0x0085ad68u, 1u, 0x56ull, 0x0ull);
    {   /* 0085ad68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ad69u, 1u, 0x56ull, 0x0ull);
    {   /* 0085ad69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ad6au, 1u, 0x56ull, 0x0ull);
    {   /* 0085ad6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ad6bu, 1u, 0x56ull, 0x0ull);
    {   /* 0085ad6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ad6cu, 1u, 0x51ull, 0x0ull);
    {   /* 0085ad6c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ad6du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0085ad6d MOV EAX,ESP */
    s3_instruction(c, 0x0085ad6fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085ad7b; }  /* 0085ad6f JE 0x85ad7b */
    s3_instruction(c, 0x0085ad71u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0085ad71 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0085ad74u, 5u, 0x10d68ull, 0x0ull);
    {   /* 0085ad74 PUSH 0x10d */
        uint32_t v_ = 0x10du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ad79u, 2u, 0x8ebull, 0x0ull);
    goto L_0085ad83;  /* 0085ad79 JMP 0x85ad83 */
L_0085ad7b: ;
    s3_instruction(c, 0x0085ad7bu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0085ad7b MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0085ad7eu, 5u, 0x10b68ull, 0x0ull);
    {   /* 0085ad7e PUSH 0x10b */
        uint32_t v_ = 0x10bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0085ad83: ;
    s3_instruction(c, 0x0085ad83u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ad83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ad84u, 5u, 0xfff43a7ce8ull, 0x0ull);
    {   /* 0085ad84 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ad89u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0085ad89u);
    s3_instruction(c, 0x0085ad89u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085ad89 MOV ECX,EAX */
    s3_instruction(c, 0x0085ad8bu, 5u, 0xffbab6c5e8ull, 0x0ull);
    {   /* 0085ad8b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ad90u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0085ad90u);
    s3_instruction(c, 0x0085ad90u, 5u, 0x137c48e8ull, 0x0ull);
    {   /* 0085ad90 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x85ad95u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0085ad95u);
    s3_instruction(c, 0x0085ad95u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0085ad95 ADD ESP,0x14 */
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
L_0085ad98: ;
    s3_instruction(c, 0x0085ad98u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0085ad98 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085ad9cu, 6u, 0xfffffa388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa38u);  /* 0085ad9c LEA ECX,dword ptr [EBP + -0x5c8] */
    s3_instruction(c, 0x0085ada2u, 5u, 0x18eb3fe8ull, 0x0ull);
    {   /* 0085ada2 CALL 0x9e98e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ada7u);
        recomp_call(c, 0x9e98e6u);
    }
    s3_verify_return(c, 0x0085ada7u);
    s3_instruction(c, 0x0085ada7u, 2u, 0x29ebull, 0x0ull);
    goto L_0085add2;  /* 0085ada7 JMP 0x85add2 */
L_0085ada9: ;
    s3_instruction(c, 0x0085ada9u, 6u, 0x5a4818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5a4u));  /* 0085ada9 MOV EAX,dword ptr [ECX + 0x5a4] */
    s3_instruction(c, 0x0085adafu, 6u, 0x5a4b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x5a4u);  /* 0085adaf LEA ESI,dword ptr [ECX + 0x5a4] */
    s3_instruction(c, 0x0085adb5u, 1u, 0x48ull, 0x0ull);
    {   /* 0085adb5 DEC EAX */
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
    s3_instruction(c, 0x0085adb6u, 2u, 0xdebull, 0x0ull);
    goto L_0085adc5;  /* 0085adb6 JMP 0x85adc5 */
L_0085adb8: ;
    s3_instruction(c, 0x0085adb8u, 6u, 0x5a4818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5a4u));  /* 0085adb8 MOV EAX,dword ptr [ECX + 0x5a4] */
    s3_instruction(c, 0x0085adbeu, 6u, 0x5a4b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x5a4u);  /* 0085adbe LEA ESI,dword ptr [ECX + 0x5a4] */
    s3_instruction(c, 0x0085adc4u, 1u, 0x40ull, 0x0ull);
    {   /* 0085adc4 INC EAX */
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
L_0085adc5: ;
    s3_instruction(c, 0x0085adc5u, 2u, 0x36aull, 0x0ull);
    {   /* 0085adc5 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085adc7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0085adc7 CDQ */
    s3_instruction(c, 0x0085adc8u, 1u, 0x5full, 0x0ull);
    {   /* 0085adc8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0085adc9u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x85adc9u);  /* 0085adc9 IDIV EDI */
    s3_instruction(c, 0x0085adcbu, 2u, 0x1689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[2]));  /* 0085adcb MOV dword ptr [ESI],EDX */
    s3_instruction(c, 0x0085adcdu, 5u, 0xffffe30de8ull, 0x0ull);
    {   /* 0085adcd CALL 0x8590df */
        c->r[4] -= 4; wr32(c->r[4], 0x85add2u);
        recomp_call(c, 0x8590dfu);
    }
    s3_verify_return(c, 0x0085add2u);
L_0085add2: ;
    s3_instruction(c, 0x0085add2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0085add2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0085add5u, 1u, 0x5full, 0x0ull);
    {   /* 0085add5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0085add6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0085add6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0085adddu, 1u, 0x5eull, 0x0ull);
    {   /* 0085addd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085addeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0085adde LEAVE */
    s3_instruction(c, 0x0085addfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0085addf RET 0x4 */
}
void fn_0085bc87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bc87u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0085bc87 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0085bc8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085bc8a RET */
}
void fn_0085bc8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bc8bu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0085bc8b MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0085bc8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085bc8e RET */
}
void fn_0085bd54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bd54u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0085bd54 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0085bd58u, 1u, 0x53ull, 0x0ull);
    {   /* 0085bd58 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bd59u, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 0085bd59 MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x0085bd5bu, 1u, 0x57ull, 0x0ull);
    {   /* 0085bd5b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bd5cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0085bd5c MOV EDI,ECX */
    s3_instruction(c, 0x0085bd5eu, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 0085bd5e MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0085bd61u, 2u, 0xc985ull, 0x0ull);
    {   /* 0085bd61 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bd63u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085bd69; }  /* 0085bd63 JE 0x85bd69 */
    s3_instruction(c, 0x0085bd65u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0085bd65 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0085bd67u, 2u, 0x39ebull, 0x0ull);
    goto L_0085bda2;  /* 0085bd67 JMP 0x85bda2 */
L_0085bd69: ;
    s3_instruction(c, 0x0085bd69u, 3u, 0x2083ull, 0x0ull);
    {   /* 0085bd69 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bd6cu, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 0085bd6c MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x0085bd6fu, 1u, 0x56ull, 0x0ull);
    {   /* 0085bd6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bd70u, 3u, 0x8778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 0085bd70 MOV ESI,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0085bd73u, 2u, 0x56aull, 0x0ull);
    {   /* 0085bd73 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bd75u, 1u, 0x50ull, 0x0ull);
    {   /* 0085bd75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bd76u, 5u, 0x205289e8ull, 0x0ull);
    {   /* 0085bd76 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x85bd7bu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0085bd7bu);
    s3_instruction(c, 0x0085bd7bu, 2u, 0xd233ull, 0x0ull);
    {   /* 0085bd7b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bd7du, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x85bd7du);  /* 0085bd7d DIV ESI */
    s3_instruction(c, 0x0085bd7fu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0085bd7f MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0085bd82u, 1u, 0x59ull, 0x0ull);
    {   /* 0085bd82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085bd83u, 1u, 0x59ull, 0x0ull);
    {   /* 0085bd83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085bd84u, 4u, 0x4904c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2] * 4u + 0x4u);  /* 0085bd84 LEA ECX,dword ptr [EAX + EDX*0x4 + 0x4] */
    s3_instruction(c, 0x0085bd88u, 3u, 0xb0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u);  /* 0085bd88 LEA EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x0085bd8bu, 1u, 0x5eull, 0x0ull);
    {   /* 0085bd8b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0085bd8c: ;
    s3_instruction(c, 0x0085bd8cu, 2u, 0xc83bull, 0x0ull);
    {   /* 0085bd8c CMP ECX,EAX */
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
    s3_instruction(c, 0x0085bd8eu, 2u, 0x1273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0085bda2; }  /* 0085bd8e JAE 0x85bda2 */
    s3_instruction(c, 0x0085bd90u, 3u, 0x3983ull, 0x0ull);
    {   /* 0085bd90 CMP dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x0085bd93u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085bd9a; }  /* 0085bd93 JNE 0x85bd9a */
    s3_instruction(c, 0x0085bd95u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0085bd95 ADD ECX,0x4 */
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
    s3_instruction(c, 0x0085bd98u, 2u, 0xf2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0085bd8c;  /* 0085bd98 JMP 0x85bd8c */
L_0085bd9a: ;
    s3_instruction(c, 0x0085bd9au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0085bd9a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0085bd9cu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0085bd9c MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0085bda0u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0085bda0 MOV dword ptr [ECX],EAX */
L_0085bda2: ;
    s3_instruction(c, 0x0085bda2u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 0085bda2 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0085bda6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085bda6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bda8u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085bdb5; }  /* 0085bda8 JE 0x85bdb5 */
    s3_instruction(c, 0x0085bdaau, 3u, 0xc4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 0085bdaa MOV ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x0085bdadu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0085bdad MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0085bdafu, 3u, 0x104b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10u));  /* 0085bdaf MOV ECX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x0085bdb2u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 0085bdb2 MOV dword ptr [EAX + 0x4],ECX */
L_0085bdb5: ;
    s3_instruction(c, 0x0085bdb5u, 1u, 0x5full, 0x0ull);
    {   /* 0085bdb5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0085bdb6u, 3u, 0x8438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x8u);  /* 0085bdb6 LEA EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x0085bdb9u, 1u, 0x5bull, 0x0ull);
    {   /* 0085bdb9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0085bdbau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0085bdba RET 0x8 */
}
void fn_0085f414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085f414u, 5u, 0xac772fb8ull, 0x0ull);
    c->r[0] = 0xac772fu;  /* 0085f414 MOV EAX,0xac772f */
    s3_instruction(c, 0x0085f419u, 5u, 0x20177ae8ull, 0x0ull);
    {   /* 0085f419 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f41eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0085f41eu);
    s3_instruction(c, 0x0085f41eu, 6u, 0x84ec81ull, 0x0ull);
    {   /* 0085f41e SUB ESP,0x84 */
        uint32_t a_ = c->r[4], b_ = 0x84u;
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
    s3_instruction(c, 0x0085f424u, 1u, 0x53ull, 0x0ull);
    {   /* 0085f424 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f425u, 1u, 0x56ull, 0x0ull);
    {   /* 0085f425 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f426u, 1u, 0x57ull, 0x0ull);
    {   /* 0085f426 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f427u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0085f427 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085f42au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085f42a MOV ESI,ECX */
    s3_instruction(c, 0x0085f42cu, 5u, 0x3bc68ull, 0x0ull);
    {   /* 0085f42c PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f431u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f431 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f432u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0085f432 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0085f435u, 5u, 0xfff3f3cbe8ull, 0x0ull);
    {   /* 0085f435 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f43au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0085f43au);
    s3_instruction(c, 0x0085f43au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085f43a MOV ECX,EAX */
    s3_instruction(c, 0x0085f43cu, 5u, 0xffba6e35e8ull, 0x0ull);
    {   /* 0085f43c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f441u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0085f441u);
    s3_instruction(c, 0x0085f441u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0085f441 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0085f443u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0085f443 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f447u, 2u, 0x6aull, 0x0ull);
    {   /* 0085f447 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f449u, 3u, 0x687e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x68u);  /* 0085f449 LEA EDI,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x0085f44cu, 1u, 0x57ull, 0x0ull);
    {   /* 0085f44c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f44du, 1u, 0x50ull, 0x0ull);
    {   /* 0085f44d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f44eu, 5u, 0xffba43c6e8ull, 0x0ull);
    {   /* 0085f44e CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f453u);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x0085f453u);
    s3_instruction(c, 0x0085f453u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0085f453 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085f456u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0085f456 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f45au, 3u, 0xcc483ull, 0x0ull);
    {   /* 0085f45a ADD ESP,0xc */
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
    s3_instruction(c, 0x0085f45du, 2u, 0xc085ull, 0x0ull);
    {   /* 0085f45d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f45fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085f46b; }  /* 0085f45f JE 0x85f46b */
    s3_instruction(c, 0x0085f461u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0085f461 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0085f464u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f464 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f465u, 5u, 0xffba3f3de8ull, 0x0ull);
    {   /* 0085f465 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f46au);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0085f46au);
    s3_instruction(c, 0x0085f46au, 1u, 0x59ull, 0x0ull);
    {   /* 0085f46a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0085f46b: ;
    s3_instruction(c, 0x0085f46bu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0085f46b MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0085f470u, 1u, 0x53ull, 0x0ull);
    {   /* 0085f470 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f471u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0085f471 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0085f474u, 5u, 0xffba3b0ce8ull, 0x0ull);
    {   /* 0085f474 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f479u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0085f479u);
    s3_instruction(c, 0x0085f479u, 1u, 0x53ull, 0x0ull);
    {   /* 0085f479 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f47au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0085f47a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0085f47du, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0085f47d MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0085f484u, 5u, 0xffba3afce8ull, 0x0ull);
    {   /* 0085f484 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f489u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0085f489u);
    s3_instruction(c, 0x0085f489u, 3u, 0x3f83ull, 0x0ull);
    {   /* 0085f489 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x0085f48cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0085f48c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0085f490u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085f49c; }  /* 0085f490 JNE 0x85f49c */
    s3_instruction(c, 0x0085f492u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085f492 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f497u, 5u, 0x200948e8ull, 0x0ull);
    {   /* 0085f497 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f49cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f49cu);
L_0085f49c: ;
    s3_instruction(c, 0x0085f49cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0085f49c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0085f49eu, 3u, 0x24568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x24u));  /* 0085f49e MOV EDX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0085f4a1u, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 0085f4a1 MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0085f4a4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0085f4a4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0085f4a7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0085f4a7 MOV EDI,ESP */
    s3_instruction(c, 0x0085f4a9u, 3u, 0x90758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff90u);  /* 0085f4a9 LEA ESI,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0085f4acu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f4ac MOVSD */
    s3_instruction(c, 0x0085f4adu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f4ad MOVSD */
    s3_instruction(c, 0x0085f4aeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f4ae MOVSD */
    s3_instruction(c, 0x0085f4afu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f4af MOVSD */
    s3_instruction(c, 0x0085f4b0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0085f4b0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0085f4b3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0085f4b3 MOV EDI,ESP */
    s3_instruction(c, 0x0085f4b5u, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 0085f4b5 LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0085f4b8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f4b8 MOVSD */
    s3_instruction(c, 0x0085f4b9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f4b9 MOVSD */
    s3_instruction(c, 0x0085f4bau, 1u, 0x51ull, 0x0ull);
    {   /* 0085f4ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f4bbu, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 0085f4bb MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x0085f4beu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0085f4be PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f4c1u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0085f4c1 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0085f4c3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f4c3 MOVSD */
    s3_instruction(c, 0x0085f4c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f4c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f4c5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0085f4c5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0085f4c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f4c8 MOVSD */
    s3_instruction(c, 0x0085f4c9u, 3u, 0x2c52ffull, 0x0ull);
    {   /* 0085f4c9 CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x85f4ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085f4ccu);
    s3_instruction(c, 0x0085f4ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 0085f4cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f4ceu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f4de; }  /* 0085f4ce JGE 0x85f4de */
    s3_instruction(c, 0x0085f4d0u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0085f4d0 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f4d5u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0085f4d5 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f4d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f4d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f4d9u, 5u, 0x200914e8ull, 0x0ull);
    {   /* 0085f4d9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f4deu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0085f4deu);
L_0085f4de: ;
    s3_instruction(c, 0x0085f4deu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0085f4de LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0085f4e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f4e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f4e2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0085f4e2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0085f4e6u, 5u, 0xffba3432e8ull, 0x0ull);
    {   /* 0085f4e6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85f4ebu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085f4ebu);
    s3_instruction(c, 0x0085f4ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 0085f4eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f4edu, 1u, 0x59ull, 0x0ull);
    {   /* 0085f4ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085f4eeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f4f6; }  /* 0085f4ee JGE 0x85f4f6 */
    s3_instruction(c, 0x0085f4f0u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f4f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f4f1u, 5u, 0x2008eee8ull, 0x0ull);
    {   /* 0085f4f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f4f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f4f6u);
L_0085f4f6: ;
    s3_instruction(c, 0x0085f4f6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0085f4f6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f4fau, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0085f4fa LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0085f4fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0085f4fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f4feu, 5u, 0xffba341ae8ull, 0x0ull);
    {   /* 0085f4fe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85f503u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085f503u);
    s3_instruction(c, 0x0085f503u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085f503 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f505u, 1u, 0x59ull, 0x0ull);
    {   /* 0085f505 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085f506u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f50e; }  /* 0085f506 JGE 0x85f50e */
    s3_instruction(c, 0x0085f508u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f508 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f509u, 5u, 0x2008d6e8ull, 0x0ull);
    {   /* 0085f509 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f50eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f50eu);
L_0085f50e: ;
    s3_instruction(c, 0x0085f50eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0085f50e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0085f511u, 4u, 0x687883ull, 0x0ull);
    {   /* 0085f511 CMP dword ptr [EAX + 0x68],0x0 */
        uint32_t ad_ = (c->r[0] + 0x68u);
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
    s3_instruction(c, 0x0085f515u, 3u, 0x68788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x68u);  /* 0085f515 LEA EDI,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x0085f518u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085f524; }  /* 0085f518 JNE 0x85f524 */
    s3_instruction(c, 0x0085f51au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085f51a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f51fu, 5u, 0x2008c0e8ull, 0x0ull);
    {   /* 0085f51f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f524u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f524u);
L_0085f524: ;
    s3_instruction(c, 0x0085f524u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0085f524 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0085f527u, 3u, 0x28488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x28u));  /* 0085f527 MOV ECX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x0085f52au, 3u, 0x24408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x24u));  /* 0085f52a MOV EAX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x0085f52du, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 0085f52d MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x0085f52fu, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 0085f52f MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x0085f531u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 0085f531 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f536u, 1u, 0x51ull, 0x0ull);
    {   /* 0085f536 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f537u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f537 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f538u, 2u, 0x6aull, 0x0ull);
    {   /* 0085f538 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f53au, 2u, 0x6aull, 0x0ull);
    {   /* 0085f53a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f53cu, 1u, 0x56ull, 0x0ull);
    {   /* 0085f53c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f53du, 6u, 0x8c92ffull, 0x0ull);
    {   /* 0085f53d CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x85f543u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085f543u);
    s3_instruction(c, 0x0085f543u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085f543 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f545u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f553; }  /* 0085f545 JGE 0x85f553 */
    s3_instruction(c, 0x0085f547u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0085f547 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f54cu, 1u, 0x56ull, 0x0ull);
    {   /* 0085f54c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f54du, 1u, 0x50ull, 0x0ull);
    {   /* 0085f54d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f54eu, 5u, 0x20089fe8ull, 0x0ull);
    {   /* 0085f54e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f553u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0085f553u);
L_0085f553: ;
    s3_instruction(c, 0x0085f553u, 1u, 0x53ull, 0x0ull);
    {   /* 0085f553 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f554u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0085f554 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0085f557u, 5u, 0xffba3a29e8ull, 0x0ull);
    {   /* 0085f557 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f55cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0085f55cu);
    s3_instruction(c, 0x0085f55cu, 1u, 0x53ull, 0x0ull);
    {   /* 0085f55c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f55du, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0085f55d LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0085f560u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0085f560 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0085f567u, 5u, 0xffba3a19e8ull, 0x0ull);
    {   /* 0085f567 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f56cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0085f56cu);
    s3_instruction(c, 0x0085f56cu, 2u, 0xf633ull, 0x0ull);
    {   /* 0085f56c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f56eu, 1u, 0x56ull, 0x0ull);
    {   /* 0085f56e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f56fu, 1u, 0x56ull, 0x0ull);
    {   /* 0085f56f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f570u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0085f570 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0085f573u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f573 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f574u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0085f574 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0085f577u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f577 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f578u, 1u, 0x51ull, 0x0ull);
    {   /* 0085f578 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f579u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085f579 MOV ECX,ESP */
    s3_instruction(c, 0x0085f57bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0085f57b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0085f57eu, 5u, 0xb39f7468ull, 0x0ull);
    {   /* 0085f57e PUSH 0xb39f74 */
        uint32_t v_ = 0xb39f74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f583u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0085f583 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0085f587u, 5u, 0xffba3df6e8ull, 0x0ull);
    {   /* 0085f587 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f58cu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0085f58cu);
    s3_instruction(c, 0x0085f58cu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0085f58c LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0085f592u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f592 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f593u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0085f593 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0085f597u, 5u, 0xffba6ed6e8ull, 0x0ull);
    {   /* 0085f597 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f59cu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0085f59cu);
    s3_instruction(c, 0x0085f59cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085f59c MOV ECX,EAX */
    s3_instruction(c, 0x0085f59eu, 5u, 0xffba30dde8ull, 0x0ull);
    {   /* 0085f59e CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f5a3u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0085f5a3u);
    s3_instruction(c, 0x0085f5a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085f5a3 MOV ECX,EAX */
    s3_instruction(c, 0x0085f5a5u, 5u, 0xffba44e9e8ull, 0x0ull);
    {   /* 0085f5a5 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f5aau);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0085f5aau);
    s3_instruction(c, 0x0085f5aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085f5aa MOV ECX,EAX */
    s3_instruction(c, 0x0085f5acu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0085f5ac MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0085f5b0u, 5u, 0xffba3cfde8ull, 0x0ull);
    {   /* 0085f5b0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f5b5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0085f5b5u);
    s3_instruction(c, 0x0085f5b5u, 2u, 0xc63bull, 0x0ull);
    {   /* 0085f5b5 CMP EAX,ESI */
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
    s3_instruction(c, 0x0085f5b7u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0085f5b7 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0085f5bau, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0085f5ba MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0085f5bdu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085f5dc; }  /* 0085f5bd JE 0x85f5dc */
    s3_instruction(c, 0x0085f5bfu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0085f5bf LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0085f5c2u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f5c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f5c3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0085f5c3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085f5c6u, 5u, 0xffbbef5ce8ull, 0x0ull);
    {   /* 0085f5c6 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f5cbu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0085f5cbu);
    s3_instruction(c, 0x0085f5cbu, 2u, 0xc63bull, 0x0ull);
    {   /* 0085f5cb CMP EAX,ESI */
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
    s3_instruction(c, 0x0085f5cdu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f5dc; }  /* 0085f5cd JGE 0x85f5dc */
    s3_instruction(c, 0x0085f5cfu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0085f5cf CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0085f5d4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085f5dc; }  /* 0085f5d4 JE 0x85f5dc */
    s3_instruction(c, 0x0085f5d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f5d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f5d7u, 5u, 0x200808e8ull, 0x0ull);
    {   /* 0085f5d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f5dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f5dcu);
L_0085f5dc: ;
    s3_instruction(c, 0x0085f5dcu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0085f5dc LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0085f5e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f5e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f5e3u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0085f5e3 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0085f5e7u, 5u, 0xffba3331e8ull, 0x0ull);
    {   /* 0085f5e7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85f5ecu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085f5ecu);
    s3_instruction(c, 0x0085f5ecu, 2u, 0xc63bull, 0x0ull);
    {   /* 0085f5ec CMP EAX,ESI */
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
    s3_instruction(c, 0x0085f5eeu, 1u, 0x59ull, 0x0ull);
    {   /* 0085f5ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085f5efu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f5f7; }  /* 0085f5ef JGE 0x85f5f7 */
    s3_instruction(c, 0x0085f5f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f5f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f5f2u, 5u, 0x2007ede8ull, 0x0ull);
    {   /* 0085f5f2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f5f7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f5f7u);
L_0085f5f7: ;
    s3_instruction(c, 0x0085f5f7u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0085f5f7 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0085f5fau, 1u, 0x50ull, 0x0ull);
    {   /* 0085f5fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f5fbu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0085f5fb MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0085f5ffu, 5u, 0xffba3319e8ull, 0x0ull);
    {   /* 0085f5ff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85f604u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085f604u);
    s3_instruction(c, 0x0085f604u, 2u, 0xc63bull, 0x0ull);
    {   /* 0085f604 CMP EAX,ESI */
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
    s3_instruction(c, 0x0085f606u, 1u, 0x59ull, 0x0ull);
    {   /* 0085f606 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085f607u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f60f; }  /* 0085f607 JGE 0x85f60f */
    s3_instruction(c, 0x0085f609u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f60au, 5u, 0x2007d5e8ull, 0x0ull);
    {   /* 0085f60a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f60fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f60fu);
L_0085f60f: ;
    s3_instruction(c, 0x0085f60fu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0085f60f LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0085f612u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f612 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f613u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0085f613 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0085f617u, 5u, 0xffba3301e8ull, 0x0ull);
    {   /* 0085f617 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85f61cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085f61cu);
    s3_instruction(c, 0x0085f61cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0085f61c CMP EAX,ESI */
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
    s3_instruction(c, 0x0085f61eu, 1u, 0x59ull, 0x0ull);
    {   /* 0085f61e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085f61fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f627; }  /* 0085f61f JGE 0x85f627 */
    s3_instruction(c, 0x0085f621u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f621 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f622u, 5u, 0x2007bde8ull, 0x0ull);
    {   /* 0085f622 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f627u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f627u);
L_0085f627: ;
    s3_instruction(c, 0x0085f627u, 2u, 0x36aull, 0x0ull);
    {   /* 0085f627 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f629u, 5u, 0xff68ull, 0x0ull);
    {   /* 0085f629 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f62eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0085f62e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085f631u, 5u, 0xffba3975e8ull, 0x0ull);
    {   /* 0085f631 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x85f636u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0085f636u);
    s3_instruction(c, 0x0085f636u, 2u, 0x3739ull, 0x0ull);
    {   /* 0085f636 CMP dword ptr [EDI],ESI */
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
    s3_instruction(c, 0x0085f638u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0085f638 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0085f63cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085f648; }  /* 0085f63c JNE 0x85f648 */
    s3_instruction(c, 0x0085f63eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085f63e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f643u, 5u, 0x20079ce8ull, 0x0ull);
    {   /* 0085f643 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f648u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f648u);
L_0085f648: ;
    s3_instruction(c, 0x0085f648u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0085f648 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0085f64au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085f64a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085f64cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0085f64c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0085f64fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0085f64f MOV EDI,ESP */
    s3_instruction(c, 0x0085f651u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0085f651 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f654u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 0085f654 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085f657u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f657 MOVSD */
    s3_instruction(c, 0x0085f658u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f658 MOVSD */
    s3_instruction(c, 0x0085f659u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f659 MOVSD */
    s3_instruction(c, 0x0085f65au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f65a MOVSD */
    s3_instruction(c, 0x0085f65bu, 2u, 0xff33ull, 0x0ull);
    {   /* 0085f65b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f65du, 1u, 0x57ull, 0x0ull);
    {   /* 0085f65d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f65eu, 1u, 0x57ull, 0x0ull);
    {   /* 0085f65e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f65fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085f65f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f660u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0085f660 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0085f663u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0085f663 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x85f669u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085f669u);
    s3_instruction(c, 0x0085f669u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085f669 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085f66bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f67b; }  /* 0085f66b JGE 0x85f67b */
    s3_instruction(c, 0x0085f66du, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0085f66d PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f672u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0085f672 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f675u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f675 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f676u, 5u, 0x200777e8ull, 0x0ull);
    {   /* 0085f676 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f67bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0085f67bu);
L_0085f67b: ;
    s3_instruction(c, 0x0085f67bu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085f67b LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085f67eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085f67e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f67fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0085f67f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0085f683u, 5u, 0xffba3295e8ull, 0x0ull);
    {   /* 0085f683 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85f688u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085f688u);
    s3_instruction(c, 0x0085f688u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085f688 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085f68au, 1u, 0x59ull, 0x0ull);
    {   /* 0085f68a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085f68bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f693; }  /* 0085f68b JGE 0x85f693 */
    s3_instruction(c, 0x0085f68du, 1u, 0x50ull, 0x0ull);
    {   /* 0085f68d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f68eu, 5u, 0x200751e8ull, 0x0ull);
    {   /* 0085f68e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f693u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f693u);
L_0085f693: ;
    s3_instruction(c, 0x0085f693u, 1u, 0x53ull, 0x0ull);
    {   /* 0085f693 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f694u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0085f694 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0085f697u, 5u, 0xffba38e9e8ull, 0x0ull);
    {   /* 0085f697 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f69cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0085f69cu);
    s3_instruction(c, 0x0085f69cu, 1u, 0x53ull, 0x0ull);
    {   /* 0085f69c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f69du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0085f69d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085f6a0u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0085f6a0 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0085f6a4u, 5u, 0xffba38dce8ull, 0x0ull);
    {   /* 0085f6a4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f6a9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0085f6a9u);
    s3_instruction(c, 0x0085f6a9u, 1u, 0x57ull, 0x0ull);
    {   /* 0085f6a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f6aau, 1u, 0x57ull, 0x0ull);
    {   /* 0085f6aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f6abu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0085f6ab LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0085f6aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0085f6ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f6afu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085f6af LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085f6b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f6b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f6b3u, 1u, 0x51ull, 0x0ull);
    {   /* 0085f6b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f6b4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085f6b4 MOV ECX,ESP */
    s3_instruction(c, 0x0085f6b6u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0085f6b6 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0085f6b9u, 5u, 0xb39f2068ull, 0x0ull);
    {   /* 0085f6b9 PUSH 0xb39f20 */
        uint32_t v_ = 0xb39f20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f6beu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0085f6be MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0085f6c2u, 5u, 0xffba3cbbe8ull, 0x0ull);
    {   /* 0085f6c2 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f6c7u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0085f6c7u);
    s3_instruction(c, 0x0085f6c7u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0085f6c7 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0085f6cau, 1u, 0x50ull, 0x0ull);
    {   /* 0085f6ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f6cbu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0085f6cb MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0085f6cfu, 5u, 0xffba6d9ee8ull, 0x0ull);
    {   /* 0085f6cf CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f6d4u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0085f6d4u);
    s3_instruction(c, 0x0085f6d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085f6d4 MOV ECX,EAX */
    s3_instruction(c, 0x0085f6d6u, 5u, 0xffba2fa5e8ull, 0x0ull);
    {   /* 0085f6d6 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f6dbu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0085f6dbu);
    s3_instruction(c, 0x0085f6dbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085f6db MOV ECX,EAX */
    s3_instruction(c, 0x0085f6ddu, 5u, 0xffba43b1e8ull, 0x0ull);
    {   /* 0085f6dd CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f6e2u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0085f6e2u);
    s3_instruction(c, 0x0085f6e2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085f6e2 MOV ECX,EAX */
    s3_instruction(c, 0x0085f6e4u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0085f6e4 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0085f6e8u, 5u, 0xffba3bc5e8ull, 0x0ull);
    {   /* 0085f6e8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f6edu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0085f6edu);
    s3_instruction(c, 0x0085f6edu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0085f6ed MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0085f6f0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0085f6f0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085f6f3u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f6f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f6f4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0085f6f4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085f6f7u, 5u, 0xffbbee2be8ull, 0x0ull);
    {   /* 0085f6f7 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f6fcu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0085f6fcu);
    s3_instruction(c, 0x0085f6fcu, 2u, 0xc73bull, 0x0ull);
    {   /* 0085f6fc CMP EAX,EDI */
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
    s3_instruction(c, 0x0085f6feu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f70d; }  /* 0085f6fe JGE 0x85f70d */
    s3_instruction(c, 0x0085f700u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0085f700 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0085f705u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085f70d; }  /* 0085f705 JE 0x85f70d */
    s3_instruction(c, 0x0085f707u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f707 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f708u, 5u, 0x2006d7e8ull, 0x0ull);
    {   /* 0085f708 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f70du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f70du);
L_0085f70d: ;
    s3_instruction(c, 0x0085f70du, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0085f70d LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0085f710u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f710 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f711u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0085f711 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0085f715u, 5u, 0xffba3203e8ull, 0x0ull);
    {   /* 0085f715 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85f71au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085f71au);
    s3_instruction(c, 0x0085f71au, 2u, 0xc73bull, 0x0ull);
    {   /* 0085f71a CMP EAX,EDI */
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
    s3_instruction(c, 0x0085f71cu, 1u, 0x59ull, 0x0ull);
    {   /* 0085f71c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085f71du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f725; }  /* 0085f71d JGE 0x85f725 */
    s3_instruction(c, 0x0085f71fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085f71f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f720u, 5u, 0x2006bfe8ull, 0x0ull);
    {   /* 0085f720 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f725u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f725u);
L_0085f725: ;
    s3_instruction(c, 0x0085f725u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085f725 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085f728u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f728 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f729u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0085f729 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0085f72du, 5u, 0xffba31ebe8ull, 0x0ull);
    {   /* 0085f72d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85f732u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085f732u);
    s3_instruction(c, 0x0085f732u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085f732 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085f734u, 1u, 0x59ull, 0x0ull);
    {   /* 0085f734 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085f735u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f73d; }  /* 0085f735 JGE 0x85f73d */
    s3_instruction(c, 0x0085f737u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f737 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f738u, 5u, 0x2006a7e8ull, 0x0ull);
    {   /* 0085f738 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f73du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f73du);
L_0085f73d: ;
    s3_instruction(c, 0x0085f73du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0085f73d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0085f740u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f740 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f741u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0085f741 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0085f745u, 5u, 0xffba31d3e8ull, 0x0ull);
    {   /* 0085f745 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85f74au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085f74au);
    s3_instruction(c, 0x0085f74au, 2u, 0xc73bull, 0x0ull);
    {   /* 0085f74a CMP EAX,EDI */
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
    s3_instruction(c, 0x0085f74cu, 1u, 0x59ull, 0x0ull);
    {   /* 0085f74c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085f74du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f755; }  /* 0085f74d JGE 0x85f755 */
    s3_instruction(c, 0x0085f74fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085f74f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f750u, 5u, 0x20068fe8ull, 0x0ull);
    {   /* 0085f750 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f755u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f755u);
L_0085f755: ;
    s3_instruction(c, 0x0085f755u, 2u, 0x36aull, 0x0ull);
    {   /* 0085f755 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f757u, 5u, 0xff68ull, 0x0ull);
    {   /* 0085f757 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f75cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0085f75c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0085f75fu, 5u, 0xffba3847e8ull, 0x0ull);
    {   /* 0085f75f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x85f764u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0085f764u);
    s3_instruction(c, 0x0085f764u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0085f764 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0085f767u, 3u, 0x687839ull, 0x0ull);
    {   /* 0085f767 CMP dword ptr [EAX + 0x68],EDI */
        uint32_t ad_ = (c->r[0] + 0x68u);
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
    s3_instruction(c, 0x0085f76au, 3u, 0x68708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x68u);  /* 0085f76a LEA ESI,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x0085f76du, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0085f76d MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0085f771u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085f77d; }  /* 0085f771 JNE 0x85f77d */
    s3_instruction(c, 0x0085f773u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085f773 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f778u, 5u, 0x200667e8ull, 0x0ull);
    {   /* 0085f778 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f77du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f77du);
L_0085f77d: ;
    s3_instruction(c, 0x0085f77du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0085f77d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0085f77fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085f77f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085f781u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0085f781 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0085f784u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0085f784 MOV EDI,ESP */
    s3_instruction(c, 0x0085f786u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0085f786 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f789u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 0085f789 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0085f78cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f78c MOVSD */
    s3_instruction(c, 0x0085f78du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f78d MOVSD */
    s3_instruction(c, 0x0085f78eu, 2u, 0x136aull, 0x0ull);
    {   /* 0085f78e PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f790u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f790 MOVSD */
    s3_instruction(c, 0x0085f791u, 2u, 0x36aull, 0x0ull);
    {   /* 0085f791 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f793u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f794u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0085f794 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0085f797u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f797 MOVSD */
    s3_instruction(c, 0x0085f798u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0085f798 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x85f79eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085f79eu);
    s3_instruction(c, 0x0085f79eu, 2u, 0xff33ull, 0x0ull);
    {   /* 0085f79e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f7a0u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085f7a0 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085f7a2u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f7b2; }  /* 0085f7a2 JGE 0x85f7b2 */
    s3_instruction(c, 0x0085f7a4u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0085f7a4 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f7a9u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0085f7a9 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f7acu, 1u, 0x50ull, 0x0ull);
    {   /* 0085f7ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f7adu, 5u, 0x200640e8ull, 0x0ull);
    {   /* 0085f7ad CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f7b2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0085f7b2u);
L_0085f7b2: ;
    s3_instruction(c, 0x0085f7b2u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0085f7b2 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0085f7b5u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f7b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f7b6u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0085f7b6 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0085f7bau, 5u, 0xffba315ee8ull, 0x0ull);
    {   /* 0085f7ba CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85f7bfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085f7bfu);
    s3_instruction(c, 0x0085f7bfu, 2u, 0xc73bull, 0x0ull);
    {   /* 0085f7bf CMP EAX,EDI */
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
    s3_instruction(c, 0x0085f7c1u, 1u, 0x59ull, 0x0ull);
    {   /* 0085f7c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085f7c2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f7ca; }  /* 0085f7c2 JGE 0x85f7ca */
    s3_instruction(c, 0x0085f7c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f7c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f7c5u, 5u, 0x20061ae8ull, 0x0ull);
    {   /* 0085f7c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f7cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f7cau);
L_0085f7ca: ;
    s3_instruction(c, 0x0085f7cau, 1u, 0x53ull, 0x0ull);
    {   /* 0085f7ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f7cbu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0085f7cb LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085f7ceu, 5u, 0xffba37b2e8ull, 0x0ull);
    {   /* 0085f7ce CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f7d3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0085f7d3u);
    s3_instruction(c, 0x0085f7d3u, 1u, 0x53ull, 0x0ull);
    {   /* 0085f7d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f7d4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0085f7d4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0085f7d7u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0085f7d7 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0085f7dbu, 5u, 0xffba37a5e8ull, 0x0ull);
    {   /* 0085f7db CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f7e0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0085f7e0u);
    s3_instruction(c, 0x0085f7e0u, 1u, 0x57ull, 0x0ull);
    {   /* 0085f7e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f7e1u, 1u, 0x57ull, 0x0ull);
    {   /* 0085f7e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f7e2u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085f7e2 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085f7e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f7e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f7e6u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0085f7e6 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0085f7e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f7e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f7eau, 1u, 0x51ull, 0x0ull);
    {   /* 0085f7ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f7ebu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085f7eb MOV ECX,ESP */
    s3_instruction(c, 0x0085f7edu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0085f7ed MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0085f7f0u, 5u, 0xb39ecc68ull, 0x0ull);
    {   /* 0085f7f0 PUSH 0xb39ecc */
        uint32_t v_ = 0xb39eccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f7f5u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0085f7f5 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0085f7f9u, 5u, 0xffba3b84e8ull, 0x0ull);
    {   /* 0085f7f9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f7feu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0085f7feu);
    s3_instruction(c, 0x0085f7feu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0085f7fe LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0085f801u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f801 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f802u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0085f802 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0085f806u, 5u, 0xffba6c67e8ull, 0x0ull);
    {   /* 0085f806 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f80bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0085f80bu);
    s3_instruction(c, 0x0085f80bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085f80b MOV ECX,EAX */
    s3_instruction(c, 0x0085f80du, 5u, 0xffba2e6ee8ull, 0x0ull);
    {   /* 0085f80d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f812u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0085f812u);
    s3_instruction(c, 0x0085f812u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085f812 MOV ECX,EAX */
    s3_instruction(c, 0x0085f814u, 5u, 0xffba427ae8ull, 0x0ull);
    {   /* 0085f814 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f819u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0085f819u);
    s3_instruction(c, 0x0085f819u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085f819 MOV ECX,EAX */
    s3_instruction(c, 0x0085f81bu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0085f81b MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0085f81fu, 5u, 0xffba3a8ee8ull, 0x0ull);
    {   /* 0085f81f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f824u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0085f824u);
    s3_instruction(c, 0x0085f824u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0085f824 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0085f827u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0085f827 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085f82au, 1u, 0x50ull, 0x0ull);
    {   /* 0085f82a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f82bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0085f82b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085f82eu, 5u, 0xffbbecf4e8ull, 0x0ull);
    {   /* 0085f82e CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f833u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0085f833u);
    s3_instruction(c, 0x0085f833u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085f833 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085f835u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f844; }  /* 0085f835 JGE 0x85f844 */
    s3_instruction(c, 0x0085f837u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0085f837 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0085f83cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085f844; }  /* 0085f83c JE 0x85f844 */
    s3_instruction(c, 0x0085f83eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085f83e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f83fu, 5u, 0x2005a0e8ull, 0x0ull);
    {   /* 0085f83f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f844u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f844u);
L_0085f844: ;
    s3_instruction(c, 0x0085f844u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0085f844 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0085f847u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f847 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f848u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0085f848 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0085f84cu, 5u, 0xffba30cce8ull, 0x0ull);
    {   /* 0085f84c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85f851u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085f851u);
    s3_instruction(c, 0x0085f851u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085f851 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085f853u, 1u, 0x59ull, 0x0ull);
    {   /* 0085f853 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085f854u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f85c; }  /* 0085f854 JGE 0x85f85c */
    s3_instruction(c, 0x0085f856u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f856 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f857u, 5u, 0x200588e8ull, 0x0ull);
    {   /* 0085f857 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f85cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f85cu);
L_0085f85c: ;
    s3_instruction(c, 0x0085f85cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0085f85c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0085f85fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085f85f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f860u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0085f860 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0085f864u, 5u, 0xffba30b4e8ull, 0x0ull);
    {   /* 0085f864 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85f869u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085f869u);
    s3_instruction(c, 0x0085f869u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085f869 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085f86bu, 1u, 0x59ull, 0x0ull);
    {   /* 0085f86b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085f86cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f874; }  /* 0085f86c JGE 0x85f874 */
    s3_instruction(c, 0x0085f86eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085f86e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f86fu, 5u, 0x200570e8ull, 0x0ull);
    {   /* 0085f86f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f874u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f874u);
L_0085f874: ;
    s3_instruction(c, 0x0085f874u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085f874 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085f877u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f877 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f878u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0085f878 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0085f87cu, 5u, 0xffba309ce8ull, 0x0ull);
    {   /* 0085f87c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85f881u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085f881u);
    s3_instruction(c, 0x0085f881u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085f881 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085f883u, 1u, 0x59ull, 0x0ull);
    {   /* 0085f883 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085f884u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f88c; }  /* 0085f884 JGE 0x85f88c */
    s3_instruction(c, 0x0085f886u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f886 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f887u, 5u, 0x200558e8ull, 0x0ull);
    {   /* 0085f887 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f88cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f88cu);
L_0085f88c: ;
    s3_instruction(c, 0x0085f88cu, 2u, 0x36aull, 0x0ull);
    {   /* 0085f88c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f88eu, 5u, 0xff68ull, 0x0ull);
    {   /* 0085f88e PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f893u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0085f893 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0085f896u, 5u, 0xffba3710e8ull, 0x0ull);
    {   /* 0085f896 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x85f89bu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0085f89bu);
    s3_instruction(c, 0x0085f89bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0085f89b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0085f89eu, 3u, 0x687839ull, 0x0ull);
    {   /* 0085f89e CMP dword ptr [EAX + 0x68],EDI */
        uint32_t ad_ = (c->r[0] + 0x68u);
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
    s3_instruction(c, 0x0085f8a1u, 3u, 0x68708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x68u);  /* 0085f8a1 LEA ESI,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x0085f8a4u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0085f8a4 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0085f8a8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085f8b4; }  /* 0085f8a8 JNE 0x85f8b4 */
    s3_instruction(c, 0x0085f8aau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085f8aa PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f8afu, 5u, 0x200530e8ull, 0x0ull);
    {   /* 0085f8af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f8b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f8b4u);
L_0085f8b4: ;
    s3_instruction(c, 0x0085f8b4u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 0085f8b4 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x0085f8b6u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0085f8b6 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0085f8b8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0085f8b8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0085f8bbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0085f8bb MOV EDI,ESP */
    s3_instruction(c, 0x0085f8bdu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0085f8bd PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f8c0u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 0085f8c0 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0085f8c3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f8c3 MOVSD */
    s3_instruction(c, 0x0085f8c4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f8c4 MOVSD */
    s3_instruction(c, 0x0085f8c5u, 2u, 0x206aull, 0x0ull);
    {   /* 0085f8c5 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f8c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f8c7 MOVSD */
    s3_instruction(c, 0x0085f8c8u, 2u, 0x36aull, 0x0ull);
    {   /* 0085f8c8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f8cau, 1u, 0x53ull, 0x0ull);
    {   /* 0085f8ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f8cbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0085f8cb MOVSD */
    s3_instruction(c, 0x0085f8ccu, 6u, 0x8090ffull, 0x0ull);
    {   /* 0085f8cc CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x85f8d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085f8d2u);
    s3_instruction(c, 0x0085f8d2u, 2u, 0xff33ull, 0x0ull);
    {   /* 0085f8d2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f8d4u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085f8d4 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085f8d6u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f8e4; }  /* 0085f8d6 JGE 0x85f8e4 */
    s3_instruction(c, 0x0085f8d8u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0085f8d8 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f8ddu, 1u, 0x53ull, 0x0ull);
    {   /* 0085f8dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f8deu, 1u, 0x50ull, 0x0ull);
    {   /* 0085f8de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f8dfu, 5u, 0x20050ee8ull, 0x0ull);
    {   /* 0085f8df CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f8e4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0085f8e4u);
L_0085f8e4: ;
    s3_instruction(c, 0x0085f8e4u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0085f8e4 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0085f8e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f8e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f8e8u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0085f8e8 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0085f8ecu, 5u, 0xffba302ce8ull, 0x0ull);
    {   /* 0085f8ec CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85f8f1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085f8f1u);
    s3_instruction(c, 0x0085f8f1u, 2u, 0xc73bull, 0x0ull);
    {   /* 0085f8f1 CMP EAX,EDI */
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
    s3_instruction(c, 0x0085f8f3u, 1u, 0x59ull, 0x0ull);
    {   /* 0085f8f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085f8f4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085f8fc; }  /* 0085f8f4 JGE 0x85f8fc */
    s3_instruction(c, 0x0085f8f6u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f8f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f8f7u, 5u, 0x2004e8e8ull, 0x0ull);
    {   /* 0085f8f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f8fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085f8fcu);
L_0085f8fc: ;
    s3_instruction(c, 0x0085f8fcu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0085f8fc MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0085f902u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0085f902 CMP ECX,EDI */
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
    s3_instruction(c, 0x0085f904u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 0085f904 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0085f907u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085f91a; }  /* 0085f907 JE 0x85f91a */
    s3_instruction(c, 0x0085f909u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0085f909 MOV EAX,ESI */
    s3_instruction(c, 0x0085f90bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0085f90b NEG EAX */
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
    s3_instruction(c, 0x0085f90du, 3u, 0x4568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x4u);  /* 0085f90d LEA EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0085f910u, 2u, 0xc01bull, 0x0ull);
    {   /* 0085f910 SBB EAX,EAX */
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
    s3_instruction(c, 0x0085f912u, 2u, 0xc223ull, 0x0ull);
    {   /* 0085f912 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f914u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f914 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f915u, 5u, 0x183ae2e8ull, 0x0ull);
    {   /* 0085f915 CALL 0x9e33fc */
        c->r[4] -= 4; wr32(c->r[4], 0x85f91au);
        recomp_call(c, 0x9e33fcu);
    }
    s3_verify_return(c, 0x0085f91au);
L_0085f91a: ;
    s3_instruction(c, 0x0085f91au, 3u, 0xcc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[7]));  /* 0085f91a MOV dword ptr [EBP + -0x34],EDI */
    s3_instruction(c, 0x0085f91du, 7u, 0x1c045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x1u));  /* 0085f91d MOV dword ptr [EBP + -0x40],0x1 */
    s3_instruction(c, 0x0085f924u, 3u, 0xc47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[7]));  /* 0085f924 MOV dword ptr [EBP + -0x3c],EDI */
    s3_instruction(c, 0x0085f927u, 3u, 0xc87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[7]));  /* 0085f927 MOV dword ptr [EBP + -0x38],EDI */
    s3_instruction(c, 0x0085f92au, 2u, 0xff6aull, 0x0ull);
    {   /* 0085f92a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f92cu, 5u, 0xb39e6468ull, 0x0ull);
    {   /* 0085f92c PUSH 0xb39e64 */
        uint32_t v_ = 0xb39e64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f931u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0085f931 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0085f934u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0085f934 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0085f938u, 5u, 0xffbbc72fe8ull, 0x0ull);
    {   /* 0085f938 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x85f93du);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0085f93du);
    s3_instruction(c, 0x0085f93du, 5u, 0x5a4bbull, 0x0ull);
    c->r[3] = 0x5a4u;  /* 0085f93d MOV EBX,0x5a4 */
    s3_instruction(c, 0x0085f942u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 0085f942 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x0085f947u, 1u, 0x53ull, 0x0ull);
    {   /* 0085f947 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f948u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0085f948 MOV ECX,EDI */
    s3_instruction(c, 0x0085f94au, 5u, 0xffba3716e8ull, 0x0ull);
    {   /* 0085f94a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f94fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0085f94fu);
    TAIL_FN(0085f94f); return;
}
void fn_0085f94f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085f94fu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0085f94f MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0085f952u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085f952 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f954u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0085f954 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0085f958u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085f963; }  /* 0085f958 JE 0x85f963 */
    s3_instruction(c, 0x0085f95au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085f95a MOV ECX,EAX */
    s3_instruction(c, 0x0085f95cu, 5u, 0xffbc5f83e8ull, 0x0ull);
    {   /* 0085f95c CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f961u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0085f961u);
    s3_instruction(c, 0x0085f961u, 2u, 0x2ebull, 0x0ull);
    goto L_0085f965;  /* 0085f961 JMP 0x85f965 */
L_0085f963: ;
    s3_instruction(c, 0x0085f963u, 2u, 0xc033ull, 0x0ull);
    {   /* 0085f963 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085f965: ;
    s3_instruction(c, 0x0085f965u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f965 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f966u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 0085f966 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0085f969u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0085f969 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0085f96du, 5u, 0xffbc8b8de8ull, 0x0ull);
    {   /* 0085f96d CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x85f972u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0085f972u);
    s3_instruction(c, 0x0085f972u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0085f972 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0085f975u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0085f975 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0085f977u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0085f977 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0085f97au, 1u, 0x51ull, 0x0ull);
    {   /* 0085f97a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f97bu, 2u, 0x16aull, 0x0ull);
    {   /* 0085f97b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f97du, 2u, 0x56aull, 0x0ull);
    {   /* 0085f97d PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f97fu, 2u, 0x96aull, 0x0ull);
    {   /* 0085f97f PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f981u, 5u, 0x7d068ull, 0x0ull);
    {   /* 0085f981 PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f986u, 1u, 0x56ull, 0x0ull);
    {   /* 0085f986 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f987u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085f987 MOV ECX,EAX */
    s3_instruction(c, 0x0085f989u, 3u, 0x2052ffull, 0x0ull);
    {   /* 0085f989 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x85f98cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085f98cu);
    s3_instruction(c, 0x0085f98cu, 2u, 0xff6aull, 0x0ull);
    {   /* 0085f98c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f98eu, 5u, 0xb39e0068ull, 0x0ull);
    {   /* 0085f98e PUSH 0xb39e00 */
        uint32_t v_ = 0xb39e00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f993u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0085f993 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0085f996u, 5u, 0xffbbc6d1e8ull, 0x0ull);
    {   /* 0085f996 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x85f99bu);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0085f99bu);
    s3_instruction(c, 0x0085f99bu, 1u, 0x53ull, 0x0ull);
    {   /* 0085f99b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f99cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0085f99c MOV ECX,EDI */
    s3_instruction(c, 0x0085f99eu, 5u, 0xffba36c2e8ull, 0x0ull);
    {   /* 0085f99e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f9a3u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0085f9a3u);
    s3_instruction(c, 0x0085f9a3u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0085f9a3 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0085f9a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085f9a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f9a8u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0085f9a8 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0085f9acu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085f9b7; }  /* 0085f9ac JE 0x85f9b7 */
    s3_instruction(c, 0x0085f9aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085f9ae MOV ECX,EAX */
    s3_instruction(c, 0x0085f9b0u, 5u, 0xffbc5f2fe8ull, 0x0ull);
    {   /* 0085f9b0 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f9b5u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0085f9b5u);
    s3_instruction(c, 0x0085f9b5u, 2u, 0x2ebull, 0x0ull);
    goto L_0085f9b9;  /* 0085f9b5 JMP 0x85f9b9 */
L_0085f9b7: ;
    s3_instruction(c, 0x0085f9b7u, 2u, 0xc033ull, 0x0ull);
    {   /* 0085f9b7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085f9b9: ;
    s3_instruction(c, 0x0085f9b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f9b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f9bau, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 0085f9ba LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0085f9c0u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0085f9c0 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0085f9c4u, 5u, 0xffbc8b36e8ull, 0x0ull);
    {   /* 0085f9c4 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x85f9c9u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0085f9c9u);
    s3_instruction(c, 0x0085f9c9u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0085f9c9 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0085f9ccu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0085f9cc MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0085f9ceu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0085f9ce LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0085f9d1u, 1u, 0x51ull, 0x0ull);
    {   /* 0085f9d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f9d2u, 2u, 0x16aull, 0x0ull);
    {   /* 0085f9d2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f9d4u, 2u, 0x146aull, 0x0ull);
    {   /* 0085f9d4 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f9d6u, 2u, 0x96aull, 0x0ull);
    {   /* 0085f9d6 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f9d8u, 5u, 0x7d168ull, 0x0ull);
    {   /* 0085f9d8 PUSH 0x7d1 */
        uint32_t v_ = 0x7d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f9ddu, 1u, 0x56ull, 0x0ull);
    {   /* 0085f9dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f9deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085f9de MOV ECX,EAX */
    s3_instruction(c, 0x0085f9e0u, 3u, 0x2052ffull, 0x0ull);
    {   /* 0085f9e0 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x85f9e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085f9e3u);
    s3_instruction(c, 0x0085f9e3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0085f9e3 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0085f9e6u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0085f9e6 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0085f9eau, 5u, 0xffba2c6fe8ull, 0x0ull);
    {   /* 0085f9ea CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x85f9efu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0085f9efu);
    s3_instruction(c, 0x0085f9efu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0085f9ef MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085f9f2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0085f9f2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f9f6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085f9f6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f9f8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085fa00; }  /* 0085f9f8 JE 0x85fa00 */
    s3_instruction(c, 0x0085f9fau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085f9fa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085f9fcu, 1u, 0x50ull, 0x0ull);
    {   /* 0085f9fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f9fdu, 3u, 0x851ffull, 0x0ull);
    {   /* 0085f9fd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x85fa00u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085fa00u);
L_0085fa00: ;
    s3_instruction(c, 0x0085fa00u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0085fa00 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0085fa03u, 1u, 0x5full, 0x0ull);
    {   /* 0085fa03 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0085fa04u, 1u, 0x5eull, 0x0ull);
    {   /* 0085fa04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085fa05u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0085fa05 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0085fa0cu, 1u, 0x5bull, 0x0ull);
    {   /* 0085fa0c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0085fa0du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0085fa0d LEAVE */
    TAIL_FN(0085fa0e); return;
}
void fn_0085fa0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085fa0eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0085fa0e RET 0x4 */
}
void fn_0085fa11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085fa11u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0085fa11 MOV EAX,ECX */
    s3_instruction(c, 0x0085fa13u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0085fa13 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0085fa19u, 2u, 0xc985ull, 0x0ull);
    {   /* 0085fa19 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fa1bu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085fa2e; }  /* 0085fa1b JE 0x85fa2e */
    s3_instruction(c, 0x0085fa1du, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0085fa1d MOV EDX,EAX */
    s3_instruction(c, 0x0085fa1fu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0085fa1f ADD EAX,0x4 */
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
    s3_instruction(c, 0x0085fa22u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0085fa22 NEG EDX */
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
    s3_instruction(c, 0x0085fa24u, 2u, 0xd21bull, 0x0ull);
    {   /* 0085fa24 SBB EDX,EDX */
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
    s3_instruction(c, 0x0085fa26u, 2u, 0xd023ull, 0x0ull);
    {   /* 0085fa26 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fa28u, 1u, 0x52ull, 0x0ull);
    {   /* 0085fa28 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fa29u, 5u, 0x183a04e8ull, 0x0ull);
    {   /* 0085fa29 CALL 0x9e3432 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fa2eu);
        recomp_call(c, 0x9e3432u);
    }
    s3_verify_return(c, 0x0085fa2eu);
L_0085fa2e: ;
    s3_instruction(c, 0x0085fa2eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085fa2e RET */
}
void fn_0085fa2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085fa2fu, 4u, 0x42474ffull, 0x0ull);
    {   /* 0085fa2f PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fa33u, 5u, 0x180acae8ull, 0x0ull);
    {   /* 0085fa33 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fa38u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x0085fa38u);
    s3_instruction(c, 0x0085fa38u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0085fa38 RET 0x4 */
}
void fn_0085fa3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085fa3bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0085fa3b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0085fa3fu, 5u, 0x7d03dull, 0x0ull);
    {   /* 0085fa3f CMP EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fa44u, 2u, 0x1972ull, 0x0ull);
    if (c->eflags_cf) { goto L_0085fa5f; }  /* 0085fa44 JB 0x85fa5f */
    s3_instruction(c, 0x0085fa46u, 5u, 0x7d13dull, 0x0ull);
    {   /* 0085fa46 CMP EAX,0x7d1 */
        uint32_t a_ = c->r[0], b_ = 0x7d1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fa4bu, 2u, 0x1277ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0085fa5f; }  /* 0085fa4b JA 0x85fa5f */
    s3_instruction(c, 0x0085fa4du, 5u, 0xfffff83005ull, 0x0ull);
    {   /* 0085fa4d ADD EAX,0xfffff830 */
        uint32_t a_ = c->r[0], b_ = 0xfffff830u;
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
    s3_instruction(c, 0x0085fa52u, 6u, 0x8c8189ull, 0x0ull);
    wr32((c->r[1] + 0x8cu), (uint32_t)(c->r[0]));  /* 0085fa52 MOV dword ptr [ECX + 0x8c],EAX */
    s3_instruction(c, 0x0085fa58u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0085fa58 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0085fa5au, 2u, 0x16aull, 0x0ull);
    {   /* 0085fa5a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fa5cu, 3u, 0x3450ffull, 0x0ull);
    {   /* 0085fa5c CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x85fa5fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085fa5fu);
L_0085fa5f: ;
    s3_instruction(c, 0x0085fa5fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0085fa5f RET 0x4 */
}
void fn_0085faa9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085faa9u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0085faa9 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085faadu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0085faad PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fab1u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0085fab1 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fab5u, 5u, 0x18072de8ull, 0x0ull);
    {   /* 0085fab5 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x85fabau);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x0085fabau);
    s3_instruction(c, 0x0085fabau, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0085faba RET 0xc */
}
