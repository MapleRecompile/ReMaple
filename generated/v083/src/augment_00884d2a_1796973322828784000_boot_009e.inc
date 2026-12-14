#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009e98b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e98b7u, 6u, 0x84c181ull, 0x0ull);
    {   /* 009e98b7 ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x009e98bdu, 5u, 0xffefd561e9ull, 0x0ull);
    c->eip = 0x9e98bdu; recomp_jump(c, 0x8e6e23u); return;  /* 009e98bd JMP 0x8e6e23 */
}
void fn_009edd67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009edd67u, 5u, 0xae79d0b8ull, 0x0ull);
    c->r[0] = 0xae79d0u;  /* 009edd67 MOV EAX,0xae79d0 */
    s3_instruction(c, 0x009edd6cu, 5u, 0x72e27e8ull, 0x0ull);
    {   /* 009edd6c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9edd71u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009edd71u);
    s3_instruction(c, 0x009edd71u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 009edd71 SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x009edd74u, 1u, 0x53ull, 0x0ull);
    {   /* 009edd74 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009edd75u, 1u, 0x56ull, 0x0ull);
    {   /* 009edd75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009edd76u, 2u, 0xd233ull, 0x0ull);
    {   /* 009edd76 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009edd78u, 1u, 0x57ull, 0x0ull);
    {   /* 009edd78 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009edd79u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009edd79 MOV EDI,ECX */
    s3_instruction(c, 0x009edd7bu, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 009edd7b MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x009edd7eu, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 009edd7e MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x009edd81u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 009edd81 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x009edd84u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 009edd84 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x009edd87u, 3u, 0xcc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[2]));  /* 009edd87 MOV dword ptr [EBP + -0x34],EDX */
    s3_instruction(c, 0x009edd8au, 4u, 0xffdc4d83ull, 0x0ull);
    {   /* 009edd8a OR dword ptr [EBP + -0x24],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009edd8eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009edd8e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009edd92u, 3u, 0xd85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[2]));  /* 009edd92 MOV dword ptr [EBP + -0x28],EDX */
    s3_instruction(c, 0x009edd95u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 009edd95 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x009edd98u, 3u, 0xe45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 009edd98 MOV dword ptr [EBP + -0x1c],EDX */
L_009edd9b: ;
    s3_instruction(c, 0x009edd9bu, 6u, 0x5b8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x5b8u));  /* 009edd9b MOV EAX,dword ptr [EDI + 0x5b8] */
    s3_instruction(c, 0x009edda1u, 2u, 0xc23bull, 0x0ull);
    {   /* 009edda1 CMP EAX,EDX */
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
    s3_instruction(c, 0x009edda3u, 6u, 0x183840full, 0x0ull);
    if (c->eflags_zf) { goto L_009edf2c; }  /* 009edda3 JE 0x9edf2c */
    s3_instruction(c, 0x009edda9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009edda9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009eddacu, 3u, 0xfc483bull, 0x0ull);
    {   /* 009eddac CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x009eddafu, 6u, 0x177830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009edf2c; }  /* 009eddaf JAE 0x9edf2c */
    s3_instruction(c, 0x009eddb5u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 009eddb5 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009eddb8u, 3u, 0x60c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[0]));  /* 009eddb8 MOV ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x009eddbbu, 2u, 0xf003ull, 0x0ull);
    {   /* 009eddbb ADD ESI,EAX */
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
    s3_instruction(c, 0x009eddbdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009eddbd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009eddc0u, 3u, 0xf3c083ull, 0x0ull);
    {   /* 009eddc0 ADD EAX,-0xd */
        uint32_t a_ = c->r[0], b_ = 0xfffffff3u;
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
    s3_instruction(c, 0x009eddc3u, 2u, 0xc82bull, 0x0ull);
    {   /* 009eddc3 SUB ECX,EAX */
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
    s3_instruction(c, 0x009eddc5u, 1u, 0x51ull, 0x0ull);
    {   /* 009eddc5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eddc6u, 5u, 0x73c68e8ull, 0x0ull);
    {   /* 009eddc6 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9eddcbu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009eddcbu);
    s3_instruction(c, 0x009eddcbu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 009eddcb MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009eddceu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 009eddce MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x009eddd1u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 009eddd1 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009eddd4u, 3u, 0xddc083ull, 0x0ull);
    {   /* 009eddd4 ADD EAX,-0x23 */
        uint32_t a_ = c->r[0], b_ = 0xffffffddu;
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
    s3_instruction(c, 0x009eddd7u, 2u, 0xc82bull, 0x0ull);
    {   /* 009eddd7 SUB ECX,EAX */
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
    s3_instruction(c, 0x009eddd9u, 1u, 0x51ull, 0x0ull);
    {   /* 009eddd9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009edddau, 5u, 0x73c54e8ull, 0x0ull);
    {   /* 009eddda CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9edddfu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009edddfu);
    s3_instruction(c, 0x009edddfu, 1u, 0x59ull, 0x0ull);
    {   /* 009edddf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009edde0u, 1u, 0x59ull, 0x0ull);
    {   /* 009edde0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009edde1u, 6u, 0x5b48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x5b4u));  /* 009edde1 MOV ECX,dword ptr [EDI + 0x5b4] */
    s3_instruction(c, 0x009edde7u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 009edde7 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x009eddeau, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 009eddea MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009eddedu, 4u, 0x813c83ull, 0x0ull);
    {   /* 009edded CMP dword ptr [ECX + EAX*0x4],0x0 */
        uint32_t ad_ = (c->r[1] + c->r[0] * 4u);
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
    s3_instruction(c, 0x009eddf1u, 3u, 0x811c8dull, 0x0ull);
    c->r[3] = (c->r[1] + c->r[0] * 4u);  /* 009eddf1 LEA EBX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x009eddf4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ede00; }  /* 009eddf4 JNE 0x9ede00 */
    s3_instruction(c, 0x009eddf6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009eddf6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eddfbu, 5u, 0x71fe4e8ull, 0x0ull);
    {   /* 009eddfb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ede00u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ede00u);
L_009ede00: ;
    s3_instruction(c, 0x009ede00u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 009ede00 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x009ede02u, 5u, 0xffa1db19e8ull, 0x0ull);
    {   /* 009ede02 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ede07u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x009ede07u);
    s3_instruction(c, 0x009ede07u, 2u, 0x36aull, 0x0ull);
    {   /* 009ede07 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ede09u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009ede09 CDQ */
    s3_instruction(c, 0x009ede0au, 1u, 0x59ull, 0x0ull);
    {   /* 009ede0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ede0bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9ede0bu);  /* 009ede0b IDIV ECX */
    s3_instruction(c, 0x009ede0du, 3u, 0xd44539ull, 0x0ull);
    {   /* 009ede0d CMP dword ptr [EBP + -0x2c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x009ede10u, 2u, 0x57full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009ede17; }  /* 009ede10 JG 0x9ede17 */
    s3_instruction(c, 0x009ede12u, 3u, 0xd04539ull, 0x0ull);
    {   /* 009ede12 CMP dword ptr [EBP + -0x30],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x009ede15u, 2u, 0xe7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009ede25; }  /* 009ede15 JLE 0x9ede25 */
L_009ede17: ;
    s3_instruction(c, 0x009ede17u, 3u, 0xec45ffull, 0x0ull);
    {   /* 009ede17 INC dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x009ede1au, 4u, 0x44e44583ull, 0x0ull);
    {   /* 009ede1a ADD dword ptr [EBP + -0x1c],0x44 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x44u;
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
    s3_instruction(c, 0x009ede1eu, 2u, 0xd233ull, 0x0ull);
    {   /* 009ede1e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ede20u, 5u, 0xffffff76e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009edd9b;  /* 009ede20 JMP 0x9edd9b */
L_009ede25: ;
    s3_instruction(c, 0x009ede25u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 009ede25 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x009ede28u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ede28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ede2au, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ede6d; }  /* 009ede2a JE 0x9ede6d */
    s3_instruction(c, 0x009ede2cu, 3u, 0x3880ull, 0x0ull);
    {   /* 009ede2c CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ede2fu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ede6d; }  /* 009ede2f JE 0x9ede6d */
    s3_instruction(c, 0x009ede31u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 009ede31 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009ede34u, 5u, 0x70468ull, 0x0ull);
    {   /* 009ede34 PUSH 0x704 */
        uint32_t v_ = 0x704u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ede39u, 1u, 0x50ull, 0x0ull);
    {   /* 009ede39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ede3au, 5u, 0xffdb09c6e8ull, 0x0ull);
    {   /* 009ede3a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ede3fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ede3fu);
    s3_instruction(c, 0x009ede3fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ede3f MOV ECX,EAX */
    s3_instruction(c, 0x009ede41u, 5u, 0xffa1860fe8ull, 0x0ull);
    {   /* 009ede41 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ede46u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009ede46u);
    s3_instruction(c, 0x009ede46u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009ede46 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ede49u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009ede49 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009ede4bu, 3u, 0xc76ffull, 0x0ull);
    {   /* 009ede4b PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ede4eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009ede4e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009ede52u, 1u, 0x50ull, 0x0ull);
    {   /* 009ede52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ede53u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009ede53 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ede56u, 1u, 0x50ull, 0x0ull);
    {   /* 009ede56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ede57u, 5u, 0xffa57cefe8ull, 0x0ull);
    {   /* 009ede57 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x9ede5cu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x009ede5cu);
    s3_instruction(c, 0x009ede5cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 009ede5c ADD ESP,0x10 */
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
    s3_instruction(c, 0x009ede5fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 009ede5f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009ede62u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009ede62 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009ede66u, 5u, 0xffa18474e8ull, 0x0ull);
    {   /* 009ede66 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9ede6bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009ede6bu);
    s3_instruction(c, 0x009ede6bu, 2u, 0xcebull, 0x0ull);
    goto L_009ede79;  /* 009ede6b JMP 0x9ede79 */
L_009ede6d: ;
    s3_instruction(c, 0x009ede6du, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 009ede6d LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009ede70u, 1u, 0x50ull, 0x0ull);
    {   /* 009ede70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ede71u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009ede71 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ede74u, 5u, 0xffa2a350e8ull, 0x0ull);
    {   /* 009ede74 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ede79u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009ede79u);
L_009ede79: ;
    s3_instruction(c, 0x009ede79u, 3u, 0x14468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x14u);  /* 009ede79 LEA EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009ede7cu, 1u, 0x50ull, 0x0ull);
    {   /* 009ede7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ede7du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009ede7d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009ede80u, 5u, 0xffa2a344e8ull, 0x0ull);
    {   /* 009ede80 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ede85u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009ede85u);
    s3_instruction(c, 0x009ede85u, 3u, 0x3c5e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x3cu));  /* 009ede85 MOV EBX,dword ptr [ESI + 0x3c] */
L_009ede88: ;
    s3_instruction(c, 0x009ede88u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009ede88 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ede8au, 6u, 0x8e840full, 0x0ull);
    if (c->eflags_zf) { goto L_009edf1e; }  /* 009ede8a JE 0x9edf1e */
    s3_instruction(c, 0x009ede90u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009ede90 MOV ECX,EBX */
    s3_instruction(c, 0x009ede92u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 009ede92 MOV EAX,EBX */
    s3_instruction(c, 0x009ede94u, 3u, 0xf0c383ull, 0x0ull);
    {   /* 009ede94 ADD EBX,-0x10 */
        uint32_t a_ = c->r[3], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x009ede97u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009ede97 NEG EAX */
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
    s3_instruction(c, 0x009ede99u, 2u, 0xc01bull, 0x0ull);
    {   /* 009ede99 SBB EAX,EAX */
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
    s3_instruction(c, 0x009ede9bu, 2u, 0xc323ull, 0x0ull);
    {   /* 009ede9b AND EAX,EBX */
        uint32_t r_ = (c->r[0] & c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ede9du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009ede9d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009edea0u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009edea0 MOV EDX,EAX */
    s3_instruction(c, 0x009edea2u, 3u, 0x10c083ull, 0x0ull);
    {   /* 009edea2 ADD EAX,0x10 */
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
    s3_instruction(c, 0x009edea5u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009edea5 NEG EDX */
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
    s3_instruction(c, 0x009edea7u, 2u, 0xd21bull, 0x0ull);
    {   /* 009edea7 SBB EDX,EDX */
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
    s3_instruction(c, 0x009edea9u, 2u, 0xd023ull, 0x0ull);
    {   /* 009edea9 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009edeabu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009edeab MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009edeadu, 6u, 0x5a08f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x5a0u));  /* 009edead MOV ECX,dword ptr [EDI + 0x5a0] */
    s3_instruction(c, 0x009edeb3u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 009edeb3 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x009edeb6u, 5u, 0x8817c83ull, 0x0ull);
    {   /* 009edeb6 CMP dword ptr [ECX + EAX*0x4 + 0x8],0x0 */
        uint32_t ad_ = (c->r[1] + c->r[0] * 4u + 0x8u);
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
    s3_instruction(c, 0x009edebbu, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 009edebb LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x009edebeu, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 009edebe MOV EBX,EDX */
    s3_instruction(c, 0x009edec0u, 2u, 0xc675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009ede88; }  /* 009edec0 JNE 0x9ede88 */
    s3_instruction(c, 0x009edec2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 009edec2 ADD EAX,0x4 */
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
    s3_instruction(c, 0x009edec5u, 1u, 0x50ull, 0x0ull);
    {   /* 009edec5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009edec6u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 009edec6 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009edec9u, 1u, 0x50ull, 0x0ull);
    {   /* 009edec9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009edecau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009edeca LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009edecdu, 5u, 0xffa8588ae8ull, 0x0ull);
    {   /* 009edecd CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x9eded2u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x009eded2u);
    s3_instruction(c, 0x009eded2u, 1u, 0x50ull, 0x0ull);
    {   /* 009eded2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009eded3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009eded3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009eded6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009eded6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ededau, 5u, 0xffa2a2eae8ull, 0x0ull);
    {   /* 009ededa CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ededfu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009ededfu);
    s3_instruction(c, 0x009ededfu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 009ededf LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009edee2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009edee2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009edee6u, 5u, 0xffa183f4e8ull, 0x0ull);
    {   /* 009edee6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9edeebu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009edeebu);
    s3_instruction(c, 0x009edeebu, 2u, 0xdb85ull, 0x0ull);
    {   /* 009edeeb TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009edeedu, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009edf1e; }  /* 009edeed JE 0x9edf1e */
    s3_instruction(c, 0x009edeefu, 5u, 0xaf24ac68ull, 0x0ull);
    {   /* 009edeef PUSH 0xaf24ac */
        uint32_t v_ = 0xaf24acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009edef4u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009edef4 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009edef7u, 1u, 0x50ull, 0x0ull);
    {   /* 009edef7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009edef8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009edef8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009edefbu, 5u, 0xffa8ea57e8ull, 0x0ull);
    {   /* 009edefb CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x9edf00u);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x009edf00u);
    s3_instruction(c, 0x009edf00u, 1u, 0x50ull, 0x0ull);
    {   /* 009edf00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009edf01u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009edf01 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009edf04u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009edf04 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009edf08u, 5u, 0xffa2a2bce8ull, 0x0ull);
    {   /* 009edf08 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9edf0du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009edf0du);
    s3_instruction(c, 0x009edf0du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 009edf0d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009edf10u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009edf10 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009edf14u, 5u, 0xffa183c6e8ull, 0x0ull);
    {   /* 009edf14 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9edf19u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009edf19u);
    s3_instruction(c, 0x009edf19u, 5u, 0xffffff6ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009ede88;  /* 009edf19 JMP 0x9ede88 */
L_009edf1e: ;
    s3_instruction(c, 0x009edf1eu, 4u, 0x287e83ull, 0x0ull);
    {   /* 009edf1e CMP dword ptr [ESI + 0x28],0x0 */
        uint32_t ad_ = (c->r[6] + 0x28u);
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
    s3_instruction(c, 0x009edf22u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009edf2a; }  /* 009edf22 JE 0x9edf2a */
    s3_instruction(c, 0x009edf24u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009edf24 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009edf27u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 009edf27 MOV dword ptr [EBP + -0x24],EAX */
L_009edf2a: ;
    s3_instruction(c, 0x009edf2au, 2u, 0xd233ull, 0x0ull);
    {   /* 009edf2a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009edf2c: ;
    s3_instruction(c, 0x009edf2cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009edf2c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009edf2fu, 6u, 0x5a88f39ull, 0x0ull);
    {   /* 009edf2f CMP dword ptr [EDI + 0x5a8],ECX */
        uint32_t ad_ = (c->r[7] + 0x5a8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009edf35u, 6u, 0x5a8878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x5a8u);  /* 009edf35 LEA EAX,dword ptr [EDI + 0x5a8] */
    s3_instruction(c, 0x009edf3bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009edf49; }  /* 009edf3b JE 0x9edf49 */
    s3_instruction(c, 0x009edf3du, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 009edf3d MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009edf40u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 009edf40 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x009edf42u, 7u, 0x1d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1u));  /* 009edf42 MOV dword ptr [EBP + -0x28],0x1 */
L_009edf49: ;
    s3_instruction(c, 0x009edf49u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009edf49 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009edf4cu, 2u, 0xc23bull, 0x0ull);
    {   /* 009edf4c CMP EAX,EDX */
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
    s3_instruction(c, 0x009edf4eu, 2u, 0x6f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009edfbf; }  /* 009edf4e JE 0x9edfbf */
    s3_instruction(c, 0x009edf50u, 3u, 0x3880ull, 0x0ull);
    {   /* 009edf50 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009edf53u, 2u, 0x6a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009edfbf; }  /* 009edf53 JE 0x9edfbf */
    s3_instruction(c, 0x009edf55u, 1u, 0x51ull, 0x0ull);
    {   /* 009edf55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009edf56u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009edf56 MOV ECX,ESP */
    s3_instruction(c, 0x009edf58u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009edf58 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009edf5bu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 009edf5b MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x009edf5eu, 1u, 0x50ull, 0x0ull);
    {   /* 009edf5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009edf5fu, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 009edf5f MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x009edf61u, 5u, 0xffa2a263e8ull, 0x0ull);
    {   /* 009edf61 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9edf66u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009edf66u);
    s3_instruction(c, 0x009edf66u, 1u, 0x51ull, 0x0ull);
    {   /* 009edf66 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009edf67u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009edf67 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009edf6au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009edf6a MOV ECX,ESP */
    s3_instruction(c, 0x009edf6cu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009edf6c MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009edf6fu, 1u, 0x50ull, 0x0ull);
    {   /* 009edf6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009edf70u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009edf70 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009edf74u, 5u, 0xffa3a298e8ull, 0x0ull);
    {   /* 009edf74 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x9edf79u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x009edf79u);
    s3_instruction(c, 0x009edf79u, 1u, 0x51ull, 0x0ull);
    {   /* 009edf79 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009edf7au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009edf7a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009edf7du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009edf7d MOV ECX,ESP */
    s3_instruction(c, 0x009edf7fu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 009edf7f MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x009edf82u, 1u, 0x50ull, 0x0ull);
    {   /* 009edf82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009edf83u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009edf83 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009edf87u, 5u, 0xffa3a285e8ull, 0x0ull);
    {   /* 009edf87 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x9edf8cu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x009edf8cu);
    s3_instruction(c, 0x009edf8cu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 009edf8c MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009edf8fu, 3u, 0x4778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x4u);  /* 009edf8f LEA ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x009edf92u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009edf92 MOV ECX,ESI */
    s3_instruction(c, 0x009edf94u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009edf94 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009edf98u, 3u, 0x3050ffull, 0x0ull);
    {   /* 009edf98 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9edf9bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009edf9bu);
    s3_instruction(c, 0x009edf9bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 009edf9b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009edf9eu, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 009edf9e LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x009edfa2u, 1u, 0x50ull, 0x0ull);
    {   /* 009edfa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009edfa3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009edfa3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009edfa5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009edfa5 MOV ECX,ESI */
    s3_instruction(c, 0x009edfa7u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009edfa7 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9edfaau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009edfaau);
    s3_instruction(c, 0x009edfaau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009edfaa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009edfadu, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 009edfad LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x009edfb1u, 1u, 0x50ull, 0x0ull);
    {   /* 009edfb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009edfb2u, 6u, 0x888f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x88u);  /* 009edfb2 LEA ECX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x009edfb8u, 5u, 0xffef9477e8ull, 0x0ull);
    {   /* 009edfb8 CALL 0x8e7434 */
        c->r[4] -= 4; wr32(c->r[4], 0x9edfbdu);
        CALL_FN(008e7434);
    }
    s3_verify_return(c, 0x009edfbdu);
    s3_instruction(c, 0x009edfbdu, 2u, 0xbebull, 0x0ull);
    goto L_009edfca;  /* 009edfbd JMP 0x9edfca */
L_009edfbf: ;
    s3_instruction(c, 0x009edfbfu, 6u, 0x888f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x88u);  /* 009edfbf LEA ECX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x009edfc5u, 5u, 0xffef8e59e8ull, 0x0ull);
    {   /* 009edfc5 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x9edfcau);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x009edfcau);
L_009edfca: ;
    s3_instruction(c, 0x009edfcau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009edfca LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009edfcdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009edfcd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009edfd1u, 5u, 0xffa18309e8ull, 0x0ull);
    {   /* 009edfd1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9edfd6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009edfd6u);
    s3_instruction(c, 0x009edfd6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009edfd6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009edfd9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009edfd9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009edfddu, 5u, 0xffa182fde8ull, 0x0ull);
    {   /* 009edfdd CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9edfe2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009edfe2u);
    s3_instruction(c, 0x009edfe2u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009edfe2 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009edfe6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009edfe6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009edfe9u, 5u, 0xffa182f1e8ull, 0x0ull);
    {   /* 009edfe9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9edfeeu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009edfeeu);
    s3_instruction(c, 0x009edfeeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009edfee OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009edff2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009edff2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009edff5u, 5u, 0xffa182e5e8ull, 0x0ull);
    {   /* 009edff5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9edffau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009edffau);
    s3_instruction(c, 0x009edffau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009edffa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009edffdu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 009edffd MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009ee000u, 1u, 0x5full, 0x0ull);
    {   /* 009ee000 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ee001u, 1u, 0x5eull, 0x0ull);
    {   /* 009ee001 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ee002u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009ee002 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009ee009u, 1u, 0x5bull, 0x0ull);
    {   /* 009ee009 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009ee00au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009ee00a LEAVE */
    s3_instruction(c, 0x009ee00bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009ee00b RET 0x8 */
}
void fn_009ee00e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ee00eu, 5u, 0xae7a2cb8ull, 0x0ull);
    c->r[0] = 0xae7a2cu;  /* 009ee00e MOV EAX,0xae7a2c */
    s3_instruction(c, 0x009ee013u, 5u, 0x72b80e8ull, 0x0ull);
    {   /* 009ee013 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee018u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009ee018u);
    s3_instruction(c, 0x009ee018u, 3u, 0x50ec83ull, 0x0ull);
    {   /* 009ee018 SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x009ee01bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009ee01b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ee01eu, 4u, 0xffe04d83ull, 0x0ull);
    {   /* 009ee01e OR dword ptr [EBP + -0x20],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee022u, 1u, 0x53ull, 0x0ull);
    {   /* 009ee022 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee023u, 3u, 0xf3c083ull, 0x0ull);
    {   /* 009ee023 ADD EAX,-0xd */
        uint32_t a_ = c->r[0], b_ = 0xfffffff3u;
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
    s3_instruction(c, 0x009ee026u, 1u, 0x56ull, 0x0ull);
    {   /* 009ee026 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee027u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 009ee027 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x009ee02au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 009ee02a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009ee02du, 1u, 0x57ull, 0x0ull);
    {   /* 009ee02d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee02eu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009ee02e MOV EBX,ECX */
    s3_instruction(c, 0x009ee030u, 1u, 0x51ull, 0x0ull);
    {   /* 009ee030 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee031u, 3u, 0xddc083ull, 0x0ull);
    {   /* 009ee031 ADD EAX,-0x23 */
        uint32_t a_ = c->r[0], b_ = 0xffffffddu;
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
    s3_instruction(c, 0x009ee034u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 009ee034 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x009ee037u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009ee037 MOV EAX,ESP */
    s3_instruction(c, 0x009ee039u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 009ee039 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x009ee03cu, 5u, 0x3bf68ull, 0x0ull);
    {   /* 009ee03c PUSH 0x3bf */
        uint32_t v_ = 0x3bfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee041u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee041 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee042u, 5u, 0xffdb07bee8ull, 0x0ull);
    {   /* 009ee042 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee047u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ee047u);
    s3_instruction(c, 0x009ee047u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ee047 MOV ECX,EAX */
    s3_instruction(c, 0x009ee049u, 5u, 0xffa18244e8ull, 0x0ull);
    {   /* 009ee049 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee04eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009ee04eu);
    s3_instruction(c, 0x009ee04eu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 009ee04e LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009ee051u, 2u, 0xf633ull, 0x0ull);
    {   /* 009ee051 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee053u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee053 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee054u, 6u, 0x5ac8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5acu);  /* 009ee054 LEA ECX,dword ptr [EBX + 0x5ac] */
    s3_instruction(c, 0x009ee05au, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 009ee05a MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x009ee05du, 5u, 0xffa26514e8ull, 0x0ull);
    {   /* 009ee05d CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee062u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009ee062u);
    s3_instruction(c, 0x009ee062u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ee062 MOV ECX,EAX */
    s3_instruction(c, 0x009ee064u, 5u, 0xffa16a6ee8ull, 0x0ull);
    {   /* 009ee064 CALL 0x404ad7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee069u);
        recomp_call(c, 0x404ad7u);
    }
    s3_verify_return(c, 0x009ee069u);
    s3_instruction(c, 0x009ee069u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 009ee069 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009ee06cu, 1u, 0x51ull, 0x0ull);
    {   /* 009ee06c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee06du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ee06d MOV ECX,EAX */
    s3_instruction(c, 0x009ee06fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009ee06f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009ee073u, 5u, 0xffa145c3e8ull, 0x0ull);
    {   /* 009ee073 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee078u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x009ee078u);
    s3_instruction(c, 0x009ee078u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ee078 MOV ECX,EAX */
    s3_instruction(c, 0x009ee07au, 5u, 0xffa158b6e8ull, 0x0ull);
    {   /* 009ee07a CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee07fu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x009ee07fu);
    s3_instruction(c, 0x009ee07fu, 1u, 0x50ull, 0x0ull);
    {   /* 009ee07f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee080u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 009ee080 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009ee083u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee083 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee084u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009ee084 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009ee088u, 5u, 0xffa26a4de8ull, 0x0ull);
    {   /* 009ee088 CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee08du);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x009ee08du);
    s3_instruction(c, 0x009ee08du, 1u, 0x59ull, 0x0ull);
    {   /* 009ee08d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ee08eu, 1u, 0x59ull, 0x0ull);
    {   /* 009ee08e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ee08fu, 1u, 0x50ull, 0x0ull);
    {   /* 009ee08f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee090u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 009ee090 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009ee093u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009ee093 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009ee097u, 5u, 0xffa2c413e8ull, 0x0ull);
    {   /* 009ee097 CALL 0x41a4af */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee09cu);
        recomp_call(c, 0x41a4afu);
    }
    s3_verify_return(c, 0x009ee09cu);
    s3_instruction(c, 0x009ee09cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009ee09c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009ee09fu, 5u, 0xffa1470de8ull, 0x0ull);
    {   /* 009ee09f CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee0a4u);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x009ee0a4u);
    s3_instruction(c, 0x009ee0a4u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009ee0a4 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009ee0a7u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee0a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee0a8u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009ee0a8 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009ee0acu, 5u, 0xffa1486ce8ull, 0x0ull);
    {   /* 009ee0ac CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee0b1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ee0b1u);
    s3_instruction(c, 0x009ee0b1u, 2u, 0xc63bull, 0x0ull);
    {   /* 009ee0b1 CMP EAX,ESI */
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
    s3_instruction(c, 0x009ee0b3u, 1u, 0x59ull, 0x0ull);
    {   /* 009ee0b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ee0b4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ee0bc; }  /* 009ee0b4 JGE 0x9ee0bc */
    s3_instruction(c, 0x009ee0b6u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee0b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee0b7u, 5u, 0x71d28e8ull, 0x0ull);
    {   /* 009ee0b7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee0bcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ee0bcu);
L_009ee0bc: ;
    s3_instruction(c, 0x009ee0bcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009ee0bc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009ee0bfu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009ee0bf MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009ee0c3u, 5u, 0xffa14721e8ull, 0x0ull);
    {   /* 009ee0c3 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee0c8u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x009ee0c8u);
    s3_instruction(c, 0x009ee0c8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009ee0c8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009ee0cbu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 009ee0cb MOV dword ptr [EBP + -0x14],ESI */
L_009ee0ce: ;
    s3_instruction(c, 0x009ee0ceu, 6u, 0x5bc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5bcu));  /* 009ee0ce MOV EAX,dword ptr [EBX + 0x5bc] */
    s3_instruction(c, 0x009ee0d4u, 2u, 0xff33ull, 0x0ull);
    {   /* 009ee0d4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee0d6u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ee0d6 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ee0d8u, 6u, 0x18c840full, 0x0ull);
    if (c->eflags_zf) { goto L_009ee26a; }  /* 009ee0d8 JE 0x9ee26a */
    s3_instruction(c, 0x009ee0deu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009ee0de MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ee0e1u, 3u, 0xfc483bull, 0x0ull);
    {   /* 009ee0e1 CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x009ee0e4u, 6u, 0x180830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009ee26a; }  /* 009ee0e4 JAE 0x9ee26a */
    s3_instruction(c, 0x009ee0eau, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 009ee0ea MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ee0edu, 1u, 0x51ull, 0x0ull);
    {   /* 009ee0ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee0eeu, 2u, 0xf003ull, 0x0ull);
    {   /* 009ee0ee ADD ESI,EAX */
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
    s3_instruction(c, 0x009ee0f0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009ee0f0 MOV EAX,ESP */
    s3_instruction(c, 0x009ee0f2u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 009ee0f2 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x009ee0f5u, 5u, 0x3bf68ull, 0x0ull);
    {   /* 009ee0f5 PUSH 0x3bf */
        uint32_t v_ = 0x3bfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee0fau, 1u, 0x50ull, 0x0ull);
    {   /* 009ee0fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee0fbu, 5u, 0xffdb0705e8ull, 0x0ull);
    {   /* 009ee0fb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee100u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ee100u);
    s3_instruction(c, 0x009ee100u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ee100 MOV ECX,EAX */
    s3_instruction(c, 0x009ee102u, 5u, 0xffa1818be8ull, 0x0ull);
    {   /* 009ee102 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee107u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009ee107u);
    s3_instruction(c, 0x009ee107u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 009ee107 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009ee10au, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 009ee10a LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009ee10du, 1u, 0x50ull, 0x0ull);
    {   /* 009ee10d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee10eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009ee10e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009ee112u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 009ee112 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x009ee115u, 5u, 0xffa2645ce8ull, 0x0ull);
    {   /* 009ee115 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee11au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009ee11au);
    s3_instruction(c, 0x009ee11au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ee11a MOV ECX,EAX */
    s3_instruction(c, 0x009ee11cu, 5u, 0xffa169b6e8ull, 0x0ull);
    {   /* 009ee11c CALL 0x404ad7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee121u);
        recomp_call(c, 0x404ad7u);
    }
    s3_verify_return(c, 0x009ee121u);
    s3_instruction(c, 0x009ee121u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 009ee121 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009ee124u, 1u, 0x51ull, 0x0ull);
    {   /* 009ee124 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee125u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ee125 MOV ECX,EAX */
    s3_instruction(c, 0x009ee127u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009ee127 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009ee12bu, 5u, 0xffa1450be8ull, 0x0ull);
    {   /* 009ee12b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee130u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x009ee130u);
    s3_instruction(c, 0x009ee130u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ee130 MOV ECX,EAX */
    s3_instruction(c, 0x009ee132u, 5u, 0xffa157fee8ull, 0x0ull);
    {   /* 009ee132 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee137u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x009ee137u);
    s3_instruction(c, 0x009ee137u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee137 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee138u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009ee138 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009ee13bu, 1u, 0x50ull, 0x0ull);
    {   /* 009ee13b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee13cu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 009ee13c MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x009ee140u, 5u, 0xffa26995e8ull, 0x0ull);
    {   /* 009ee140 CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee145u);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x009ee145u);
    s3_instruction(c, 0x009ee145u, 1u, 0x59ull, 0x0ull);
    {   /* 009ee145 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ee146u, 1u, 0x59ull, 0x0ull);
    {   /* 009ee146 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ee147u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee147 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee148u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009ee148 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ee14bu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009ee14b MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009ee14fu, 5u, 0xffa2c35be8ull, 0x0ull);
    {   /* 009ee14f CALL 0x41a4af */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee154u);
        recomp_call(c, 0x41a4afu);
    }
    s3_verify_return(c, 0x009ee154u);
    s3_instruction(c, 0x009ee154u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 009ee154 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009ee157u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ee157 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ee159u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009ee159 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009ee15du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee165; }  /* 009ee15d JE 0x9ee165 */
    s3_instruction(c, 0x009ee15fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ee15f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ee161u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee161 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee162u, 3u, 0x851ffull, 0x0ull);
    {   /* 009ee162 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ee165u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ee165u);
L_009ee165: ;
    s3_instruction(c, 0x009ee165u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009ee165 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009ee168u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee168 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee169u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 009ee169 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x009ee16du, 5u, 0xffa147abe8ull, 0x0ull);
    {   /* 009ee16d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee172u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ee172u);
    s3_instruction(c, 0x009ee172u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ee172 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ee174u, 1u, 0x59ull, 0x0ull);
    {   /* 009ee174 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ee175u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ee17d; }  /* 009ee175 JGE 0x9ee17d */
    s3_instruction(c, 0x009ee177u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee177 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee178u, 5u, 0x71c67e8ull, 0x0ull);
    {   /* 009ee178 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee17du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ee17du);
L_009ee17d: ;
    s3_instruction(c, 0x009ee17du, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 009ee17d MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009ee180u, 2u, 0xc73bull, 0x0ull);
    {   /* 009ee180 CMP EAX,EDI */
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
    s3_instruction(c, 0x009ee182u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009ee182 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009ee186u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee18e; }  /* 009ee186 JE 0x9ee18e */
    s3_instruction(c, 0x009ee188u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ee188 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ee18au, 1u, 0x50ull, 0x0ull);
    {   /* 009ee18a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee18bu, 3u, 0x851ffull, 0x0ull);
    {   /* 009ee18b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ee18eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ee18eu);
L_009ee18e: ;
    s3_instruction(c, 0x009ee18eu, 3u, 0xc7d39ull, 0x0ull);
    {   /* 009ee18e CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x009ee191u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 009ee191 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x009ee194u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 009ee194 MOV ESI,0x80004003 */
    s3_instruction(c, 0x009ee199u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ee1a1; }  /* 009ee199 JNE 0x9ee1a1 */
    s3_instruction(c, 0x009ee19bu, 1u, 0x56ull, 0x0ull);
    {   /* 009ee19b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee19cu, 5u, 0x71c43e8ull, 0x0ull);
    {   /* 009ee19c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee1a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ee1a1u);
L_009ee1a1: ;
    s3_instruction(c, 0x009ee1a1u, 3u, 0x87d39ull, 0x0ull);
    {   /* 009ee1a1 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x009ee1a4u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ee1ac; }  /* 009ee1a4 JNE 0x9ee1ac */
    s3_instruction(c, 0x009ee1a6u, 1u, 0x56ull, 0x0ull);
    {   /* 009ee1a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee1a7u, 5u, 0x71c38e8ull, 0x0ull);
    {   /* 009ee1a7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee1acu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ee1acu);
L_009ee1ac: ;
    s3_instruction(c, 0x009ee1acu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009ee1ac MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ee1afu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 009ee1af MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009ee1b2u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 009ee1b2 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x009ee1b5u, 5u, 0xffa15afde8ull, 0x0ull);
    {   /* 009ee1b5 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee1bau);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x009ee1bau);
    s3_instruction(c, 0x009ee1bau, 3u, 0xcc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffccu));  /* 009ee1ba MOV EDI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ee1bdu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 009ee1bd MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009ee1c0u, 2u, 0xf82bull, 0x0ull);
    {   /* 009ee1c0 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x009ee1c2u, 5u, 0xffa15af0e8ull, 0x0ull);
    {   /* 009ee1c2 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee1c7u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x009ee1c7u);
    s3_instruction(c, 0x009ee1c7u, 2u, 0xf803ull, 0x0ull);
    {   /* 009ee1c7 ADD EDI,EAX */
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
    s3_instruction(c, 0x009ee1c9u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 009ee1c9 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x009ee1cdu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ee1d5; }  /* 009ee1cd JNE 0x9ee1d5 */
    s3_instruction(c, 0x009ee1cfu, 1u, 0x56ull, 0x0ull);
    {   /* 009ee1cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee1d0u, 5u, 0x71c0fe8ull, 0x0ull);
    {   /* 009ee1d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee1d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ee1d5u);
L_009ee1d5: ;
    s3_instruction(c, 0x009ee1d5u, 4u, 0x87d83ull, 0x0ull);
    {   /* 009ee1d5 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x009ee1d9u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ee1e1; }  /* 009ee1d9 JNE 0x9ee1e1 */
    s3_instruction(c, 0x009ee1dbu, 1u, 0x56ull, 0x0ull);
    {   /* 009ee1db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee1dcu, 5u, 0x71c03e8ull, 0x0ull);
    {   /* 009ee1dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee1e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ee1e1u);
L_009ee1e1: ;
    s3_instruction(c, 0x009ee1e1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009ee1e1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ee1e4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 009ee1e4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009ee1e7u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 009ee1e7 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x009ee1eau, 5u, 0xffa15aefe8ull, 0x0ull);
    {   /* 009ee1ea CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee1efu);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x009ee1efu);
    s3_instruction(c, 0x009ee1efu, 3u, 0xc4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc4u));  /* 009ee1ef MOV ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009ee1f2u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 009ee1f2 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009ee1f5u, 2u, 0xf02bull, 0x0ull);
    {   /* 009ee1f5 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x009ee1f7u, 5u, 0xffa15ae2e8ull, 0x0ull);
    {   /* 009ee1f7 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee1fcu);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x009ee1fcu);
    s3_instruction(c, 0x009ee1fcu, 2u, 0xf003ull, 0x0ull);
    {   /* 009ee1fc ADD ESI,EAX */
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
    s3_instruction(c, 0x009ee1feu, 2u, 0xff85ull, 0x0ull);
    {   /* 009ee1fe TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee200u, 2u, 0x347cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009ee236; }  /* 009ee200 JL 0x9ee236 */
    s3_instruction(c, 0x009ee202u, 2u, 0xf685ull, 0x0ull);
    {   /* 009ee202 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee204u, 2u, 0x307cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009ee236; }  /* 009ee204 JL 0x9ee236 */
    s3_instruction(c, 0x009ee206u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009ee206 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ee209u, 3u, 0x3883ull, 0x0ull);
    {   /* 009ee209 CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x009ee20cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ee218; }  /* 009ee20c JNE 0x9ee218 */
    s3_instruction(c, 0x009ee20eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009ee20e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee213u, 5u, 0x71bcce8ull, 0x0ull);
    {   /* 009ee213 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee218u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ee218u);
L_009ee218: ;
    s3_instruction(c, 0x009ee218u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009ee218 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ee21bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009ee21b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009ee21du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ee21d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ee21fu, 3u, 0xe4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 009ee21f LEA EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ee222u, 1u, 0x52ull, 0x0ull);
    {   /* 009ee222 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee223u, 1u, 0x56ull, 0x0ull);
    {   /* 009ee223 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee224u, 1u, 0x57ull, 0x0ull);
    {   /* 009ee224 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee225u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee225 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee226u, 6u, 0x8891ffull, 0x0ull);
    {   /* 009ee226 CALL dword ptr [ECX + 0x88] */
        uint32_t t_ = rd32((c->r[1] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ee22cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ee22cu);
    s3_instruction(c, 0x009ee22cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009ee22c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee22eu, 2u, 0x67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009ee236; }  /* 009ee22e JL 0x9ee236 */
    s3_instruction(c, 0x009ee230u, 4u, 0xffe745f6ull, 0x0ull);
    {   /* 009ee230 TEST byte ptr [EBP + -0x19],0xff */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffe7u)) & 0xffu) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee234u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ee253; }  /* 009ee234 JNE 0x9ee253 */
L_009ee236: ;
    s3_instruction(c, 0x009ee236u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009ee236 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ee239u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ee239 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee23bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009ee23b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009ee23fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee247; }  /* 009ee23f JE 0x9ee247 */
    s3_instruction(c, 0x009ee241u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ee241 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ee243u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee243 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee244u, 3u, 0x851ffull, 0x0ull);
    {   /* 009ee244 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ee247u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ee247u);
L_009ee247: ;
    s3_instruction(c, 0x009ee247u, 3u, 0xf045ffull, 0x0ull);
    {   /* 009ee247 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x009ee24au, 4u, 0xcec4583ull, 0x0ull);
    {   /* 009ee24a ADD dword ptr [EBP + -0x14],0xc */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x009ee24eu, 5u, 0xfffffe7be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009ee0ce;  /* 009ee24e JMP 0x9ee0ce */
L_009ee253: ;
    s3_instruction(c, 0x009ee253u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009ee253 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ee256u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009ee256 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009ee259u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009ee259 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ee25cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009ee25c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee25eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009ee25e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009ee262u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee26a; }  /* 009ee262 JE 0x9ee26a */
    s3_instruction(c, 0x009ee264u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ee264 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ee266u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee266 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee267u, 3u, 0x851ffull, 0x0ull);
    {   /* 009ee267 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ee26au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ee26au);
L_009ee26a: ;
    s3_instruction(c, 0x009ee26au, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 009ee26a MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009ee26du, 6u, 0x5a4c381ull, 0x0ull);
    {   /* 009ee26d ADD EBX,0x5a4 */
        uint32_t a_ = c->r[3], b_ = 0x5a4u;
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
    s3_instruction(c, 0x009ee273u, 2u, 0x339ull, 0x0ull);
    {   /* 009ee273 CMP dword ptr [EBX],EAX */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x009ee275u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee28f; }  /* 009ee275 JE 0x9ee28f */
    s3_instruction(c, 0x009ee277u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009ee277 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee27bu, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 009ee27b MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x009ee27du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 009ee27d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009ee280u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ee280 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee282u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee28a; }  /* 009ee282 JE 0x9ee28a */
    s3_instruction(c, 0x009ee284u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ee284 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ee286u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee286 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee287u, 3u, 0x851ffull, 0x0ull);
    {   /* 009ee287 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ee28au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ee28au);
L_009ee28a: ;
    s3_instruction(c, 0x009ee28au, 2u, 0x16aull, 0x0ull);
    {   /* 009ee28a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee28cu, 1u, 0x58ull, 0x0ull);
    {   /* 009ee28c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009ee28du, 2u, 0x13ebull, 0x0ull);
    goto L_009ee2a2;  /* 009ee28d JMP 0x9ee2a2 */
L_009ee28f: ;
    s3_instruction(c, 0x009ee28fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 009ee28f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009ee292u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009ee292 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee296u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ee296 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee298u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee2a0; }  /* 009ee298 JE 0x9ee2a0 */
    s3_instruction(c, 0x009ee29au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ee29a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ee29cu, 1u, 0x50ull, 0x0ull);
    {   /* 009ee29c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee29du, 3u, 0x851ffull, 0x0ull);
    {   /* 009ee29d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ee2a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ee2a0u);
L_009ee2a0: ;
    s3_instruction(c, 0x009ee2a0u, 2u, 0xc033ull, 0x0ull);
    {   /* 009ee2a0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009ee2a2: ;
    s3_instruction(c, 0x009ee2a2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009ee2a2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009ee2a5u, 1u, 0x5full, 0x0ull);
    {   /* 009ee2a5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ee2a6u, 1u, 0x5eull, 0x0ull);
    {   /* 009ee2a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ee2a7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009ee2a7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009ee2aeu, 1u, 0x5bull, 0x0ull);
    {   /* 009ee2ae POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009ee2afu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009ee2af LEAVE */
    s3_instruction(c, 0x009ee2b0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009ee2b0 RET 0x8 */
}
void fn_009ee2b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ee2b3u, 1u, 0x56ull, 0x0ull);
    {   /* 009ee2b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee2b4u, 1u, 0x57ull, 0x0ull);
    {   /* 009ee2b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee2b5u, 4u, 0x102474ffull, 0x0ull);
    {   /* 009ee2b5 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee2b9u, 3u, 0xfc718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xfffffffcu);  /* 009ee2b9 LEA ESI,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x009ee2bcu, 4u, 0x102474ffull, 0x0ull);
    {   /* 009ee2bc PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee2c0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009ee2c0 MOV ECX,ESI */
    s3_instruction(c, 0x009ee2c2u, 5u, 0xfffffaa0e8ull, 0x0ull);
    {   /* 009ee2c2 CALL 0x9edd67 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee2c7u);
        CALL_FN(009edd67);
    }
    s3_verify_return(c, 0x009ee2c7u);
    s3_instruction(c, 0x009ee2c7u, 4u, 0x102474ffull, 0x0ull);
    {   /* 009ee2c7 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee2cbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009ee2cb MOV ECX,ESI */
    s3_instruction(c, 0x009ee2cdu, 4u, 0x102474ffull, 0x0ull);
    {   /* 009ee2cd PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee2d1u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009ee2d1 MOV EDI,EAX */
    s3_instruction(c, 0x009ee2d3u, 5u, 0xfffffd36e8ull, 0x0ull);
    {   /* 009ee2d3 CALL 0x9ee00e */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee2d8u);
        CALL_FN(009ee00e);
    }
    s3_verify_return(c, 0x009ee2d8u);
    s3_instruction(c, 0x009ee2d8u, 2u, 0xc70bull, 0x0ull);
    {   /* 009ee2d8 OR EAX,EDI */
        uint32_t r_ = (c->r[0] | c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee2dau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee2e5; }  /* 009ee2da JE 0x9ee2e5 */
    s3_instruction(c, 0x009ee2dcu, 2u, 0x6aull, 0x0ull);
    {   /* 009ee2dc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee2deu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009ee2de MOV ECX,ESI */
    s3_instruction(c, 0x009ee2e0u, 5u, 0xffff21e4e8ull, 0x0ull);
    {   /* 009ee2e0 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee2e5u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009ee2e5u);
L_009ee2e5: ;
    s3_instruction(c, 0x009ee2e5u, 1u, 0x5full, 0x0ull);
    {   /* 009ee2e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ee2e6u, 2u, 0xc033ull, 0x0ull);
    {   /* 009ee2e6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee2e8u, 1u, 0x5eull, 0x0ull);
    {   /* 009ee2e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ee2e9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009ee2e9 RET 0x8 */
}
void fn_009ee2ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ee2ecu, 1u, 0x56ull, 0x0ull);
    {   /* 009ee2ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee2edu, 4u, 0x82474ffull, 0x0ull);
    {   /* 009ee2ed PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee2f1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009ee2f1 MOV ESI,ECX */
    s3_instruction(c, 0x009ee2f3u, 5u, 0xffff1ed0e8ull, 0x0ull);
    {   /* 009ee2f3 CALL 0x9e01c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee2f8u);
        recomp_call(c, 0x9e01c8u);
    }
    s3_verify_return(c, 0x009ee2f8u);
    s3_instruction(c, 0x009ee2f8u, 5u, 0x8247c83ull, 0x0ull);
    {   /* 009ee2f8 CMP dword ptr [ESP + 0x8],0x0 */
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
    s3_instruction(c, 0x009ee2fdu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ee30a; }  /* 009ee2fd JNE 0x9ee30a */
    s3_instruction(c, 0x009ee2ffu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 009ee2ff LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x009ee305u, 5u, 0xffef8b19e8ull, 0x0ull);
    {   /* 009ee305 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee30au);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x009ee30au);
L_009ee30a: ;
    s3_instruction(c, 0x009ee30au, 1u, 0x5eull, 0x0ull);
    {   /* 009ee30a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ee30bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009ee30b RET 0x4 */
}
void fn_009ee30e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ee30eu, 5u, 0xae7a78b8ull, 0x0ull);
    c->r[0] = 0xae7a78u;  /* 009ee30e MOV EAX,0xae7a78 */
    s3_instruction(c, 0x009ee313u, 5u, 0x72880e8ull, 0x0ull);
    {   /* 009ee313 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee318u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009ee318u);
    s3_instruction(c, 0x009ee318u, 3u, 0x48ec83ull, 0x0ull);
    {   /* 009ee318 SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x009ee31bu, 1u, 0x53ull, 0x0ull);
    {   /* 009ee31b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee31cu, 1u, 0x56ull, 0x0ull);
    {   /* 009ee31c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee31du, 1u, 0x57ull, 0x0ull);
    {   /* 009ee31d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee31eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009ee31e MOV EDI,ECX */
    s3_instruction(c, 0x009ee320u, 6u, 0x5a4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x5a4u));  /* 009ee320 MOV EAX,dword ptr [EDI + 0x5a4] */
    s3_instruction(c, 0x009ee326u, 3u, 0xfff883ull, 0x0ull);
    {   /* 009ee326 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x009ee329u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 009ee329 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x009ee32cu, 6u, 0x1c0840full, 0x0ull);
    if (c->eflags_zf) { goto L_009ee4f2; }  /* 009ee32c JE 0x9ee4f2 */
    s3_instruction(c, 0x009ee332u, 6u, 0x5bc8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x5bcu));  /* 009ee332 MOV ECX,dword ptr [EDI + 0x5bc] */
    s3_instruction(c, 0x009ee338u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 009ee338 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x009ee33bu, 3u, 0x81348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[0] * 4u);  /* 009ee33b LEA ESI,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x009ee33eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009ee33e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009ee341u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009ee341 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee343u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ee343 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ee345u, 6u, 0x1a7840full, 0x0ull);
    if (c->eflags_zf) { goto L_009ee4f2; }  /* 009ee345 JE 0x9ee4f2 */
    s3_instruction(c, 0x009ee34bu, 3u, 0x183966ull, 0x0ull);
    {   /* 009ee34b CMP word ptr [EAX],BX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee34eu, 6u, 0x19e840full, 0x0ull);
    if (c->eflags_zf) { goto L_009ee4f2; }  /* 009ee34e JE 0x9ee4f2 */
    s3_instruction(c, 0x009ee354u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009ee354 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009ee357u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 009ee357 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x009ee35au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009ee35a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009ee35eu, 5u, 0xffdb04a2e8ull, 0x0ull);
    {   /* 009ee35e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee363u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ee363u);
    s3_instruction(c, 0x009ee363u, 5u, 0x8e468ull, 0x0ull);
    {   /* 009ee363 PUSH 0x8e4 */
        uint32_t v_ = 0x8e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee368u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009ee368 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ee36bu, 1u, 0x51ull, 0x0ull);
    {   /* 009ee36b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee36cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ee36c MOV ECX,EAX */
    s3_instruction(c, 0x009ee36eu, 5u, 0xffa17f03e8ull, 0x0ull);
    {   /* 009ee36e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee373u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009ee373u);
    s3_instruction(c, 0x009ee373u, 3u, 0x476ffull, 0x0ull);
    {   /* 009ee373 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee376u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009ee376 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009ee378u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee378 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee379u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009ee379 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ee37cu, 1u, 0x50ull, 0x0ull);
    {   /* 009ee37c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee37du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009ee37d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009ee381u, 5u, 0xffa2849be8ull, 0x0ull);
    {   /* 009ee381 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee386u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x009ee386u);
    s3_instruction(c, 0x009ee386u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009ee386 ADD ESP,0xc */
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
    s3_instruction(c, 0x009ee389u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009ee389 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ee38cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009ee38c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009ee390u, 5u, 0xffa142c9e8ull, 0x0ull);
    {   /* 009ee390 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee395u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009ee395u);
    s3_instruction(c, 0x009ee395u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ee395 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ee398u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee398 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee399u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 009ee399 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x9ee39fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ee39fu);
    s3_instruction(c, 0x009ee39fu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009ee39f MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009ee3a4u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ee3a4 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ee3a7u, 1u, 0x56ull, 0x0ull);
    {   /* 009ee3a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee3a8u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee3a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee3a9u, 5u, 0xffa147dee8ull, 0x0ull);
    {   /* 009ee3a9 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee3aeu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009ee3aeu);
    s3_instruction(c, 0x009ee3aeu, 2u, 0xc33bull, 0x0ull);
    {   /* 009ee3ae CMP EAX,EBX */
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
    s3_instruction(c, 0x009ee3b0u, 1u, 0x59ull, 0x0ull);
    {   /* 009ee3b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ee3b1u, 1u, 0x59ull, 0x0ull);
    {   /* 009ee3b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ee3b2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ee3ba; }  /* 009ee3b2 JGE 0x9ee3ba */
    s3_instruction(c, 0x009ee3b4u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee3b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee3b5u, 5u, 0x71a2ae8ull, 0x0ull);
    {   /* 009ee3b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee3bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ee3bau);
L_009ee3ba: ;
    s3_instruction(c, 0x009ee3bau, 1u, 0x56ull, 0x0ull);
    {   /* 009ee3ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee3bbu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009ee3bb LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ee3beu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009ee3be MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009ee3c2u, 5u, 0xffa14bbee8ull, 0x0ull);
    {   /* 009ee3c2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee3c7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009ee3c7u);
    s3_instruction(c, 0x009ee3c7u, 1u, 0x53ull, 0x0ull);
    {   /* 009ee3c7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee3c8u, 1u, 0x53ull, 0x0ull);
    {   /* 009ee3c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee3c9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ee3c9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ee3ccu, 1u, 0x50ull, 0x0ull);
    {   /* 009ee3cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee3cdu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ee3cd LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ee3d0u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee3d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee3d1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009ee3d1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ee3d4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009ee3d4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009ee3d8u, 5u, 0xffa262afe8ull, 0x0ull);
    {   /* 009ee3d8 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee3ddu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x009ee3ddu);
    s3_instruction(c, 0x009ee3ddu, 1u, 0x51ull, 0x0ull);
    {   /* 009ee3dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee3deu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009ee3de MOV ECX,ESP */
    s3_instruction(c, 0x009ee3e0u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 009ee3e0 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x009ee3e3u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee3e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee3e4u, 5u, 0xffa14f99e8ull, 0x0ull);
    {   /* 009ee3e4 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee3e9u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x009ee3e9u);
    s3_instruction(c, 0x009ee3e9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ee3e9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ee3edu, 5u, 0xffa18080e8ull, 0x0ull);
    {   /* 009ee3ed CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee3f2u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009ee3f2u);
    s3_instruction(c, 0x009ee3f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ee3f2 MOV ECX,EAX */
    s3_instruction(c, 0x009ee3f4u, 5u, 0xffa14287e8ull, 0x0ull);
    {   /* 009ee3f4 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee3f9u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009ee3f9u);
    s3_instruction(c, 0x009ee3f9u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 009ee3f9 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ee3fcu, 1u, 0x51ull, 0x0ull);
    {   /* 009ee3fc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee3fdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ee3fd MOV ECX,EAX */
    s3_instruction(c, 0x009ee3ffu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009ee3ff MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009ee403u, 5u, 0xffa1568be8ull, 0x0ull);
    {   /* 009ee403 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee408u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009ee408u);
    s3_instruction(c, 0x009ee408u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ee408 MOV ECX,EAX */
    s3_instruction(c, 0x009ee40au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009ee40a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009ee40eu, 5u, 0xffa14e9fe8ull, 0x0ull);
    {   /* 009ee40e CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee413u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009ee413u);
    s3_instruction(c, 0x009ee413u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ee413 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ee415u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009ee415 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009ee418u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009ee418 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x009ee41bu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee43a; }  /* 009ee41b JE 0x9ee43a */
    s3_instruction(c, 0x009ee41du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009ee41d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ee420u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee420 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee421u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009ee421 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ee424u, 5u, 0xffa16e84e8ull, 0x0ull);
    {   /* 009ee424 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee429u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x009ee429u);
    s3_instruction(c, 0x009ee429u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ee429 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ee42bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ee43a; }  /* 009ee42b JGE 0x9ee43a */
    s3_instruction(c, 0x009ee42du, 5u, 0x800040023dull, 0x0ull);
    {   /* 009ee42d CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009ee432u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee43a; }  /* 009ee432 JE 0x9ee43a */
    s3_instruction(c, 0x009ee434u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee434 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee435u, 5u, 0x719aae8ull, 0x0ull);
    {   /* 009ee435 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee43au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ee43au);
L_009ee43a: ;
    s3_instruction(c, 0x009ee43au, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ee43a LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ee43du, 1u, 0x50ull, 0x0ull);
    {   /* 009ee43d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee43eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009ee43e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009ee442u, 5u, 0xffa144d6e8ull, 0x0ull);
    {   /* 009ee442 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee447u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ee447u);
    s3_instruction(c, 0x009ee447u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ee447 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ee449u, 1u, 0x59ull, 0x0ull);
    {   /* 009ee449 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ee44au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ee452; }  /* 009ee44a JGE 0x9ee452 */
    s3_instruction(c, 0x009ee44cu, 1u, 0x50ull, 0x0ull);
    {   /* 009ee44c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee44du, 5u, 0x71992e8ull, 0x0ull);
    {   /* 009ee44d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee452u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ee452u);
L_009ee452: ;
    s3_instruction(c, 0x009ee452u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ee452 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ee455u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee455 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee456u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009ee456 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009ee45au, 5u, 0xffa144bee8ull, 0x0ull);
    {   /* 009ee45a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee45fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ee45fu);
    s3_instruction(c, 0x009ee45fu, 2u, 0xc33bull, 0x0ull);
    {   /* 009ee45f CMP EAX,EBX */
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
    s3_instruction(c, 0x009ee461u, 1u, 0x59ull, 0x0ull);
    {   /* 009ee461 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ee462u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ee46a; }  /* 009ee462 JGE 0x9ee46a */
    s3_instruction(c, 0x009ee464u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee464 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee465u, 5u, 0x7197ae8ull, 0x0ull);
    {   /* 009ee465 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee46au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ee46au);
L_009ee46a: ;
    s3_instruction(c, 0x009ee46au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ee46a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ee46du, 1u, 0x50ull, 0x0ull);
    {   /* 009ee46d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee46eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009ee46e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009ee472u, 5u, 0xffa144a6e8ull, 0x0ull);
    {   /* 009ee472 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee477u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ee477u);
    s3_instruction(c, 0x009ee477u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ee477 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ee479u, 1u, 0x59ull, 0x0ull);
    {   /* 009ee479 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ee47au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ee482; }  /* 009ee47a JGE 0x9ee482 */
    s3_instruction(c, 0x009ee47cu, 1u, 0x50ull, 0x0ull);
    {   /* 009ee47c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee47du, 5u, 0x71962e8ull, 0x0ull);
    {   /* 009ee47d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee482u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ee482u);
L_009ee482: ;
    s3_instruction(c, 0x009ee482u, 5u, 0xffdb037ee8ull, 0x0ull);
    {   /* 009ee482 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee487u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ee487u);
    s3_instruction(c, 0x009ee487u, 5u, 0x4da68ull, 0x0ull);
    {   /* 009ee487 PUSH 0x4da */
        uint32_t v_ = 0x4dau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee48cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009ee48c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009ee48fu, 1u, 0x51ull, 0x0ull);
    {   /* 009ee48f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee490u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ee490 MOV ECX,EAX */
    s3_instruction(c, 0x009ee492u, 5u, 0xffa17ddfe8ull, 0x0ull);
    {   /* 009ee492 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee497u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009ee497u);
    s3_instruction(c, 0x009ee497u, 2u, 0x30ffull, 0x0ull);
    {   /* 009ee497 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee499u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009ee499 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009ee49du, 5u, 0xfff9b0e6e8ull, 0x0ull);
    {   /* 009ee49d CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee4a2u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x009ee4a2u);
    s3_instruction(c, 0x009ee4a2u, 1u, 0x59ull, 0x0ull);
    {   /* 009ee4a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ee4a3u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009ee4a3 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009ee4a6u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009ee4a6 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009ee4aau, 5u, 0xffa141afe8ull, 0x0ull);
    {   /* 009ee4aa CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee4afu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009ee4afu);
    s3_instruction(c, 0x009ee4afu, 1u, 0x51ull, 0x0ull);
    {   /* 009ee4af PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee4b0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009ee4b0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ee4b3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009ee4b3 MOV EAX,ESP */
    s3_instruction(c, 0x009ee4b5u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 009ee4b5 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x009ee4b7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009ee4b7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ee4bau, 2u, 0xc33bull, 0x0ull);
    {   /* 009ee4ba CMP EAX,EBX */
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
    s3_instruction(c, 0x009ee4bcu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009ee4bc MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009ee4bfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee4c7; }  /* 009ee4bf JE 0x9ee4c7 */
    s3_instruction(c, 0x009ee4c1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ee4c1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ee4c3u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee4c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee4c4u, 3u, 0x451ffull, 0x0ull);
    {   /* 009ee4c4 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ee4c7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ee4c7u);
L_009ee4c7: ;
    s3_instruction(c, 0x009ee4c7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009ee4c7 MOV ECX,EDI */
    s3_instruction(c, 0x009ee4c9u, 5u, 0xffffc46de8ull, 0x0ull);
    {   /* 009ee4c9 CALL 0x9ea93b */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee4ceu);
        recomp_call(c, 0x9ea93bu);
    }
    s3_verify_return(c, 0x009ee4ceu);
    s3_instruction(c, 0x009ee4ceu, 1u, 0x53ull, 0x0ull);
    {   /* 009ee4ce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee4cfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009ee4cf MOV ECX,EDI */
    s3_instruction(c, 0x009ee4d1u, 5u, 0xffff1ff3e8ull, 0x0ull);
    {   /* 009ee4d1 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee4d6u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009ee4d6u);
    s3_instruction(c, 0x009ee4d6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009ee4d6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ee4d9u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ee4d9 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ee4dbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009ee4db MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009ee4dfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee4e7; }  /* 009ee4df JE 0x9ee4e7 */
    s3_instruction(c, 0x009ee4e1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ee4e1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ee4e3u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee4e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee4e4u, 3u, 0x851ffull, 0x0ull);
    {   /* 009ee4e4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ee4e7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ee4e7u);
L_009ee4e7: ;
    s3_instruction(c, 0x009ee4e7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009ee4e7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ee4eau, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009ee4ea MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009ee4edu, 5u, 0xffa1416ce8ull, 0x0ull);
    {   /* 009ee4ed CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee4f2u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009ee4f2u);
L_009ee4f2: ;
    s3_instruction(c, 0x009ee4f2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009ee4f2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009ee4f5u, 1u, 0x5full, 0x0ull);
    {   /* 009ee4f5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ee4f6u, 1u, 0x5eull, 0x0ull);
    {   /* 009ee4f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ee4f7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009ee4f7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009ee4feu, 1u, 0x5bull, 0x0ull);
    {   /* 009ee4fe POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009ee4ffu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009ee4ff LEAVE */
    s3_instruction(c, 0x009ee500u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009ee500 RET */
}
void fn_009ee507(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ee507u, 5u, 0xae7ac4b8ull, 0x0ull);
    c->r[0] = 0xae7ac4u;  /* 009ee507 MOV EAX,0xae7ac4 */
    s3_instruction(c, 0x009ee50cu, 5u, 0x72687e8ull, 0x0ull);
    {   /* 009ee50c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee511u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009ee511u);
    s3_instruction(c, 0x009ee511u, 3u, 0x48ec83ull, 0x0ull);
    {   /* 009ee511 SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x009ee514u, 1u, 0x53ull, 0x0ull);
    {   /* 009ee514 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee515u, 1u, 0x56ull, 0x0ull);
    {   /* 009ee515 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee516u, 1u, 0x57ull, 0x0ull);
    {   /* 009ee516 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee517u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009ee517 MOV EDI,ECX */
    s3_instruction(c, 0x009ee519u, 3u, 0x7c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x7cu));  /* 009ee519 MOV EAX,dword ptr [EDI + 0x7c] */
    s3_instruction(c, 0x009ee51cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 009ee51c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee51eu, 2u, 0xc33bull, 0x0ull);
    {   /* 009ee51e CMP EAX,EBX */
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
    s3_instruction(c, 0x009ee520u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 009ee520 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x009ee523u, 6u, 0x1a7840full, 0x0ull);
    if (c->eflags_zf) { goto L_009ee6d0; }  /* 009ee523 JE 0x9ee6d0 */
    s3_instruction(c, 0x009ee529u, 3u, 0x183966ull, 0x0ull);
    {   /* 009ee529 CMP word ptr [EAX],BX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee52cu, 6u, 0x19e840full, 0x0ull);
    if (c->eflags_zf) { goto L_009ee6d0; }  /* 009ee52c JE 0x9ee6d0 */
    s3_instruction(c, 0x009ee532u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009ee532 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009ee535u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 009ee535 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x009ee538u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009ee538 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009ee53cu, 5u, 0xffdb02c4e8ull, 0x0ull);
    {   /* 009ee53c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee541u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ee541u);
    s3_instruction(c, 0x009ee541u, 5u, 0x8e468ull, 0x0ull);
    {   /* 009ee541 PUSH 0x8e4 */
        uint32_t v_ = 0x8e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee546u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009ee546 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ee549u, 1u, 0x51ull, 0x0ull);
    {   /* 009ee549 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee54au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ee54a MOV ECX,EAX */
    s3_instruction(c, 0x009ee54cu, 5u, 0xffa17d25e8ull, 0x0ull);
    {   /* 009ee54c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee551u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009ee551u);
    s3_instruction(c, 0x009ee551u, 3u, 0x7c77ffull, 0x0ull);
    {   /* 009ee551 PUSH dword ptr [EDI + 0x7c] */
        uint32_t v_ = rd32((c->r[7] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee554u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009ee554 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009ee556u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee556 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee557u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009ee557 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ee55au, 1u, 0x50ull, 0x0ull);
    {   /* 009ee55a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee55bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009ee55b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009ee55fu, 5u, 0xffa282bde8ull, 0x0ull);
    {   /* 009ee55f CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee564u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x009ee564u);
    s3_instruction(c, 0x009ee564u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009ee564 ADD ESP,0xc */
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
    s3_instruction(c, 0x009ee567u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009ee567 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ee56au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009ee56a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009ee56eu, 5u, 0xffa140ebe8ull, 0x0ull);
    {   /* 009ee56e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee573u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009ee573u);
    s3_instruction(c, 0x009ee573u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ee573 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ee576u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee576 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee577u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 009ee577 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x9ee57du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ee57du);
    s3_instruction(c, 0x009ee57du, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009ee57d MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009ee582u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ee582 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ee585u, 1u, 0x56ull, 0x0ull);
    {   /* 009ee585 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee586u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee586 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee587u, 5u, 0xffa14600e8ull, 0x0ull);
    {   /* 009ee587 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee58cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009ee58cu);
    s3_instruction(c, 0x009ee58cu, 2u, 0xc33bull, 0x0ull);
    {   /* 009ee58c CMP EAX,EBX */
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
    s3_instruction(c, 0x009ee58eu, 1u, 0x59ull, 0x0ull);
    {   /* 009ee58e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ee58fu, 1u, 0x59ull, 0x0ull);
    {   /* 009ee58f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ee590u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ee598; }  /* 009ee590 JGE 0x9ee598 */
    s3_instruction(c, 0x009ee592u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee592 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee593u, 5u, 0x7184ce8ull, 0x0ull);
    {   /* 009ee593 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee598u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ee598u);
L_009ee598: ;
    s3_instruction(c, 0x009ee598u, 1u, 0x56ull, 0x0ull);
    {   /* 009ee598 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee599u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 009ee599 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ee59cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009ee59c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009ee5a0u, 5u, 0xffa149e0e8ull, 0x0ull);
    {   /* 009ee5a0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee5a5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009ee5a5u);
    s3_instruction(c, 0x009ee5a5u, 1u, 0x53ull, 0x0ull);
    {   /* 009ee5a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee5a6u, 1u, 0x53ull, 0x0ull);
    {   /* 009ee5a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee5a7u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ee5a7 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ee5aau, 1u, 0x50ull, 0x0ull);
    {   /* 009ee5aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee5abu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ee5ab LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ee5aeu, 1u, 0x50ull, 0x0ull);
    {   /* 009ee5ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee5afu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009ee5af LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ee5b2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009ee5b2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009ee5b6u, 5u, 0xffa260d1e8ull, 0x0ull);
    {   /* 009ee5b6 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee5bbu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x009ee5bbu);
    s3_instruction(c, 0x009ee5bbu, 1u, 0x51ull, 0x0ull);
    {   /* 009ee5bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee5bcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009ee5bc MOV ECX,ESP */
    s3_instruction(c, 0x009ee5beu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 009ee5be MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x009ee5c1u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee5c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee5c2u, 5u, 0xffa14dbbe8ull, 0x0ull);
    {   /* 009ee5c2 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee5c7u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x009ee5c7u);
    s3_instruction(c, 0x009ee5c7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ee5c7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ee5cbu, 5u, 0xffa17ea2e8ull, 0x0ull);
    {   /* 009ee5cb CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee5d0u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x009ee5d0u);
    s3_instruction(c, 0x009ee5d0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ee5d0 MOV ECX,EAX */
    s3_instruction(c, 0x009ee5d2u, 5u, 0xffa140a9e8ull, 0x0ull);
    {   /* 009ee5d2 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee5d7u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x009ee5d7u);
    s3_instruction(c, 0x009ee5d7u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 009ee5d7 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ee5dau, 1u, 0x51ull, 0x0ull);
    {   /* 009ee5da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee5dbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ee5db MOV ECX,EAX */
    s3_instruction(c, 0x009ee5ddu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009ee5dd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009ee5e1u, 5u, 0xffa154ade8ull, 0x0ull);
    {   /* 009ee5e1 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee5e6u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x009ee5e6u);
    s3_instruction(c, 0x009ee5e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ee5e6 MOV ECX,EAX */
    s3_instruction(c, 0x009ee5e8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009ee5e8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009ee5ecu, 5u, 0xffa14cc1e8ull, 0x0ull);
    {   /* 009ee5ec CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee5f1u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009ee5f1u);
    s3_instruction(c, 0x009ee5f1u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ee5f1 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ee5f3u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009ee5f3 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009ee5f6u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009ee5f6 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x009ee5f9u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee618; }  /* 009ee5f9 JE 0x9ee618 */
    s3_instruction(c, 0x009ee5fbu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009ee5fb LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009ee5feu, 1u, 0x50ull, 0x0ull);
    {   /* 009ee5fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee5ffu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009ee5ff LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ee602u, 5u, 0xffa16ca6e8ull, 0x0ull);
    {   /* 009ee602 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee607u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x009ee607u);
    s3_instruction(c, 0x009ee607u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ee607 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ee609u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ee618; }  /* 009ee609 JGE 0x9ee618 */
    s3_instruction(c, 0x009ee60bu, 5u, 0x800040023dull, 0x0ull);
    {   /* 009ee60b CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009ee610u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee618; }  /* 009ee610 JE 0x9ee618 */
    s3_instruction(c, 0x009ee612u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee612 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee613u, 5u, 0x717cce8ull, 0x0ull);
    {   /* 009ee613 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee618u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ee618u);
L_009ee618: ;
    s3_instruction(c, 0x009ee618u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 009ee618 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x009ee61bu, 1u, 0x50ull, 0x0ull);
    {   /* 009ee61b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee61cu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009ee61c MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009ee620u, 5u, 0xffa142f8e8ull, 0x0ull);
    {   /* 009ee620 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee625u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ee625u);
    s3_instruction(c, 0x009ee625u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ee625 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ee627u, 1u, 0x59ull, 0x0ull);
    {   /* 009ee627 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ee628u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ee630; }  /* 009ee628 JGE 0x9ee630 */
    s3_instruction(c, 0x009ee62au, 1u, 0x50ull, 0x0ull);
    {   /* 009ee62a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee62bu, 5u, 0x717b4e8ull, 0x0ull);
    {   /* 009ee62b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee630u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ee630u);
L_009ee630: ;
    s3_instruction(c, 0x009ee630u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009ee630 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009ee633u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee633 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee634u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009ee634 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009ee638u, 5u, 0xffa142e0e8ull, 0x0ull);
    {   /* 009ee638 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee63du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ee63du);
    s3_instruction(c, 0x009ee63du, 2u, 0xc33bull, 0x0ull);
    {   /* 009ee63d CMP EAX,EBX */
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
    s3_instruction(c, 0x009ee63fu, 1u, 0x59ull, 0x0ull);
    {   /* 009ee63f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ee640u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ee648; }  /* 009ee640 JGE 0x9ee648 */
    s3_instruction(c, 0x009ee642u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee642 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee643u, 5u, 0x7179ce8ull, 0x0ull);
    {   /* 009ee643 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee648u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ee648u);
L_009ee648: ;
    s3_instruction(c, 0x009ee648u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 009ee648 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009ee64bu, 1u, 0x50ull, 0x0ull);
    {   /* 009ee64b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee64cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009ee64c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009ee650u, 5u, 0xffa142c8e8ull, 0x0ull);
    {   /* 009ee650 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee655u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009ee655u);
    s3_instruction(c, 0x009ee655u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ee655 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ee657u, 1u, 0x59ull, 0x0ull);
    {   /* 009ee657 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ee658u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ee660; }  /* 009ee658 JGE 0x9ee660 */
    s3_instruction(c, 0x009ee65au, 1u, 0x50ull, 0x0ull);
    {   /* 009ee65a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee65bu, 5u, 0x71784e8ull, 0x0ull);
    {   /* 009ee65b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee660u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009ee660u);
L_009ee660: ;
    s3_instruction(c, 0x009ee660u, 5u, 0xffdb01a0e8ull, 0x0ull);
    {   /* 009ee660 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee665u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ee665u);
    s3_instruction(c, 0x009ee665u, 5u, 0x4da68ull, 0x0ull);
    {   /* 009ee665 PUSH 0x4da */
        uint32_t v_ = 0x4dau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee66au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009ee66a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009ee66du, 1u, 0x51ull, 0x0ull);
    {   /* 009ee66d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee66eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ee66e MOV ECX,EAX */
    s3_instruction(c, 0x009ee670u, 5u, 0xffa17c01e8ull, 0x0ull);
    {   /* 009ee670 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee675u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x009ee675u);
    s3_instruction(c, 0x009ee675u, 2u, 0x30ffull, 0x0ull);
    {   /* 009ee675 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee677u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009ee677 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009ee67bu, 5u, 0xfff9af08e8ull, 0x0ull);
    {   /* 009ee67b CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee680u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x009ee680u);
    s3_instruction(c, 0x009ee680u, 1u, 0x59ull, 0x0ull);
    {   /* 009ee680 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ee681u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009ee681 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009ee684u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009ee684 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009ee688u, 5u, 0xffa13fd1e8ull, 0x0ull);
    {   /* 009ee688 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee68du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009ee68du);
    s3_instruction(c, 0x009ee68du, 1u, 0x51ull, 0x0ull);
    {   /* 009ee68d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee68eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009ee68e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ee691u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009ee691 MOV EAX,ESP */
    s3_instruction(c, 0x009ee693u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 009ee693 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x009ee695u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009ee695 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ee698u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ee698 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ee69au, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009ee69a MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009ee69du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee6a5; }  /* 009ee69d JE 0x9ee6a5 */
    s3_instruction(c, 0x009ee69fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ee69f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ee6a1u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee6a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee6a2u, 3u, 0x451ffull, 0x0ull);
    {   /* 009ee6a2 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ee6a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ee6a5u);
L_009ee6a5: ;
    s3_instruction(c, 0x009ee6a5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009ee6a5 MOV ECX,EDI */
    s3_instruction(c, 0x009ee6a7u, 5u, 0xffffc28fe8ull, 0x0ull);
    {   /* 009ee6a7 CALL 0x9ea93b */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee6acu);
        recomp_call(c, 0x9ea93bu);
    }
    s3_verify_return(c, 0x009ee6acu);
    s3_instruction(c, 0x009ee6acu, 1u, 0x53ull, 0x0ull);
    {   /* 009ee6ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee6adu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009ee6ad MOV ECX,EDI */
    s3_instruction(c, 0x009ee6afu, 5u, 0xffff1e15e8ull, 0x0ull);
    {   /* 009ee6af CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee6b4u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009ee6b4u);
    s3_instruction(c, 0x009ee6b4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009ee6b4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ee6b7u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ee6b7 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ee6b9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009ee6b9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009ee6bdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee6c5; }  /* 009ee6bd JE 0x9ee6c5 */
    s3_instruction(c, 0x009ee6bfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009ee6bf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009ee6c1u, 1u, 0x50ull, 0x0ull);
    {   /* 009ee6c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee6c2u, 3u, 0x851ffull, 0x0ull);
    {   /* 009ee6c2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ee6c5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ee6c5u);
L_009ee6c5: ;
    s3_instruction(c, 0x009ee6c5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009ee6c5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ee6c8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009ee6c8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009ee6cbu, 5u, 0xffa13f8ee8ull, 0x0ull);
    {   /* 009ee6cb CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee6d0u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009ee6d0u);
L_009ee6d0: ;
    s3_instruction(c, 0x009ee6d0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009ee6d0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009ee6d3u, 1u, 0x5full, 0x0ull);
    {   /* 009ee6d3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ee6d4u, 1u, 0x5eull, 0x0ull);
    {   /* 009ee6d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ee6d5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009ee6d5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009ee6dcu, 1u, 0x5bull, 0x0ull);
    {   /* 009ee6dc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009ee6ddu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009ee6dd LEAVE */
    s3_instruction(c, 0x009ee6deu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009ee6de RET */
}
void fn_009ee6e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ee6e5u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009ee6e5 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009ee6e9u, 5u, 0x2022dull, 0x0ull);
    {   /* 009ee6e9 SUB EAX,0x202 */
        uint32_t a_ = c->r[0], b_ = 0x202u;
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
    s3_instruction(c, 0x009ee6eeu, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee70c; }  /* 009ee6ee JE 0x9ee70c */
    s3_instruction(c, 0x009ee6f0u, 3u, 0x3e883ull, 0x0ull);
    {   /* 009ee6f0 SUB EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x009ee6f3u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee702; }  /* 009ee6f3 JE 0x9ee702 */
    s3_instruction(c, 0x009ee6f5u, 6u, 0x84c181ull, 0x0ull);
    {   /* 009ee6f5 ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x009ee6fbu, 5u, 0xffef8723e8ull, 0x0ull);
    {   /* 009ee6fb CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee700u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x009ee700u);
    s3_instruction(c, 0x009ee700u, 2u, 0x12ebull, 0x0ull);
    goto L_009ee714;  /* 009ee700 JMP 0x9ee714 */
L_009ee702: ;
    s3_instruction(c, 0x009ee702u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 009ee702 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x009ee705u, 5u, 0xfffffdfde8ull, 0x0ull);
    {   /* 009ee705 CALL 0x9ee507 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee70au);
        CALL_FN(009ee507);
    }
    s3_verify_return(c, 0x009ee70au);
    s3_instruction(c, 0x009ee70au, 2u, 0x8ebull, 0x0ull);
    goto L_009ee714;  /* 009ee70a JMP 0x9ee714 */
L_009ee70c: ;
    s3_instruction(c, 0x009ee70cu, 3u, 0xfcc183ull, 0x0ull);
    {   /* 009ee70c ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x009ee70fu, 5u, 0xfffffbfae8ull, 0x0ull);
    {   /* 009ee70f CALL 0x9ee30e */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee714u);
        CALL_FN(009ee30e);
    }
    s3_verify_return(c, 0x009ee714u);
L_009ee714: ;
    s3_instruction(c, 0x009ee714u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009ee714 RET 0x10 */
}
void fn_009ee717(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ee717u, 1u, 0x55ull, 0x0ull);
    {   /* 009ee717 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee718u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009ee718 MOV EBP,ESP */
    s3_instruction(c, 0x009ee71au, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 009ee71a TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee71eu, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ee76e; }  /* 009ee71e JNE 0x9ee76e */
    s3_instruction(c, 0x009ee720u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 009ee720 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009ee723u, 6u, 0xbed5a0158bull, 0x0ull);
    c->r[2] = rd32(0xbed5a0u);  /* 009ee723 MOV EDX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x009ee729u, 3u, 0x10e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x10u);  /* 009ee729 SHR EAX,0x10 */
    s3_instruction(c, 0x009ee72cu, 5u, 0xff25ull, 0x0ull);
    {   /* 009ee72c AND EAX,0xff */
        uint32_t r_ = (c->r[0] & 0xffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee731u, 3u, 0x36f883ull, 0x0ull);
    {   /* 009ee731 CMP EAX,0x36 */
        uint32_t a_ = c->r[0], b_ = 0x36u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee734u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ee739; }  /* 009ee734 JNE 0x9ee739 */
    s3_instruction(c, 0x009ee736u, 2u, 0x2a6aull, 0x0ull);
    {   /* 009ee736 PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee738u, 1u, 0x58ull, 0x0ull);
    {   /* 009ee738 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_009ee739: ;
    s3_instruction(c, 0x009ee739u, 4u, 0x482548dull, 0x0ull);
    c->r[2] = (c->r[2] + c->r[0] * 4u + 0x4u);  /* 009ee739 LEA EDX,dword ptr [EDX + EAX*0x4 + 0x4] */
    s3_instruction(c, 0x009ee73du, 5u, 0x501107c83ull, 0x0ull);
    {   /* 009ee73d CMP dword ptr [EAX + EDX*0x1 + 0x1],0x5 */
        uint32_t ad_ = (c->r[0] + c->r[2] + 0x1u);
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
    s3_instruction(c, 0x009ee742u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee761; }  /* 009ee742 JE 0x9ee761 */
    s3_instruction(c, 0x009ee744u, 4u, 0x1b087d83ull, 0x0ull);
    {   /* 009ee744 CMP dword ptr [EBP + 0x8],0x1b */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee748u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ee76e; }  /* 009ee748 JNE 0x9ee76e */
    s3_instruction(c, 0x009ee74au, 3u, 0x78418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x78u));  /* 009ee74a MOV EAX,dword ptr [ECX + 0x78] */
    s3_instruction(c, 0x009ee74du, 2u, 0xc085ull, 0x0ull);
    {   /* 009ee74d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee74fu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee76e; }  /* 009ee74f JE 0x9ee76e */
    s3_instruction(c, 0x009ee751u, 4u, 0x388366ull, 0x0ull);
    {   /* 009ee751 CMP word ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ee755u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ee76e; }  /* 009ee755 JE 0x9ee76e */
    s3_instruction(c, 0x009ee757u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 009ee757 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x009ee75au, 5u, 0xfffffda8e8ull, 0x0ull);
    {   /* 009ee75a CALL 0x9ee507 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee75fu);
        CALL_FN(009ee507);
    }
    s3_verify_return(c, 0x009ee75fu);
    s3_instruction(c, 0x009ee75fu, 2u, 0x18ebull, 0x0ull);
    goto L_009ee779;  /* 009ee75f JMP 0x9ee779 */
L_009ee761: ;
    s3_instruction(c, 0x009ee761u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 009ee761 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x009ee764u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 009ee764 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x009ee767u, 2u, 0x16aull, 0x0ull);
    {   /* 009ee767 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee769u, 3u, 0x3450ffull, 0x0ull);
    {   /* 009ee769 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x9ee76cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ee76cu);
    s3_instruction(c, 0x009ee76cu, 2u, 0xbebull, 0x0ull);
    goto L_009ee779;  /* 009ee76c JMP 0x9ee779 */
L_009ee76e: ;
    s3_instruction(c, 0x009ee76eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 009ee76e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee771u, 3u, 0x875ffull, 0x0ull);
    {   /* 009ee771 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ee774u, 5u, 0xffaff5a8e8ull, 0x0ull);
    {   /* 009ee774 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ee779u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x009ee779u);
L_009ee779: ;
    s3_instruction(c, 0x009ee779u, 1u, 0x5dull, 0x0ull);
    {   /* 009ee779 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009ee77au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009ee77a RET 0x8 */
}
