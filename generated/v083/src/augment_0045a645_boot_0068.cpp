#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00680074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00680074u, 2u, 0xf7e4ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, 0xf7u, 1)) & 0xffu);  /* 00680074 IN AL,0xf7 */
    s3_instruction(c, 0x00680076u, 2u, 0xe8dfull, 0x0ull);
    {   /* 00680076 FUCOMPI ST0 */
        fucomi(c, ST(c, 0), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00680078u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00680078 CLC */
    s3_instruction(c, 0x00680079u, 5u, 0x788900001dull, 0x0ull);
    {   /* 00680079 SBB EAX,0x78890000 */
        uint32_t a_ = c->r[0], b_ = 0x78890000u;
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
    s3_instruction(c, 0x0068007eu, 2u, 0x8d1cull, 0x0ull);
    {   /* 0068007e SBB AL,0x8d */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x8du;
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680080u, 1u, 0x45ull, 0x0ull);
    {   /* 00680080 INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680081u, 3u, 0xc650c4ull, 0x0ull);
    recomp_unmodelled(c, 0x00680081u);  /* 00680081 LES EDX,dword ptr [EAX + -0x3a] */
    s3_instruction(c, 0x00680084u, 1u, 0x45ull, 0x0ull);
    {   /* 00680084 INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680085u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00680085 CLD */
    s3_instruction(c, 0x00680086u, 2u, 0xe80bull, 0x0ull);
    {   /* 00680086 OR EBP,EAX */
        uint32_t r_ = (c->r[5] | c->r[0]) & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00680088u, 1u, 0x91ull, 0x0ull);
    {   /* 00680088 XCHG ECX,EAX */
        uint32_t t_ = c->r[1];
        c->r[1] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00680089u, 2u, 0xd828ull, 0x0ull);
    {   /* 00680089 SUB AL,BL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x680089u; recomp_jump(c, 0x68008bu); return;
}
void fn_00684ee3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00684ee3u, 1u, 0x55ull, 0x0ull);
    {   /* 00684ee3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00684ee4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00684ee4 MOV EBP,ESP */
    s3_instruction(c, 0x00684ee6u, 1u, 0x51ull, 0x0ull);
    {   /* 00684ee6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00684ee7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00684ee7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00684eebu, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00684eeb LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00684eeeu, 1u, 0x50ull, 0x0ull);
    {   /* 00684eee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00684eefu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00684eef LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00684ef2u, 1u, 0x50ull, 0x0ull);
    {   /* 00684ef2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00684ef3u, 3u, 0x40c183ull, 0x0ull);
    {   /* 00684ef3 ADD ECX,0x40 */
        uint32_t a_ = c->r[1], b_ = 0x40u;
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
    s3_instruction(c, 0x00684ef6u, 5u, 0x1341e8ull, 0x0ull);
    {   /* 00684ef6 CALL 0x68623c */
        c->r[4] -= 4; wr32(c->r[4], 0x684efbu);
        CALL_FN(0068623c);
    }
    s3_verify_return(c, 0x00684efbu);
    s3_instruction(c, 0x00684efbu, 4u, 0xfc458b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0xfffffffcu))) & 0xffffu);  /* 00684efb MOV AX,word ptr [EBP + -0x4] */
    s3_instruction(c, 0x00684effu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00684eff LEAVE */
    s3_instruction(c, 0x00684f00u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00684f00 RET 0x4 */
}
void fn_00685ac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00685ac4u, 5u, 0xaa341bb8ull, 0x0ull);
    c->r[0] = 0xaa341bu;  /* 00685ac4 MOV EAX,0xaa341b */
    s3_instruction(c, 0x00685ac9u, 5u, 0x3db0cae8ull, 0x0ull);
    {   /* 00685ac9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x685aceu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00685aceu);
    s3_instruction(c, 0x00685aceu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00685ace SUB ESP,0x10 */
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
    s3_instruction(c, 0x00685ad1u, 1u, 0x53ull, 0x0ull);
    {   /* 00685ad1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685ad2u, 1u, 0x56ull, 0x0ull);
    {   /* 00685ad2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685ad3u, 1u, 0x57ull, 0x0ull);
    {   /* 00685ad3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685ad4u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00685ad4 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685ad7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00685ad7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00685ad9u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00685ad9 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00685adcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00685adc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00685adfu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00685adf MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00685ae2u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00685ae2 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00685ae5u, 5u, 0xffd926dfe8ull, 0x0ull);
    {   /* 00685ae5 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x685aeau);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00685aeau);
    s3_instruction(c, 0x00685aeau, 2u, 0x16aull, 0x0ull);
    {   /* 00685aea PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685aecu, 1u, 0x5full, 0x0ull);
    {   /* 00685aec POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00685aedu, 1u, 0x53ull, 0x0ull);
    {   /* 00685aed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685aeeu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00685aee MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00685af1u, 1u, 0x53ull, 0x0ull);
    {   /* 00685af1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685af2u, 5u, 0xaf1e78beull, 0x0ull);
    c->r[6] = 0xaf1e78u;  /* 00685af2 MOV ESI,0xaf1e78 */
L_00685af7: ;
    s3_instruction(c, 0x00685af7u, 1u, 0x56ull, 0x0ull);
    {   /* 00685af7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685af8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00685af8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00685afbu, 5u, 0xffde1510e8ull, 0x0ull);
    {   /* 00685afb CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x685b00u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x00685b00u);
    s3_instruction(c, 0x00685b00u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00685b00 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00685b03u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00685b34; }  /* 00685b03 JE 0x685b34 */
    s3_instruction(c, 0x00685b05u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00685b05 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685b0au, 1u, 0x56ull, 0x0ull);
    {   /* 00685b0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685b0bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00685b0b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00685b0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00685b0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685b0fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00685b0f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00685b12u, 5u, 0xfff55ec0e8ull, 0x0ull);
    {   /* 00685b12 CALL 0x5db9d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x685b17u);
        recomp_call(c, 0x5db9d7u);
    }
    s3_verify_return(c, 0x00685b17u);
    s3_instruction(c, 0x00685b17u, 1u, 0x50ull, 0x0ull);
    {   /* 00685b17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685b18u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00685b18 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00685b1bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00685b1b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00685b1fu, 5u, 0xffd926a5e8ull, 0x0ull);
    {   /* 00685b1f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x685b24u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00685b24u);
    s3_instruction(c, 0x00685b24u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00685b24 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00685b27u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00685b27 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00685b2bu, 5u, 0xffd807afe8ull, 0x0ull);
    {   /* 00685b2b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x685b30u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00685b30u);
    s3_instruction(c, 0x00685b30u, 1u, 0x53ull, 0x0ull);
    {   /* 00685b30 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685b31u, 1u, 0x53ull, 0x0ull);
    {   /* 00685b31 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685b32u, 2u, 0xc3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00685af7;  /* 00685b32 JMP 0x685af7 */
L_00685b34: ;
    s3_instruction(c, 0x00685b34u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00685b34 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00685b37u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00685b37 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00685b3au, 1u, 0x50ull, 0x0ull);
    {   /* 00685b3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685b3bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00685b3b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00685b3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00685b3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685b3fu, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 00685b3f LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x00685b42u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00685b42 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00685b45u, 5u, 0x81ee8ull, 0x0ull);
    {   /* 00685b45 CALL 0x686368 */
        c->r[4] -= 4; wr32(c->r[4], 0x685b4au);
        CALL_FN(00686368);
    }
    s3_verify_return(c, 0x00685b4au);
    s3_instruction(c, 0x00685b4au, 3u, 0xc75ffull, 0x0ull);
    {   /* 00685b4a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685b4du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00685b4d MOV ECX,ESI */
    s3_instruction(c, 0x00685b4fu, 3u, 0x875ffull, 0x0ull);
    {   /* 00685b4f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00685b52u, 5u, 0xfffff2d9e8ull, 0x0ull);
    {   /* 00685b52 CALL 0x684e30 */
        c->r[4] -= 4; wr32(c->r[4], 0x685b57u);
        recomp_call(c, 0x684e30u);
    }
    s3_verify_return(c, 0x00685b57u);
    s3_instruction(c, 0x00685b57u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00685b57 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x00685b5au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00685b5a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00685b5du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00685b5d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00685b60u, 5u, 0xffd8077ae8ull, 0x0ull);
    {   /* 00685b60 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x685b65u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00685b65u);
    s3_instruction(c, 0x00685b65u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00685b65 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00685b68u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00685b68 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00685b6bu, 1u, 0x5full, 0x0ull);
    {   /* 00685b6b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00685b6cu, 1u, 0x5eull, 0x0ull);
    {   /* 00685b6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00685b6du, 1u, 0x5bull, 0x0ull);
    {   /* 00685b6d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00685b6eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00685b6e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00685b75u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00685b75 LEAVE */
    s3_instruction(c, 0x00685b76u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00685b76 RET 0x8 */
}
void fn_0068623c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068623cu, 1u, 0x56ull, 0x0ull);
    {   /* 0068623c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068623du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0068623d MOV ESI,ECX */
    s3_instruction(c, 0x0068623fu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0068623f CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00686243u, 1u, 0x57ull, 0x0ull);
    {   /* 00686243 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00686244u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00686276; }  /* 00686244 JE 0x686276 */
    s3_instruction(c, 0x00686246u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00686246 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0068624au, 3u, 0x7b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16(c->r[7]));  /* 0068624a MOVZX EAX,word ptr [EDI] */
    s3_instruction(c, 0x0068624du, 2u, 0x56aull, 0x0ull);
    {   /* 0068624d PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068624fu, 1u, 0x50ull, 0x0ull);
    {   /* 0068624f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00686250u, 5u, 0x3dadafe8ull, 0x0ull);
    {   /* 00686250 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x686255u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x00686255u);
    s3_instruction(c, 0x00686255u, 2u, 0xd233ull, 0x0ull);
    {   /* 00686255 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00686257u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x686257u);  /* 00686257 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0068625au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0068625a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0068625du, 1u, 0x59ull, 0x0ull);
    {   /* 0068625d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068625eu, 1u, 0x59ull, 0x0ull);
    {   /* 0068625e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068625fu, 3u, 0x90148bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + c->r[2] * 4u));  /* 0068625f MOV EDX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00686262u, 2u, 0xd285ull, 0x0ull);
    {   /* 00686262 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00686264u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00686276; }  /* 00686264 JE 0x686276 */
    s3_instruction(c, 0x00686266u, 3u, 0x3f8b66ull, 0x0ull);
    c->r[7] = (c->r[7] & 0xffff0000u) | ((rd16(c->r[7])) & 0xffffu);  /* 00686266 MOV DI,word ptr [EDI] */
L_00686269: ;
    s3_instruction(c, 0x00686269u, 4u, 0x87a3966ull, 0x0ull);
    {   /* 00686269 CMP word ptr [EDX + 0x8],DI */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068626du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068627d; }  /* 0068626d JE 0x68627d */
    s3_instruction(c, 0x0068626fu, 3u, 0x4528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 0068626f MOV EDX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00686272u, 2u, 0xd285ull, 0x0ull);
    {   /* 00686272 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00686274u, 2u, 0xf375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00686269; }  /* 00686274 JNE 0x686269 */
L_00686276: ;
    s3_instruction(c, 0x00686276u, 2u, 0xc033ull, 0x0ull);
    {   /* 00686276 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00686278: ;
    s3_instruction(c, 0x00686278u, 1u, 0x5full, 0x0ull);
    {   /* 00686278 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00686279u, 1u, 0x5eull, 0x0ull);
    {   /* 00686279 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068627au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0068627a RET 0x8 */
L_0068627d: ;
    s3_instruction(c, 0x0068627du, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 0068627d MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00686281u, 2u, 0xc085ull, 0x0ull);
    {   /* 00686281 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00686283u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068628c; }  /* 00686283 JE 0x68628c */
    s3_instruction(c, 0x00686285u, 4u, 0xa4a8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[2] + 0xau))) & 0xffffu);  /* 00686285 MOV CX,word ptr [EDX + 0xa] */
    s3_instruction(c, 0x00686289u, 3u, 0x88966ull, 0x0ull);
    wr16(c->r[0], (uint16_t)((uint16_t)c->r[1]));  /* 00686289 MOV word ptr [EAX],CX */
L_0068628c: ;
    s3_instruction(c, 0x0068628cu, 3u, 0xa428dull, 0x0ull);
    c->r[0] = (c->r[2] + 0xau);  /* 0068628c LEA EAX,dword ptr [EDX + 0xa] */
    s3_instruction(c, 0x0068628fu, 2u, 0xe7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00686278;  /* 0068628f JMP 0x686278 */
}
void fn_00686368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00686368u, 1u, 0x56ull, 0x0ull);
    {   /* 00686368 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00686369u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00686369 MOV ESI,ECX */
    s3_instruction(c, 0x0068636bu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0068636b CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0068636fu, 1u, 0x57ull, 0x0ull);
    {   /* 0068636f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00686370u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006863b1; }  /* 00686370 JE 0x6863b1 */
    s3_instruction(c, 0x00686372u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00686372 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00686376u, 2u, 0x37ffull, 0x0ull);
    {   /* 00686376 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00686378u, 5u, 0xffd91ca6e8ull, 0x0ull);
    {   /* 00686378 CALL 0x418023 */
        c->r[4] -= 4; wr32(c->r[4], 0x68637du);
        recomp_call(c, 0x418023u);
    }
    s3_verify_return(c, 0x0068637du);
    s3_instruction(c, 0x0068637du, 2u, 0xd233ull, 0x0ull);
    {   /* 0068637d XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068637fu, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x68637fu);  /* 0068637f DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00686382u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00686382 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00686385u, 1u, 0x59ull, 0x0ull);
    {   /* 00686385 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00686386u, 3u, 0x90348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 4u));  /* 00686386 MOV ESI,dword ptr [EAX + EDX*0x4] */
L_00686389: ;
    s3_instruction(c, 0x00686389u, 2u, 0xf685ull, 0x0ull);
    {   /* 00686389 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068638bu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006863b1; }  /* 0068638b JE 0x6863b1 */
    s3_instruction(c, 0x0068638du, 1u, 0x57ull, 0x0ull);
    {   /* 0068638d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068638eu, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 0068638e LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00686391u, 5u, 0xffdedf9ee8ull, 0x0ull);
    {   /* 00686391 CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x686396u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x00686396u);
    s3_instruction(c, 0x00686396u, 2u, 0xc085ull, 0x0ull);
    {   /* 00686396 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00686398u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0068639f; }  /* 00686398 JNE 0x68639f */
    s3_instruction(c, 0x0068639au, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0068639a MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0068639du, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00686389;  /* 0068639d JMP 0x686389 */
L_0068639f: ;
    s3_instruction(c, 0x0068639fu, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 0068639f MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x006863a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 006863a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006863a5u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006863ac; }  /* 006863a5 JE 0x6863ac */
    s3_instruction(c, 0x006863a7u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 006863a7 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006863aau, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006863aa MOV dword ptr [EAX],ECX */
L_006863ac: ;
    s3_instruction(c, 0x006863acu, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 006863ac LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006863afu, 2u, 0x2ebull, 0x0ull);
    goto L_006863b3;  /* 006863af JMP 0x6863b3 */
L_006863b1: ;
    s3_instruction(c, 0x006863b1u, 2u, 0xc033ull, 0x0ull);
    {   /* 006863b1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006863b3: ;
    s3_instruction(c, 0x006863b3u, 1u, 0x5full, 0x0ull);
    {   /* 006863b3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006863b4u, 1u, 0x5eull, 0x0ull);
    {   /* 006863b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006863b5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006863b5 RET 0x8 */
}
void fn_0068b16f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068b16fu, 1u, 0x55ull, 0x0ull);
    {   /* 0068b16f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b170u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0068b170 MOV EBP,ESP */
    s3_instruction(c, 0x0068b172u, 3u, 0x60ec83ull, 0x0ull);
    {   /* 0068b172 SUB ESP,0x60 */
        uint32_t a_ = c->r[4], b_ = 0x60u;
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
    s3_instruction(c, 0x0068b175u, 1u, 0x53ull, 0x0ull);
    {   /* 0068b175 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b176u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0068b176 MOV EBX,ECX */
    s3_instruction(c, 0x0068b178u, 2u, 0xd233ull, 0x0ull);
    {   /* 0068b178 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b17au, 3u, 0x185339ull, 0x0ull);
    {   /* 0068b17a CMP dword ptr [EBX + 0x18],EDX */
        uint32_t ad_ = (c->r[3] + 0x18u);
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
    s3_instruction(c, 0x0068b17du, 1u, 0x56ull, 0x0ull);
    {   /* 0068b17d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b17eu, 1u, 0x57ull, 0x0ull);
    {   /* 0068b17e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b17fu, 6u, 0x1e5840full, 0x0ull);
    if (c->eflags_zf) { goto L_0068b36a; }  /* 0068b17f JE 0x68b36a */
    s3_instruction(c, 0x0068b185u, 3u, 0x105539ull, 0x0ull);
    {   /* 0068b185 CMP dword ptr [EBP + 0x10],EDX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0068b188u, 6u, 0x91850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0068b21f; }  /* 0068b188 JNE 0x68b21f */
    s3_instruction(c, 0x0068b18eu, 4u, 0x1087d83ull, 0x0ull);
    {   /* 0068b18e CMP dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0068b192u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068b19e; }  /* 0068b192 JE 0x68b19e */
    s3_instruction(c, 0x0068b194u, 4u, 0x2087d83ull, 0x0ull);
    {   /* 0068b194 CMP dword ptr [EBP + 0x8],0x2 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0068b198u, 6u, 0x81850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0068b21f; }  /* 0068b198 JNE 0x68b21f */
L_0068b19e: ;
    s3_instruction(c, 0x0068b19eu, 3u, 0x1c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1cu));  /* 0068b19e MOV EAX,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x0068b1a1u, 4u, 0xc503966ull, 0x0ull);
    {   /* 0068b1a1 CMP word ptr [EAX + 0xc],DX */
        uint32_t ad_ = (c->r[0] + 0xcu);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b1a5u, 2u, 0x787full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0068b21f; }  /* 0068b1a5 JG 0x68b21f */
    s3_instruction(c, 0x0068b1a7u, 2u, 0xc23bull, 0x0ull);
    {   /* 0068b1a7 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b1a9u, 2u, 0x7474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068b21f; }  /* 0068b1a9 JE 0x68b21f */
L_0068b1ab: ;
    s3_instruction(c, 0x0068b1abu, 4u, 0xc503966ull, 0x0ull);
    {   /* 0068b1ab CMP word ptr [EAX + 0xc],DX */
        uint32_t ad_ = (c->r[0] + 0xcu);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b1afu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0068b1af MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x0068b1b2u, 2u, 0x1f7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0068b1d3; }  /* 0068b1b2 JG 0x68b1d3 */
    s3_instruction(c, 0x0068b1b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068b1b4 MOV ECX,EAX */
    s3_instruction(c, 0x0068b1b6u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0068b1b6 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0068b1b9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0068b1b9 NEG ECX */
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
    s3_instruction(c, 0x0068b1bbu, 2u, 0xc91bull, 0x0ull);
    {   /* 0068b1bb SBB ECX,ECX */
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
    s3_instruction(c, 0x0068b1bdu, 2u, 0xc823ull, 0x0ull);
    {   /* 0068b1bd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b1bfu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0068b1bf MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0068b1c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068b1c2 MOV ECX,EAX */
    s3_instruction(c, 0x0068b1c4u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0068b1c4 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0068b1c7u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0068b1c7 NEG ECX */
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
    s3_instruction(c, 0x0068b1c9u, 2u, 0xc91bull, 0x0ull);
    {   /* 0068b1c9 SBB ECX,ECX */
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
    s3_instruction(c, 0x0068b1cbu, 2u, 0xc823ull, 0x0ull);
    {   /* 0068b1cb AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b1cdu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0068b1cd MOV EAX,ECX */
    s3_instruction(c, 0x0068b1cfu, 2u, 0xda75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0068b1ab; }  /* 0068b1cf JNE 0x68b1ab */
    s3_instruction(c, 0x0068b1d1u, 2u, 0x4cebull, 0x0ull);
    goto L_0068b21f;  /* 0068b1d1 JMP 0x68b21f */
L_0068b1d3: ;
    s3_instruction(c, 0x0068b1d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068b1d3 MOV ECX,EAX */
    s3_instruction(c, 0x0068b1d5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0068b1d5 MOV ESI,EAX */
    s3_instruction(c, 0x0068b1d7u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0068b1d7 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0068b1dau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0068b1da NEG ECX */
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
    s3_instruction(c, 0x0068b1dcu, 2u, 0xc91bull, 0x0ull);
    {   /* 0068b1dc SBB ECX,ECX */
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
    s3_instruction(c, 0x0068b1deu, 2u, 0xc823ull, 0x0ull);
    {   /* 0068b1de AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b1e0u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0068b1e0 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x0068b1e3u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0068b1e3 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0068b1e6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068b1e6 NEG EAX */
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
    s3_instruction(c, 0x0068b1e8u, 2u, 0xc01bull, 0x0ull);
    {   /* 0068b1e8 SBB EAX,EAX */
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
    s3_instruction(c, 0x0068b1eau, 2u, 0xc123ull, 0x0ull);
    {   /* 0068b1ea AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b1ecu, 3u, 0x104b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10u);  /* 0068b1ec LEA ECX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x0068b1efu, 1u, 0x50ull, 0x0ull);
    {   /* 0068b1ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b1f0u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0068b1f0 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0068b1f3u, 5u, 0x3e6e8ull, 0x0ull);
    {   /* 0068b1f3 CALL 0x68b5de */
        c->r[4] -= 4; wr32(c->r[4], 0x68b1f8u);
        CALL_FN(0068b5de);
    }
    s3_verify_return(c, 0x0068b1f8u);
    s3_instruction(c, 0x0068b1f8u, 2u, 0x66aull, 0x0ull);
    {   /* 0068b1f8 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b1fau, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0068b1fa MOV EDI,EAX */
    s3_instruction(c, 0x0068b1fcu, 1u, 0x59ull, 0x0ull);
    {   /* 0068b1fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068b1fdu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 0068b1fd MOVSD.REP */
    s3_instruction(c, 0x0068b1ffu, 3u, 0x2080ull, 0x0ull);
    {   /* 0068b1ff AND byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b202u, 5u, 0x10608366ull, 0x0ull);
    {   /* 0068b202 AND word ptr [EAX + 0x10],0x0 */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t r_ = (rd16(ad_) & 0x0u) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b207u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0068b207 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0068b20au, 4u, 0xc498b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[1] + 0xcu))) & 0xffffu);  /* 0068b20a MOV CX,word ptr [ECX + 0xc] */
    s3_instruction(c, 0x0068b20eu, 4u, 0xc488966ull, 0x0ull);
    wr16((c->r[0] + 0xcu), (uint16_t)((uint16_t)c->r[1]));  /* 0068b20e MOV word ptr [EAX + 0xc],CX */
    s3_instruction(c, 0x0068b212u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0068b212 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0068b215u, 2u, 0xc085ull, 0x0ull);
    {   /* 0068b215 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b217u, 6u, 0xe4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0068b301; }  /* 0068b217 JNE 0x68b301 */
    s3_instruction(c, 0x0068b21du, 2u, 0xd233ull, 0x0ull);
    {   /* 0068b21d XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0068b21f: ;
    s3_instruction(c, 0x0068b21fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0068b21f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068b222u, 2u, 0x186aull, 0x0ull);
    {   /* 0068b222 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b224u, 1u, 0x59ull, 0x0ull);
    {   /* 0068b224 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068b225u, 3u, 0x20708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x20u);  /* 0068b225 LEA ESI,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x0068b228u, 3u, 0xa07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffa0u);  /* 0068b228 LEA EDI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0068b22bu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 0068b22b MOVSD.REP */
    s3_instruction(c, 0x0068b22du, 6u, 0x110b88bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x110u));  /* 0068b22d MOV EDI,dword ptr [EAX + 0x110] */
    s3_instruction(c, 0x0068b233u, 2u, 0x186aull, 0x0ull);
    {   /* 0068b233 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b235u, 1u, 0x52ull, 0x0ull);
    {   /* 0068b235 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b236u, 3u, 0x44438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x44u);  /* 0068b236 LEA EAX,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x0068b239u, 1u, 0x50ull, 0x0ull);
    {   /* 0068b239 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b23au, 5u, 0x3d5e01e8ull, 0x0ull);
    {   /* 0068b23a CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b23fu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0068b23fu);
    s3_instruction(c, 0x0068b23fu, 3u, 0xb075ffull, 0x0ull);
    {   /* 0068b23f PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b242u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0068b242 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0068b245u, 1u, 0x50ull, 0x0ull);
    {   /* 0068b245 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b246u, 5u, 0xffeae0ede8ull, 0x0ull);
    {   /* 0068b246 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b24bu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x0068b24bu);
    s3_instruction(c, 0x0068b24bu, 5u, 0x3d6dc8e8ull, 0x0ull);
    {   /* 0068b24b CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b250u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0068b250u);
    s3_instruction(c, 0x0068b250u, 3u, 0xc875ffull, 0x0ull);
    {   /* 0068b250 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b253u, 4u, 0x46438966ull, 0x0ull);
    wr16((c->r[3] + 0x46u), (uint16_t)((uint16_t)c->r[0]));  /* 0068b253 MOV word ptr [EBX + 0x46],AX */
    s3_instruction(c, 0x0068b257u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0068b257 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0068b25au, 1u, 0x50ull, 0x0ull);
    {   /* 0068b25a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b25bu, 5u, 0xffeae0d8e8ull, 0x0ull);
    {   /* 0068b25b CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b260u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x0068b260u);
    s3_instruction(c, 0x0068b260u, 5u, 0x3d6db3e8ull, 0x0ull);
    {   /* 0068b260 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b265u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0068b265u);
    s3_instruction(c, 0x0068b265u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0068b265 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b268u, 4u, 0x48438966ull, 0x0ull);
    wr16((c->r[3] + 0x48u), (uint16_t)((uint16_t)c->r[0]));  /* 0068b268 MOV word ptr [EBX + 0x48],AX */
    s3_instruction(c, 0x0068b26cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0068b26c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0068b26fu, 1u, 0x50ull, 0x0ull);
    {   /* 0068b26f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b270u, 5u, 0xffeae0c3e8ull, 0x0ull);
    {   /* 0068b270 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b275u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x0068b275u);
    s3_instruction(c, 0x0068b275u, 3u, 0x24c483ull, 0x0ull);
    {   /* 0068b275 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x0068b278u, 5u, 0x3d6d9be8ull, 0x0ull);
    {   /* 0068b278 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b27du);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0068b27du);
    s3_instruction(c, 0x0068b27du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0068b27d MOV ESI,EAX */
    s3_instruction(c, 0x0068b27fu, 3u, 0x60538dull, 0x0ull);
    c->r[2] = (c->r[3] + 0x60u);  /* 0068b27f LEA EDX,dword ptr [EBX + 0x60] */
    s3_instruction(c, 0x0068b282u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0068b282 MOV ECX,ESI */
    s3_instruction(c, 0x0068b284u, 5u, 0xffd8b328e8ull, 0x0ull);
    {   /* 0068b284 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b289u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0068b289u);
    s3_instruction(c, 0x0068b289u, 3u, 0xf875ffull, 0x0ull);
    {   /* 0068b289 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b28cu, 3u, 0x684389ull, 0x0ull);
    wr32((c->r[3] + 0x68u), (uint32_t)(c->r[0]));  /* 0068b28c MOV dword ptr [EBX + 0x68],EAX */
    s3_instruction(c, 0x0068b28fu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0068b28f LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0068b292u, 1u, 0x50ull, 0x0ull);
    {   /* 0068b292 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b293u, 4u, 0x4a738966ull, 0x0ull);
    wr16((c->r[3] + 0x4au), (uint16_t)((uint16_t)c->r[6]));  /* 0068b293 MOV word ptr [EBX + 0x4a],SI */
    s3_instruction(c, 0x0068b297u, 5u, 0xffeae09ce8ull, 0x0ull);
    {   /* 0068b297 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b29cu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x0068b29cu);
    s3_instruction(c, 0x0068b29cu, 1u, 0x59ull, 0x0ull);
    {   /* 0068b29c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068b29du, 1u, 0x59ull, 0x0ull);
    {   /* 0068b29d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068b29eu, 5u, 0x3d6d75e8ull, 0x0ull);
    {   /* 0068b29e CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b2a3u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0068b2a3u);
    s3_instruction(c, 0x0068b2a3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0068b2a3 MOV ESI,EAX */
    s3_instruction(c, 0x0068b2a5u, 3u, 0x6c538dull, 0x0ull);
    c->r[2] = (c->r[3] + 0x6cu);  /* 0068b2a5 LEA EDX,dword ptr [EBX + 0x6c] */
    s3_instruction(c, 0x0068b2a8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0068b2a8 MOV ECX,ESI */
    s3_instruction(c, 0x0068b2aau, 5u, 0xffd8b302e8ull, 0x0ull);
    {   /* 0068b2aa CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b2afu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0068b2afu);
    s3_instruction(c, 0x0068b2afu, 2u, 0xff85ull, 0x0ull);
    {   /* 0068b2af TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b2b1u, 3u, 0x744389ull, 0x0ull);
    wr32((c->r[3] + 0x74u), (uint32_t)(c->r[0]));  /* 0068b2b1 MOV dword ptr [EBX + 0x74],EAX */
    s3_instruction(c, 0x0068b2b4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0068b2b4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068b2b7u, 4u, 0x4c738966ull, 0x0ull);
    wr16((c->r[3] + 0x4cu), (uint16_t)((uint16_t)c->r[6]));  /* 0068b2b7 MOV word ptr [EBX + 0x4c],SI */
    s3_instruction(c, 0x0068b2bbu, 6u, 0x148808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x148u));  /* 0068b2bb MOV EAX,dword ptr [EAX + 0x148] */
    s3_instruction(c, 0x0068b2c1u, 3u, 0x4e4388ull, 0x0ull);
    wr8((c->r[3] + 0x4eu), (uint8_t)((uint8_t)c->r[0]));  /* 0068b2c1 MOV byte ptr [EBX + 0x4e],AL */
    s3_instruction(c, 0x0068b2c4u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068b2cb; }  /* 0068b2c4 JE 0x68b2cb */
    s3_instruction(c, 0x0068b2c6u, 3u, 0x487f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x48u));  /* 0068b2c6 MOV EDI,dword ptr [EDI + 0x48] */
    s3_instruction(c, 0x0068b2c9u, 2u, 0x2ebull, 0x0ull);
    goto L_0068b2cd;  /* 0068b2c9 JMP 0x68b2cd */
L_0068b2cb: ;
    s3_instruction(c, 0x0068b2cbu, 2u, 0xff33ull, 0x0ull);
    {   /* 0068b2cb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0068b2cd: ;
    s3_instruction(c, 0x0068b2cdu, 3u, 0x104b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10u);  /* 0068b2cd LEA ECX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x0068b2d0u, 4u, 0x507b8966ull, 0x0ull);
    wr16((c->r[3] + 0x50u), (uint16_t)((uint16_t)c->r[7]));  /* 0068b2d0 MOV word ptr [EBX + 0x50],DI */
    s3_instruction(c, 0x0068b2d4u, 5u, 0x4cbe8ull, 0x0ull);
    {   /* 0068b2d4 CALL 0x68b7a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b2d9u);
        recomp_call(c, 0x68b7a4u);
    }
    s3_verify_return(c, 0x0068b2d9u);
    s3_instruction(c, 0x0068b2d9u, 6u, 0x90938dull, 0x0ull);
    c->r[2] = (c->r[3] + 0x90u);  /* 0068b2d9 LEA EDX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x0068b2dfu, 2u, 0xc933ull, 0x0ull);
    {   /* 0068b2df XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b2e1u, 5u, 0xffd8b2cbe8ull, 0x0ull);
    {   /* 0068b2e1 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b2e6u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0068b2e6u);
    s3_instruction(c, 0x0068b2e6u, 6u, 0x84938dull, 0x0ull);
    c->r[2] = (c->r[3] + 0x84u);  /* 0068b2e6 LEA EDX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x0068b2ecu, 2u, 0xc933ull, 0x0ull);
    {   /* 0068b2ec XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b2eeu, 6u, 0x988389ull, 0x0ull);
    wr32((c->r[3] + 0x98u), (uint32_t)(c->r[0]));  /* 0068b2ee MOV dword ptr [EBX + 0x98],EAX */
    s3_instruction(c, 0x0068b2f4u, 5u, 0xffd8b2b8e8ull, 0x0ull);
    {   /* 0068b2f4 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b2f9u);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0068b2f9u);
    s3_instruction(c, 0x0068b2f9u, 6u, 0x8c8389ull, 0x0ull);
    wr32((c->r[3] + 0x8cu), (uint32_t)(c->r[0]));  /* 0068b2f9 MOV dword ptr [EBX + 0x8c],EAX */
    s3_instruction(c, 0x0068b2ffu, 2u, 0x69ebull, 0x0ull);
    goto L_0068b36a;  /* 0068b2ff JMP 0x68b36a */
L_0068b301: ;
    s3_instruction(c, 0x0068b301u, 6u, 0x90bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x90u);  /* 0068b301 LEA EDI,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x0068b307u, 2u, 0x3ebull, 0x0ull);
    goto L_0068b30c;  /* 0068b307 JMP 0x68b30c */
L_0068b309: ;
    s3_instruction(c, 0x0068b309u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0068b309 MOV EAX,dword ptr [EBP + 0x8] */
L_0068b30c: ;
    s3_instruction(c, 0x0068b30cu, 6u, 0x98b3ffull, 0x0ull);
    {   /* 0068b30c PUSH dword ptr [EBX + 0x98] */
        uint32_t v_ = rd32((c->r[3] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b312u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068b312 MOV ECX,EAX */
    s3_instruction(c, 0x0068b314u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0068b314 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0068b317u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0068b317 MOV ESI,EAX */
    s3_instruction(c, 0x0068b319u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0068b319 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0068b31cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0068b31c NEG ECX */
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
    s3_instruction(c, 0x0068b31eu, 2u, 0xc91bull, 0x0ull);
    {   /* 0068b31e SBB ECX,ECX */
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
    s3_instruction(c, 0x0068b320u, 2u, 0xc823ull, 0x0ull);
    {   /* 0068b320 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b322u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0068b322 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0068b325u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068b325 MOV ECX,EAX */
    s3_instruction(c, 0x0068b327u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0068b327 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0068b32au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0068b32a NEG ECX */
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
    s3_instruction(c, 0x0068b32cu, 2u, 0xc91bull, 0x0ull);
    {   /* 0068b32c SBB ECX,ECX */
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
    s3_instruction(c, 0x0068b32eu, 2u, 0xc823ull, 0x0ull);
    {   /* 0068b32e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b330u, 1u, 0x57ull, 0x0ull);
    {   /* 0068b330 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b331u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0068b331 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0068b334u, 5u, 0xffd8b22ae8ull, 0x0ull);
    {   /* 0068b334 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b339u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0068b339u);
    s3_instruction(c, 0x0068b339u, 1u, 0x59ull, 0x0ull);
    {   /* 0068b339 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068b33au, 1u, 0x59ull, 0x0ull);
    {   /* 0068b33a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068b33bu, 4u, 0x104ebf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[6] + 0x10u)));  /* 0068b33b MOVSX ECX,word ptr [ESI + 0x10] */
    s3_instruction(c, 0x0068b33fu, 2u, 0xc12bull, 0x0ull);
    {   /* 0068b33f SUB EAX,ECX */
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
    s3_instruction(c, 0x0068b341u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 0068b341 MOV EDX,EDI */
    s3_instruction(c, 0x0068b343u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068b343 MOV ECX,EAX */
    s3_instruction(c, 0x0068b345u, 5u, 0xffd8b267e8ull, 0x0ull);
    {   /* 0068b345 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b34au);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0068b34au);
    s3_instruction(c, 0x0068b34au, 1u, 0x56ull, 0x0ull);
    {   /* 0068b34a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b34bu, 3u, 0x104b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10u);  /* 0068b34b LEA ECX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x0068b34eu, 6u, 0x988389ull, 0x0ull);
    wr32((c->r[3] + 0x98u), (uint32_t)(c->r[0]));  /* 0068b34e MOV dword ptr [EBX + 0x98],EAX */
    s3_instruction(c, 0x0068b354u, 5u, 0x339e8ull, 0x0ull);
    {   /* 0068b354 CALL 0x68b692 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b359u);
        CALL_FN(0068b692);
    }
    s3_verify_return(c, 0x0068b359u);
    s3_instruction(c, 0x0068b359u, 4u, 0x87d83ull, 0x0ull);
    {   /* 0068b359 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x0068b35du, 2u, 0xaa75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0068b309; }  /* 0068b35d JNE 0x68b309 */
    s3_instruction(c, 0x0068b35fu, 3u, 0x20738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x20u));  /* 0068b35f MOV ESI,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x0068b362u, 2u, 0x66aull, 0x0ull);
    {   /* 0068b362 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b364u, 3u, 0x447b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x44u);  /* 0068b364 LEA EDI,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x0068b367u, 1u, 0x59ull, 0x0ull);
    {   /* 0068b367 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068b368u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 0068b368 MOVSD.REP */
L_0068b36a: ;
    s3_instruction(c, 0x0068b36au, 1u, 0x5full, 0x0ull);
    {   /* 0068b36a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0068b36bu, 1u, 0x5eull, 0x0ull);
    {   /* 0068b36b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068b36cu, 1u, 0x5bull, 0x0ull);
    {   /* 0068b36c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0068b36du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0068b36d LEAVE */
    s3_instruction(c, 0x0068b36eu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0068b36e RET 0xc */
}
void fn_0068b5de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068b5deu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0068b5de MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0068b5e2u, 1u, 0x53ull, 0x0ull);
    {   /* 0068b5e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b5e3u, 1u, 0x56ull, 0x0ull);
    {   /* 0068b5e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b5e4u, 1u, 0x57ull, 0x0ull);
    {   /* 0068b5e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b5e5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0068b5e5 MOV EDI,ECX */
    s3_instruction(c, 0x0068b5e7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068b5e7 MOV ECX,EAX */
    s3_instruction(c, 0x0068b5e9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0068b5e9 NEG ECX */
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
    s3_instruction(c, 0x0068b5ebu, 2u, 0xc91bull, 0x0ull);
    {   /* 0068b5eb SBB ECX,ECX */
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
    s3_instruction(c, 0x0068b5edu, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 0068b5ed LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0068b5f0u, 2u, 0xca23ull, 0x0ull);
    {   /* 0068b5f0 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b5f2u, 3u, 0x8718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x8u));  /* 0068b5f2 MOV ESI,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x0068b5f5u, 3u, 0x8598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0x8u);  /* 0068b5f5 LEA EBX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x0068b5f8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0068b5f8 MOV ECX,ESI */
    s3_instruction(c, 0x0068b5fau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0068b5fa NEG ECX */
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
    s3_instruction(c, 0x0068b5fcu, 3u, 0x10568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x10u);  /* 0068b5fc LEA EDX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0068b5ffu, 2u, 0xc91bull, 0x0ull);
    {   /* 0068b5ff SBB ECX,ECX */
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
    s3_instruction(c, 0x0068b601u, 2u, 0xca85ull, 0x0ull);
    {   /* 0068b601 TEST EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b603u, 2u, 0x3475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0068b639; }  /* 0068b603 JNE 0x68b639 */
    s3_instruction(c, 0x0068b605u, 3u, 0xc77ffull, 0x0ull);
    {   /* 0068b605 PUSH dword ptr [EDI + 0xc] */
        uint32_t v_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b608u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0068b608 MOV ECX,EDI */
    s3_instruction(c, 0x0068b60au, 2u, 0x6aull, 0x0ull);
    {   /* 0068b60a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b60cu, 5u, 0x15e2e8ull, 0x0ull);
    {   /* 0068b60c CALL 0x68cbf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b611u);
        recomp_call(c, 0x68cbf3u);
    }
    s3_verify_return(c, 0x0068b611u);
    s3_instruction(c, 0x0068b611u, 3u, 0xc4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xcu));  /* 0068b611 MOV ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0068b614u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 0068b614 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0068b617u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068b617 NEG EAX */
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
    s3_instruction(c, 0x0068b619u, 2u, 0xc01bull, 0x0ull);
    {   /* 0068b619 SBB EAX,EAX */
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
    s3_instruction(c, 0x0068b61bu, 2u, 0xc223ull, 0x0ull);
    {   /* 0068b61b AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b61du, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0068b61d MOV EDX,ECX */
    s3_instruction(c, 0x0068b61fu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0068b61f ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0068b622u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0068b622 NEG EDX */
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
    s3_instruction(c, 0x0068b624u, 2u, 0xd21bull, 0x0ull);
    {   /* 0068b624 SBB EDX,EDX */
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
    s3_instruction(c, 0x0068b626u, 2u, 0xd123ull, 0x0ull);
    {   /* 0068b626 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b628u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 0068b628 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x0068b62bu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0068b62b LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0068b62eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068b62e NEG EAX */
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
    s3_instruction(c, 0x0068b630u, 2u, 0xc01bull, 0x0ull);
    {   /* 0068b630 SBB EAX,EAX */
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
    s3_instruction(c, 0x0068b632u, 2u, 0xc123ull, 0x0ull);
    {   /* 0068b632 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b634u, 3u, 0xc4789ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[0]));  /* 0068b634 MOV dword ptr [EDI + 0xc],EAX */
    s3_instruction(c, 0x0068b637u, 2u, 0x53ebull, 0x0ull);
    goto L_0068b68c;  /* 0068b637 JMP 0x68b68c */
L_0068b639: ;
    s3_instruction(c, 0x0068b639u, 1u, 0x50ull, 0x0ull);
    {   /* 0068b639 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b63au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0068b63a MOV EAX,ESI */
    s3_instruction(c, 0x0068b63cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068b63c NEG EAX */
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
    s3_instruction(c, 0x0068b63eu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0068b63e LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0068b641u, 2u, 0xc01bull, 0x0ull);
    {   /* 0068b641 SBB EAX,EAX */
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
    s3_instruction(c, 0x0068b643u, 2u, 0xc123ull, 0x0ull);
    {   /* 0068b643 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b645u, 1u, 0x50ull, 0x0ull);
    {   /* 0068b645 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b646u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0068b646 MOV ECX,EDI */
    s3_instruction(c, 0x0068b648u, 5u, 0x15a6e8ull, 0x0ull);
    {   /* 0068b648 CALL 0x68cbf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b64du);
        recomp_call(c, 0x68cbf3u);
    }
    s3_verify_return(c, 0x0068b64du);
    s3_instruction(c, 0x0068b64du, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 0068b64d LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0068b650u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0068b650 MOV ECX,ESI */
    s3_instruction(c, 0x0068b652u, 3u, 0x10c683ull, 0x0ull);
    {   /* 0068b652 ADD ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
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
    s3_instruction(c, 0x0068b655u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0068b655 NEG ECX */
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
    s3_instruction(c, 0x0068b657u, 2u, 0xc91bull, 0x0ull);
    {   /* 0068b657 SBB ECX,ECX */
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
    s3_instruction(c, 0x0068b659u, 2u, 0xce23ull, 0x0ull);
    {   /* 0068b659 AND ECX,ESI */
        uint32_t r_ = (c->r[1] & c->r[6]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b65bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068b65b NEG EAX */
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
    s3_instruction(c, 0x0068b65du, 2u, 0xc01bull, 0x0ull);
    {   /* 0068b65d SBB EAX,EAX */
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
    s3_instruction(c, 0x0068b65fu, 2u, 0xc223ull, 0x0ull);
    {   /* 0068b65f AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b661u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0068b661 MOV EDX,ECX */
    s3_instruction(c, 0x0068b663u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0068b663 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0068b666u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0068b666 NEG EDX */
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
    s3_instruction(c, 0x0068b668u, 2u, 0xd21bull, 0x0ull);
    {   /* 0068b668 SBB EDX,EDX */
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
    s3_instruction(c, 0x0068b66au, 2u, 0xd123ull, 0x0ull);
    {   /* 0068b66a AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b66cu, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 0068b66c MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x0068b66fu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0068b66f LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0068b672u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068b672 NEG EAX */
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
    s3_instruction(c, 0x0068b674u, 2u, 0xc01bull, 0x0ull);
    {   /* 0068b674 SBB EAX,EAX */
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
    s3_instruction(c, 0x0068b676u, 2u, 0xc123ull, 0x0ull);
    {   /* 0068b676 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b678u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 0068b678 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0068b67bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068b67b NEG EAX */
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
    s3_instruction(c, 0x0068b67du, 2u, 0xc01bull, 0x0ull);
    {   /* 0068b67d SBB EAX,EAX */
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
    s3_instruction(c, 0x0068b67fu, 2u, 0xc123ull, 0x0ull);
    {   /* 0068b67f AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b681u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 0068b681 MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x0068b683u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0068b683 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0068b686u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068b686 NEG EAX */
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
    s3_instruction(c, 0x0068b688u, 2u, 0xc01bull, 0x0ull);
    {   /* 0068b688 SBB EAX,EAX */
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
    s3_instruction(c, 0x0068b68au, 2u, 0xc123ull, 0x0ull);
    {   /* 0068b68a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0068b68c: ;
    s3_instruction(c, 0x0068b68cu, 1u, 0x5full, 0x0ull);
    {   /* 0068b68c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0068b68du, 1u, 0x5eull, 0x0ull);
    {   /* 0068b68d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068b68eu, 1u, 0x5bull, 0x0ull);
    {   /* 0068b68e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0068b68fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0068b68f RET 0x4 */
}
void fn_0068b692(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068b692u, 1u, 0x56ull, 0x0ull);
    {   /* 0068b692 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b693u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 0068b693 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0068b697u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 0068b697 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x0068b69au, 2u, 0xdef7ull, 0x0ull);
    {   /* 0068b69a NEG ESI */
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
    s3_instruction(c, 0x0068b69cu, 2u, 0xf61bull, 0x0ull);
    {   /* 0068b69c SBB ESI,ESI */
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
    s3_instruction(c, 0x0068b69eu, 2u, 0xf023ull, 0x0ull);
    {   /* 0068b69e AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b6a0u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 0068b6a0 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0068b6a3u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0068b6a3 MOV EAX,EDX */
    s3_instruction(c, 0x0068b6a5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068b6a5 NEG EAX */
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
    s3_instruction(c, 0x0068b6a7u, 1u, 0x57ull, 0x0ull);
    {   /* 0068b6a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b6a8u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0068b6a8 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0068b6abu, 2u, 0xc01bull, 0x0ull);
    {   /* 0068b6ab SBB EAX,EAX */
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
    s3_instruction(c, 0x0068b6adu, 2u, 0xc785ull, 0x0ull);
    {   /* 0068b6ad TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b6afu, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0068b6fc; }  /* 0068b6af JNE 0x68b6fc */
    s3_instruction(c, 0x0068b6b1u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0068b6b1 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0068b6b4u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0068b6b4 MOV EDX,EAX */
    s3_instruction(c, 0x0068b6b6u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0068b6b6 NEG EDX */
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
    s3_instruction(c, 0x0068b6b8u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0068b6b8 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0068b6bbu, 2u, 0xd21bull, 0x0ull);
    {   /* 0068b6bb SBB EDX,EDX */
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
    s3_instruction(c, 0x0068b6bdu, 2u, 0xd785ull, 0x0ull);
    {   /* 0068b6bd TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b6bfu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0068b6ce; }  /* 0068b6bf JNE 0x68b6ce */
    s3_instruction(c, 0x0068b6c1u, 4u, 0x106183ull, 0x0ull);
    {   /* 0068b6c1 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b6c5u, 4u, 0xc6183ull, 0x0ull);
    {   /* 0068b6c5 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b6c9u, 5u, 0xc7e9ull, 0x0ull);
    goto L_0068b795;  /* 0068b6c9 JMP 0x68b795 */
L_0068b6ce: ;
    s3_instruction(c, 0x0068b6ceu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0068b6ce MOV EDX,EAX */
    s3_instruction(c, 0x0068b6d0u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0068b6d0 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0068b6d3u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0068b6d3 NEG EDX */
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
    s3_instruction(c, 0x0068b6d5u, 2u, 0xd21bull, 0x0ull);
    {   /* 0068b6d5 SBB EDX,EDX */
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
    s3_instruction(c, 0x0068b6d7u, 2u, 0xd023ull, 0x0ull);
    {   /* 0068b6d7 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b6d9u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 0068b6d9 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x0068b6dcu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0068b6dc MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0068b6dfu, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 0068b6df LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0068b6e2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068b6e2 NEG EAX */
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
    s3_instruction(c, 0x0068b6e4u, 2u, 0xc01bull, 0x0ull);
    {   /* 0068b6e4 SBB EAX,EAX */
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
    s3_instruction(c, 0x0068b6e6u, 2u, 0xc223ull, 0x0ull);
    {   /* 0068b6e6 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b6e8u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0068b6e8 MOV EDX,EAX */
    s3_instruction(c, 0x0068b6eau, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0068b6ea ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0068b6edu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0068b6ed NEG EDX */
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
    s3_instruction(c, 0x0068b6efu, 2u, 0xd21bull, 0x0ull);
    {   /* 0068b6ef SBB EDX,EDX */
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
    s3_instruction(c, 0x0068b6f1u, 2u, 0xd023ull, 0x0ull);
    {   /* 0068b6f1 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b6f3u, 4u, 0x86283ull, 0x0ull);
    {   /* 0068b6f3 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b6f7u, 5u, 0x99e9ull, 0x0ull);
    goto L_0068b795;  /* 0068b6f7 JMP 0x68b795 */
L_0068b6fc: ;
    s3_instruction(c, 0x0068b6fcu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0068b6fc MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0068b6ffu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0068b6ff MOV EDI,EAX */
    s3_instruction(c, 0x0068b701u, 2u, 0xdff7ull, 0x0ull);
    {   /* 0068b701 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x0068b703u, 1u, 0x53ull, 0x0ull);
    {   /* 0068b703 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b704u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 0068b704 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0068b707u, 2u, 0xff1bull, 0x0ull);
    {   /* 0068b707 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b709u, 2u, 0xfb85ull, 0x0ull);
    {   /* 0068b709 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b70bu, 1u, 0x5bull, 0x0ull);
    {   /* 0068b70b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0068b70cu, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0068b739; }  /* 0068b70c JNE 0x68b739 */
    s3_instruction(c, 0x0068b70eu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0068b70e MOV EAX,EDX */
    s3_instruction(c, 0x0068b710u, 3u, 0x10c283ull, 0x0ull);
    {   /* 0068b710 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    s3_instruction(c, 0x0068b713u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068b713 NEG EAX */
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
    s3_instruction(c, 0x0068b715u, 2u, 0xc01bull, 0x0ull);
    {   /* 0068b715 SBB EAX,EAX */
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
    s3_instruction(c, 0x0068b717u, 2u, 0xc223ull, 0x0ull);
    {   /* 0068b717 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b719u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 0068b719 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x0068b71cu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0068b71c MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0068b71fu, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 0068b71f LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0068b722u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068b722 NEG EAX */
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
    s3_instruction(c, 0x0068b724u, 2u, 0xc01bull, 0x0ull);
    {   /* 0068b724 SBB EAX,EAX */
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
    s3_instruction(c, 0x0068b726u, 2u, 0xc223ull, 0x0ull);
    {   /* 0068b726 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b728u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0068b728 MOV EDX,EAX */
    s3_instruction(c, 0x0068b72au, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0068b72a ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0068b72du, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0068b72d NEG EDX */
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
    s3_instruction(c, 0x0068b72fu, 2u, 0xd21bull, 0x0ull);
    {   /* 0068b72f SBB EDX,EDX */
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
    s3_instruction(c, 0x0068b731u, 2u, 0xd023ull, 0x0ull);
    {   /* 0068b731 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b733u, 4u, 0x46283ull, 0x0ull);
    {   /* 0068b733 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b737u, 2u, 0x5cebull, 0x0ull);
    goto L_0068b795;  /* 0068b737 JMP 0x68b795 */
L_0068b739: ;
    s3_instruction(c, 0x0068b739u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0068b739 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0068b73cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068b73c NEG EAX */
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
    s3_instruction(c, 0x0068b73eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0068b73e SBB EAX,EAX */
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
    s3_instruction(c, 0x0068b740u, 2u, 0xc723ull, 0x0ull);
    {   /* 0068b740 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b742u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0068b742 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0068b745u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0068b745 NEG EDX */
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
    s3_instruction(c, 0x0068b747u, 2u, 0xd21bull, 0x0ull);
    {   /* 0068b747 SBB EDX,EDX */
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
    s3_instruction(c, 0x0068b749u, 2u, 0xd723ull, 0x0ull);
    {   /* 0068b749 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b74bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0068b74b MOV EDI,EAX */
    s3_instruction(c, 0x0068b74du, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0068b74d ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0068b750u, 2u, 0xdff7ull, 0x0ull);
    {   /* 0068b750 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x0068b752u, 2u, 0xff1bull, 0x0ull);
    {   /* 0068b752 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b754u, 2u, 0xf823ull, 0x0ull);
    {   /* 0068b754 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b756u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0068b756 MOV EAX,EDX */
    s3_instruction(c, 0x0068b758u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 0068b758 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0068b75bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068b75b NEG EAX */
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
    s3_instruction(c, 0x0068b75du, 2u, 0xc01bull, 0x0ull);
    {   /* 0068b75d SBB EAX,EAX */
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
    s3_instruction(c, 0x0068b75fu, 2u, 0xc223ull, 0x0ull);
    {   /* 0068b75f AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b761u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 0068b761 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x0068b764u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0068b764 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0068b767u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 0068b767 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0068b76au, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0068b76a LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0068b76du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068b76d NEG EAX */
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
    s3_instruction(c, 0x0068b76fu, 2u, 0xc01bull, 0x0ull);
    {   /* 0068b76f SBB EAX,EAX */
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
    s3_instruction(c, 0x0068b771u, 2u, 0xc723ull, 0x0ull);
    {   /* 0068b771 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b773u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0068b773 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0068b776u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0068b776 NEG EDX */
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
    s3_instruction(c, 0x0068b778u, 2u, 0xd21bull, 0x0ull);
    {   /* 0068b778 SBB EDX,EDX */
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
    s3_instruction(c, 0x0068b77au, 2u, 0xd723ull, 0x0ull);
    {   /* 0068b77a AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b77cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0068b77c MOV EDI,EAX */
    s3_instruction(c, 0x0068b77eu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0068b77e ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0068b781u, 2u, 0xdff7ull, 0x0ull);
    {   /* 0068b781 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x0068b783u, 2u, 0xff1bull, 0x0ull);
    {   /* 0068b783 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b785u, 2u, 0xf823ull, 0x0ull);
    {   /* 0068b785 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b787u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0068b787 MOV EAX,EDX */
    s3_instruction(c, 0x0068b789u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 0068b789 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0068b78cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0068b78c NEG EAX */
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
    s3_instruction(c, 0x0068b78eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0068b78e SBB EAX,EAX */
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
    s3_instruction(c, 0x0068b790u, 2u, 0xc223ull, 0x0ull);
    {   /* 0068b790 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068b792u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 0068b792 MOV dword ptr [EAX + 0x8],EDI */
L_0068b795: ;
    s3_instruction(c, 0x0068b795u, 3u, 0x849ffull, 0x0ull);
    {   /* 0068b795 DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x0068b798u, 1u, 0x56ull, 0x0ull);
    {   /* 0068b798 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068b799u, 5u, 0xffd77590e8ull, 0x0ull);
    {   /* 0068b799 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x68b79eu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0068b79eu);
    s3_instruction(c, 0x0068b79eu, 1u, 0x59ull, 0x0ull);
    {   /* 0068b79e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068b79fu, 1u, 0x5full, 0x0ull);
    {   /* 0068b79f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0068b7a0u, 1u, 0x5eull, 0x0ull);
    {   /* 0068b7a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068b7a1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0068b7a1 RET 0x4 */
}
