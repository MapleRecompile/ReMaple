#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_104040d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104040d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104040d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104040d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104040d1 MOV EBP,ESP */
    s3_instruction(c, 0x104040d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104040d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104040d4u, 2u, 0xc033ull, 0x0ull);
    {   /* 104040d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104040d6u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104040d6 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104040d9u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 104040d9 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x104040dcu, 1u, 0x51ull, 0x0ull);
    {   /* 104040dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104040ddu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104040dd MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104040e0u, 1u, 0x52ull, 0x0ull);
    {   /* 104040e0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104040e1u, 5u, 0x6aae8ull, 0x0ull);
    {   /* 104040e1 CALL 0x10404790 */
        c->r[4] -= 4; wr32(c->r[4], 0x104040e6u);
        recomp_call(c, 0x10404790u);
    }
    s3_verify_return(c, 0x104040e6u);
    s3_instruction(c, 0x104040e6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104040e6 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104040e9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104040e9 MOV ESP,EBP */
    s3_instruction(c, 0x104040ebu, 1u, 0x5dull, 0x0ull);
    {   /* 104040eb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104040ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104040ec RET */
}
void fn_1042be90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042be90u, 1u, 0x55ull, 0x0ull);
    {   /* 1042be90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042be91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042be91 MOV EBP,ESP */
    s3_instruction(c, 0x1042be93u, 1u, 0x51ull, 0x0ull);
    {   /* 1042be93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042be94u, 2u, 0x8ebull, 0x0ull);
    goto L_1042be9e;  /* 1042be94 JMP 0x1042be9e */
L_1042be96: ;
    s3_instruction(c, 0x1042be96u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1042be96 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042be99u, 5u, 0x7a2e8ull, 0x0ull);
    {   /* 1042be99 CALL 0x1042c640 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042be9eu);
        recomp_call(c, 0x1042c640u);
    }
    s3_verify_return(c, 0x1042be9eu);
L_1042be9e: ;
    s3_instruction(c, 0x1042be9eu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1042be9e LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042bea1u, 1u, 0x50ull, 0x0ull);
    {   /* 1042bea1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bea2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1042bea2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042bea5u, 1u, 0x51ull, 0x0ull);
    {   /* 1042bea5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bea6u, 5u, 0x1565e8ull, 0x0ull);
    {   /* 1042bea6 CALL 0x1042d410 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042beabu);
        recomp_call(c, 0x1042d410u);
    }
    s3_verify_return(c, 0x1042beabu);
    s3_instruction(c, 0x1042beabu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042beab ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042beaeu, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 1042beae MOVZX EDX,AL */
    s3_instruction(c, 0x1042beb1u, 2u, 0xd285ull, 0x0ull);
    {   /* 1042beb1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042beb3u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1042bed1; }  /* 1042beb3 JE 0x1042bed1 */
    s3_instruction(c, 0x1042beb5u, 2u, 0xc033ull, 0x0ull);
    {   /* 1042beb5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042beb7u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042beb7 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042bebau, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1042beba LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042bebdu, 1u, 0x51ull, 0x0ull);
    {   /* 1042bebd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bebeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1042bebe LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042bec1u, 5u, 0x74ae8ull, 0x0ull);
    {   /* 1042bec1 CALL 0x1042c610 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042bec6u);
        recomp_call(c, 0x1042c610u);
    }
    s3_verify_return(c, 0x1042bec6u);
    s3_instruction(c, 0x1042bec6u, 1u, 0x50ull, 0x0ull);
    {   /* 1042bec6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042bec7u, 5u, 0x1564e8ull, 0x0ull);
    {   /* 1042bec7 CALL 0x1042d430 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042beccu);
        recomp_call(c, 0x1042d430u);
    }
    s3_verify_return(c, 0x1042beccu);
    s3_instruction(c, 0x1042beccu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042becc ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042becfu, 2u, 0xc5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042be96;  /* 1042becf JMP 0x1042be96 */
L_1042bed1: ;
    s3_instruction(c, 0x1042bed1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042bed1 MOV ESP,EBP */
    s3_instruction(c, 0x1042bed3u, 1u, 0x5dull, 0x0ull);
    {   /* 1042bed3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042bed4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042bed4 RET */
}
void fn_1044d280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044d280u, 1u, 0x55ull, 0x0ull);
    {   /* 1044d280 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044d281u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1044d281 MOV EBP,ESP */
    s3_instruction(c, 0x1044d283u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1044d283 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1044d286u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1044d286 MOV dword ptr [EBP + -0x8],ECX */
L_1044d289: ;
    s3_instruction(c, 0x1044d289u, 4u, 0x87d83ull, 0x0ull);
    {   /* 1044d289 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x1044d28du, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1044d2e2; }  /* 1044d28d JE 0x1044d2e2 */
    s3_instruction(c, 0x1044d28fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1044d28f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044d292u, 1u, 0x50ull, 0x0ull);
    {   /* 1044d292 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044d293u, 5u, 0x7b8e8ull, 0x0ull);
    {   /* 1044d293 CALL 0x1044da50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044d298u);
        recomp_call(c, 0x1044da50u);
    }
    s3_verify_return(c, 0x1044d298u);
    s3_instruction(c, 0x1044d298u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1044d298 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x1044d29bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1044d29b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1044d29du, 1u, 0x51ull, 0x0ull);
    {   /* 1044d29d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044d29eu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1044d29e MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1044d2a1u, 5u, 0xffffffdae8ull, 0x0ull);
    {   /* 1044d2a1 CALL 0x1044d280 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044d2a6u);
        CALL_FN(1044d280);
    }
    s3_verify_return(c, 0x1044d2a6u);
    s3_instruction(c, 0x1044d2a6u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1044d2a6 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044d2a9u, 1u, 0x52ull, 0x0ull);
    {   /* 1044d2a9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044d2aau, 5u, 0x791e8ull, 0x0ull);
    {   /* 1044d2aa CALL 0x1044da40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044d2afu);
        recomp_call(c, 0x1044da40u);
    }
    s3_verify_return(c, 0x1044d2afu);
    s3_instruction(c, 0x1044d2afu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1044d2af ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x1044d2b2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1044d2b2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1044d2b4u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1044d2b4 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1044d2b7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1044d2b7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044d2bau, 1u, 0x51ull, 0x0ull);
    {   /* 1044d2ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044d2bbu, 5u, 0x7a0e8ull, 0x0ull);
    {   /* 1044d2bb CALL 0x1044da60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044d2c0u);
        recomp_call(c, 0x1044da60u);
    }
    s3_verify_return(c, 0x1044d2c0u);
    s3_instruction(c, 0x1044d2c0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1044d2c0 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x1044d2c3u, 1u, 0x50ull, 0x0ull);
    {   /* 1044d2c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044d2c4u, 5u, 0xd97e8ull, 0x0ull);
    {   /* 1044d2c4 CALL 0x1044e060 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044d2c9u);
        recomp_call(c, 0x1044e060u);
    }
    s3_verify_return(c, 0x1044d2c9u);
    s3_instruction(c, 0x1044d2c9u, 3u, 0x4c483ull, 0x0ull);
    {   /* 1044d2c9 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x1044d2ccu, 2u, 0x16aull, 0x0ull);
    {   /* 1044d2cc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044d2ceu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1044d2ce MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044d2d1u, 1u, 0x52ull, 0x0ull);
    {   /* 1044d2d1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044d2d2u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1044d2d2 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1044d2d5u, 5u, 0x7e6e8ull, 0x0ull);
    {   /* 1044d2d5 CALL 0x1044dac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044d2dau);
        recomp_call(c, 0x1044dac0u);
    }
    s3_verify_return(c, 0x1044d2dau);
    s3_instruction(c, 0x1044d2dau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1044d2da MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044d2ddu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 1044d2dd MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x1044d2e0u, 2u, 0xa7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1044d289;  /* 1044d2e0 JMP 0x1044d289 */
L_1044d2e2: ;
    s3_instruction(c, 0x1044d2e2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044d2e2 MOV ESP,EBP */
    s3_instruction(c, 0x1044d2e4u, 1u, 0x5dull, 0x0ull);
    {   /* 1044d2e4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044d2e5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1044d2e5 RET 0x4 */
}
void fn_104641a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104641a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104641a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104641a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104641a1 MOV EBP,ESP */
    s3_instruction(c, 0x104641a3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104641a3 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104641a6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 104641a6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x104641a9u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 104641a9 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104641acu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104641ac MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104641aeu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104641ae MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104641b1u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104641b1 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104641b4u, 6u, 0x21cea81ull, 0x0ull);
    {   /* 104641b4 SUB EDX,0x21c */
        uint32_t a_ = c->r[2], b_ = 0x21cu;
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
    s3_instruction(c, 0x104641bau, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 104641ba MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x104641bdu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104641bd MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104641c0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104641c0 MOV ESP,EBP */
    s3_instruction(c, 0x104641c2u, 1u, 0x5dull, 0x0ull);
    {   /* 104641c2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104641c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104641c3 RET */
}
void fn_104641d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104641d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104641d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104641d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104641d1 MOV EBP,ESP */
    s3_instruction(c, 0x104641d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104641d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104641d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104641d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104641d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104641d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104641dau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104641da MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104641dcu, 6u, 0x21ce981ull, 0x0ull);
    {   /* 104641dc SUB ECX,0x21c */
        uint32_t a_ = c->r[1], b_ = 0x21cu;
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
    s3_instruction(c, 0x104641e2u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104641e2 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104641e5u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 104641e5 MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x104641e7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104641e7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104641eau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104641ea MOV ESP,EBP */
    s3_instruction(c, 0x104641ecu, 1u, 0x5dull, 0x0ull);
    {   /* 104641ec POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104641edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104641ed RET */
}
void fn_10464470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10464470u, 1u, 0x55ull, 0x0ull);
    {   /* 10464470 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464471u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10464471 MOV EBP,ESP */
    s3_instruction(c, 0x10464473u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10464473 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10464476u, 1u, 0x50ull, 0x0ull);
    {   /* 10464476 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464477u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10464477 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046447au, 1u, 0x51ull, 0x0ull);
    {   /* 1046447a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046447bu, 5u, 0xd0e8ull, 0x0ull);
    {   /* 1046447b CALL 0x10464550 */
        c->r[4] -= 4; wr32(c->r[4], 0x10464480u);
        recomp_call(c, 0x10464550u);
    }
    s3_verify_return(c, 0x10464480u);
    s3_instruction(c, 0x10464480u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10464480 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10464483u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 10464483 MOVZX EAX,AL */
    s3_instruction(c, 0x10464486u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 10464486 NEG EAX */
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
    s3_instruction(c, 0x10464488u, 2u, 0xc01bull, 0x0ull);
    {   /* 10464488 SBB EAX,EAX */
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
    s3_instruction(c, 0x1046448au, 1u, 0x40ull, 0x0ull);
    {   /* 1046448a INC EAX */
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
    s3_instruction(c, 0x1046448bu, 1u, 0x5dull, 0x0ull);
    {   /* 1046448b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046448cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046448c RET */
}
void fn_1049d520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049d520u, 1u, 0x55ull, 0x0ull);
    {   /* 1049d520 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d521u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049d521 MOV EBP,ESP */
    s3_instruction(c, 0x1049d523u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d523 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d524u, 2u, 0x8ebull, 0x0ull);
    goto L_1049d52e;  /* 1049d524 JMP 0x1049d52e */
L_1049d526: ;
    s3_instruction(c, 0x1049d526u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1049d526 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d529u, 5u, 0x842e8ull, 0x0ull);
    {   /* 1049d529 CALL 0x1049dd70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d52eu);
        recomp_call(c, 0x1049dd70u);
    }
    s3_verify_return(c, 0x1049d52eu);
L_1049d52e: ;
    s3_instruction(c, 0x1049d52eu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1049d52e LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049d531u, 1u, 0x50ull, 0x0ull);
    {   /* 1049d531 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d532u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1049d532 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d535u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d535 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d536u, 5u, 0x1575e8ull, 0x0ull);
    {   /* 1049d536 CALL 0x1049eab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d53bu);
        recomp_call(c, 0x1049eab0u);
    }
    s3_verify_return(c, 0x1049d53bu);
    s3_instruction(c, 0x1049d53bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049d53b ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049d53eu, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 1049d53e MOVZX EDX,AL */
    s3_instruction(c, 0x1049d541u, 2u, 0xd285ull, 0x0ull);
    {   /* 1049d541 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049d543u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1049d561; }  /* 1049d543 JE 0x1049d561 */
    s3_instruction(c, 0x1049d545u, 2u, 0xc033ull, 0x0ull);
    {   /* 1049d545 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049d547u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1049d547 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1049d54au, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1049d54a LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049d54du, 1u, 0x51ull, 0x0ull);
    {   /* 1049d54d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d54eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1049d54e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d551u, 5u, 0x7eae8ull, 0x0ull);
    {   /* 1049d551 CALL 0x1049dd40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d556u);
        recomp_call(c, 0x1049dd40u);
    }
    s3_verify_return(c, 0x1049d556u);
    s3_instruction(c, 0x1049d556u, 1u, 0x50ull, 0x0ull);
    {   /* 1049d556 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d557u, 5u, 0x1574e8ull, 0x0ull);
    {   /* 1049d557 CALL 0x1049ead0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d55cu);
        recomp_call(c, 0x1049ead0u);
    }
    s3_verify_return(c, 0x1049d55cu);
    s3_instruction(c, 0x1049d55cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049d55c ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049d55fu, 2u, 0xc5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1049d526;  /* 1049d55f JMP 0x1049d526 */
L_1049d561: ;
    s3_instruction(c, 0x1049d561u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049d561 MOV ESP,EBP */
    s3_instruction(c, 0x1049d563u, 1u, 0x5dull, 0x0ull);
    {   /* 1049d563 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049d564u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049d564 RET */
}
void fn_1049dd90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049dd90u, 1u, 0x55ull, 0x0ull);
    {   /* 1049dd90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049dd91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049dd91 MOV EBP,ESP */
    s3_instruction(c, 0x1049dd93u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1049dd93 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049dd96u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1049dd96 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1049dd99u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1049dd99 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1049dd9cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1049dd9c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1049dd9eu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049dd9e MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049dda1u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1049dda1 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049dda4u, 3u, 0x10ea83ull, 0x0ull);
    {   /* 1049dda4 SUB EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    s3_instruction(c, 0x1049dda7u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1049dda7 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x1049ddaau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049ddaa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049ddadu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049ddad MOV ESP,EBP */
    s3_instruction(c, 0x1049ddafu, 1u, 0x5dull, 0x0ull);
    {   /* 1049ddaf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049ddb0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049ddb0 RET */
}
void fn_1049ddc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049ddc0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049ddc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ddc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049ddc1 MOV EBP,ESP */
    s3_instruction(c, 0x1049ddc3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049ddc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ddc4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049ddc4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049ddc7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049ddc7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049ddcau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1049ddca MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1049ddccu, 3u, 0x10e983ull, 0x0ull);
    {   /* 1049ddcc SUB ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x1049ddcfu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1049ddcf MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049ddd2u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 1049ddd2 MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x1049ddd4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049ddd4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049ddd7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049ddd7 MOV ESP,EBP */
    s3_instruction(c, 0x1049ddd9u, 1u, 0x5dull, 0x0ull);
    {   /* 1049ddd9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049dddau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049ddda RET */
}
void fn_1049dde0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049dde0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049dde0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049dde1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049dde1 MOV EBP,ESP */
    s3_instruction(c, 0x1049dde3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1049dde3 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049dde6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1049dde6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1049dde9u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1049dde9 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1049ddecu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1049ddec MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1049ddeeu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049ddee MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049ddf1u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1049ddf1 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049ddf4u, 6u, 0x210ea81ull, 0x0ull);
    {   /* 1049ddf4 SUB EDX,0x210 */
        uint32_t a_ = c->r[2], b_ = 0x210u;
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
    s3_instruction(c, 0x1049ddfau, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1049ddfa MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x1049ddfdu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049ddfd MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049de00u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049de00 MOV ESP,EBP */
    s3_instruction(c, 0x1049de02u, 1u, 0x5dull, 0x0ull);
    {   /* 1049de02 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049de03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049de03 RET */
}
void fn_1049de10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049de10u, 1u, 0x55ull, 0x0ull);
    {   /* 1049de10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049de11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049de11 MOV EBP,ESP */
    s3_instruction(c, 0x1049de13u, 1u, 0x51ull, 0x0ull);
    {   /* 1049de13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049de14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049de14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049de17u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049de17 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049de1au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1049de1a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1049de1cu, 6u, 0x210e981ull, 0x0ull);
    {   /* 1049de1c SUB ECX,0x210 */
        uint32_t a_ = c->r[1], b_ = 0x210u;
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
    s3_instruction(c, 0x1049de22u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1049de22 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049de25u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 1049de25 MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x1049de27u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049de27 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049de2au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049de2a MOV ESP,EBP */
    s3_instruction(c, 0x1049de2cu, 1u, 0x5dull, 0x0ull);
    {   /* 1049de2c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049de2du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049de2d RET */
}
void fn_1049de30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049de30u, 1u, 0x55ull, 0x0ull);
    {   /* 1049de30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049de31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049de31 MOV EBP,ESP */
    s3_instruction(c, 0x1049de33u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1049de33 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049de36u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1049de36 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1049de39u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1049de39 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1049de3cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1049de3c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1049de3eu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049de3e MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049de41u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1049de41 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049de44u, 3u, 0x18ea83ull, 0x0ull);
    {   /* 1049de44 SUB EDX,0x18 */
        uint32_t a_ = c->r[2], b_ = 0x18u;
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
    s3_instruction(c, 0x1049de47u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1049de47 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x1049de4au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049de4a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049de4du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049de4d MOV ESP,EBP */
    s3_instruction(c, 0x1049de4fu, 1u, 0x5dull, 0x0ull);
    {   /* 1049de4f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049de50u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049de50 RET */
}
void fn_1049de60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049de60u, 1u, 0x55ull, 0x0ull);
    {   /* 1049de60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049de61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049de61 MOV EBP,ESP */
    s3_instruction(c, 0x1049de63u, 1u, 0x51ull, 0x0ull);
    {   /* 1049de63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049de64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049de64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049de67u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049de67 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049de6au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1049de6a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1049de6cu, 3u, 0x18e983ull, 0x0ull);
    {   /* 1049de6c SUB ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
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
    s3_instruction(c, 0x1049de6fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1049de6f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049de72u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 1049de72 MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x1049de74u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049de74 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049de77u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049de77 MOV ESP,EBP */
    s3_instruction(c, 0x1049de79u, 1u, 0x5dull, 0x0ull);
    {   /* 1049de79 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049de7au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049de7a RET */
}
void fn_1049eaf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049eaf0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049eaf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049eaf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049eaf1 MOV EBP,ESP */
    s3_instruction(c, 0x1049eaf3u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1049eaf3 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049eaf6u, 1u, 0x50ull, 0x0ull);
    {   /* 1049eaf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049eaf7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049eaf7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049eafau, 1u, 0x51ull, 0x0ull);
    {   /* 1049eafa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049eafbu, 5u, 0x240e8ull, 0x0ull);
    {   /* 1049eafb CALL 0x1049ed40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049eb00u);
        recomp_call(c, 0x1049ed40u);
    }
    s3_verify_return(c, 0x1049eb00u);
    s3_instruction(c, 0x1049eb00u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049eb00 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049eb03u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 1049eb03 MOVZX EAX,AL */
    s3_instruction(c, 0x1049eb06u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 1049eb06 NEG EAX */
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
    s3_instruction(c, 0x1049eb08u, 2u, 0xc01bull, 0x0ull);
    {   /* 1049eb08 SBB EAX,EAX */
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
    s3_instruction(c, 0x1049eb0au, 1u, 0x40ull, 0x0ull);
    {   /* 1049eb0a INC EAX */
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
    s3_instruction(c, 0x1049eb0bu, 1u, 0x5dull, 0x0ull);
    {   /* 1049eb0b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049eb0cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049eb0c RET */
}
void fn_1049eb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049eb20u, 1u, 0x55ull, 0x0ull);
    {   /* 1049eb20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049eb21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049eb21 MOV EBP,ESP */
    s3_instruction(c, 0x1049eb23u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1049eb23 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049eb26u, 1u, 0x50ull, 0x0ull);
    {   /* 1049eb26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049eb27u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049eb27 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049eb2au, 1u, 0x51ull, 0x0ull);
    {   /* 1049eb2a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049eb2bu, 5u, 0x240e8ull, 0x0ull);
    {   /* 1049eb2b CALL 0x1049ed70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049eb30u);
        recomp_call(c, 0x1049ed70u);
    }
    s3_verify_return(c, 0x1049eb30u);
    s3_instruction(c, 0x1049eb30u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049eb30 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049eb33u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 1049eb33 MOVZX EAX,AL */
    s3_instruction(c, 0x1049eb36u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 1049eb36 NEG EAX */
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
    s3_instruction(c, 0x1049eb38u, 2u, 0xc01bull, 0x0ull);
    {   /* 1049eb38 SBB EAX,EAX */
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
    s3_instruction(c, 0x1049eb3au, 1u, 0x40ull, 0x0ull);
    {   /* 1049eb3a INC EAX */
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
    s3_instruction(c, 0x1049eb3bu, 1u, 0x5dull, 0x0ull);
    {   /* 1049eb3b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049eb3cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049eb3c RET */
}
void fn_1049eb60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049eb60u, 1u, 0x55ull, 0x0ull);
    {   /* 1049eb60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049eb61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049eb61 MOV EBP,ESP */
    s3_instruction(c, 0x1049eb63u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1049eb63 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049eb66u, 1u, 0x50ull, 0x0ull);
    {   /* 1049eb66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049eb67u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049eb67 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049eb6au, 1u, 0x51ull, 0x0ull);
    {   /* 1049eb6a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049eb6bu, 5u, 0x230e8ull, 0x0ull);
    {   /* 1049eb6b CALL 0x1049eda0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049eb70u);
        recomp_call(c, 0x1049eda0u);
    }
    s3_verify_return(c, 0x1049eb70u);
    s3_instruction(c, 0x1049eb70u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049eb70 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049eb73u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 1049eb73 MOVZX EAX,AL */
    s3_instruction(c, 0x1049eb76u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 1049eb76 NEG EAX */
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
    s3_instruction(c, 0x1049eb78u, 2u, 0xc01bull, 0x0ull);
    {   /* 1049eb78 SBB EAX,EAX */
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
    s3_instruction(c, 0x1049eb7au, 1u, 0x40ull, 0x0ull);
    {   /* 1049eb7a INC EAX */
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
    s3_instruction(c, 0x1049eb7bu, 1u, 0x5dull, 0x0ull);
    {   /* 1049eb7b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049eb7cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049eb7c RET */
}
void fn_104cad20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cad20u, 1u, 0x55ull, 0x0ull);
    {   /* 104cad20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cad21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104cad21 MOV EBP,ESP */
    s3_instruction(c, 0x104cad23u, 1u, 0x51ull, 0x0ull);
    {   /* 104cad23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cad24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104cad24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104cad27u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104cad27 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104cad2au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 104cad2a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x104cad2cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104cad2c MOV ESP,EBP */
    s3_instruction(c, 0x104cad2eu, 1u, 0x5dull, 0x0ull);
    {   /* 104cad2e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104cad2fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104cad2f RET */
}
void fn_104cb860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cb860u, 1u, 0x55ull, 0x0ull);
    {   /* 104cb860 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb861u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104cb861 MOV EBP,ESP */
    s3_instruction(c, 0x104cb863u, 1u, 0x5dull, 0x0ull);
    {   /* 104cb863 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104cb864u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104cb864 RET */
}
void fn_104cb920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cb920u, 1u, 0x55ull, 0x0ull);
    {   /* 104cb920 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb921u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104cb921 MOV EBP,ESP */
    s3_instruction(c, 0x104cb923u, 1u, 0x51ull, 0x0ull);
    {   /* 104cb923 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb924u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104cb924 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104cb927u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104cb927 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104cb92au, 5u, 0x21e8ull, 0x0ull);
    {   /* 104cb92a CALL 0x104cb950 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb92fu);
        recomp_call(c, 0x104cb950u);
    }
    s3_verify_return(c, 0x104cb92fu);
    s3_instruction(c, 0x104cb92fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104cb92f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104cb932u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104cb932 MOV ESP,EBP */
    s3_instruction(c, 0x104cb934u, 1u, 0x5dull, 0x0ull);
    {   /* 104cb934 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104cb935u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104cb935 RET */
}
void fn_104cba20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cba20u, 1u, 0x55ull, 0x0ull);
    {   /* 104cba20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cba21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104cba21 MOV EBP,ESP */
    s3_instruction(c, 0x104cba23u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104cba23 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104cba26u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 104cba26 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104cba29u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 104cba29 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x104cba2bu, 2u, 0xc033ull, 0x0ull);
    {   /* 104cba2b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104cba2du, 2u, 0x113bull, 0x0ull);
    {   /* 104cba2d CMP EDX,dword ptr [ECX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104cba2fu, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 104cba2f SETNE AL */
    s3_instruction(c, 0x104cba32u, 1u, 0x5dull, 0x0ull);
    {   /* 104cba32 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104cba33u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104cba33 RET */
}
