#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0090b304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0090b304u, 1u, 0x55ull, 0x0ull);
    {   /* 0090b304 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b305u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0090b305 MOV EBP,ESP */
    s3_instruction(c, 0x0090b307u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0090b307 SUB ESP,0xc */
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
    s3_instruction(c, 0x0090b30au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0090b30a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0090b30du, 3u, 0xfac083ull, 0x0ull);
    {   /* 0090b30d ADD EAX,-0x6 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffau;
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
    s3_instruction(c, 0x0090b310u, 1u, 0x53ull, 0x0ull);
    {   /* 0090b310 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b311u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 0090b311 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x0090b314u, 1u, 0x56ull, 0x0ull);
    {   /* 0090b314 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b315u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0090b315 MOV ESI,ECX */
    s3_instruction(c, 0x0090b317u, 3u, 0x48468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x48u));  /* 0090b317 MOV EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x0090b31au, 6u, 0x5c0808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x5c0u));  /* 0090b31a MOV EAX,dword ptr [EAX + 0x5c0] */
    s3_instruction(c, 0x0090b320u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 0090b320 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x0090b323u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0090b323 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0090b326u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0090b326 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090b328u, 3u, 0x21c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x21u);  /* 0090b328 IMUL EAX,EAX,0x21 */
    s3_instruction(c, 0x0090b32bu, 4u, 0x8f08448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0xffffff8fu);  /* 0090b32b LEA EAX,dword ptr [EAX + ECX*0x1 + -0x71] */
    s3_instruction(c, 0x0090b32fu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0090b32f MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0090b332u, 1u, 0x57ull, 0x0ull);
    {   /* 0090b332 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b333u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0090b333 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x0090b336u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0090b336 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0090b339u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 0090b339 MOV dword ptr [EBP + 0xc],EBX */
L_0090b33c: ;
    s3_instruction(c, 0x0090b33cu, 3u, 0x4c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4cu));  /* 0090b33c MOV EAX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x0090b33fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0090b33f CMP EAX,EBX */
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
    s3_instruction(c, 0x0090b341u, 6u, 0xda840full, 0x0ull);
    if (c->eflags_zf) { goto L_0090b421; }  /* 0090b341 JE 0x90b421 */
    s3_instruction(c, 0x0090b347u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0090b347 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0090b34au, 3u, 0xfc483bull, 0x0ull);
    {   /* 0090b34a CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x0090b34du, 6u, 0xce830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0090b421; }  /* 0090b34d JAE 0x90b421 */
    s3_instruction(c, 0x0090b353u, 3u, 0xf875ffull, 0x0ull);
    {   /* 0090b353 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b356u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 0090b356 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0090b359u, 3u, 0xf475ffull, 0x0ull);
    {   /* 0090b359 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b35cu, 2u, 0xf803ull, 0x0ull);
    {   /* 0090b35c ADD EDI,EAX */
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
    s3_instruction(c, 0x0090b35eu, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 0090b35e LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0090b361u, 1u, 0x50ull, 0x0ull);
    {   /* 0090b361 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b362u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0090b362 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x90b368u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090b368u);
    s3_instruction(c, 0x0090b368u, 2u, 0xc085ull, 0x0ull);
    {   /* 0090b368 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090b36au, 2u, 0x4975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0090b3b5; }  /* 0090b36a JNE 0x90b3b5 */
    s3_instruction(c, 0x0090b36cu, 3u, 0x145f39ull, 0x0ull);
    {   /* 0090b36c CMP dword ptr [EDI + 0x14],EBX */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x0090b36fu, 2u, 0x3b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0090b3ac; }  /* 0090b36f JNE 0x90b3ac */
    s3_instruction(c, 0x0090b371u, 3u, 0x4c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4cu));  /* 0090b371 MOV EAX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x0090b374u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0090b374 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0090b377u, 2u, 0xff33ull, 0x0ull);
    {   /* 0090b377 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090b379u, 4u, 0x1c015c8dull, 0x0ull);
    c->r[3] = (c->r[1] + c->r[0] + 0x1cu);  /* 0090b379 LEA EBX,dword ptr [ECX + EAX*0x1 + 0x1c] */
    s3_instruction(c, 0x0090b37du, 3u, 0x107d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 0090b37d MOV dword ptr [EBP + 0x10],EDI */
L_0090b380: ;
    s3_instruction(c, 0x0090b380u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0090b380 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0090b382u, 2u, 0xc085ull, 0x0ull);
    {   /* 0090b382 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090b384u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090b3aa; }  /* 0090b384 JE 0x90b3aa */
    s3_instruction(c, 0x0090b386u, 3u, 0xfc783bull, 0x0ull);
    {   /* 0090b386 CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090b389u, 2u, 0x1f73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0090b3aa; }  /* 0090b389 JAE 0x90b3aa */
    s3_instruction(c, 0x0090b38bu, 3u, 0xf875ffull, 0x0ull);
    {   /* 0090b38b PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b38eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0090b38e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0090b391u, 3u, 0xf475ffull, 0x0ull);
    {   /* 0090b391 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b394u, 4u, 0x1001448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0x10u);  /* 0090b394 LEA EAX,dword ptr [ECX + EAX*0x1 + 0x10] */
    s3_instruction(c, 0x0090b398u, 1u, 0x50ull, 0x0ull);
    {   /* 0090b398 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b399u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0090b399 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x90b39fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090b39fu);
    s3_instruction(c, 0x0090b39fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0090b39f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090b3a1u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0090b3c3; }  /* 0090b3a1 JNE 0x90b3c3 */
    s3_instruction(c, 0x0090b3a3u, 1u, 0x47ull, 0x0ull);
    {   /* 0090b3a3 INC EDI */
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
    s3_instruction(c, 0x0090b3a4u, 4u, 0x60104583ull, 0x0ull);
    {   /* 0090b3a4 ADD dword ptr [EBP + 0x10],0x60 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x60u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090b3a8u, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0090b380;  /* 0090b3a8 JMP 0x90b380 */
L_0090b3aa: ;
    s3_instruction(c, 0x0090b3aau, 2u, 0xdb33ull, 0x0ull);
    {   /* 0090b3aa XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0090b3ac: ;
    s3_instruction(c, 0x0090b3acu, 3u, 0xfc45ffull, 0x0ull);
    {   /* 0090b3ac INC dword ptr [EBP + -0x4] */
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
    s3_instruction(c, 0x0090b3afu, 4u, 0x200c4583ull, 0x0ull);
    {   /* 0090b3af ADD dword ptr [EBP + 0xc],0x20 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090b3b3u, 2u, 0x87ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0090b33c;  /* 0090b3b3 JMP 0x90b33c */
L_0090b3b5: ;
    s3_instruction(c, 0x0090b3b5u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0090b3b5 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090b3b8u, 2u, 0xff6aull, 0x0ull);
    {   /* 0090b3b8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b3bau, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 0090b3ba MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x0090b3bcu, 5u, 0xb3c19468ull, 0x0ull);
    {   /* 0090b3bc PUSH 0xb3c194 */
        uint32_t v_ = 0xb3c194u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b3c1u, 2u, 0x6aebull, 0x0ull);
    goto L_0090b42d;  /* 0090b3c1 JMP 0x90b42d */
L_0090b3c3: ;
    s3_instruction(c, 0x0090b3c3u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0090b3c3 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0090b3c5u, 3u, 0x7f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 2u);  /* 0090b3c5 LEA EAX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x0090b3c8u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0090b3c8 SHL EAX,0x5 */
    s3_instruction(c, 0x0090b3cbu, 2u, 0xc103ull, 0x0ull);
    {   /* 0090b3cb ADD EAX,ECX */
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
    s3_instruction(c, 0x0090b3cdu, 2u, 0xf633ull, 0x0ull);
    {   /* 0090b3cd XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090b3cfu, 3u, 0x547039ull, 0x0ull);
    {   /* 0090b3cf CMP dword ptr [EAX + 0x54],ESI */
        uint32_t ad_ = (c->r[0] + 0x54u);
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
    s3_instruction(c, 0x0090b3d2u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0090b3d9; }  /* 0090b3d2 JNE 0x90b3d9 */
    s3_instruction(c, 0x0090b3d4u, 3u, 0x507039ull, 0x0ull);
    {   /* 0090b3d4 CMP dword ptr [EAX + 0x50],ESI */
        uint32_t ad_ = (c->r[0] + 0x50u);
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
    s3_instruction(c, 0x0090b3d7u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090b3e7; }  /* 0090b3d7 JE 0x90b3e7 */
L_0090b3d9: ;
    s3_instruction(c, 0x0090b3d9u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0090b3d9 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090b3dcu, 2u, 0xff6aull, 0x0ull);
    {   /* 0090b3dc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b3deu, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 0090b3de MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x0090b3e0u, 5u, 0xb3c17868ull, 0x0ull);
    {   /* 0090b3e0 PUSH 0xb3c178 */
        uint32_t v_ = 0xb3c178u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b3e5u, 2u, 0x1aebull, 0x0ull);
    goto L_0090b401;  /* 0090b3e5 JMP 0x90b401 */
L_0090b3e7: ;
    s3_instruction(c, 0x0090b3e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0090b3e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b3e8u, 5u, 0xffffdc09e8ull, 0x0ull);
    {   /* 0090b3e8 CALL 0x908ff6 */
        c->r[4] -= 4; wr32(c->r[4], 0x90b3edu);
        recomp_call(c, 0x908ff6u);
    }
    s3_verify_return(c, 0x0090b3edu);
    s3_instruction(c, 0x0090b3edu, 2u, 0xc62bull, 0x0ull);
    {   /* 0090b3ed SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x0090b3efu, 1u, 0x59ull, 0x0ull);
    {   /* 0090b3ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0090b3f0u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090b413; }  /* 0090b3f0 JE 0x90b413 */
    s3_instruction(c, 0x0090b3f2u, 1u, 0x48ull, 0x0ull);
    {   /* 0090b3f2 DEC EAX */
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
    s3_instruction(c, 0x0090b3f3u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0090b3f3 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090b3f6u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 0090b3f6 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x0090b3f8u, 2u, 0xff6aull, 0x0ull);
    {   /* 0090b3f8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b3fau, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090b40c; }  /* 0090b3fa JE 0x90b40c */
    s3_instruction(c, 0x0090b3fcu, 5u, 0xb3c15868ull, 0x0ull);
    {   /* 0090b3fc PUSH 0xb3c158 */
        uint32_t v_ = 0xb3c158u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0090b401: ;
    s3_instruction(c, 0x0090b401u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0090b401 MOV ECX,EDI */
    s3_instruction(c, 0x0090b403u, 5u, 0xffb0920fe8ull, 0x0ull);
    {   /* 0090b403 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x90b408u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0090b408u);
    s3_instruction(c, 0x0090b408u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0090b408 MOV EAX,EDI */
    s3_instruction(c, 0x0090b40au, 2u, 0x2aebull, 0x0ull);
    goto L_0090b436;  /* 0090b40a JMP 0x90b436 */
L_0090b40c: ;
    s3_instruction(c, 0x0090b40cu, 5u, 0xb3c13868ull, 0x0ull);
    {   /* 0090b40c PUSH 0xb3c138 */
        uint32_t v_ = 0xb3c138u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b411u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0090b401;  /* 0090b411 JMP 0x90b401 */
L_0090b413: ;
    s3_instruction(c, 0x0090b413u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0090b413 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090b416u, 2u, 0xff6aull, 0x0ull);
    {   /* 0090b416 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b418u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 0090b418 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x0090b41au, 5u, 0xb3c10868ull, 0x0ull);
    {   /* 0090b41a PUSH 0xb3c108 */
        uint32_t v_ = 0xb3c108u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b41fu, 2u, 0xe0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0090b401;  /* 0090b41f JMP 0x90b401 */
L_0090b421: ;
    s3_instruction(c, 0x0090b421u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0090b421 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090b424u, 2u, 0xff6aull, 0x0ull);
    {   /* 0090b424 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090b426u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 0090b426 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x0090b428u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 0090b428 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0090b42d: ;
    s3_instruction(c, 0x0090b42du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0090b42d MOV ECX,ESI */
    s3_instruction(c, 0x0090b42fu, 5u, 0xffb091e3e8ull, 0x0ull);
    {   /* 0090b42f CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x90b434u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0090b434u);
    s3_instruction(c, 0x0090b434u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0090b434 MOV EAX,ESI */
L_0090b436: ;
    s3_instruction(c, 0x0090b436u, 1u, 0x5full, 0x0ull);
    {   /* 0090b436 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0090b437u, 1u, 0x5eull, 0x0ull);
    {   /* 0090b437 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0090b438u, 1u, 0x5bull, 0x0ull);
    {   /* 0090b438 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0090b439u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0090b439 LEAVE */
    s3_instruction(c, 0x0090b43au, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0090b43a RET 0xc */
}
void fn_0090e554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0090e554u, 1u, 0x55ull, 0x0ull);
    {   /* 0090e554 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e555u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0090e555 MOV EBP,ESP */
    s3_instruction(c, 0x0090e557u, 1u, 0x51ull, 0x0ull);
    {   /* 0090e557 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e558u, 1u, 0x51ull, 0x0ull);
    {   /* 0090e558 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e559u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0090e559 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090e55cu, 3u, 0xfac083ull, 0x0ull);
    {   /* 0090e55c ADD EAX,-0x6 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffau;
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
    s3_instruction(c, 0x0090e55fu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0090e55f MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x0090e562u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0090e562 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0090e565u, 3u, 0x21c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x21u);  /* 0090e565 IMUL EAX,EAX,0x21 */
    s3_instruction(c, 0x0090e568u, 1u, 0x53ull, 0x0ull);
    {   /* 0090e568 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e569u, 1u, 0x56ull, 0x0ull);
    {   /* 0090e569 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e56au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0090e56a MOV ESI,ECX */
    s3_instruction(c, 0x0090e56cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0090e56c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0090e56fu, 1u, 0x57ull, 0x0ull);
    {   /* 0090e56f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e570u, 4u, 0xcb08448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0xffffffcbu);  /* 0090e570 LEA EAX,dword ptr [EAX + ECX*0x1 + -0x35] */
    s3_instruction(c, 0x0090e574u, 2u, 0xff33ull, 0x0ull);
    {   /* 0090e574 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e576u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0090e576 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0090e579u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0090e579 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0090e57b: ;
    s3_instruction(c, 0x0090e57bu, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 0090e57b MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0090e57eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0090e57e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e580u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090e5ad; }  /* 0090e580 JE 0x90e5ad */
    s3_instruction(c, 0x0090e582u, 3u, 0xfc783bull, 0x0ull);
    {   /* 0090e582 CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e585u, 2u, 0x2673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0090e5ad; }  /* 0090e585 JAE 0x90e5ad */
    s3_instruction(c, 0x0090e587u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0090e587 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e58au, 4u, 0x1c03448dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[0] + 0x1cu);  /* 0090e58a LEA EAX,dword ptr [EBX + EAX*0x1 + 0x1c] */
    s3_instruction(c, 0x0090e58eu, 3u, 0xf875ffull, 0x0ull);
    {   /* 0090e58e PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e591u, 1u, 0x50ull, 0x0ull);
    {   /* 0090e591 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e592u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0090e592 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x90e598u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090e598u);
    s3_instruction(c, 0x0090e598u, 2u, 0xc085ull, 0x0ull);
    {   /* 0090e598 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e59au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0090e5a2; }  /* 0090e59a JNE 0x90e5a2 */
    s3_instruction(c, 0x0090e59cu, 1u, 0x47ull, 0x0ull);
    {   /* 0090e59c INC EDI */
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
    s3_instruction(c, 0x0090e59du, 3u, 0x50c383ull, 0x0ull);
    {   /* 0090e59d ADD EBX,0x50 */
        uint32_t a_ = c->r[3], b_ = 0x50u;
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
    s3_instruction(c, 0x0090e5a0u, 2u, 0xd9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0090e57b;  /* 0090e5a0 JMP 0x90e57b */
L_0090e5a2: ;
    s3_instruction(c, 0x0090e5a2u, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 0090e5a2 MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0090e5a5u, 3u, 0xbf048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 4u);  /* 0090e5a5 LEA EAX,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x0090e5a8u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 0090e5a8 SHL EAX,0x4 */
    s3_instruction(c, 0x0090e5abu, 2u, 0x6aebull, 0x0ull);
    goto L_0090e617;  /* 0090e5ab JMP 0x90e617 */
L_0090e5ad: ;
    s3_instruction(c, 0x0090e5adu, 2u, 0xff33ull, 0x0ull);
    {   /* 0090e5ad XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e5afu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0090e5af XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0090e5b1: ;
    s3_instruction(c, 0x0090e5b1u, 3u, 0x30468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x30u));  /* 0090e5b1 MOV EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x0090e5b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0090e5b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e5b6u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090e5e3; }  /* 0090e5b6 JE 0x90e5e3 */
    s3_instruction(c, 0x0090e5b8u, 3u, 0xfc783bull, 0x0ull);
    {   /* 0090e5b8 CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e5bbu, 2u, 0x2673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0090e5e3; }  /* 0090e5bb JAE 0x90e5e3 */
    s3_instruction(c, 0x0090e5bdu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0090e5bd PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e5c0u, 4u, 0x1c03448dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[0] + 0x1cu);  /* 0090e5c0 LEA EAX,dword ptr [EBX + EAX*0x1 + 0x1c] */
    s3_instruction(c, 0x0090e5c4u, 3u, 0xf875ffull, 0x0ull);
    {   /* 0090e5c4 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e5c7u, 1u, 0x50ull, 0x0ull);
    {   /* 0090e5c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e5c8u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0090e5c8 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x90e5ceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090e5ceu);
    s3_instruction(c, 0x0090e5ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 0090e5ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e5d0u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0090e5d8; }  /* 0090e5d0 JNE 0x90e5d8 */
    s3_instruction(c, 0x0090e5d2u, 1u, 0x47ull, 0x0ull);
    {   /* 0090e5d2 INC EDI */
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
    s3_instruction(c, 0x0090e5d3u, 3u, 0x50c383ull, 0x0ull);
    {   /* 0090e5d3 ADD EBX,0x50 */
        uint32_t a_ = c->r[3], b_ = 0x50u;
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
    s3_instruction(c, 0x0090e5d6u, 2u, 0xd9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0090e5b1;  /* 0090e5d6 JMP 0x90e5b1 */
L_0090e5d8: ;
    s3_instruction(c, 0x0090e5d8u, 3u, 0x304e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 0090e5d8 MOV ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x0090e5dbu, 3u, 0xbf048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 4u);  /* 0090e5db LEA EAX,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x0090e5deu, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 0090e5de SHL EAX,0x4 */
    s3_instruction(c, 0x0090e5e1u, 2u, 0x34ebull, 0x0ull);
    goto L_0090e617;  /* 0090e5e1 JMP 0x90e617 */
L_0090e5e3: ;
    s3_instruction(c, 0x0090e5e3u, 2u, 0xff33ull, 0x0ull);
    {   /* 0090e5e3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e5e5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0090e5e5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0090e5e7: ;
    s3_instruction(c, 0x0090e5e7u, 3u, 0x2c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0090e5e7 MOV EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x0090e5eau, 2u, 0xc085ull, 0x0ull);
    {   /* 0090e5ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e5ecu, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090e61c; }  /* 0090e5ec JE 0x90e61c */
    s3_instruction(c, 0x0090e5eeu, 3u, 0xfc783bull, 0x0ull);
    {   /* 0090e5ee CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e5f1u, 2u, 0x2973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0090e61c; }  /* 0090e5f1 JAE 0x90e61c */
    s3_instruction(c, 0x0090e5f3u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0090e5f3 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e5f6u, 4u, 0x1c03448dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[0] + 0x1cu);  /* 0090e5f6 LEA EAX,dword ptr [EBX + EAX*0x1 + 0x1c] */
    s3_instruction(c, 0x0090e5fau, 3u, 0xf875ffull, 0x0ull);
    {   /* 0090e5fa PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e5fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0090e5fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e5feu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0090e5fe CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x90e604u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090e604u);
    s3_instruction(c, 0x0090e604u, 2u, 0xc085ull, 0x0ull);
    {   /* 0090e604 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e606u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0090e60e; }  /* 0090e606 JNE 0x90e60e */
    s3_instruction(c, 0x0090e608u, 1u, 0x47ull, 0x0ull);
    {   /* 0090e608 INC EDI */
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
    s3_instruction(c, 0x0090e609u, 3u, 0x50c383ull, 0x0ull);
    {   /* 0090e609 ADD EBX,0x50 */
        uint32_t a_ = c->r[3], b_ = 0x50u;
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
    s3_instruction(c, 0x0090e60cu, 2u, 0xd9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0090e5e7;  /* 0090e60c JMP 0x90e5e7 */
L_0090e60e: ;
    s3_instruction(c, 0x0090e60eu, 3u, 0x2c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x2cu));  /* 0090e60e MOV ECX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x0090e611u, 3u, 0xbf048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 4u);  /* 0090e611 LEA EAX,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x0090e614u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 0090e614 SHL EAX,0x4 */
L_0090e617: ;
    s3_instruction(c, 0x0090e617u, 3u, 0x8048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1]));  /* 0090e617 MOV EAX,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x0090e61au, 2u, 0x2ebull, 0x0ull);
    goto L_0090e61e;  /* 0090e61a JMP 0x90e61e */
L_0090e61c: ;
    s3_instruction(c, 0x0090e61cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0090e61c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0090e61e: ;
    s3_instruction(c, 0x0090e61eu, 1u, 0x5full, 0x0ull);
    {   /* 0090e61e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0090e61fu, 1u, 0x5eull, 0x0ull);
    {   /* 0090e61f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0090e620u, 1u, 0x5bull, 0x0ull);
    {   /* 0090e620 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0090e621u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0090e621 LEAVE */
    s3_instruction(c, 0x0090e622u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0090e622 RET 0xc */
}
void fn_0090e6db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0090e6dbu, 5u, 0xad858eb8ull, 0x0ull);
    c->r[0] = 0xad858eu;  /* 0090e6db MOV EAX,0xad858e */
    s3_instruction(c, 0x0090e6e0u, 5u, 0x1524b3e8ull, 0x0ull);
    {   /* 0090e6e0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x90e6e5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0090e6e5u);
    s3_instruction(c, 0x0090e6e5u, 3u, 0x5cec83ull, 0x0ull);
    {   /* 0090e6e5 SUB ESP,0x5c */
        uint32_t a_ = c->r[4], b_ = 0x5cu;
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
    s3_instruction(c, 0x0090e6e8u, 1u, 0x53ull, 0x0ull);
    {   /* 0090e6e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e6e9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0090e6e9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e6ebu, 1u, 0x56ull, 0x0ull);
    {   /* 0090e6eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e6ecu, 1u, 0x57ull, 0x0ull);
    {   /* 0090e6ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e6edu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0090e6ed MOV ESI,ECX */
    s3_instruction(c, 0x0090e6efu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0090e6ef MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0090e6f2u, 3u, 0x9c5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[3]));  /* 0090e6f2 MOV dword ptr [EBP + -0x64],EBX */
    s3_instruction(c, 0x0090e6f5u, 3u, 0xa45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[3]));  /* 0090e6f5 MOV dword ptr [EBP + -0x5c],EBX */
    s3_instruction(c, 0x0090e6f8u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0090e6f8 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0090e6fbu, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 0090e6fb MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0090e6feu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 0090e6fe MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0090e701u, 3u, 0xfac083ull, 0x0ull);
    {   /* 0090e701 ADD EAX,-0x6 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffau;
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
    s3_instruction(c, 0x0090e704u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0090e704 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0090e707u, 6u, 0x5c0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5c0u));  /* 0090e707 MOV EAX,dword ptr [ECX + 0x5c0] */
    s3_instruction(c, 0x0090e70du, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 0090e70d MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x0090e710u, 3u, 0x21c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x21u);  /* 0090e710 IMUL EAX,EAX,0x21 */
    s3_instruction(c, 0x0090e713u, 2u, 0x16aull, 0x0ull);
    {   /* 0090e713 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e715u, 1u, 0x5full, 0x0ull);
    {   /* 0090e715 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0090e716u, 4u, 0xcb10448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] + 0xffffffcbu);  /* 0090e716 LEA EAX,dword ptr [EAX + EDX*0x1 + -0x35] */
    s3_instruction(c, 0x0090e71au, 1u, 0x50ull, 0x0ull);
    {   /* 0090e71a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e71bu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0090e71b PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e71eu, 6u, 0x7ecc181ull, 0x0ull);
    {   /* 0090e71e ADD ECX,0x7ec */
        uint32_t a_ = c->r[1], b_ = 0x7ecu;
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
    s3_instruction(c, 0x0090e724u, 1u, 0x51ull, 0x0ull);
    {   /* 0090e724 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e725u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0090e725 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0090e728u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0090e728 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0090e72bu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0090e72b CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x90e731u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090e731u);
    s3_instruction(c, 0x0090e731u, 2u, 0xc085ull, 0x0ull);
    {   /* 0090e731 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e733u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090e76b; }  /* 0090e733 JE 0x90e76b */
    s3_instruction(c, 0x0090e735u, 5u, 0x15b268ull, 0x0ull);
    {   /* 0090e735 PUSH 0x15b2 */
        uint32_t v_ = 0x15b2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e73au, 3u, 0x875ffull, 0x0ull);
    {   /* 0090e73a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e73du, 5u, 0xffe900c3e8ull, 0x0ull);
    {   /* 0090e73d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x90e742u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0090e742u);
    s3_instruction(c, 0x0090e742u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090e742 MOV ECX,EAX */
    s3_instruction(c, 0x0090e744u, 5u, 0xffaf7d0ce8ull, 0x0ull);
    {   /* 0090e744 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x90e749u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0090e749u);
    s3_instruction(c, 0x0090e749u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0090e749 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0090e74cu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0090e74c MOV dword ptr [EBP + -0x4],0x2 */
L_0090e753: ;
    s3_instruction(c, 0x0090e753u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0090e753 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0090e756u, 5u, 0xffaf7b84e8ull, 0x0ull);
    {   /* 0090e756 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x90e75bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0090e75bu);
    s3_instruction(c, 0x0090e75bu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0090e75b LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0090e75eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0090e75e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0090e761u, 5u, 0xffaf7b79e8ull, 0x0ull);
    {   /* 0090e761 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x90e766u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0090e766u);
    s3_instruction(c, 0x0090e766u, 5u, 0x144e9ull, 0x0ull);
    goto L_0090e8af;  /* 0090e766 JMP 0x90e8af */
L_0090e76b: ;
    s3_instruction(c, 0x0090e76bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0090e76b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e76eu, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 0090e76e MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0090e771u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0090e771 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e774u, 5u, 0x7fc05ull, 0x0ull);
    {   /* 0090e774 ADD EAX,0x7fc */
        uint32_t a_ = c->r[0], b_ = 0x7fcu;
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
    s3_instruction(c, 0x0090e779u, 1u, 0x50ull, 0x0ull);
    {   /* 0090e779 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e77au, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0090e77a CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x90e780u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090e780u);
    s3_instruction(c, 0x0090e780u, 2u, 0xc085ull, 0x0ull);
    {   /* 0090e780 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e782u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090e7a4; }  /* 0090e782 JE 0x90e7a4 */
    s3_instruction(c, 0x0090e784u, 5u, 0x15b268ull, 0x0ull);
    {   /* 0090e784 PUSH 0x15b2 */
        uint32_t v_ = 0x15b2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e789u, 3u, 0x875ffull, 0x0ull);
    {   /* 0090e789 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e78cu, 5u, 0xffe90074e8ull, 0x0ull);
    {   /* 0090e78c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x90e791u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0090e791u);
    s3_instruction(c, 0x0090e791u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090e791 MOV ECX,EAX */
    s3_instruction(c, 0x0090e793u, 5u, 0xffaf7cbde8ull, 0x0ull);
    {   /* 0090e793 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x90e798u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0090e798u);
    s3_instruction(c, 0x0090e798u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0090e798 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0090e79bu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0090e79b MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0090e7a2u, 2u, 0xafebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0090e753;  /* 0090e7a2 JMP 0x90e753 */
L_0090e7a4: ;
    s3_instruction(c, 0x0090e7a4u, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 0090e7a4 MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0090e7a7u, 6u, 0x5c0808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x5c0u));  /* 0090e7a7 MOV EAX,dword ptr [EAX + 0x5c0] */
    s3_instruction(c, 0x0090e7adu, 3u, 0x3870ffull, 0x0ull);
    {   /* 0090e7ad PUSH dword ptr [EAX + 0x38] */
        uint32_t v_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e7b0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0090e7b0 MOV ECX,ESI */
    s3_instruction(c, 0x0090e7b2u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0090e7b2 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e7b5u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0090e7b5 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e7b8u, 5u, 0xfffffd97e8ull, 0x0ull);
    {   /* 0090e7b8 CALL 0x90e554 */
        c->r[4] -= 4; wr32(c->r[4], 0x90e7bdu);
        CALL_FN(0090e554);
    }
    s3_verify_return(c, 0x0090e7bdu);
    s3_instruction(c, 0x0090e7bdu, 2u, 0xc33bull, 0x0ull);
    {   /* 0090e7bd CMP EAX,EBX */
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
    s3_instruction(c, 0x0090e7bfu, 6u, 0xef840full, 0x0ull);
    if (c->eflags_zf) { goto L_0090e8b4; }  /* 0090e7bf JE 0x90e8b4 */
    s3_instruction(c, 0x0090e7c5u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0090e7c5 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0090e7c8u, 1u, 0x51ull, 0x0ull);
    {   /* 0090e7c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e7c9u, 1u, 0x50ull, 0x0ull);
    {   /* 0090e7c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e7cau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0090e7ca MOV ECX,ESI */
    s3_instruction(c, 0x0090e7ccu, 5u, 0xfffffe54e8ull, 0x0ull);
    {   /* 0090e7cc CALL 0x90e625 */
        c->r[4] -= 4; wr32(c->r[4], 0x90e7d1u);
        recomp_call(c, 0x90e625u);
    }
    s3_verify_return(c, 0x0090e7d1u);
    s3_instruction(c, 0x0090e7d1u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 0090e7d1 CMP dword ptr [EBP + -0x1c],EBX */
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
    s3_instruction(c, 0x0090e7d4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0090e7d4 MOV ESI,EAX */
    s3_instruction(c, 0x0090e7d6u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090e801; }  /* 0090e7d6 JE 0x90e801 */
    s3_instruction(c, 0x0090e7d8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0090e7d8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e7dbu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0090e7db LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0090e7deu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0090e7de PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e7e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0090e7e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e7e2u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0090e7e2 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x90e7e8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090e7e8u);
    s3_instruction(c, 0x0090e7e8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0090e7e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e7eau, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090e801; }  /* 0090e7ea JE 0x90e801 */
    s3_instruction(c, 0x0090e7ecu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0090e7ec MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090e7efu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0090e7ef LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0090e7f2u, 1u, 0x50ull, 0x0ull);
    {   /* 0090e7f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e7f3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0090e7f3 MOV ECX,ESI */
    s3_instruction(c, 0x0090e7f5u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 0090e7f5 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x0090e7f7u, 5u, 0xffb099cde8ull, 0x0ull);
    {   /* 0090e7f7 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x90e7fcu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0090e7fcu);
    s3_instruction(c, 0x0090e7fcu, 5u, 0xc6e9ull, 0x0ull);
    goto L_0090e8c7;  /* 0090e7fc JMP 0x90e8c7 */
L_0090e801: ;
    s3_instruction(c, 0x0090e801u, 3u, 0x2fe83ull, 0x0ull);
    {   /* 0090e801 CMP ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e804u, 6u, 0xaa850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0090e8b4; }  /* 0090e804 JNE 0x90e8b4 */
    s3_instruction(c, 0x0090e80au, 3u, 0xec75ffull, 0x0ull);
    {   /* 0090e80a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e80du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0090e80d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0090e810u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0090e810 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e813u, 1u, 0x50ull, 0x0ull);
    {   /* 0090e813 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e814u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0090e814 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x90e81au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0090e81au);
    s3_instruction(c, 0x0090e81au, 2u, 0xc085ull, 0x0ull);
    {   /* 0090e81a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e81cu, 6u, 0x92840full, 0x0ull);
    if (c->eflags_zf) { goto L_0090e8b4; }  /* 0090e81c JE 0x90e8b4 */
    s3_instruction(c, 0x0090e822u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0090e822 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0090e828u, 6u, 0x2058818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x2058u));  /* 0090e828 MOV EAX,dword ptr [ECX + 0x2058] */
    s3_instruction(c, 0x0090e82eu, 3u, 0xac4539ull, 0x0ull);
    {   /* 0090e82e CMP dword ptr [EBP + -0x54],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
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
    s3_instruction(c, 0x0090e831u, 2u, 0x5a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090e88d; }  /* 0090e831 JE 0x90e88d */
    s3_instruction(c, 0x0090e833u, 3u, 0xac5d39ull, 0x0ull);
    {   /* 0090e833 CMP dword ptr [EBP + -0x54],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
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
    s3_instruction(c, 0x0090e836u, 2u, 0xa7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0090e842; }  /* 0090e836 JL 0x90e842 */
    s3_instruction(c, 0x0090e838u, 3u, 0xac75ffull, 0x0ull);
    {   /* 0090e838 PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e83bu, 5u, 0xffc24733e8ull, 0x0ull);
    {   /* 0090e83b CALL 0x532f73 */
        c->r[4] -= 4; wr32(c->r[4], 0x90e840u);
        recomp_call(c, 0x532f73u);
    }
    s3_verify_return(c, 0x0090e840u);
    s3_instruction(c, 0x0090e840u, 2u, 0x22ebull, 0x0ull);
    goto L_0090e864;  /* 0090e840 JMP 0x90e864 */
L_0090e842: ;
    s3_instruction(c, 0x0090e842u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0090e842 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0090e845u, 5u, 0x2ce68ull, 0x0ull);
    {   /* 0090e845 PUSH 0x2ce */
        uint32_t v_ = 0x2ceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e84au, 1u, 0x50ull, 0x0ull);
    {   /* 0090e84a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e84bu, 5u, 0xffe8ffb5e8ull, 0x0ull);
    {   /* 0090e84b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x90e850u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0090e850u);
    s3_instruction(c, 0x0090e850u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090e850 MOV ECX,EAX */
    s3_instruction(c, 0x0090e852u, 5u, 0xffaf7bfee8ull, 0x0ull);
    {   /* 0090e852 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x90e857u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0090e857u);
    s3_instruction(c, 0x0090e857u, 7u, 0x2f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x2u));  /* 0090e857 MOV dword ptr [EBP + -0x10],0x2 */
    s3_instruction(c, 0x0090e85eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0090e85e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0090e860u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0090e860 MOV byte ptr [EBP + -0x4],0x4 */
L_0090e864: ;
    s3_instruction(c, 0x0090e864u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0090e864 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090e867u, 2u, 0xff6aull, 0x0ull);
    {   /* 0090e867 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e869u, 1u, 0x50ull, 0x0ull);
    {   /* 0090e869 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e86au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0090e86a MOV ECX,ESI */
    s3_instruction(c, 0x0090e86cu, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 0090e86c MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x0090e86eu, 5u, 0xffb05da4e8ull, 0x0ull);
    {   /* 0090e86e CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x90e873u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0090e873u);
    s3_instruction(c, 0x0090e873u, 3u, 0xf07d09ull, 0x0ull);
    {   /* 0090e873 OR dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e876u, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 0090e876 TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e87au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0090e87a MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0090e87du, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0090e8ca; }  /* 0090e87d JE 0x90e8ca */
    s3_instruction(c, 0x0090e87fu, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 0090e87f AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0090e883u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0090e883 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0090e886u, 5u, 0xffaf7a54e8ull, 0x0ull);
    {   /* 0090e886 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x90e88bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0090e88bu);
    s3_instruction(c, 0x0090e88bu, 2u, 0x3debull, 0x0ull);
    goto L_0090e8ca;  /* 0090e88b JMP 0x90e8ca */
L_0090e88d: ;
    s3_instruction(c, 0x0090e88du, 5u, 0x2b368ull, 0x0ull);
    {   /* 0090e88d PUSH 0x2b3 */
        uint32_t v_ = 0x2b3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e892u, 3u, 0x875ffull, 0x0ull);
    {   /* 0090e892 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e895u, 5u, 0xffe8ff6be8ull, 0x0ull);
    {   /* 0090e895 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x90e89au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0090e89au);
    s3_instruction(c, 0x0090e89au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0090e89a MOV ECX,EAX */
    s3_instruction(c, 0x0090e89cu, 5u, 0xffaf7bb4e8ull, 0x0ull);
    {   /* 0090e89c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x90e8a1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0090e8a1u);
    s3_instruction(c, 0x0090e8a1u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0090e8a1 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0090e8a4u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0090e8a4 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0090e8a7u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0090e8a7 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0090e8aau, 5u, 0xffffd48ae8ull, 0x0ull);
    {   /* 0090e8aa CALL 0x90bd39 */
        c->r[4] -= 4; wr32(c->r[4], 0x90e8afu);
        recomp_call(c, 0x90bd39u);
    }
    s3_verify_return(c, 0x0090e8afu);
L_0090e8af: ;
    s3_instruction(c, 0x0090e8afu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0090e8af MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090e8b2u, 2u, 0x23ebull, 0x0ull);
    goto L_0090e8d7;  /* 0090e8b2 JMP 0x90e8d7 */
L_0090e8b4: ;
    s3_instruction(c, 0x0090e8b4u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0090e8b4 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0090e8b7u, 2u, 0xff6aull, 0x0ull);
    {   /* 0090e8b7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e8b9u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 0090e8b9 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0090e8beu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0090e8be MOV ECX,ESI */
    s3_instruction(c, 0x0090e8c0u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 0090e8c0 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x0090e8c2u, 5u, 0xffb05d50e8ull, 0x0ull);
    {   /* 0090e8c2 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x90e8c7u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0090e8c7u);
L_0090e8c7: ;
    s3_instruction(c, 0x0090e8c7u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0090e8c7 MOV dword ptr [EBP + -0x10],EDI */
L_0090e8ca: ;
    s3_instruction(c, 0x0090e8cau, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0090e8ca LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0090e8cdu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0090e8cd MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0090e8d0u, 5u, 0xffffd464e8ull, 0x0ull);
    {   /* 0090e8d0 CALL 0x90bd39 */
        c->r[4] -= 4; wr32(c->r[4], 0x90e8d5u);
        recomp_call(c, 0x90bd39u);
    }
    s3_verify_return(c, 0x0090e8d5u);
    s3_instruction(c, 0x0090e8d5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0090e8d5 MOV EAX,ESI */
L_0090e8d7: ;
    s3_instruction(c, 0x0090e8d7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0090e8d7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0090e8dau, 1u, 0x5full, 0x0ull);
    {   /* 0090e8da POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0090e8dbu, 1u, 0x5eull, 0x0ull);
    {   /* 0090e8db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0090e8dcu, 1u, 0x5bull, 0x0ull);
    {   /* 0090e8dc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0090e8ddu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0090e8dd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0090e8e4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0090e8e4 LEAVE */
    s3_instruction(c, 0x0090e8e5u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0090e8e5 RET 0xc */
}
