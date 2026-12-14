#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0052c315(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052c315u, 5u, 0xa8acf4b8ull, 0x0ull);
    c->r[0] = 0xa8acf4u;  /* 0052c315 MOV EAX,0xa8acf4 */
    s3_instruction(c, 0x0052c31au, 5u, 0x534879e8ull, 0x0ull);
    {   /* 0052c31a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c31fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0052c31fu);
    s3_instruction(c, 0x0052c31fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0052c31f SUB ESP,0x10 */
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
    s3_instruction(c, 0x0052c322u, 1u, 0x53ull, 0x0ull);
    {   /* 0052c322 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c323u, 1u, 0x56ull, 0x0ull);
    {   /* 0052c323 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c324u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0052c324 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0052c327u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0052c327 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0052c329u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0052c329 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052c32bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0052c32b CMP EAX,EBX */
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
    s3_instruction(c, 0x0052c32du, 6u, 0xc9840full, 0x0ull);
    if (c->eflags_zf) { goto L_0052c3fc; }  /* 0052c32d JE 0x52c3fc */
    s3_instruction(c, 0x0052c333u, 2u, 0x1838ull, 0x0ull);
    {   /* 0052c333 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x0052c335u, 6u, 0xc1840full, 0x0ull);
    if (c->eflags_zf) { goto L_0052c3fc; }  /* 0052c335 JE 0x52c3fc */
    s3_instruction(c, 0x0052c33bu, 6u, 0xbe79101d39ull, 0x0ull);
    {   /* 0052c33b CMP dword ptr [0xbe7910],EBX */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x0052c341u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052c36e; }  /* 0052c341 JE 0x52c36e */
    s3_instruction(c, 0x0052c343u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0052c343 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0052c346u, 5u, 0x11868ull, 0x0ull);
    {   /* 0052c346 PUSH 0x118 */
        uint32_t v_ = 0x118u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c34bu, 1u, 0x50ull, 0x0ull);
    {   /* 0052c34b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c34cu, 5u, 0x2724b4e8ull, 0x0ull);
    {   /* 0052c34c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c351u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0052c351u);
    s3_instruction(c, 0x0052c351u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0052c351 MOV ECX,EAX */
    s3_instruction(c, 0x0052c353u, 5u, 0xffeda0fde8ull, 0x0ull);
    {   /* 0052c353 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c358u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0052c358u);
    s3_instruction(c, 0x0052c358u, 2u, 0xc6aull, 0x0ull);
    {   /* 0052c358 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c35au, 1u, 0x50ull, 0x0ull);
    {   /* 0052c35a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c35bu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0052c35b MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0052c35eu, 5u, 0xfff64352e8ull, 0x0ull);
    {   /* 0052c35e CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c363u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0052c363u);
    s3_instruction(c, 0x0052c363u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0052c363 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052c367u, 1u, 0x59ull, 0x0ull);
    {   /* 0052c367 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052c368u, 1u, 0x59ull, 0x0ull);
    {   /* 0052c368 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052c369u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0052c369 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0052c36cu, 2u, 0x3aebull, 0x0ull);
    goto L_0052c3a8;  /* 0052c36c JMP 0x52c3a8 */
L_0052c36e: ;
    s3_instruction(c, 0x0052c36eu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0052c36e MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0052c373u, 6u, 0x20949839ull, 0x0ull);
    {   /* 0052c373 CMP dword ptr [EAX + 0x2094],EBX */
        uint32_t ad_ = (c->r[0] + 0x2094u);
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
    s3_instruction(c, 0x0052c379u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0052c3af; }  /* 0052c379 JE 0x52c3af */
    s3_instruction(c, 0x0052c37bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0052c37b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0052c37eu, 5u, 0x9468ull, 0x0ull);
    {   /* 0052c37e PUSH 0x94 */
        uint32_t v_ = 0x94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c383u, 1u, 0x50ull, 0x0ull);
    {   /* 0052c383 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c384u, 5u, 0x27247ce8ull, 0x0ull);
    {   /* 0052c384 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c389u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0052c389u);
    s3_instruction(c, 0x0052c389u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0052c389 MOV ECX,EAX */
    s3_instruction(c, 0x0052c38bu, 5u, 0xffeda0c5e8ull, 0x0ull);
    {   /* 0052c38b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c390u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0052c390u);
    s3_instruction(c, 0x0052c390u, 2u, 0xc6aull, 0x0ull);
    {   /* 0052c390 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c392u, 1u, 0x50ull, 0x0ull);
    {   /* 0052c392 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c393u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0052c393 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0052c39au, 5u, 0xfff64316e8ull, 0x0ull);
    {   /* 0052c39a CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c39fu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0052c39fu);
    s3_instruction(c, 0x0052c39fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0052c39f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052c3a3u, 1u, 0x59ull, 0x0ull);
    {   /* 0052c3a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052c3a4u, 1u, 0x59ull, 0x0ull);
    {   /* 0052c3a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0052c3a5u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0052c3a5 LEA ECX,dword ptr [EBP + 0xc] */
L_0052c3a8: ;
    s3_instruction(c, 0x0052c3a8u, 5u, 0xffed9f32e8ull, 0x0ull);
    {   /* 0052c3a8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x52c3adu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0052c3adu);
    s3_instruction(c, 0x0052c3adu, 2u, 0x4debull, 0x0ull);
    goto L_0052c3fc;  /* 0052c3ad JMP 0x52c3fc */
L_0052c3af: ;
    s3_instruction(c, 0x0052c3afu, 2u, 0x316aull, 0x0ull);
    {   /* 0052c3af PUSH 0x31 */
        uint32_t v_ = 0x31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c3b1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0052c3b1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0052c3b4u, 5u, 0x1c0615e8ull, 0x0ull);
    {   /* 0052c3b4 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x52c3b9u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0052c3b9u);
    s3_instruction(c, 0x0052c3b9u, 1u, 0x51ull, 0x0ull);
    {   /* 0052c3b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c3bau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0052c3ba MOV ECX,ESP */
    s3_instruction(c, 0x0052c3bcu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0052c3bc MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0052c3bfu, 1u, 0x56ull, 0x0ull);
    {   /* 0052c3bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c3c0u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0052c3c0 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0052c3c7u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0052c3c7 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0052c3c9u, 5u, 0xffeebdfbe8ull, 0x0ull);
    {   /* 0052c3c9 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c3ceu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0052c3ceu);
    s3_instruction(c, 0x0052c3ceu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0052c3ce LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0052c3d1u, 5u, 0xfff42ff9e8ull, 0x0ull);
    {   /* 0052c3d1 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x52c3d6u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x0052c3d6u);
    s3_instruction(c, 0x0052c3d6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0052c3d6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c3d9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0052c3d9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0052c3dcu, 5u, 0xffeda168e8ull, 0x0ull);
    {   /* 0052c3dc CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c3e1u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0052c3e1u);
    s3_instruction(c, 0x0052c3e1u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0052c3e1 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0052c3e7u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0052c3e7 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0052c3eau, 1u, 0x50ull, 0x0ull);
    {   /* 0052c3ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052c3ebu, 5u, 0xfff69f8be8ull, 0x0ull);
    {   /* 0052c3eb CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x52c3f0u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0052c3f0u);
    s3_instruction(c, 0x0052c3f0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0052c3f0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052c3f4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0052c3f4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0052c3f7u, 5u, 0xffefc8f5e8ull, 0x0ull);
    {   /* 0052c3f7 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x52c3fcu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0052c3fcu);
L_0052c3fc: ;
    s3_instruction(c, 0x0052c3fcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0052c3fc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0052c3ffu, 1u, 0x5eull, 0x0ull);
    {   /* 0052c3ff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0052c400u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0052c400 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0052c407u, 1u, 0x5bull, 0x0ull);
    {   /* 0052c407 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0052c408u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0052c408 LEAVE */
    s3_instruction(c, 0x0052c409u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0052c409 RET 0x8 */
}
