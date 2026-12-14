#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00410456(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00410456u, 1u, 0x57ull, 0x0ull);
    {   /* 00410456 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410457u, 1u, 0x51ull, 0x0ull);
    {   /* 00410457 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410458u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00410458 MOV EAX,ESP */
    s3_instruction(c, 0x0041045au, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0041045a MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0041045du, 5u, 0x47b68ull, 0x0ull);
    {   /* 0041045d PUSH 0x47b */
        uint32_t v_ = 0x47bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410462u, 1u, 0x50ull, 0x0ull);
    {   /* 00410462 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410463u, 5u, 0x38e39de8ull, 0x0ull);
    {   /* 00410463 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x410468u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00410468u);
    s3_instruction(c, 0x00410468u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00410468 MOV ECX,EAX */
    s3_instruction(c, 0x0041046au, 5u, 0xffff5e23e8ull, 0x0ull);
    {   /* 0041046a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x41046fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0041046fu);
    s3_instruction(c, 0x0041046fu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0041046f LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00410475u, 1u, 0x50ull, 0x0ull);
    {   /* 00410475 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410476u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00410476 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00410479u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00410479 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0041047du, 5u, 0xffff21b9e8ull, 0x0ull);
    {   /* 0041047d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x410482u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00410482u);
    s3_instruction(c, 0x00410482u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00410482 MOV ECX,EAX */
    s3_instruction(c, 0x00410484u, 5u, 0xffff34ace8ull, 0x0ull);
    {   /* 00410484 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x410489u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00410489u);
    s3_instruction(c, 0x00410489u, 1u, 0x50ull, 0x0ull);
    {   /* 00410489 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041048au, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0041048a MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0041048eu, 5u, 0x48ade8ull, 0x0ull);
    {   /* 0041048e CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x410493u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00410493u);
    s3_instruction(c, 0x00410493u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00410493 MOV ESI,EAX */
    s3_instruction(c, 0x00410495u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00410495 NEG ESI */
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
    s3_instruction(c, 0x00410497u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00410497 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0041049du, 2u, 0xf61bull, 0x0ull);
    {   /* 0041049d SBB ESI,ESI */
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
    s3_instruction(c, 0x0041049fu, 1u, 0x50ull, 0x0ull);
    {   /* 0041049f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004104a0u, 2u, 0xdef7ull, 0x0ull);
    {   /* 004104a0 NEG ESI */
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
    s3_instruction(c, 0x004104a2u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004104a2 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004104a6u, 5u, 0xffff2472e8ull, 0x0ull);
    {   /* 004104a6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4104abu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004104abu);
    s3_instruction(c, 0x004104abu, 3u, 0xcc483ull, 0x0ull);
    {   /* 004104ab ADD ESP,0xc */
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
    s3_instruction(c, 0x004104aeu, 2u, 0xc73bull, 0x0ull);
    {   /* 004104ae CMP EAX,EDI */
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
    s3_instruction(c, 0x004104b0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004104b8; }  /* 004104b0 JGE 0x4104b8 */
    s3_instruction(c, 0x004104b2u, 1u, 0x50ull, 0x0ull);
    {   /* 004104b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004104b3u, 5u, 0x64f92ce8ull, 0x0ull);
    {   /* 004104b3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4104b8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004104b8u);
L_004104b8: ;
    s3_instruction(c, 0x004104b8u, 2u, 0xf73bull, 0x0ull);
    {   /* 004104b8 CMP ESI,EDI */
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
    s3_instruction(c, 0x004104bau, 3u, 0x145d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 004104ba MOV EBX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004104bdu, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004104f5; }  /* 004104bd JE 0x4104f5 */
    s3_instruction(c, 0x004104bfu, 3u, 0x10738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x10u));  /* 004104bf MOV ESI,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x004104c2u, 2u, 0xf73bull, 0x0ull);
    {   /* 004104c2 CMP ESI,EDI */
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
    s3_instruction(c, 0x004104c4u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004104f5; }  /* 004104c4 JE 0x4104f5 */
L_004104c6: ;
    s3_instruction(c, 0x004104c6u, 3u, 0xc733bull, 0x0ull);
    {   /* 004104c6 CMP ESI,dword ptr [EBX + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004104c9u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004104d8; }  /* 004104c9 JE 0x4104d8 */
    s3_instruction(c, 0x004104cbu, 3u, 0x10733bull, 0x0ull);
    {   /* 004104cb CMP ESI,dword ptr [EBX + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004104ceu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004104d8; }  /* 004104ce JE 0x4104d8 */
    s3_instruction(c, 0x004104d0u, 1u, 0x56ull, 0x0ull);
    {   /* 004104d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004104d1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004104d1 MOV ECX,EBX */
    s3_instruction(c, 0x004104d3u, 5u, 0x420ae8ull, 0x0ull);
    {   /* 004104d3 CALL 0x4146e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4104d8u);
        recomp_call(c, 0x4146e2u);
    }
    s3_verify_return(c, 0x004104d8u);
L_004104d8: ;
    s3_instruction(c, 0x004104d8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004104d8 MOV EAX,ESI */
    s3_instruction(c, 0x004104dau, 3u, 0xf0c683ull, 0x0ull);
    {   /* 004104da ADD ESI,-0x10 */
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
    s3_instruction(c, 0x004104ddu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004104dd NEG EAX */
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
    s3_instruction(c, 0x004104dfu, 2u, 0xc01bull, 0x0ull);
    {   /* 004104df SBB EAX,EAX */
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
    s3_instruction(c, 0x004104e1u, 2u, 0xc623ull, 0x0ull);
    {   /* 004104e1 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004104e3u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 004104e3 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x004104e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004104e6 MOV ECX,EAX */
    s3_instruction(c, 0x004104e8u, 3u, 0x10c083ull, 0x0ull);
    {   /* 004104e8 ADD EAX,0x10 */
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
    s3_instruction(c, 0x004104ebu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004104eb NEG ECX */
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
    s3_instruction(c, 0x004104edu, 2u, 0xc91bull, 0x0ull);
    {   /* 004104ed SBB ECX,ECX */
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
    s3_instruction(c, 0x004104efu, 2u, 0xc823ull, 0x0ull);
    {   /* 004104ef AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004104f1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004104f1 MOV ESI,ECX */
    s3_instruction(c, 0x004104f3u, 2u, 0xd175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004104c6; }  /* 004104f3 JNE 0x4104c6 */
L_004104f5: ;
    s3_instruction(c, 0x004104f5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004104f5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004104f8u, 3u, 0x1c708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x1cu);  /* 004104f8 LEA ESI,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x004104fbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004104fb MOV ECX,ESI */
    s3_instruction(c, 0x004104fdu, 5u, 0x6850e8ull, 0x0ull);
    {   /* 004104fd CALL 0x416d52 */
        c->r[4] -= 4; wr32(c->r[4], 0x410502u);
        recomp_call(c, 0x416d52u);
    }
    s3_verify_return(c, 0x00410502u);
    s3_instruction(c, 0x00410502u, 1u, 0x53ull, 0x0ull);
    {   /* 00410502 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410503u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00410503 MOV ECX,ESI */
    s3_instruction(c, 0x00410505u, 5u, 0x5346e8ull, 0x0ull);
    {   /* 00410505 CALL 0x415850 */
        c->r[4] -= 4; wr32(c->r[4], 0x41050au);
        recomp_call(c, 0x415850u);
    }
    s3_verify_return(c, 0x0041050au);
    s3_instruction(c, 0x0041050au, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0041050a MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0041050du, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0041050d LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00410510u, 1u, 0x50ull, 0x0ull);
    {   /* 00410510 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410511u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00410511 MOV EAX,dword ptr [EBP + -0x38] */
    TAIL_FN(00410514); return;
}
void fn_00410514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00410514u, 6u, 0x244888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x244u);  /* 00410514 LEA ECX,dword ptr [EAX + 0x244] */
    s3_instruction(c, 0x0041051au, 5u, 0x497fe8ull, 0x0ull);
    {   /* 0041051a CALL 0x414e9e */
        c->r[4] -= 4; wr32(c->r[4], 0x41051fu);
        CALL_FN(00414e9e);
    }
    s3_verify_return(c, 0x0041051fu);
    s3_instruction(c, 0x0041051fu, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 0041051f MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00410522u, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 00410522 MOV dword ptr [ESI + 0x38],EAX */
    s3_instruction(c, 0x00410525u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00410525 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00410528u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00410528 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0041052bu, 1u, 0x50ull, 0x0ull);
    {   /* 0041052b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041052cu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0041052c LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0041052fu, 1u, 0x50ull, 0x0ull);
    {   /* 0041052f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410530u, 5u, 0x95cbe8ull, 0x0ull);
    {   /* 00410530 CALL 0x419b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x410535u);
        CALL_FN(00419b00);
    }
    s3_verify_return(c, 0x00410535u);
    s3_instruction(c, 0x00410535u, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 00410535 MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x00410538u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00410538 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0041053bu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0041053b CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x410541u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00410541u);
    s3_instruction(c, 0x00410541u, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 00410541 MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x00410544u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00410544 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00410547u, 2u, 0xc73bull, 0x0ull);
    {   /* 00410547 CMP EAX,EDI */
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
    s3_instruction(c, 0x00410549u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00410549 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0041054du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00410555; }  /* 0041054d JE 0x410555 */
    s3_instruction(c, 0x0041054fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0041054f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00410551u, 1u, 0x50ull, 0x0ull);
    {   /* 00410551 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410552u, 3u, 0x851ffull, 0x0ull);
    {   /* 00410552 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x410555u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00410555u);
L_00410555: ;
    s3_instruction(c, 0x00410555u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00410555 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0041055bu, 1u, 0x50ull, 0x0ull);
    {   /* 0041055b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041055cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0041055c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00410560u, 5u, 0xffff23b8e8ull, 0x0ull);
    {   /* 00410560 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x410565u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00410565u);
    s3_instruction(c, 0x00410565u, 2u, 0xc73bull, 0x0ull);
    {   /* 00410565 CMP EAX,EDI */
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
    s3_instruction(c, 0x00410567u, 1u, 0x59ull, 0x0ull);
    {   /* 00410567 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00410568u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00410570; }  /* 00410568 JGE 0x410570 */
    s3_instruction(c, 0x0041056au, 1u, 0x50ull, 0x0ull);
    {   /* 0041056a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041056bu, 5u, 0x64f874e8ull, 0x0ull);
    {   /* 0041056b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x410570u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00410570u);
L_00410570: ;
    s3_instruction(c, 0x00410570u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00410570 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00410573u, 2u, 0xc73bull, 0x0ull);
    {   /* 00410573 CMP EAX,EDI */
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
    s3_instruction(c, 0x00410575u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00410575 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00410579u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00410581; }  /* 00410579 JE 0x410581 */
    s3_instruction(c, 0x0041057bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0041057b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0041057du, 1u, 0x50ull, 0x0ull);
    {   /* 0041057d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041057eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0041057e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x410581u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00410581u);
L_00410581: ;
    s3_instruction(c, 0x00410581u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00410581 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00410584u, 2u, 0xc73bull, 0x0ull);
    {   /* 00410584 CMP EAX,EDI */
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
    s3_instruction(c, 0x00410586u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00410586 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0041058au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00410592; }  /* 0041058a JE 0x410592 */
    s3_instruction(c, 0x0041058cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0041058c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0041058eu, 1u, 0x50ull, 0x0ull);
    {   /* 0041058e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041058fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0041058f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x410592u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00410592u);
L_00410592: ;
    s3_instruction(c, 0x00410592u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00410592 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00410596u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00410596 CMP dword ptr [EBP + -0x14],EDI */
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
    s3_instruction(c, 0x00410599u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004105a7; }  /* 00410599 JE 0x4105a7 */
    s3_instruction(c, 0x0041059bu, 1u, 0x57ull, 0x0ull);
    {   /* 0041059b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041059cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0041059c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0041059fu, 5u, 0x5cf1e8ull, 0x0ull);
    {   /* 0041059f CALL 0x416295 */
        c->r[4] -= 4; wr32(c->r[4], 0x4105a4u);
        recomp_call(c, 0x416295u);
    }
    s3_verify_return(c, 0x004105a4u);
    s3_instruction(c, 0x004105a4u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 004105a4 MOV dword ptr [EBP + -0x14],EDI */
L_004105a7: ;
    s3_instruction(c, 0x004105a7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004105a7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004105abu, 3u, 0xd87d39ull, 0x0ull);
    {   /* 004105ab CMP dword ptr [EBP + -0x28],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x004105aeu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x4105aeu; recomp_jump(c, 0x4105b9u); return; }  /* 004105ae JE 0x4105b9 */
    s3_instruction(c, 0x004105b0u, 1u, 0x57ull, 0x0ull);
    {   /* 004105b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004105b1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004105b1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004105b4u, 5u, 0x5cdce8ull, 0x0ull);
    {   /* 004105b4 CALL 0x416295 */
        c->r[4] -= 4; wr32(c->r[4], 0x4105b9u);
        recomp_call(c, 0x416295u);
    }
    s3_verify_return(c, 0x004105b9u);
    c->eip = 0x4105b4u; recomp_jump(c, 0x4105b9u); return;
}
void fn_004105ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004105cau, 1u, 0x56ull, 0x0ull);
    {   /* 004105ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004105cbu, 2u, 0xc6aull, 0x0ull);
    {   /* 004105cb PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004105cdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004105cd MOV ESI,ECX */
    s3_instruction(c, 0x004105cfu, 2u, 0x6aull, 0x0ull);
    {   /* 004105cf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004105d1u, 1u, 0x56ull, 0x0ull);
    {   /* 004105d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004105d2u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004105d2 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004105d8u, 5u, 0x650a63e8ull, 0x0ull);
    {   /* 004105d8 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x4105ddu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x004105ddu);
    s3_instruction(c, 0x004105ddu, 4u, 0x246683ull, 0x0ull);
    {   /* 004105dd AND dword ptr [ESI + 0x24],0x0 */
        uint32_t ad_ = (c->r[6] + 0x24u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004105e1u, 4u, 0x286683ull, 0x0ull);
    {   /* 004105e1 AND dword ptr [ESI + 0x28],0x0 */
        uint32_t ad_ = (c->r[6] + 0x28u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004105e5u, 4u, 0x2c6683ull, 0x0ull);
    {   /* 004105e5 AND dword ptr [ESI + 0x2c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x2cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004105e9u, 7u, 0xaf07181c46c7ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(0xaf0718u));  /* 004105e9 MOV dword ptr [ESI + 0x1c],0xaf0718 */
    s3_instruction(c, 0x004105f0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004105f0 ADD ESP,0xc */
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
    s3_instruction(c, 0x004105f3u, 6u, 0xaf071406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0714u));  /* 004105f3 MOV dword ptr [ESI],0xaf0714 */
    s3_instruction(c, 0x004105f9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004105f9 MOV EAX,ESI */
    s3_instruction(c, 0x004105fbu, 1u, 0x5eull, 0x0ull);
    {   /* 004105fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004105fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004105fc RET */
}
void fn_00414e9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414e9eu, 1u, 0x56ull, 0x0ull);
    {   /* 00414e9e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414e9fu, 5u, 0x4a5ee8ull, 0x0ull);
    {   /* 00414e9f CALL 0x419902 */
        c->r[4] -= 4; wr32(c->r[4], 0x414ea4u);
        CALL_FN(00419902);
    }
    s3_verify_return(c, 0x00414ea4u);
    s3_instruction(c, 0x00414ea4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00414ea4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414ea8u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00414ea8 MOV ESI,EAX */
    s3_instruction(c, 0x00414eaau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00414eaa MOV ECX,ESI */
    s3_instruction(c, 0x00414eacu, 5u, 0xe4ce8ull, 0x0ull);
    {   /* 00414eac CALL 0x415cfd */
        c->r[4] -= 4; wr32(c->r[4], 0x414eb1u);
        CALL_FN(00415cfd);
    }
    s3_verify_return(c, 0x00414eb1u);
    s3_instruction(c, 0x00414eb1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00414eb1 MOV EAX,ESI */
    s3_instruction(c, 0x00414eb3u, 1u, 0x5eull, 0x0ull);
    {   /* 00414eb3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414eb4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00414eb4 RET 0x4 */
}
void fn_00415cfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415cfdu, 1u, 0x56ull, 0x0ull);
    {   /* 00415cfd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415cfeu, 1u, 0x57ull, 0x0ull);
    {   /* 00415cfe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415cffu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00415cff MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00415d03u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00415d03 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00415d06u, 2u, 0xc085ull, 0x0ull);
    {   /* 00415d06 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415d08u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415d08 MOV ESI,ECX */
    s3_instruction(c, 0x00415d0au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415d16; }  /* 00415d0a JE 0x415d16 */
    s3_instruction(c, 0x00415d0cu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00415d0c ADD EAX,0x4 */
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
    s3_instruction(c, 0x00415d0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00415d0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415d10u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00415d10 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x415d16u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00415d16u);
L_00415d16: ;
    s3_instruction(c, 0x00415d16u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00415d16 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00415d1au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415d29; }  /* 00415d1a JE 0x415d29 */
    s3_instruction(c, 0x00415d1cu, 2u, 0x6aull, 0x0ull);
    {   /* 00415d1c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415d1eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00415d1e MOV ECX,ESI */
    s3_instruction(c, 0x00415d20u, 5u, 0x570e8ull, 0x0ull);
    {   /* 00415d20 CALL 0x416295 */
        c->r[4] -= 4; wr32(c->r[4], 0x415d25u);
        recomp_call(c, 0x416295u);
    }
    s3_verify_return(c, 0x00415d25u);
    s3_instruction(c, 0x00415d25u, 4u, 0x46683ull, 0x0ull);
    {   /* 00415d25 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00415d29: ;
    s3_instruction(c, 0x00415d29u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00415d29 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00415d2cu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00415d2c MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00415d2fu, 1u, 0x5full, 0x0ull);
    {   /* 00415d2f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00415d30u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00415d30 MOV EAX,ESI */
    s3_instruction(c, 0x00415d32u, 1u, 0x5eull, 0x0ull);
    {   /* 00415d32 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415d33u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00415d33 RET 0x4 */
}
void fn_00415d36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415d36u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00415d36 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00415d39u, 2u, 0xc085ull, 0x0ull);
    {   /* 00415d39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415d3bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415d47; }  /* 00415d3b JE 0x415d47 */
    s3_instruction(c, 0x00415d3du, 3u, 0x4c083ull, 0x0ull);
    {   /* 00415d3d ADD EAX,0x4 */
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
    s3_instruction(c, 0x00415d40u, 1u, 0x50ull, 0x0ull);
    {   /* 00415d40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415d41u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00415d41 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x415d47u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00415d47u);
L_00415d47: ;
    s3_instruction(c, 0x00415d47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00415d47 RET */
}
void fn_00415fde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415fdeu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00415fde MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00415fe1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00415fe1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415fe3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415fef; }  /* 00415fe3 JE 0x415fef */
    s3_instruction(c, 0x00415fe5u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00415fe5 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00415fe8u, 1u, 0x50ull, 0x0ull);
    {   /* 00415fe8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415fe9u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00415fe9 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x415fefu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00415fefu);
L_00415fef: ;
    s3_instruction(c, 0x00415fefu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00415fef RET */
}
void fn_00419902(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00419902u, 1u, 0x56ull, 0x0ull);
    {   /* 00419902 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419903u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00419903 MOV ESI,ECX */
    s3_instruction(c, 0x00419905u, 2u, 0x6aull, 0x0ull);
    {   /* 00419905 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419907u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00419907 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041990au, 5u, 0x46e6e8ull, 0x0ull);
    {   /* 0041990a CALL 0x41dff5 */
        c->r[4] -= 4; wr32(c->r[4], 0x41990fu);
        CALL_FN(0041dff5);
    }
    s3_verify_return(c, 0x0041990fu);
    s3_instruction(c, 0x0041990fu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0041990f MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00419912u, 2u, 0xc985ull, 0x0ull);
    {   /* 00419912 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419914u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041991b; }  /* 00419914 JNE 0x41991b */
    s3_instruction(c, 0x00419916u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00419916 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00419919u, 2u, 0x20ebull, 0x0ull);
    goto L_0041993b;  /* 00419919 JMP 0x41993b */
L_0041991b: ;
    s3_instruction(c, 0x0041991bu, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 0041991b LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0041991eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0041991e NEG EAX */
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
    s3_instruction(c, 0x00419920u, 2u, 0xc01bull, 0x0ull);
    {   /* 00419920 SBB EAX,EAX */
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
    s3_instruction(c, 0x00419922u, 2u, 0xc223ull, 0x0ull);
    {   /* 00419922 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419924u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00419924 MOV EDX,ECX */
    s3_instruction(c, 0x00419926u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00419926 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x00419929u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00419929 NEG EDX */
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
    s3_instruction(c, 0x0041992bu, 2u, 0xd21bull, 0x0ull);
    {   /* 0041992b SBB EDX,EDX */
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
    s3_instruction(c, 0x0041992du, 2u, 0xd123ull, 0x0ull);
    {   /* 0041992d AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041992fu, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 0041992f MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x00419932u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00419932 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00419935u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00419935 NEG EAX */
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
    s3_instruction(c, 0x00419937u, 2u, 0xc01bull, 0x0ull);
    {   /* 00419937 SBB EAX,EAX */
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
    s3_instruction(c, 0x00419939u, 2u, 0xc123ull, 0x0ull);
    {   /* 00419939 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041993b: ;
    s3_instruction(c, 0x0041993bu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0041993b MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x0041993eu, 1u, 0x5eull, 0x0ull);
    {   /* 0041993e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041993fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041993f RET */
}
void fn_00419b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00419b00u, 1u, 0x55ull, 0x0ull);
    {   /* 00419b00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419b01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00419b01 MOV EBP,ESP */
    s3_instruction(c, 0x00419b03u, 1u, 0x53ull, 0x0ull);
    {   /* 00419b03 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419b04u, 1u, 0x56ull, 0x0ull);
    {   /* 00419b04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419b05u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00419b05 MOV ESI,ECX */
    s3_instruction(c, 0x00419b07u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00419b07 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00419b0bu, 1u, 0x57ull, 0x0ull);
    {   /* 00419b0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419b0cu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00419b13; }  /* 00419b0c JNE 0x419b13 */
    s3_instruction(c, 0x00419b0eu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00419b0e MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00419b11u, 2u, 0xfebull, 0x0ull);
    goto L_00419b22;  /* 00419b11 JMP 0x419b22 */
L_00419b13: ;
    s3_instruction(c, 0x00419b13u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00419b13 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00419b16u, 3u, 0x14463bull, 0x0ull);
    {   /* 00419b16 CMP EAX,dword ptr [ESI + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419b19u, 2u, 0x1576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00419b30; }  /* 00419b19 JBE 0x419b30 */
    s3_instruction(c, 0x00419b1bu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00419b1b MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00419b1eu, 4u, 0x100448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x1u);  /* 00419b1e LEA EAX,dword ptr [EAX + EAX*0x1 + 0x1] */
L_00419b22: ;
    s3_instruction(c, 0x00419b22u, 2u, 0xc085ull, 0x0ull);
    {   /* 00419b22 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419b24u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419b30; }  /* 00419b24 JE 0x419b30 */
    s3_instruction(c, 0x00419b26u, 2u, 0x6aull, 0x0ull);
    {   /* 00419b26 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419b28u, 1u, 0x50ull, 0x0ull);
    {   /* 00419b28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419b29u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00419b29 MOV ECX,ESI */
    s3_instruction(c, 0x00419b2bu, 5u, 0x4504e8ull, 0x0ull);
    {   /* 00419b2b CALL 0x41e034 */
        c->r[4] -= 4; wr32(c->r[4], 0x419b30u);
        CALL_FN(0041e034);
    }
    s3_verify_return(c, 0x00419b30u);
L_00419b30: ;
    s3_instruction(c, 0x00419b30u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00419b30 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00419b33u, 2u, 0x36aull, 0x0ull);
    {   /* 00419b33 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419b35u, 2u, 0xc033ull, 0x0ull);
    {   /* 00419b35 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419b37u, 1u, 0x5aull, 0x0ull);
    {   /* 00419b37 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
L_00419b38: ;
    s3_instruction(c, 0x00419b38u, 2u, 0x398bull, 0x0ull);
    c->r[7] = rd32(c->r[1]);  /* 00419b38 MOV EDI,dword ptr [ECX] */
    s3_instruction(c, 0x00419b3au, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00419b3a SHL EAX,0x5 */
    s3_instruction(c, 0x00419b3du, 3u, 0x4c183ull, 0x0ull);
    {   /* 00419b3d ADD ECX,0x4 */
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
    s3_instruction(c, 0x00419b40u, 1u, 0x4aull, 0x0ull);
    {   /* 00419b40 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419b41u, 4u, 0x138448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x1u);  /* 00419b41 LEA EAX,dword ptr [EAX + EDI*0x1 + 0x1] */
    s3_instruction(c, 0x00419b45u, 2u, 0xf175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00419b38; }  /* 00419b45 JNE 0x419b38 */
    s3_instruction(c, 0x00419b47u, 2u, 0xd233ull, 0x0ull);
    {   /* 00419b47 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419b49u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x419b49u);  /* 00419b49 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00419b4cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00419b4c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00419b4fu, 3u, 0x903c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[2] * 4u));  /* 00419b4f MOV EDI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00419b52u, 3u, 0x901c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[2] * 4u);  /* 00419b52 LEA EBX,dword ptr [EAX + EDX*0x4] */
L_00419b55: ;
    s3_instruction(c, 0x00419b55u, 2u, 0xff85ull, 0x0ull);
    {   /* 00419b55 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419b57u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419b88; }  /* 00419b57 JE 0x419b88 */
    s3_instruction(c, 0x00419b59u, 2u, 0xc6aull, 0x0ull);
    {   /* 00419b59 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419b5bu, 3u, 0x875ffull, 0x0ull);
    {   /* 00419b5b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419b5eu, 3u, 0x8478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x8u);  /* 00419b5e LEA EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00419b61u, 1u, 0x50ull, 0x0ull);
    {   /* 00419b61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419b62u, 5u, 0x647d29e8ull, 0x0ull);
    {   /* 00419b62 CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x419b67u);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x00419b67u);
    s3_instruction(c, 0x00419b67u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00419b67 ADD ESP,0xc */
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
    s3_instruction(c, 0x00419b6au, 2u, 0xc085ull, 0x0ull);
    {   /* 00419b6a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419b6cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419b73; }  /* 00419b6c JE 0x419b73 */
    s3_instruction(c, 0x00419b6eu, 3u, 0x47f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 00419b6e MOV EDI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00419b71u, 2u, 0xe2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00419b55;  /* 00419b71 JMP 0x419b55 */
L_00419b73: ;
    s3_instruction(c, 0x00419b73u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 00419b73 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x00419b77u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419b84; }  /* 00419b77 JE 0x419b84 */
    s3_instruction(c, 0x00419b79u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00419b79 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419b7cu, 3u, 0x144f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x14u);  /* 00419b7c LEA ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00419b7fu, 5u, 0xffffc179e8ull, 0x0ull);
    {   /* 00419b7f CALL 0x415cfd */
        c->r[4] -= 4; wr32(c->r[4], 0x419b84u);
        CALL_FN(00415cfd);
    }
    s3_verify_return(c, 0x00419b84u);
L_00419b84: ;
    s3_instruction(c, 0x00419b84u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00419b84 MOV EAX,EDI */
    s3_instruction(c, 0x00419b86u, 2u, 0x4bebull, 0x0ull);
    goto L_00419bd3;  /* 00419b86 JMP 0x419bd3 */
L_00419b88: ;
    s3_instruction(c, 0x00419b88u, 3u, 0xc46ffull, 0x0ull);
    {   /* 00419b88 INC dword ptr [ESI + 0xc] */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x00419b8bu, 6u, 0xbf6b240d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b24u);  /* 00419b8b MOV ECX,dword ptr [0xbf6b24] */
    s3_instruction(c, 0x00419b91u, 5u, 0x4e0ee8ull, 0x0ull);
    {   /* 00419b91 CALL 0x41e9a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x419b96u);
        CALL_FN(0041e9a4);
    }
    s3_verify_return(c, 0x00419b96u);
    s3_instruction(c, 0x00419b96u, 2u, 0xc085ull, 0x0ull);
    {   /* 00419b96 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419b98u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419bbc; }  /* 00419b98 JE 0x419bbc */
    s3_instruction(c, 0x00419b9au, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00419b9a MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00419b9cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00419b9c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00419b9fu, 6u, 0xaf07b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07b8u));  /* 00419b9f MOV dword ptr [EAX],0xaf07b8 */
    s3_instruction(c, 0x00419ba5u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00419ba5 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x00419ba8u, 3u, 0x8788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x8u);  /* 00419ba8 LEA EDI,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00419babu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00419bab MOVSD */
    s3_instruction(c, 0x00419bacu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00419bac MOVSD */
    s3_instruction(c, 0x00419badu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00419bad MOVSD */
    s3_instruction(c, 0x00419baeu, 4u, 0x186083ull, 0x0ull);
    {   /* 00419bae AND dword ptr [EAX + 0x18],0x0 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419bb2u, 6u, 0xaf07b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07b4u));  /* 00419bb2 MOV dword ptr [EAX],0xaf07b4 */
    s3_instruction(c, 0x00419bb8u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00419bb8 MOV ESI,EAX */
    s3_instruction(c, 0x00419bbau, 2u, 0x2ebull, 0x0ull);
    goto L_00419bbe;  /* 00419bba JMP 0x419bbe */
L_00419bbc: ;
    s3_instruction(c, 0x00419bbcu, 2u, 0xf633ull, 0x0ull);
    {   /* 00419bbc XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00419bbe: ;
    s3_instruction(c, 0x00419bbeu, 4u, 0xc7d83ull, 0x0ull);
    {   /* 00419bbe CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x00419bc2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419bcf; }  /* 00419bc2 JE 0x419bcf */
    s3_instruction(c, 0x00419bc4u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00419bc4 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419bc7u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 00419bc7 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00419bcau, 5u, 0xffffc12ee8ull, 0x0ull);
    {   /* 00419bca CALL 0x415cfd */
        c->r[4] -= 4; wr32(c->r[4], 0x419bcfu);
        CALL_FN(00415cfd);
    }
    s3_verify_return(c, 0x00419bcfu);
L_00419bcf: ;
    s3_instruction(c, 0x00419bcfu, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 00419bcf MOV dword ptr [EBX],ESI */
    s3_instruction(c, 0x00419bd1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00419bd1 MOV EAX,ESI */
L_00419bd3: ;
    s3_instruction(c, 0x00419bd3u, 1u, 0x5full, 0x0ull);
    {   /* 00419bd3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00419bd4u, 1u, 0x5eull, 0x0ull);
    {   /* 00419bd4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00419bd5u, 1u, 0x5bull, 0x0ull);
    {   /* 00419bd5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00419bd6u, 1u, 0x5dull, 0x0ull);
    {   /* 00419bd6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00419bd7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00419bd7 RET 0x8 */
}
void fn_0041dff5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041dff5u, 1u, 0x56ull, 0x0ull);
    {   /* 0041dff5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041dff6u, 2u, 0x6aull, 0x0ull);
    {   /* 0041dff6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041dff8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041dff8 MOV ESI,ECX */
    s3_instruction(c, 0x0041dffau, 5u, 0x307ee8ull, 0x0ull);
    {   /* 0041dffa CALL 0x42107d */
        c->r[4] -= 4; wr32(c->r[4], 0x41dfffu);
        CALL_FN(0042107d);
    }
    s3_verify_return(c, 0x0041dfffu);
    s3_instruction(c, 0x0041dfffu, 1u, 0x59ull, 0x0ull);
    {   /* 0041dfff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041e000u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0041e000 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0041e004u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0041e004 MOV EDX,ECX */
    s3_instruction(c, 0x0041e006u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0041e006 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0041e009u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0041e009 NEG EDX */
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
    s3_instruction(c, 0x0041e00bu, 2u, 0xd21bull, 0x0ull);
    {   /* 0041e00b SBB EDX,EDX */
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
    s3_instruction(c, 0x0041e00du, 2u, 0xd123ull, 0x0ull);
    {   /* 0041e00d AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e00fu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0041e00f MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0041e013u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0041e013 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0041e016u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0041e016 MOV EDX,ECX */
    s3_instruction(c, 0x0041e018u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0041e018 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0041e01bu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0041e01b NEG EDX */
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
    s3_instruction(c, 0x0041e01du, 2u, 0xd21bull, 0x0ull);
    {   /* 0041e01d SBB EDX,EDX */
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
    s3_instruction(c, 0x0041e01fu, 2u, 0xd123ull, 0x0ull);
    {   /* 0041e01f AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e021u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0041e021 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0041e024u, 3u, 0x846ffull, 0x0ull);
    {   /* 0041e024 INC dword ptr [ESI + 0x8] */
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
    s3_instruction(c, 0x0041e027u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0041e027 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0041e02au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0041e02a NEG EAX */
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
    s3_instruction(c, 0x0041e02cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0041e02c SBB EAX,EAX */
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
    s3_instruction(c, 0x0041e02eu, 2u, 0xc123ull, 0x0ull);
    {   /* 0041e02e AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e030u, 1u, 0x5eull, 0x0ull);
    {   /* 0041e030 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041e031u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0041e031 RET 0x8 */
}
static void body_0041e034(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x41e0d5u: goto L_0041e0d5;
    default: break;
    }
    s3_instruction(c, 0x0041e034u, 1u, 0x55ull, 0x0ull);
    {   /* 0041e034 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e035u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0041e035 MOV EBP,ESP */
    s3_instruction(c, 0x0041e037u, 1u, 0x51ull, 0x0ull);
    {   /* 0041e037 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e038u, 1u, 0x51ull, 0x0ull);
    {   /* 0041e038 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e039u, 1u, 0x53ull, 0x0ull);
    {   /* 0041e039 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e03au, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0041e03a MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0041e03du, 1u, 0x56ull, 0x0ull);
    {   /* 0041e03d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e03eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041e03e MOV ESI,ECX */
    s3_instruction(c, 0x0041e040u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0041e040 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0041e043u, 2u, 0xc33bull, 0x0ull);
    {   /* 0041e043 CMP EAX,EBX */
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
    s3_instruction(c, 0x0041e045u, 1u, 0x57ull, 0x0ull);
    {   /* 0041e045 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e046u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041e052; }  /* 0041e046 JNE 0x41e052 */
    s3_instruction(c, 0x0041e048u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0041e048 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0041e04cu, 6u, 0x83850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0041e0d5; }  /* 0041e04c JNE 0x41e0d5 */
L_0041e052: ;
    s3_instruction(c, 0x0041e052u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 0041e052 MOV EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0041e055u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0041e055 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e058u, 3u, 0x87048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u);  /* 0041e058 LEA EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x0041e05bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041e05b MOV ECX,ESI */
    s3_instruction(c, 0x0041e05du, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 0041e05d MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x0041e060u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0041e060 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0041e063u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0041e063 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x0041e066u, 5u, 0xffffbc6be8ull, 0x0ull);
    {   /* 0041e066 CALL 0x419cd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e06bu);
        recomp_call(c, 0x419cd6u);
    }
    s3_verify_return(c, 0x0041e06bu);
    s3_instruction(c, 0x0041e06bu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0041e06b MOV EAX,EBX */
    s3_instruction(c, 0x0041e06du, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0041e06d SHL EAX,0x2 */
    s3_instruction(c, 0x0041e070u, 1u, 0x50ull, 0x0ull);
    {   /* 0041e070 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e071u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041e071 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041e076u, 5u, 0xfffe4feae8ull, 0x0ull);
    {   /* 0041e076 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e07bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0041e07bu);
    TAIL_FN2(0041e07b); return;
L_0041e0d5: ;
    s3_instruction(c, 0x0041e0d5u, 1u, 0x5full, 0x0ull);
    {   /* 0041e0d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041e0d6u, 1u, 0x5eull, 0x0ull);
    {   /* 0041e0d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041e0d7u, 1u, 0x5bull, 0x0ull);
    {   /* 0041e0d7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0041e0d8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041e0d8 LEAVE */
    s3_instruction(c, 0x0041e0d9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0041e0d9 RET 0x8 */
}
void fn_0041e034(X86 *RECOMP_CTX c) { body_0041e034(c, 0u); }
void fn_0041e0d5(X86 *RECOMP_CTX c) { body_0041e034(c, 0x41e0d5u); }
void fn_0041e07b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041e07bu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0041e07b MOV EBX,EAX */
    s3_instruction(c, 0x0041e07du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0041e07d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0041e080u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0041e080 SHL EAX,0x2 */
    s3_instruction(c, 0x0041e083u, 1u, 0x50ull, 0x0ull);
    {   /* 0041e083 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e084u, 2u, 0x6aull, 0x0ull);
    {   /* 0041e084 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e086u, 1u, 0x53ull, 0x0ull);
    {   /* 0041e086 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e087u, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 0041e087 MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x0041e08au, 5u, 0x642fb1e8ull, 0x0ull);
    {   /* 0041e08a CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e08fu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0041e08fu);
    s3_instruction(c, 0x0041e08fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0041e08f ADD ESP,0xc */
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
    s3_instruction(c, 0x0041e092u, 2u, 0xff85ull, 0x0ull);
    {   /* 0041e092 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e094u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0041e0d5); return; }  /* 0041e094 JE 0x41e0d5 */
L_0041e096: ;
    s3_instruction(c, 0x0041e096u, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 0041e096 CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e099u, 2u, 0x2d73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0041e0c8; }  /* 0041e099 JAE 0x41e0c8 */
    s3_instruction(c, 0x0041e09bu, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 0041e09b MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x0041e09du, 3u, 0x4c783ull, 0x0ull);
    {   /* 0041e09d ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x0041e0a0u, 2u, 0xf685ull, 0x0ull);
    {   /* 0041e0a0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e0a2u, 2u, 0xf274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041e096; }  /* 0041e0a2 JE 0x41e096 */
L_0041e0a4: ;
    s3_instruction(c, 0x0041e0a4u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 0041e0a4 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0041e0a7u, 1u, 0x50ull, 0x0ull);
    {   /* 0041e0a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e0a8u, 5u, 0xffffba38e8ull, 0x0ull);
    {   /* 0041e0a8 CALL 0x419ae5 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e0adu);
        recomp_call(c, 0x419ae5u);
    }
    s3_verify_return(c, 0x0041e0adu);
    s3_instruction(c, 0x0041e0adu, 2u, 0xd233ull, 0x0ull);
    {   /* 0041e0ad XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e0afu, 3u, 0x875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0x8u))), 0x41e0afu);  /* 0041e0af DIV dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0041e0b2u, 1u, 0x59ull, 0x0ull);
    {   /* 0041e0b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041e0b3u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0041e0b3 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0041e0b6u, 2u, 0xc985ull, 0x0ull);
    {   /* 0041e0b6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e0b8u, 3u, 0x93048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[2] * 4u);  /* 0041e0b8 LEA EAX,dword ptr [EBX + EDX*0x4] */
    s3_instruction(c, 0x0041e0bbu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0041e0bb MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0041e0bdu, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 0041e0bd MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x0041e0c0u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0041e0c0 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x0041e0c2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041e0c2 MOV ESI,ECX */
    s3_instruction(c, 0x0041e0c4u, 2u, 0xde75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041e0a4; }  /* 0041e0c4 JNE 0x41e0a4 */
    s3_instruction(c, 0x0041e0c6u, 2u, 0xceebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0041e096;  /* 0041e0c6 JMP 0x41e096 */
L_0041e0c8: ;
    s3_instruction(c, 0x0041e0c8u, 3u, 0xf875ffull, 0x0ull);
    {   /* 0041e0c8 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e0cbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0041e0cb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041e0d0u, 5u, 0xfffe5118e8ull, 0x0ull);
    {   /* 0041e0d0 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x41e0d5u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0041e0d5u);
    TAIL_FN(0041e0d5); return;
}
void fn_0041e9a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041e9a4u, 5u, 0xa77bb4b8ull, 0x0ull);
    c->r[0] = 0xa77bb4u;  /* 0041e9a4 MOV EAX,0xa77bb4 */
    s3_instruction(c, 0x0041e9a9u, 5u, 0x6421eae8ull, 0x0ull);
    {   /* 0041e9a9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e9aeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0041e9aeu);
    s3_instruction(c, 0x0041e9aeu, 1u, 0x51ull, 0x0ull);
    {   /* 0041e9ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e9afu, 1u, 0x56ull, 0x0ull);
    {   /* 0041e9af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e9b0u, 1u, 0x57ull, 0x0ull);
    {   /* 0041e9b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e9b1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0041e9b1 MOV EDI,ECX */
    s3_instruction(c, 0x0041e9b3u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0041e9b3 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0041e9b6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0041e9b6 MOV ECX,ESI */
    s3_instruction(c, 0x0041e9b8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0041e9b8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0041e9bbu, 5u, 0xfffe47a6e8ull, 0x0ull);
    {   /* 0041e9bb CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e9c0u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0041e9c0u);
    s3_instruction(c, 0x0041e9c0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0041e9c0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041e9c4u, 3u, 0x14c783ull, 0x0ull);
    {   /* 0041e9c4 ADD EDI,0x14 */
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
    s3_instruction(c, 0x0041e9c7u, 3u, 0x3f83ull, 0x0ull);
    {   /* 0041e9c7 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x0041e9cau, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041e9d9; }  /* 0041e9ca JNE 0x41e9d9 */
    s3_instruction(c, 0x0041e9ccu, 2u, 0x106aull, 0x0ull);
    {   /* 0041e9cc PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e9ceu, 2u, 0x1c6aull, 0x0ull);
    {   /* 0041e9ce PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041e9d0u, 5u, 0xfffe47c1e8ull, 0x0ull);
    {   /* 0041e9d0 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x41e9d5u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0041e9d5u);
    s3_instruction(c, 0x0041e9d5u, 1u, 0x59ull, 0x0ull);
    {   /* 0041e9d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041e9d6u, 1u, 0x59ull, 0x0ull);
    {   /* 0041e9d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041e9d7u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0041e9d7 MOV dword ptr [EDI],EAX */
L_0041e9d9: ;
    s3_instruction(c, 0x0041e9d9u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0041e9d9 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0041e9dbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0041e9db MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0041e9ddu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0041e9dd MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0041e9dfu, 3u, 0x44effull, 0x0ull);
    {   /* 0041e9df DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0041e9e2u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0041e9e7; }  /* 0041e9e2 JNE 0x41e9e7 */
    s3_instruction(c, 0x0041e9e4u, 3u, 0x2683ull, 0x0ull);
    {   /* 0041e9e4 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041e9e7: ;
    s3_instruction(c, 0x0041e9e7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041e9e7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0041e9eau, 1u, 0x5full, 0x0ull);
    {   /* 0041e9ea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041e9ebu, 1u, 0x5eull, 0x0ull);
    {   /* 0041e9eb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041e9ecu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0041e9ec MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041e9f3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041e9f3 LEAVE */
    s3_instruction(c, 0x0041e9f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0041e9f4 RET */
}
