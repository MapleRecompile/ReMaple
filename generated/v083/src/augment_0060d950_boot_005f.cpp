#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005f02ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f02ceu, 5u, 0xa96f33b8ull, 0x0ull);
    c->r[0] = 0xa96f33u;  /* 005f02ce MOV EAX,0xa96f33 */
    s3_instruction(c, 0x005f02d3u, 5u, 0x4708c0e8ull, 0x0ull);
    {   /* 005f02d3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f02d8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005f02d8u);
    s3_instruction(c, 0x005f02d8u, 1u, 0x51ull, 0x0ull);
    {   /* 005f02d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f02d9u, 1u, 0x56ull, 0x0ull);
    {   /* 005f02d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f02dau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005f02da MOV ESI,ECX */
    s3_instruction(c, 0x005f02dcu, 7u, 0xaf6a9cf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf6a9cu));  /* 005f02dc MOV dword ptr [ESI + -0x8],0xaf6a9c */
    s3_instruction(c, 0x005f02e3u, 7u, 0xaf6a78fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf6a78u));  /* 005f02e3 MOV dword ptr [ESI + -0x4],0xaf6a78 */
    s3_instruction(c, 0x005f02eau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005f02ea MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005f02edu, 6u, 0xaf6aa006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6aa0u));  /* 005f02ed MOV dword ptr [ESI],0xaf6aa0 */
    s3_instruction(c, 0x005f02f3u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 005f02f3 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f02f8u, 2u, 0x36aull, 0x0ull);
    {   /* 005f02f8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f02fau, 2u, 0x46aull, 0x0ull);
    {   /* 005f02fa PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f02fcu, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 005f02fc LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x005f02ffu, 1u, 0x50ull, 0x0ull);
    {   /* 005f02ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f0300u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005f0300 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005f0307u, 5u, 0x470d8ce8ull, 0x0ull);
    {   /* 005f0307 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f030cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x005f030cu);
    s3_instruction(c, 0x005f030cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005f030c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f0310u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005f0310 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005f0313u, 5u, 0xffe98d09e8ull, 0x0ull);
    {   /* 005f0313 CALL 0x489021 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f0318u);
        CALL_FN(00489021);
    }
    s3_verify_return(c, 0x005f0318u);
    s3_instruction(c, 0x005f0318u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005f0318 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005f031bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 005f031b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x005f031eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005f031e NEG EAX */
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
    s3_instruction(c, 0x005f0320u, 2u, 0xc01bull, 0x0ull);
    {   /* 005f0320 SBB EAX,EAX */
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
    s3_instruction(c, 0x005f0322u, 2u, 0xc623ull, 0x0ull);
    {   /* 005f0322 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f0324u, 6u, 0xaf044000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0440u));  /* 005f0324 MOV dword ptr [EAX],0xaf0440 */
    s3_instruction(c, 0x005f032au, 1u, 0x5eull, 0x0ull);
    {   /* 005f032a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005f032bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005f032b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005f0332u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005f0332 LEAVE */
    s3_instruction(c, 0x005f0333u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f0333 RET */
}
void fn_005f8078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f8078u, 5u, 0xa97a54b8ull, 0x0ull);
    c->r[0] = 0xa97a54u;  /* 005f8078 MOV EAX,0xa97a54 */
    s3_instruction(c, 0x005f807du, 5u, 0x468b16e8ull, 0x0ull);
    {   /* 005f807d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f8082u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005f8082u);
    s3_instruction(c, 0x005f8082u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005f8082 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005f8085u, 1u, 0x56ull, 0x0ull);
    {   /* 005f8085 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f8086u, 1u, 0x57ull, 0x0ull);
    {   /* 005f8086 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f8087u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005f8087 MOV EDI,ECX */
    s3_instruction(c, 0x005f8089u, 7u, 0x170bf83ull, 0x0ull);
    {   /* 005f8089 CMP dword ptr [EDI + 0x170],0x0 */
        uint32_t ad_ = (c->r[7] + 0x170u);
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
    s3_instruction(c, 0x005f8090u, 2u, 0x5d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005f80ef; }  /* 005f8090 JNE 0x5f80ef */
    s3_instruction(c, 0x005f8092u, 6u, 0x18c878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x18cu));  /* 005f8092 MOV EAX,dword ptr [EDI + 0x18c] */
    s3_instruction(c, 0x005f8098u, 2u, 0xc085ull, 0x0ull);
    {   /* 005f8098 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f809au, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f80ef; }  /* 005f809a JE 0x5f80ef */
    s3_instruction(c, 0x005f809cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005f809c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005f809fu, 3u, 0xfc703bull, 0x0ull);
    {   /* 005f809f CMP ESI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f80a2u, 2u, 0x4b73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005f80ef; }  /* 005f80a2 JAE 0x5f80ef */
    s3_instruction(c, 0x005f80a4u, 2u, 0x66aull, 0x0ull);
    {   /* 005f80a4 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f80a6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005f80a6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f80a9u, 5u, 0xf4920e8ull, 0x0ull);
    {   /* 005f80a9 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5f80aeu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005f80aeu);
    s3_instruction(c, 0x005f80aeu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005f80ae AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f80b2u, 2u, 0xc033ull, 0x0ull);
    {   /* 005f80b2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f80b4u, 6u, 0x18c878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x18cu));  /* 005f80b4 MOV EAX,dword ptr [EDI + 0x18c] */
    s3_instruction(c, 0x005f80bau, 3u, 0x5e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x5u);  /* 005f80ba SHL ESI,0x5 */
    s3_instruction(c, 0x005f80bdu, 4u, 0x6048b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + c->r[0]))) & 0xffffu);  /* 005f80bd MOV AX,word ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x005f80c1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005f80c1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f80c4u, 1u, 0x50ull, 0x0ull);
    {   /* 005f80c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f80c5u, 5u, 0xffe2feaae8ull, 0x0ull);
    {   /* 005f80c5 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f80cau);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x005f80cau);
    s3_instruction(c, 0x005f80cau, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005f80ca MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005f80d0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005f80d0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005f80d3u, 1u, 0x50ull, 0x0ull);
    {   /* 005f80d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f80d4u, 5u, 0xffe9e2a2e8ull, 0x0ull);
    {   /* 005f80d4 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5f80d9u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005f80d9u);
    s3_instruction(c, 0x005f80d9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005f80d9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f80ddu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005f80dd LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005f80e0u, 10u, 0x10000017087c7ull, 0x0ull);
    wr32((c->r[7] + 0x170u), (uint32_t)(0x1u));  /* 005f80e0 MOV dword ptr [EDI + 0x170],0x1 */
    s3_instruction(c, 0x005f80eau, 5u, 0xffe30c02e8ull, 0x0ull);
    {   /* 005f80ea CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f80efu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005f80efu);
L_005f80ef: ;
    s3_instruction(c, 0x005f80efu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005f80ef MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005f80f2u, 1u, 0x5full, 0x0ull);
    {   /* 005f80f2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005f80f3u, 1u, 0x5eull, 0x0ull);
    {   /* 005f80f3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005f80f4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005f80f4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005f80fbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005f80fb LEAVE */
    s3_instruction(c, 0x005f80fcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005f80fc RET 0x4 */
}
void fn_005fc272(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fc272u, 6u, 0x168818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x168u));  /* 005fc272 MOV EAX,dword ptr [ECX + 0x168] */
    s3_instruction(c, 0x005fc278u, 6u, 0x180813bull, 0x0ull);
    {   /* 005fc278 CMP EAX,dword ptr [ECX + 0x180] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x180u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc27eu, 2u, 0x4d7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005fc2cd; }  /* 005fc27e JG 0x5fc2cd */
    s3_instruction(c, 0x005fc280u, 7u, 0x16cb983ull, 0x0ull);
    {   /* 005fc280 CMP dword ptr [ECX + 0x16c],0x0 */
        uint32_t ad_ = (c->r[1] + 0x16cu);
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
    s3_instruction(c, 0x005fc287u, 2u, 0x4475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fc2cd; }  /* 005fc287 JNE 0x5fc2cd */
    s3_instruction(c, 0x005fc289u, 5u, 0x4247c83ull, 0x0ull);
    {   /* 005fc289 CMP dword ptr [ESP + 0x4],0x0 */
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
    s3_instruction(c, 0x005fc28eu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fc2a2; }  /* 005fc28e JE 0x5fc2a2 */
    s3_instruction(c, 0x005fc290u, 6u, 0x1f4c181ull, 0x0ull);
    {   /* 005fc290 ADD ECX,0x1f4 */
        uint32_t a_ = c->r[1], b_ = 0x1f4u;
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
    s3_instruction(c, 0x005fc296u, 1u, 0x51ull, 0x0ull);
    {   /* 005fc296 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc297u, 2u, 0x356aull, 0x0ull);
    {   /* 005fc297 PUSH 0x35 */
        uint32_t v_ = 0x35u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc299u, 5u, 0x128bae8ull, 0x0ull);
    {   /* 005fc299 CALL 0x60eb58 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc29eu);
        recomp_call(c, 0x60eb58u);
    }
    s3_verify_return(c, 0x005fc29eu);
    s3_instruction(c, 0x005fc29eu, 1u, 0x59ull, 0x0ull);
    {   /* 005fc29e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fc29fu, 1u, 0x59ull, 0x0ull);
    {   /* 005fc29f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005fc2a0u, 2u, 0x3ebull, 0x0ull);
    goto L_005fc2a5;  /* 005fc2a0 JMP 0x5fc2a5 */
L_005fc2a2: ;
    s3_instruction(c, 0x005fc2a2u, 2u, 0x16aull, 0x0ull);
    {   /* 005fc2a2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc2a4u, 1u, 0x58ull, 0x0ull);
    {   /* 005fc2a4 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_005fc2a5: ;
    s3_instruction(c, 0x005fc2a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 005fc2a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc2a7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fc2b3; }  /* 005fc2a7 JE 0x5fc2b3 */
    s3_instruction(c, 0x005fc2a9u, 2u, 0x6aull, 0x0ull);
    {   /* 005fc2a9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc2abu, 6u, 0xbf041c15ffull, 0x0ull);
    {   /* 005fc2ab CALL dword ptr [0xbf041c] */
        uint32_t t_ = rd32(0xbf041cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5fc2b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005fc2b1u);
    s3_instruction(c, 0x005fc2b1u, 2u, 0x1aebull, 0x0ull);
    goto L_005fc2cd;  /* 005fc2b1 JMP 0x5fc2cd */
L_005fc2b3: ;
    s3_instruction(c, 0x005fc2b3u, 5u, 0x8247c83ull, 0x0ull);
    {   /* 005fc2b3 CMP dword ptr [ESP + 0x8],0x0 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x005fc2b8u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fc2cd; }  /* 005fc2b8 JE 0x5fc2cd */
    s3_instruction(c, 0x005fc2bau, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 005fc2ba MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x005fc2c0u, 2u, 0xc985ull, 0x0ull);
    {   /* 005fc2c0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc2c2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fc2cd; }  /* 005fc2c2 JE 0x5fc2cd */
    s3_instruction(c, 0x005fc2c4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 005fc2c4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc2c8u, 5u, 0x3e6f97e8ull, 0x0ull);
    {   /* 005fc2c8 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc2cdu);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x005fc2cdu);
L_005fc2cd: ;
    s3_instruction(c, 0x005fc2cdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005fc2cd RET 0x8 */
}
void fn_005fc407(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fc407u, 5u, 0xa980a0b8ull, 0x0ull);
    c->r[0] = 0xa980a0u;  /* 005fc407 MOV EAX,0xa980a0 */
    s3_instruction(c, 0x005fc40cu, 5u, 0x464787e8ull, 0x0ull);
    {   /* 005fc40c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc411u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005fc411u);
    s3_instruction(c, 0x005fc411u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005fc411 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005fc414u, 6u, 0x168898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x168u));  /* 005fc414 MOV ECX,dword ptr [ECX + 0x168] */
    s3_instruction(c, 0x005fc41au, 2u, 0xc985ull, 0x0ull);
    {   /* 005fc41a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc41cu, 2u, 0x4075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005fc45e; }  /* 005fc41c JNE 0x5fc45e */
    s3_instruction(c, 0x005fc41eu, 6u, 0xbeda600d8bull, 0x0ull);
    c->r[1] = rd32(0xbeda60u);  /* 005fc41e MOV ECX,dword ptr [0xbeda60] */
    s3_instruction(c, 0x005fc424u, 2u, 0x16aull, 0x0ull);
    {   /* 005fc424 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc426u, 5u, 0x24d4ae8ull, 0x0ull);
    {   /* 005fc426 CALL 0x621175 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc42bu);
        recomp_call(c, 0x621175u);
    }
    s3_verify_return(c, 0x005fc42bu);
    s3_instruction(c, 0x005fc42bu, 2u, 0x76aull, 0x0ull);
    {   /* 005fc42b PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc42du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005fc42d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005fc430u, 5u, 0xf0599e8ull, 0x0ull);
    {   /* 005fc430 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc435u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005fc435u);
    s3_instruction(c, 0x005fc435u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005fc435 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc439u, 2u, 0x16aull, 0x0ull);
    {   /* 005fc439 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc43bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005fc43b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005fc43eu, 5u, 0xffe0a106e8ull, 0x0ull);
    {   /* 005fc43e CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc443u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005fc443u);
    s3_instruction(c, 0x005fc443u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005fc443 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005fc449u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005fc449 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005fc44cu, 1u, 0x50ull, 0x0ull);
    {   /* 005fc44c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc44du, 5u, 0xffe99f29e8ull, 0x0ull);
    {   /* 005fc44d CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc452u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005fc452u);
    s3_instruction(c, 0x005fc452u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fc452 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc456u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005fc456 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005fc459u, 5u, 0xffe2c893e8ull, 0x0ull);
    {   /* 005fc459 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc45eu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005fc45eu);
L_005fc45e: ;
    s3_instruction(c, 0x005fc45eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005fc45e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005fc461u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005fc461 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005fc468u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fc468 LEAVE */
    s3_instruction(c, 0x005fc469u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fc469 RET */
}
void fn_005fc46a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fc46au, 5u, 0xa980b4b8ull, 0x0ull);
    c->r[0] = 0xa980b4u;  /* 005fc46a MOV EAX,0xa980b4 */
    s3_instruction(c, 0x005fc46fu, 5u, 0x464724e8ull, 0x0ull);
    {   /* 005fc46f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc474u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005fc474u);
    s3_instruction(c, 0x005fc474u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005fc474 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005fc477u, 2u, 0x76aull, 0x0ull);
    {   /* 005fc477 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc479u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005fc479 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005fc47cu, 5u, 0xf054de8ull, 0x0ull);
    {   /* 005fc47c CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc481u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005fc481u);
    s3_instruction(c, 0x005fc481u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005fc481 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc485u, 2u, 0x6aull, 0x0ull);
    {   /* 005fc485 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc487u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005fc487 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005fc48au, 5u, 0xffe0a0bae8ull, 0x0ull);
    {   /* 005fc48a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc48fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005fc48fu);
    s3_instruction(c, 0x005fc48fu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005fc48f MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005fc495u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005fc495 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005fc498u, 1u, 0x50ull, 0x0ull);
    {   /* 005fc498 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc499u, 5u, 0xffe99edde8ull, 0x0ull);
    {   /* 005fc499 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc49eu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005fc49eu);
    s3_instruction(c, 0x005fc49eu, 2u, 0x6aull, 0x0ull);
    {   /* 005fc49e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc4a0u, 6u, 0xbf041c15ffull, 0x0ull);
    {   /* 005fc4a0 CALL dword ptr [0xbf041c] */
        uint32_t t_ = rd32(0xbf041cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5fc4a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005fc4a6u);
    s3_instruction(c, 0x005fc4a6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fc4a6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc4aau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005fc4aa LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005fc4adu, 5u, 0xffe2c83fe8ull, 0x0ull);
    {   /* 005fc4ad CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc4b2u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005fc4b2u);
    s3_instruction(c, 0x005fc4b2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005fc4b2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005fc4b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005fc4b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005fc4bcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fc4bc LEAVE */
    s3_instruction(c, 0x005fc4bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fc4bd RET */
}
void fn_005fc68c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fc68cu, 5u, 0xa980f4b8ull, 0x0ull);
    c->r[0] = 0xa980f4u;  /* 005fc68c MOV EAX,0xa980f4 */
    s3_instruction(c, 0x005fc691u, 5u, 0x464502e8ull, 0x0ull);
    {   /* 005fc691 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc696u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005fc696u);
    s3_instruction(c, 0x005fc696u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005fc696 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005fc699u, 2u, 0x86aull, 0x0ull);
    {   /* 005fc699 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc69bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005fc69b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005fc69eu, 5u, 0xf032be8ull, 0x0ull);
    {   /* 005fc69e CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc6a3u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005fc6a3u);
    s3_instruction(c, 0x005fc6a3u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005fc6a3 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc6a7u, 2u, 0x16aull, 0x0ull);
    {   /* 005fc6a7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc6a9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005fc6a9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005fc6acu, 5u, 0xffe09e98e8ull, 0x0ull);
    {   /* 005fc6ac CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc6b1u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005fc6b1u);
    s3_instruction(c, 0x005fc6b1u, 3u, 0x875ffull, 0x0ull);
    {   /* 005fc6b1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc6b4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005fc6b4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005fc6b7u, 5u, 0xffe09e8de8ull, 0x0ull);
    {   /* 005fc6b7 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc6bcu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005fc6bcu);
    s3_instruction(c, 0x005fc6bcu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005fc6bc MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005fc6c2u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005fc6c2 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005fc6c5u, 1u, 0x50ull, 0x0ull);
    {   /* 005fc6c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc6c6u, 5u, 0xffe99cb0e8ull, 0x0ull);
    {   /* 005fc6c6 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc6cbu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005fc6cbu);
    s3_instruction(c, 0x005fc6cbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fc6cb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc6cfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005fc6cf LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005fc6d2u, 5u, 0xffe2c61ae8ull, 0x0ull);
    {   /* 005fc6d2 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc6d7u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005fc6d7u);
    s3_instruction(c, 0x005fc6d7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005fc6d7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005fc6dau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005fc6da MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005fc6e1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fc6e1 LEAVE */
    s3_instruction(c, 0x005fc6e2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005fc6e2 RET 0x4 */
}
void fn_005fc6e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fc6e5u, 5u, 0xa98108b8ull, 0x0ull);
    c->r[0] = 0xa98108u;  /* 005fc6e5 MOV EAX,0xa98108 */
    s3_instruction(c, 0x005fc6eau, 5u, 0x4644a9e8ull, 0x0ull);
    {   /* 005fc6ea CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc6efu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005fc6efu);
    s3_instruction(c, 0x005fc6efu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005fc6ef SUB ESP,0x10 */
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
    s3_instruction(c, 0x005fc6f2u, 2u, 0x86aull, 0x0ull);
    {   /* 005fc6f2 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc6f4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005fc6f4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005fc6f7u, 5u, 0xf02d2e8ull, 0x0ull);
    {   /* 005fc6f7 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc6fcu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005fc6fcu);
    s3_instruction(c, 0x005fc6fcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005fc6fc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc700u, 2u, 0x6aull, 0x0ull);
    {   /* 005fc700 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc702u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005fc702 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005fc705u, 5u, 0xffe09e3fe8ull, 0x0ull);
    {   /* 005fc705 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc70au);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005fc70au);
    s3_instruction(c, 0x005fc70au, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005fc70a MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005fc710u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005fc710 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005fc713u, 1u, 0x50ull, 0x0ull);
    {   /* 005fc713 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fc714u, 5u, 0xffe99c62e8ull, 0x0ull);
    {   /* 005fc714 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc719u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005fc719u);
    s3_instruction(c, 0x005fc719u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005fc719 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fc71du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005fc71d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005fc720u, 5u, 0xffe2c5cce8ull, 0x0ull);
    {   /* 005fc720 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc725u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005fc725u);
    s3_instruction(c, 0x005fc725u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005fc725 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005fc728u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005fc728 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005fc72fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fc72f LEAVE */
    s3_instruction(c, 0x005fc730u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fc730 RET */
}
void fn_005fcbf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005fcbf2u, 5u, 0xa981a3b8ull, 0x0ull);
    c->r[0] = 0xa981a3u;  /* 005fcbf2 MOV EAX,0xa981a3 */
    s3_instruction(c, 0x005fcbf7u, 5u, 0x463f9ce8ull, 0x0ull);
    {   /* 005fcbf7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcbfcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005fcbfcu);
    s3_instruction(c, 0x005fcbfcu, 1u, 0x51ull, 0x0ull);
    {   /* 005fcbfc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcbfdu, 4u, 0xf06583ull, 0x0ull);
    {   /* 005fcbfd AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fcc01u, 1u, 0x53ull, 0x0ull);
    {   /* 005fcc01 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcc02u, 1u, 0x56ull, 0x0ull);
    {   /* 005fcc02 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcc03u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005fcc03 MOV ESI,ECX */
    s3_instruction(c, 0x005fcc05u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 005fcc05 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005fcc08u, 6u, 0x148868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x148u));  /* 005fcc08 MOV EAX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x005fcc0eu, 1u, 0x57ull, 0x0ull);
    {   /* 005fcc0e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcc0fu, 3u, 0x883c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[1] * 4u));  /* 005fcc0f MOV EDI,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x005fcc12u, 4u, 0xc6583ull, 0x0ull);
    {   /* 005fcc12 AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fcc16u, 2u, 0xff6aull, 0x0ull);
    {   /* 005fcc16 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcc18u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 005fcc18 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcc1du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 005fcc1d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005fcc20u, 5u, 0xffe179f2e8ull, 0x0ull);
    {   /* 005fcc20 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcc25u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005fcc25u);
    s3_instruction(c, 0x005fcc25u, 6u, 0x18cb68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x18cu));  /* 005fcc25 MOV ESI,dword ptr [ESI + 0x18c] */
    s3_instruction(c, 0x005fcc2bu, 2u, 0x16aull, 0x0ull);
    {   /* 005fcc2b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcc2du, 1u, 0x5bull, 0x0ull);
    {   /* 005fcc2d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005fcc2eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005fcc2e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005fcc31u, 2u, 0xc033ull, 0x0ull);
    {   /* 005fcc31 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005fcc33: ;
    s3_instruction(c, 0x005fcc33u, 2u, 0x3e39ull, 0x0ull);
    {   /* 005fcc33 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x005fcc35u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005fcc42; }  /* 005fcc35 JE 0x5fcc42 */
    s3_instruction(c, 0x005fcc37u, 1u, 0x40ull, 0x0ull);
    {   /* 005fcc37 INC EAX */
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
    s3_instruction(c, 0x005fcc38u, 3u, 0x20c683ull, 0x0ull);
    {   /* 005fcc38 ADD ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    s3_instruction(c, 0x005fcc3bu, 3u, 0x1ef883ull, 0x0ull);
    {   /* 005fcc3b CMP EAX,0x1e */
        uint32_t a_ = c->r[0], b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fcc3eu, 2u, 0xf37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_005fcc33; }  /* 005fcc3e JL 0x5fcc33 */
    s3_instruction(c, 0x005fcc40u, 2u, 0xcebull, 0x0ull);
    goto L_005fcc4e;  /* 005fcc40 JMP 0x5fcc4e */
L_005fcc42: ;
    s3_instruction(c, 0x005fcc42u, 3u, 0x4c683ull, 0x0ull);
    {   /* 005fcc42 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x005fcc45u, 1u, 0x56ull, 0x0ull);
    {   /* 005fcc45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcc46u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 005fcc46 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005fcc49u, 5u, 0xffe1b57be8ull, 0x0ull);
    {   /* 005fcc49 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcc4eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005fcc4eu);
L_005fcc4e: ;
    s3_instruction(c, 0x005fcc4eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005fcc4e MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005fcc51u, 3u, 0x2683ull, 0x0ull);
    {   /* 005fcc51 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fcc54u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 005fcc54 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005fcc57u, 1u, 0x50ull, 0x0ull);
    {   /* 005fcc57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005fcc58u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005fcc58 MOV ECX,ESI */
    s3_instruction(c, 0x005fcc5au, 5u, 0xffe1b56ae8ull, 0x0ull);
    {   /* 005fcc5a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcc5fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005fcc5fu);
    s3_instruction(c, 0x005fcc5fu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 005fcc5f MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x005fcc62u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005fcc62 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005fcc66u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 005fcc66 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005fcc69u, 5u, 0xffe09671e8ull, 0x0ull);
    {   /* 005fcc69 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5fcc6eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005fcc6eu);
    s3_instruction(c, 0x005fcc6eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005fcc6e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005fcc71u, 1u, 0x5full, 0x0ull);
    {   /* 005fcc71 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005fcc72u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005fcc72 MOV EAX,ESI */
    s3_instruction(c, 0x005fcc74u, 1u, 0x5eull, 0x0ull);
    {   /* 005fcc74 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005fcc75u, 1u, 0x5bull, 0x0ull);
    {   /* 005fcc75 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005fcc76u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005fcc76 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005fcc7du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005fcc7d LEAVE */
    s3_instruction(c, 0x005fcc7eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005fcc7e RET 0x8 */
}
