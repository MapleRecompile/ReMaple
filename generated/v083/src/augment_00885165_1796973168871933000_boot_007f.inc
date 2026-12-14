#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007f00e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f00e2u, 6u, 0x8c818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8cu));  /* 007f00e2 MOV EAX,dword ptr [ECX + 0x8c] */
    s3_instruction(c, 0x007f00e8u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 007f00e8 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007f00ecu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007f00ec MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x007f00eeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f00ee RET 0x4 */
}
void fn_007f02ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f02bau, 5u, 0xabe970b8ull, 0x0ull);
    c->r[0] = 0xabe970u;  /* 007f02ba MOV EAX,0xabe970 */
    s3_instruction(c, 0x007f02bfu, 5u, 0x2708d4e8ull, 0x0ull);
    {   /* 007f02bf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f02c4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f02c4u);
    s3_instruction(c, 0x007f02c4u, 6u, 0x11cec81ull, 0x0ull);
    {   /* 007f02c4 SUB ESP,0x11c */
        uint32_t a_ = c->r[4], b_ = 0x11cu;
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
    s3_instruction(c, 0x007f02cau, 1u, 0x53ull, 0x0ull);
    {   /* 007f02ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f02cbu, 1u, 0x56ull, 0x0ull);
    {   /* 007f02cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f02ccu, 1u, 0x57ull, 0x0ull);
    {   /* 007f02cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f02cdu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007f02cd LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007f02d0u, 5u, 0xf6a68ull, 0x0ull);
    {   /* 007f02d0 PUSH 0xf6a */
        uint32_t v_ = 0xf6au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f02d5u, 1u, 0x50ull, 0x0ull);
    {   /* 007f02d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f02d6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f02d6 MOV ESI,ECX */
    s3_instruction(c, 0x007f02d8u, 5u, 0xfffae528e8ull, 0x0ull);
    {   /* 007f02d8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f02ddu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f02ddu);
    s3_instruction(c, 0x007f02ddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f02dd MOV ECX,EAX */
    s3_instruction(c, 0x007f02dfu, 5u, 0xffc15f92e8ull, 0x0ull);
    {   /* 007f02df CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f02e4u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007f02e4u);
    s3_instruction(c, 0x007f02e4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007f02e4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f02e6u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007f02e6 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007f02e9u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 007f02e9 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x007f02ecu, 7u, 0x1d045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x1u));  /* 007f02ec MOV dword ptr [EBP + -0x30],0x1 */
    s3_instruction(c, 0x007f02f3u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 007f02f3 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x007f02f6u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 007f02f6 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x007f02f9u, 6u, 0xa0be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xa0u));  /* 007f02f9 MOV EDI,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007f02ffu, 2u, 0xdff7ull, 0x0ull);
    {   /* 007f02ff NEG EDI */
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
    s3_instruction(c, 0x007f0301u, 2u, 0xff1bull, 0x0ull);
    {   /* 007f0301 SBB EDI,EDI */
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
    s3_instruction(c, 0x007f0303u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f0303 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f0306u, 5u, 0x3c668ull, 0x0ull);
    {   /* 007f0306 PUSH 0x3c6 */
        uint32_t v_ = 0x3c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f030bu, 3u, 0xae783ull, 0x0ull);
    {   /* 007f030b AND EDI,0xa */
        uint32_t r_ = (c->r[7] & 0xau) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f030eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f030e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f030fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f030f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f0313u, 6u, 0xd0c781ull, 0x0ull);
    {   /* 007f0313 ADD EDI,0xd0 */
        uint32_t a_ = c->r[7], b_ = 0xd0u;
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
    s3_instruction(c, 0x007f0319u, 5u, 0xfffae4e7e8ull, 0x0ull);
    {   /* 007f0319 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f031eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f031eu);
    s3_instruction(c, 0x007f031eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f031e MOV ECX,EAX */
    s3_instruction(c, 0x007f0320u, 5u, 0xffc15f51e8ull, 0x0ull);
    {   /* 007f0320 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0325u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007f0325u);
    s3_instruction(c, 0x007f0325u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f0325 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f0327u, 5u, 0xb3849c68ull, 0x0ull);
    {   /* 007f0327 PUSH 0xb3849c */
        uint32_t v_ = 0xb3849cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f032cu, 3u, 0xe075ffull, 0x0ull);
    {   /* 007f032c PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f032fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f032f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f0333u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0333 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0334u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007f0334 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007f0337u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0337 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0338u, 5u, 0xffc264e4e8ull, 0x0ull);
    {   /* 007f0338 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f033du);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007f033du);
    s3_instruction(c, 0x007f033du, 3u, 0x10c483ull, 0x0ull);
    {   /* 007f033d ADD ESP,0x10 */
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
    s3_instruction(c, 0x007f0340u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f0340 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f0343u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f0343 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f0347u, 5u, 0xffc12312e8ull, 0x0ull);
    {   /* 007f0347 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f034cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007f034cu);
    s3_instruction(c, 0x007f034cu, 5u, 0x5a468ull, 0x0ull);
    {   /* 007f034c PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0351u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f0351 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f0356u, 5u, 0xffc12d0ae8ull, 0x0ull);
    {   /* 007f0356 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f035bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f035bu);
    TAIL_FN(007f035b); return;
}
void fn_007f035b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f035bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f035b MOV ECX,EAX */
    s3_instruction(c, 0x007f035du, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007f035d MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007f0360u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007f0360 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0362u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f0362 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f0366u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f036f; }  /* 007f0366 JE 0x7f036f */
    s3_instruction(c, 0x007f0368u, 5u, 0xffc35577e8ull, 0x0ull);
    {   /* 007f0368 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f036du);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007f036du);
    s3_instruction(c, 0x007f036du, 2u, 0x2ebull, 0x0ull);
    goto L_007f0371;  /* 007f036d JMP 0x7f0371 */
L_007f036f: ;
    s3_instruction(c, 0x007f036fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007f036f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f0371: ;
    s3_instruction(c, 0x007f0371u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0371 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0372u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 007f0372 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007f0378u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f0378 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f037cu, 5u, 0xffc3817ee8ull, 0x0ull);
    {   /* 007f037c CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0381u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007f0381u);
    s3_instruction(c, 0x007f0381u, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 007f0381 MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007f0387u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f0387 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f0389u, 3u, 0xd0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd0u);  /* 007f0389 LEA EDX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007f038cu, 1u, 0x52ull, 0x0ull);
    {   /* 007f038c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f038du, 1u, 0x53ull, 0x0ull);
    {   /* 007f038d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f038eu, 1u, 0x57ull, 0x0ull);
    {   /* 007f038e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f038fu, 2u, 0x3c6aull, 0x0ull);
    {   /* 007f038f PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0391u, 2u, 0x16aull, 0x0ull);
    {   /* 007f0391 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0393u, 1u, 0x56ull, 0x0ull);
    {   /* 007f0393 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0394u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007f0394 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f0397u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f0397u);
    s3_instruction(c, 0x007f0397u, 6u, 0xa0be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xa0u));  /* 007f0397 MOV EDI,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007f039du, 2u, 0xdff7ull, 0x0ull);
    {   /* 007f039d NEG EDI */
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
    s3_instruction(c, 0x007f039fu, 2u, 0xff1bull, 0x0ull);
    {   /* 007f039f SBB EDI,EDI */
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
    s3_instruction(c, 0x007f03a1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f03a1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f03a4u, 5u, 0x3c668ull, 0x0ull);
    {   /* 007f03a4 PUSH 0x3c6 */
        uint32_t v_ = 0x3c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f03a9u, 3u, 0xae783ull, 0x0ull);
    {   /* 007f03a9 AND EDI,0xa */
        uint32_t r_ = (c->r[7] & 0xau) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f03acu, 1u, 0x50ull, 0x0ull);
    {   /* 007f03ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f03adu, 6u, 0xd0c781ull, 0x0ull);
    {   /* 007f03ad ADD EDI,0xd0 */
        uint32_t a_ = c->r[7], b_ = 0xd0u;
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
    s3_instruction(c, 0x007f03b3u, 5u, 0xfffae44de8ull, 0x0ull);
    {   /* 007f03b3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f03b8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f03b8u);
    s3_instruction(c, 0x007f03b8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f03b8 MOV ECX,EAX */
    s3_instruction(c, 0x007f03bau, 5u, 0xffc15eb7e8ull, 0x0ull);
    {   /* 007f03ba CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f03bfu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007f03bfu);
    s3_instruction(c, 0x007f03bfu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f03bf MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f03c1u, 5u, 0xb3848868ull, 0x0ull);
    {   /* 007f03c1 PUSH 0xb38488 */
        uint32_t v_ = 0xb38488u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f03c6u, 3u, 0xe075ffull, 0x0ull);
    {   /* 007f03c6 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f03c9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007f03c9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f03cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007f03cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f03ceu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007f03ce LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007f03d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007f03d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f03d2u, 5u, 0xffc2644ae8ull, 0x0ull);
    {   /* 007f03d2 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f03d7u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007f03d7u);
    s3_instruction(c, 0x007f03d7u, 3u, 0x10c483ull, 0x0ull);
    {   /* 007f03d7 ADD ESP,0x10 */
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
    s3_instruction(c, 0x007f03dau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f03da LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f03ddu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f03dd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f03e1u, 5u, 0xffc12278e8ull, 0x0ull);
    {   /* 007f03e1 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f03e6u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007f03e6u);
    s3_instruction(c, 0x007f03e6u, 5u, 0x5a468ull, 0x0ull);
    {   /* 007f03e6 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f03ebu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f03eb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f03f0u, 5u, 0xffc12c70e8ull, 0x0ull);
    {   /* 007f03f0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f03f5u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f03f5u);
    s3_instruction(c, 0x007f03f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f03f5 MOV ECX,EAX */
    s3_instruction(c, 0x007f03f7u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007f03f7 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007f03fau, 2u, 0xcb3bull, 0x0ull);
    {   /* 007f03fa CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f03fcu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007f03fc MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007f0400u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0409; }  /* 007f0400 JE 0x7f0409 */
    s3_instruction(c, 0x007f0402u, 5u, 0xffc354dde8ull, 0x0ull);
    {   /* 007f0402 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0407u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007f0407u);
    s3_instruction(c, 0x007f0407u, 2u, 0x2ebull, 0x0ull);
    goto L_007f040b;  /* 007f0407 JMP 0x7f040b */
L_007f0409: ;
    s3_instruction(c, 0x007f0409u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f0409 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f040b: ;
    s3_instruction(c, 0x007f040bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f040b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f040cu, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 007f040c LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007f0412u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f0412 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f0416u, 5u, 0xffc380e4e8ull, 0x0ull);
    {   /* 007f0416 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7f041bu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007f041bu);
    TAIL_FN(007f041b); return;
}
void fn_007f041b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f041bu, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 007f041b MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007f0421u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f0421 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f0423u, 3u, 0xd0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd0u);  /* 007f0423 LEA EDX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007f0426u, 1u, 0x52ull, 0x0ull);
    {   /* 007f0426 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0427u, 1u, 0x53ull, 0x0ull);
    {   /* 007f0427 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0428u, 1u, 0x57ull, 0x0ull);
    {   /* 007f0428 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0429u, 2u, 0x6e6aull, 0x0ull);
    {   /* 007f0429 PUSH 0x6e */
        uint32_t v_ = 0x6eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f042bu, 2u, 0x26aull, 0x0ull);
    {   /* 007f042b PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f042du, 1u, 0x5full, 0x0ull);
    {   /* 007f042d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f042eu, 1u, 0x57ull, 0x0ull);
    {   /* 007f042e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f042fu, 1u, 0x56ull, 0x0ull);
    {   /* 007f042f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0430u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007f0430 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f0433u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f0433u);
    s3_instruction(c, 0x007f0433u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 007f0433 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x007f0439u, 5u, 0xffcd8921e8ull, 0x0ull);
    {   /* 007f0439 CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x7f043eu);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x007f043eu);
    s3_instruction(c, 0x007f043eu, 4u, 0xff8c4d83ull, 0x0ull);
    {   /* 007f043e OR dword ptr [EBP + -0x74],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffff8cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0442u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007f0442 MOV EAX,EDI */
    s3_instruction(c, 0x007f0444u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f0444 MOV ECX,EDI */
    s3_instruction(c, 0x007f0446u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 007f0446 MOV EDX,EDI */
    s3_instruction(c, 0x007f0448u, 6u, 0xffffff6c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[0]));  /* 007f0448 MOV dword ptr [EBP + -0x94],EAX */
    s3_instruction(c, 0x007f044eu, 5u, 0x1597bfull, 0x0ull);
    c->r[7] = 0x1597u;  /* 007f044e MOV EDI,0x1597 */
    s3_instruction(c, 0x007f0453u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007f0453 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f0456u, 1u, 0x57ull, 0x0ull);
    {   /* 007f0456 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0457u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0457 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0458u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007f0458 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f045cu, 6u, 0xffffff709d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[3]));  /* 007f045c MOV dword ptr [EBP + -0x90],EBX */
    s3_instruction(c, 0x007f0462u, 6u, 0xffffff748d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(c->r[1]));  /* 007f0462 MOV dword ptr [EBP + -0x8c],ECX */
    s3_instruction(c, 0x007f0468u, 6u, 0xffffff789589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[2]));  /* 007f0468 MOV dword ptr [EBP + -0x88],EDX */
    s3_instruction(c, 0x007f046eu, 7u, 0xff0000008445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(0xff000000u));  /* 007f046e MOV dword ptr [EBP + -0x7c],0xff000000 */
    s3_instruction(c, 0x007f0475u, 5u, 0xfffae38be8ull, 0x0ull);
    {   /* 007f0475 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f047au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f047au);
    s3_instruction(c, 0x007f047au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f047a MOV ECX,EAX */
    s3_instruction(c, 0x007f047cu, 5u, 0xffc15e11e8ull, 0x0ull);
    {   /* 007f047c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0481u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007f0481u);
    s3_instruction(c, 0x007f0481u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f0481 MOV ECX,EAX */
    s3_instruction(c, 0x007f0483u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 007f0483 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x007f0486u, 5u, 0xffc233ede8ull, 0x0ull);
    {   /* 007f0486 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f048bu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x007f048bu);
    s3_instruction(c, 0x007f048bu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 007f048b LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x007f0491u, 5u, 0xffc12904e8ull, 0x0ull);
    {   /* 007f0491 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0496u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007f0496u);
    s3_instruction(c, 0x007f0496u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007f0496 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f0499u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 007f0499 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f049cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 007f049c CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f049eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f049e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f04a0u, 6u, 0xffffff7c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[0]));  /* 007f04a0 MOV dword ptr [EBP + -0x84],EAX */
    s3_instruction(c, 0x007f04a6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f04ad; }  /* 007f04a6 JE 0x7f04ad */
    s3_instruction(c, 0x007f04a8u, 5u, 0xffc129f8e8ull, 0x0ull);
    {   /* 007f04a8 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f04adu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007f04adu);
L_007f04ad: ;
    s3_instruction(c, 0x007f04adu, 2u, 0xff6aull, 0x0ull);
    {   /* 007f04ad PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f04afu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 007f04af PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f04b4u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 007f04b4 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x007f04bau, 7u, 0xc9845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(0xcu));  /* 007f04ba MOV dword ptr [EBP + -0x68],0xc */
    s3_instruction(c, 0x007f04c1u, 5u, 0xffc24151e8ull, 0x0ull);
    {   /* 007f04c1 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f04c6u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007f04c6u);
    s3_instruction(c, 0x007f04c6u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 007f04c6 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x007f04ccu, 5u, 0xffce1b6ee8ull, 0x0ull);
    {   /* 007f04cc CALL 0x4d203f */
        c->r[4] -= 4; wr32(c->r[4], 0x7f04d1u);
        recomp_call(c, 0x4d203fu);
    }
    s3_verify_return(c, 0x007f04d1u);
    s3_instruction(c, 0x007f04d1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f04d1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f04d4u, 1u, 0x57ull, 0x0ull);
    {   /* 007f04d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f04d5u, 1u, 0x50ull, 0x0ull);
    {   /* 007f04d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f04d6u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007f04d6 MOV byte ptr [EBP + -0x4],0x7 */
    TAIL_FN(007f04da); return;
}
void fn_007f04da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f04dau, 5u, 0xfffae326e8ull, 0x0ull);
    {   /* 007f04da CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f04dfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f04dfu);
    s3_instruction(c, 0x007f04dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f04df MOV ECX,EAX */
    s3_instruction(c, 0x007f04e1u, 5u, 0xffc15dace8ull, 0x0ull);
    {   /* 007f04e1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f04e6u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007f04e6u);
    s3_instruction(c, 0x007f04e6u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007f04e6 MOV EDI,EAX */
    s3_instruction(c, 0x007f04e8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f04e8 MOV ECX,EDI */
    s3_instruction(c, 0x007f04eau, 5u, 0xffc23389e8ull, 0x0ull);
    {   /* 007f04ea CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f04efu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x007f04efu);
    s3_instruction(c, 0x007f04efu, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 007f04ef LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x007f04f5u, 5u, 0xffc128a0e8ull, 0x0ull);
    {   /* 007f04f5 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7f04fau);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007f04fau);
    s3_instruction(c, 0x007f04fau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007f04fa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f04fdu, 2u, 0xcb3bull, 0x0ull);
    {   /* 007f04fd CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f04ffu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007f04ff MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007f0501u, 6u, 0xffffff108589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff10u), (uint32_t)(c->r[0]));  /* 007f0501 MOV dword ptr [EBP + -0xf0],EAX */
    s3_instruction(c, 0x007f0507u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f050e; }  /* 007f0507 JE 0x7f050e */
    s3_instruction(c, 0x007f0509u, 5u, 0xffc12997e8ull, 0x0ull);
    {   /* 007f0509 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f050eu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007f050eu);
L_007f050e: ;
    s3_instruction(c, 0x007f050eu, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 007f050e LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x007f0514u, 10u, 0xfffffff1485c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff14u), (uint32_t)(0xfu));  /* 007f0514 MOV dword ptr [EBP + -0xec],0xf */
    s3_instruction(c, 0x007f051eu, 10u, 0x5ffffff3485c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff34u), (uint32_t)(0x5u));  /* 007f051e MOV dword ptr [EBP + -0xcc],0x5 */
    s3_instruction(c, 0x007f0528u, 5u, 0xffc79da2e8ull, 0x0ull);
    {   /* 007f0528 CALL 0x46a2cf */
        c->r[4] -= 4; wr32(c->r[4], 0x7f052du);
        recomp_call(c, 0x46a2cfu);
    }
    s3_verify_return(c, 0x007f052du);
    s3_instruction(c, 0x007f052du, 2u, 0xe6aull, 0x0ull);
    {   /* 007f052d PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f052fu, 1u, 0x5full, 0x0ull);
    {   /* 007f052f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f0530u, 2u, 0x6c6aull, 0x0ull);
    {   /* 007f0530 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0532u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f0532 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f0537u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f0537 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f053bu, 6u, 0xfffffedc9d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffedcu), (uint32_t)(c->r[3]));  /* 007f053b MOV dword ptr [EBP + -0x124],EBX */
    s3_instruction(c, 0x007f0541u, 6u, 0xfffffef4bd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffef4u), (uint32_t)(c->r[7]));  /* 007f0541 MOV dword ptr [EBP + -0x10c],EDI */
    s3_instruction(c, 0x007f0547u, 6u, 0xfffffef8bd89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffef8u), (uint32_t)(c->r[7]));  /* 007f0547 MOV dword ptr [EBP + -0x108],EDI */
    s3_instruction(c, 0x007f054du, 6u, 0xfffffefc9d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffefcu), (uint32_t)(c->r[3]));  /* 007f054d MOV dword ptr [EBP + -0x104],EBX */
    s3_instruction(c, 0x007f0553u, 5u, 0xffc12b0de8ull, 0x0ull);
    {   /* 007f0553 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0558u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f0558u);
    s3_instruction(c, 0x007f0558u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007f0558 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007f055bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f055b CMP EAX,EBX */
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
    s3_instruction(c, 0x007f055du, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007f055d MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007f0561u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f056c; }  /* 007f0561 JE 0x7f056c */
    s3_instruction(c, 0x007f0563u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f0563 MOV ECX,EAX */
    s3_instruction(c, 0x007f0565u, 5u, 0xffc79dfde8ull, 0x0ull);
    {   /* 007f0565 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f056au);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x007f056au);
    s3_instruction(c, 0x007f056au, 2u, 0x2ebull, 0x0ull);
    goto L_007f056e;  /* 007f056a JMP 0x7f056e */
L_007f056c: ;
    s3_instruction(c, 0x007f056cu, 2u, 0xc033ull, 0x0ull);
    {   /* 007f056c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f056e: ;
    s3_instruction(c, 0x007f056eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f056e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f056fu, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 007f056f LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x007f0575u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f0575 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f0579u, 5u, 0xffc8343ce8ull, 0x0ull);
    {   /* 007f0579 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x7f057eu);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x007f057eu);
    s3_instruction(c, 0x007f057eu, 6u, 0xa88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa8u));  /* 007f057e MOV ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x007f0584u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f0584 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f0586u, 6u, 0xfffffed8958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffed8u);  /* 007f0586 LEA EDX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x007f058cu, 1u, 0x52ull, 0x0ull);
    {   /* 007f058c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f058du, 5u, 0xc368ull, 0x0ull);
    {   /* 007f058d PUSH 0xc3 */
        uint32_t v_ = 0xc3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0592u, 2u, 0x56aull, 0x0ull);
    {   /* 007f0592 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0594u, 2u, 0x86aull, 0x0ull);
    {   /* 007f0594 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0596u, 1u, 0x56ull, 0x0ull);
    {   /* 007f0596 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0597u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007f0597 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f059au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f059au);
    TAIL_FN(007f059a); return;
}
void fn_007f059a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f059au, 6u, 0xa88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa8u));  /* 007f059a MOV ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x007f05a0u, 2u, 0x16aull, 0x0ull);
    {   /* 007f05a0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f05a2u, 5u, 0xffcd1832e8ull, 0x0ull);
    {   /* 007f05a2 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f05a7u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x007f05a7u);
    s3_instruction(c, 0x007f05a7u, 6u, 0xa09e39ull, 0x0ull);
    {   /* 007f05a7 CMP dword ptr [ESI + 0xa0],EBX */
        uint32_t ad_ = (c->r[6] + 0xa0u);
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
    s3_instruction(c, 0x007f05adu, 6u, 0xa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 007f05ad MOV EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x007f05b3u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007f05b3 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007f05b6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f05b6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f05b8u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f05be; }  /* 007f05b8 JE 0x7f05be */
    s3_instruction(c, 0x007f05bau, 2u, 0x16aull, 0x0ull);
    {   /* 007f05ba PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f05bcu, 2u, 0x1ebull, 0x0ull);
    goto L_007f05bf;  /* 007f05bc JMP 0x7f05bf */
L_007f05be: ;
    s3_instruction(c, 0x007f05beu, 1u, 0x53ull, 0x0ull);
    {   /* 007f05be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007f05bf: ;
    s3_instruction(c, 0x007f05bfu, 3u, 0x2450ffull, 0x0ull);
    {   /* 007f05bf CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f05c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f05c2u);
    s3_instruction(c, 0x007f05c2u, 7u, 0x1000000bcbe83ull, 0x0ull);
    {   /* 007f05c2 CMP dword ptr [ESI + 0xbc],0x1 */
        uint32_t ad_ = (c->r[6] + 0xbcu);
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
    s3_instruction(c, 0x007f05c9u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f05e8; }  /* 007f05c9 JNE 0x7f05e8 */
    s3_instruction(c, 0x007f05cbu, 10u, 0xaaffffff3085c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff30u), (uint32_t)(0xaau));  /* 007f05cb MOV dword ptr [EBP + -0xd0],0xaa */
    s3_instruction(c, 0x007f05d5u, 7u, 0x12f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x12u));  /* 007f05d5 MOV dword ptr [EBP + -0x10],0x12 */
    s3_instruction(c, 0x007f05dcu, 7u, 0xb4e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0xb4u));  /* 007f05dc MOV dword ptr [EBP + -0x18],0xb4 */
    s3_instruction(c, 0x007f05e3u, 5u, 0x27be9ull, 0x0ull);
    TAIL_FN(007f0863); return;  /* 007f05e3 JMP 0x7f0863 */
L_007f05e8: ;
    s3_instruction(c, 0x007f05e8u, 5u, 0xb868ull, 0x0ull);
    {   /* 007f05e8 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f05edu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f05ed MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f05f2u, 5u, 0xffc12a6ee8ull, 0x0ull);
    {   /* 007f05f2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f05f7u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f05f7u);
    s3_instruction(c, 0x007f05f7u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007f05f7 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007f05fau, 2u, 0xc33bull, 0x0ull);
    {   /* 007f05fa CMP EAX,EBX */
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
    s3_instruction(c, 0x007f05fcu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007f05fc MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007f0600u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f060b; }  /* 007f0600 JE 0x7f060b */
    s3_instruction(c, 0x007f0602u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f0602 MOV ECX,EAX */
    s3_instruction(c, 0x007f0604u, 5u, 0xffcd9669e8ull, 0x0ull);
    {   /* 007f0604 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0609u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x007f0609u);
    s3_instruction(c, 0x007f0609u, 2u, 0x2ebull, 0x0ull);
    goto L_007f060d;  /* 007f0609 JMP 0x7f060d */
L_007f060b: ;
    s3_instruction(c, 0x007f060bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007f060b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f060d: ;
    s3_instruction(c, 0x007f060du, 1u, 0x50ull, 0x0ull);
    {   /* 007f060d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f060eu, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 007f060e LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x007f0614u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f0614 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f0618u, 5u, 0xffc83339e8ull, 0x0ull);
    {   /* 007f0618 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f061du);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x007f061du);
    s3_instruction(c, 0x007f061du, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 007f061d MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x007f0623u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f0623 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f0625u, 6u, 0xffffff68958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff68u);  /* 007f0625 LEA EDX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x007f062bu, 1u, 0x52ull, 0x0ull);
    {   /* 007f062b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f062cu, 1u, 0x57ull, 0x0ull);
    {   /* 007f062c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f062du, 5u, 0x9668ull, 0x0ull);
    {   /* 007f062d PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0632u, 2u, 0x446aull, 0x0ull);
    {   /* 007f0632 PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0634u, 2u, 0x2c6aull, 0x0ull);
    {   /* 007f0634 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0636u, 2u, 0x56aull, 0x0ull);
    {   /* 007f0636 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0638u, 1u, 0x56ull, 0x0ull);
    {   /* 007f0638 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0639u, 3u, 0x850ffull, 0x0ull);
    {   /* 007f0639 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f063cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f063cu);
    s3_instruction(c, 0x007f063cu, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 007f063c MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x007f0642u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007f0642 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007f0645u, 3u, 0x4c183ull, 0x0ull);
    {   /* 007f0645 ADD ECX,0x4 */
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
    s3_instruction(c, 0x007f0648u, 1u, 0x53ull, 0x0ull);
    {   /* 007f0648 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0649u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007f0649 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7f064cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f064cu);
    s3_instruction(c, 0x007f064cu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 007f064c MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x007f0652u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007f0652 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007f0655u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0655 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(007f0656); return;
}
void fn_007f0656(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f0656u, 10u, 0x7dffffff3085c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff30u), (uint32_t)(0x7du));  /* 007f0656 MOV dword ptr [EBP + -0xd0],0x7d */
    s3_instruction(c, 0x007f0660u, 7u, 0x28f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x28u));  /* 007f0660 MOV dword ptr [EBP + -0x10],0x28 */
    s3_instruction(c, 0x007f0667u, 7u, 0x87e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x87u));  /* 007f0667 MOV dword ptr [EBP + -0x18],0x87 */
    s3_instruction(c, 0x007f066eu, 2u, 0xd7ffull, 0x0ull);
    {   /* 007f066e CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x7f0670u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f0670u);
    s3_instruction(c, 0x007f0670u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007f0670 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007f0673u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007f0673 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0678u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0678 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0679u, 5u, 0xffc1250ee8ull, 0x0ull);
    {   /* 007f0679 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f067eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007f067eu);
    s3_instruction(c, 0x007f067eu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f067e CMP EAX,EBX */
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
    s3_instruction(c, 0x007f0680u, 1u, 0x59ull, 0x0ull);
    {   /* 007f0680 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f0681u, 1u, 0x59ull, 0x0ull);
    {   /* 007f0681 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f0682u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f068a; }  /* 007f0682 JGE 0x7f068a */
    s3_instruction(c, 0x007f0684u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0684 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0685u, 5u, 0x26f75ae8ull, 0x0ull);
    {   /* 007f0685 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f068au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f068au);
L_007f068a: ;
    s3_instruction(c, 0x007f068au, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007f068a LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007f068du, 1u, 0x50ull, 0x0ull);
    {   /* 007f068d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f068eu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007f068e MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007f0692u, 2u, 0xd7ffull, 0x0ull);
    {   /* 007f0692 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x7f0694u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f0694u);
    s3_instruction(c, 0x007f0694u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007f0694 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007f0697u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007f0697 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f069cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f069c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f069du, 5u, 0xffc124eae8ull, 0x0ull);
    {   /* 007f069d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f06a2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007f06a2u);
    s3_instruction(c, 0x007f06a2u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f06a2 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f06a4u, 1u, 0x59ull, 0x0ull);
    {   /* 007f06a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f06a5u, 1u, 0x59ull, 0x0ull);
    {   /* 007f06a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f06a6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f06ae; }  /* 007f06a6 JGE 0x7f06ae */
    s3_instruction(c, 0x007f06a8u, 1u, 0x50ull, 0x0ull);
    {   /* 007f06a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f06a9u, 5u, 0x26f736e8ull, 0x0ull);
    {   /* 007f06a9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f06aeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f06aeu);
L_007f06ae: ;
    s3_instruction(c, 0x007f06aeu, 1u, 0x53ull, 0x0ull);
    {   /* 007f06ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f06afu, 1u, 0x53ull, 0x0ull);
    {   /* 007f06af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f06b0u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007f06b0 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007f06b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007f06b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f06b4u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007f06b4 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007f06b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007f06b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f06b8u, 1u, 0x51ull, 0x0ull);
    {   /* 007f06b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f06b9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f06b9 MOV EAX,ESP */
    s3_instruction(c, 0x007f06bbu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007f06bb MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007f06beu, 5u, 0xf7168ull, 0x0ull);
    {   /* 007f06be PUSH 0xf71 */
        uint32_t v_ = 0xf71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f06c3u, 1u, 0x50ull, 0x0ull);
    {   /* 007f06c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f06c4u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007f06c4 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007f06c8u, 5u, 0xfffae138e8ull, 0x0ull);
    {   /* 007f06c8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f06cdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f06cdu);
    s3_instruction(c, 0x007f06cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f06cd MOV ECX,EAX */
    s3_instruction(c, 0x007f06cfu, 5u, 0xffc15bbee8ull, 0x0ull);
    {   /* 007f06cf CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f06d4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007f06d4u);
    s3_instruction(c, 0x007f06d4u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 007f06d4 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007f06d7u, 1u, 0x50ull, 0x0ull);
    {   /* 007f06d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f06d8u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007f06d8 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007f06dcu, 5u, 0xffc15d91e8ull, 0x0ull);
    {   /* 007f06dc CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f06e1u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007f06e1u);
    s3_instruction(c, 0x007f06e1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f06e1 MOV ECX,EAX */
    s3_instruction(c, 0x007f06e3u, 5u, 0xffc11f98e8ull, 0x0ull);
    {   /* 007f06e3 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f06e8u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007f06e8u);
    s3_instruction(c, 0x007f06e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f06e8 MOV ECX,EAX */
    s3_instruction(c, 0x007f06eau, 5u, 0xffc133a4e8ull, 0x0ull);
    {   /* 007f06ea CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f06efu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007f06efu);
    s3_instruction(c, 0x007f06efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f06ef MOV ECX,EAX */
    s3_instruction(c, 0x007f06f1u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007f06f1 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007f06f5u, 5u, 0xffc12bb8e8ull, 0x0ull);
    {   /* 007f06f5 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f06fau);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007f06fau);
    s3_instruction(c, 0x007f06fau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007f06fa MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007f06fdu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007f06fd LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f0700u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 007f0700 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007f0706u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0707u, 5u, 0xffc2de1be8ull, 0x0ull);
    {   /* 007f0707 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f070cu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007f070cu);
    s3_instruction(c, 0x007f070cu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f070c CMP EAX,EBX */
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
    s3_instruction(c, 0x007f070eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(007f071d); return; }  /* 007f070e JGE 0x7f071d */
    s3_instruction(c, 0x007f0710u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007f0710 CMP EAX,0x80004002 */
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
    TAIL_FN(007f0715); return;
}
static void body_007f0715(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7f071du: goto L_007f071d;
    default: break;
    }
    s3_instruction(c, 0x007f0715u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f071d; }  /* 007f0715 JE 0x7f071d */
    s3_instruction(c, 0x007f0717u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0717 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0718u, 5u, 0x26f6c7e8ull, 0x0ull);
    {   /* 007f0718 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f071du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f071du);
L_007f071d: ;
    s3_instruction(c, 0x007f071du, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 007f071d LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007f0720u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0720 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0721u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007f0721 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007f0725u, 5u, 0xffc121f3e8ull, 0x0ull);
    {   /* 007f0725 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f072au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f072au);
    s3_instruction(c, 0x007f072au, 2u, 0xc33bull, 0x0ull);
    {   /* 007f072a CMP EAX,EBX */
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
    s3_instruction(c, 0x007f072cu, 1u, 0x59ull, 0x0ull);
    {   /* 007f072c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f072du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f0735; }  /* 007f072d JGE 0x7f0735 */
    s3_instruction(c, 0x007f072fu, 1u, 0x50ull, 0x0ull);
    {   /* 007f072f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0730u, 5u, 0x26f6afe8ull, 0x0ull);
    {   /* 007f0730 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0735u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f0735u);
L_007f0735: ;
    s3_instruction(c, 0x007f0735u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007f0735 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007f0738u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0738 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0739u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007f0739 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007f073du, 5u, 0xffc121dbe8ull, 0x0ull);
    {   /* 007f073d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0742u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f0742u);
    s3_instruction(c, 0x007f0742u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f0742 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f0744u, 1u, 0x59ull, 0x0ull);
    {   /* 007f0744 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f0745u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f074d; }  /* 007f0745 JGE 0x7f074d */
    s3_instruction(c, 0x007f0747u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0747 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0748u, 5u, 0x26f697e8ull, 0x0ull);
    {   /* 007f0748 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f074du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f074du);
L_007f074d: ;
    s3_instruction(c, 0x007f074du, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007f074d LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007f0750u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0750 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0751u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f0751 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f0755u, 5u, 0xffc121c3e8ull, 0x0ull);
    {   /* 007f0755 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f075au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f075au);
    s3_instruction(c, 0x007f075au, 2u, 0xc33bull, 0x0ull);
    {   /* 007f075a CMP EAX,EBX */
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
    s3_instruction(c, 0x007f075cu, 1u, 0x59ull, 0x0ull);
    {   /* 007f075c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f075du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f0765; }  /* 007f075d JGE 0x7f0765 */
    s3_instruction(c, 0x007f075fu, 1u, 0x50ull, 0x0ull);
    {   /* 007f075f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0760u, 5u, 0x26f67fe8ull, 0x0ull);
    {   /* 007f0760 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0765u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f0765u);
L_007f0765: ;
    s3_instruction(c, 0x007f0765u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007f0765 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007f0768u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0768 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0769u, 2u, 0xd7ffull, 0x0ull);
    {   /* 007f0769 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x7f076bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f076bu);
    s3_instruction(c, 0x007f076bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007f076b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007f076eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007f076e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0773u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0773 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0774u, 5u, 0xffc12413e8ull, 0x0ull);
    {   /* 007f0774 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0779u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007f0779u);
    s3_instruction(c, 0x007f0779u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f0779 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f077bu, 1u, 0x59ull, 0x0ull);
    {   /* 007f077b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f077cu, 1u, 0x59ull, 0x0ull);
    {   /* 007f077c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f077du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f0785; }  /* 007f077d JGE 0x7f0785 */
    s3_instruction(c, 0x007f077fu, 1u, 0x50ull, 0x0ull);
    {   /* 007f077f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0780u, 5u, 0x26f65fe8ull, 0x0ull);
    {   /* 007f0780 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0785u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f0785u);
L_007f0785: ;
    s3_instruction(c, 0x007f0785u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007f0785 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007f0788u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0788 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0789u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007f0789 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007f078du, 2u, 0xd7ffull, 0x0ull);
    {   /* 007f078d CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x7f078fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f078fu);
    s3_instruction(c, 0x007f078fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007f078f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007f0792u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007f0792 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0797u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0797 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0798u, 5u, 0xffc123efe8ull, 0x0ull);
    {   /* 007f0798 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f079du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007f079du);
    s3_instruction(c, 0x007f079du, 2u, 0xc33bull, 0x0ull);
    {   /* 007f079d CMP EAX,EBX */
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
    s3_instruction(c, 0x007f079fu, 1u, 0x59ull, 0x0ull);
    {   /* 007f079f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f07a0u, 1u, 0x59ull, 0x0ull);
    {   /* 007f07a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f07a1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f07a9; }  /* 007f07a1 JGE 0x7f07a9 */
    s3_instruction(c, 0x007f07a3u, 1u, 0x50ull, 0x0ull);
    {   /* 007f07a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f07a4u, 5u, 0x26f63be8ull, 0x0ull);
    {   /* 007f07a4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f07a9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f07a9u);
L_007f07a9: ;
    s3_instruction(c, 0x007f07a9u, 1u, 0x53ull, 0x0ull);
    {   /* 007f07a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f07aau, 1u, 0x53ull, 0x0ull);
    {   /* 007f07aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f07abu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007f07ab LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007f07aeu, 1u, 0x50ull, 0x0ull);
    {   /* 007f07ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f07afu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007f07af LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007f07b2u, 1u, 0x50ull, 0x0ull);
    {   /* 007f07b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f07b3u, 1u, 0x51ull, 0x0ull);
    {   /* 007f07b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f07b4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f07b4 MOV EAX,ESP */
    s3_instruction(c, 0x007f07b6u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007f07b6 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007f07b9u, 5u, 0xf7268ull, 0x0ull);
    {   /* 007f07b9 PUSH 0xf72 */
        uint32_t v_ = 0xf72u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f07beu, 1u, 0x50ull, 0x0ull);
    {   /* 007f07be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f07bfu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007f07bf MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007f07c3u, 5u, 0xfffae03de8ull, 0x0ull);
    {   /* 007f07c3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f07c8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f07c8u);
    s3_instruction(c, 0x007f07c8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f07c8 MOV ECX,EAX */
    s3_instruction(c, 0x007f07cau, 5u, 0xffc15ac3e8ull, 0x0ull);
    {   /* 007f07ca CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f07cfu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007f07cfu);
    s3_instruction(c, 0x007f07cfu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 007f07cf LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007f07d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007f07d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(007f07d3); return;
}
void fn_007f0715(X86 *RECOMP_CTX c) { body_007f0715(c, 0u); }
void fn_007f071d(X86 *RECOMP_CTX c) { body_007f0715(c, 0x7f071du); }
static void body_007f07d3(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7f0863u: goto L_007f0863;
    default: break;
    }
    s3_instruction(c, 0x007f07d3u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007f07d3 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007f07d7u, 5u, 0xffc15c96e8ull, 0x0ull);
    {   /* 007f07d7 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f07dcu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007f07dcu);
    s3_instruction(c, 0x007f07dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f07dc MOV ECX,EAX */
    s3_instruction(c, 0x007f07deu, 5u, 0xffc11e9de8ull, 0x0ull);
    {   /* 007f07de CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f07e3u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007f07e3u);
    s3_instruction(c, 0x007f07e3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f07e3 MOV ECX,EAX */
    s3_instruction(c, 0x007f07e5u, 5u, 0xffc132a9e8ull, 0x0ull);
    {   /* 007f07e5 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f07eau);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007f07eau);
    s3_instruction(c, 0x007f07eau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f07ea MOV ECX,EAX */
    s3_instruction(c, 0x007f07ecu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 007f07ec MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x007f07f0u, 5u, 0xffc12abde8ull, 0x0ull);
    {   /* 007f07f0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f07f5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007f07f5u);
    s3_instruction(c, 0x007f07f5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007f07f5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007f07f8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007f07f8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f07fbu, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 007f07fb LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007f0801u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0801 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0802u, 5u, 0xffc2dd20e8ull, 0x0ull);
    {   /* 007f0802 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0807u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007f0807u);
    s3_instruction(c, 0x007f0807u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f0807 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f0809u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f0818; }  /* 007f0809 JGE 0x7f0818 */
    s3_instruction(c, 0x007f080bu, 5u, 0x800040023dull, 0x0ull);
    {   /* 007f080b CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007f0810u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0818; }  /* 007f0810 JE 0x7f0818 */
    s3_instruction(c, 0x007f0812u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0812 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0813u, 5u, 0x26f5cce8ull, 0x0ull);
    {   /* 007f0813 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0818u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f0818u);
L_007f0818: ;
    s3_instruction(c, 0x007f0818u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 007f0818 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007f081bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f081b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f081cu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007f081c MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007f0820u, 5u, 0xffc120f8e8ull, 0x0ull);
    {   /* 007f0820 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0825u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f0825u);
    s3_instruction(c, 0x007f0825u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f0825 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f0827u, 1u, 0x59ull, 0x0ull);
    {   /* 007f0827 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f0828u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f0830; }  /* 007f0828 JGE 0x7f0830 */
    s3_instruction(c, 0x007f082au, 1u, 0x50ull, 0x0ull);
    {   /* 007f082a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f082bu, 5u, 0x26f5b4e8ull, 0x0ull);
    {   /* 007f082b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0830u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f0830u);
L_007f0830: ;
    s3_instruction(c, 0x007f0830u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007f0830 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007f0833u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0833 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0834u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007f0834 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007f0838u, 5u, 0xffc120e0e8ull, 0x0ull);
    {   /* 007f0838 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f083du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f083du);
    s3_instruction(c, 0x007f083du, 2u, 0xc33bull, 0x0ull);
    {   /* 007f083d CMP EAX,EBX */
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
    s3_instruction(c, 0x007f083fu, 1u, 0x59ull, 0x0ull);
    {   /* 007f083f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f0840u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f0848; }  /* 007f0840 JGE 0x7f0848 */
    s3_instruction(c, 0x007f0842u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0842 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0843u, 5u, 0x26f59ce8ull, 0x0ull);
    {   /* 007f0843 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0848u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f0848u);
L_007f0848: ;
    s3_instruction(c, 0x007f0848u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007f0848 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007f084bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f084b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f084cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f084c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f0850u, 5u, 0xffc120c8e8ull, 0x0ull);
    {   /* 007f0850 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0855u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f0855u);
    s3_instruction(c, 0x007f0855u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f0855 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f0857u, 1u, 0x59ull, 0x0ull);
    {   /* 007f0857 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f0858u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f0860; }  /* 007f0858 JGE 0x7f0860 */
    s3_instruction(c, 0x007f085au, 1u, 0x50ull, 0x0ull);
    {   /* 007f085a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f085bu, 5u, 0x26f584e8ull, 0x0ull);
    {   /* 007f085b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0860u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f0860u);
L_007f0860: ;
    s3_instruction(c, 0x007f0860u, 2u, 0xe6aull, 0x0ull);
    {   /* 007f0860 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0862u, 1u, 0x5full, 0x0ull);
    {   /* 007f0862 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_007f0863: ;
    s3_instruction(c, 0x007f0863u, 6u, 0xbc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbcu));  /* 007f0863 MOV EAX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x007f0869u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f0869 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f086bu, 6u, 0x99850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(007f090a); return; }  /* 007f086b JNE 0x7f090a */
    s3_instruction(c, 0x007f0871u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 007f0871 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x007f0877u, 5u, 0xffc79a53e8ull, 0x0ull);
    {   /* 007f0877 CALL 0x46a2cf */
        c->r[4] -= 4; wr32(c->r[4], 0x7f087cu);
        recomp_call(c, 0x46a2cfu);
    }
    s3_verify_return(c, 0x007f087cu);
    s3_instruction(c, 0x007f087cu, 2u, 0x6c6aull, 0x0ull);
    {   /* 007f087c PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f087eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f087e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f0883u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007f0883 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007f0887u, 6u, 0xffffff409d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff40u), (uint32_t)(c->r[3]));  /* 007f0887 MOV dword ptr [EBP + -0xc0],EBX */
    s3_instruction(c, 0x007f088du, 6u, 0xffffff58bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(c->r[7]));  /* 007f088d MOV dword ptr [EBP + -0xa8],EDI */
    TAIL_FN2(007f0893); return;
}
void fn_007f07d3(X86 *RECOMP_CTX c) { body_007f07d3(c, 0u); }
void fn_007f0863(X86 *RECOMP_CTX c) { body_007f07d3(c, 0x7f0863u); }
static void body_007f0893(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7f091fu: goto L_007f091f;
    default: break;
    }
    s3_instruction(c, 0x007f0893u, 6u, 0xffffff5cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff5cu), (uint32_t)(c->r[7]));  /* 007f0893 MOV dword ptr [EBP + -0xa4],EDI */
    s3_instruction(c, 0x007f0899u, 6u, 0xffffff609d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff60u), (uint32_t)(c->r[3]));  /* 007f0899 MOV dword ptr [EBP + -0xa0],EBX */
    s3_instruction(c, 0x007f089fu, 5u, 0xffc127c1e8ull, 0x0ull);
    {   /* 007f089f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f08a4u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f08a4u);
    s3_instruction(c, 0x007f08a4u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007f08a4 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007f08a7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f08a7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f08a9u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 007f08a9 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x007f08adu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f08b8; }  /* 007f08ad JE 0x7f08b8 */
    s3_instruction(c, 0x007f08afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f08af MOV ECX,EAX */
    s3_instruction(c, 0x007f08b1u, 5u, 0xffc79ab1e8ull, 0x0ull);
    {   /* 007f08b1 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f08b6u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x007f08b6u);
    s3_instruction(c, 0x007f08b6u, 2u, 0x2ebull, 0x0ull);
    goto L_007f08ba;  /* 007f08b6 JMP 0x7f08ba */
L_007f08b8: ;
    s3_instruction(c, 0x007f08b8u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f08b8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f08ba: ;
    s3_instruction(c, 0x007f08bau, 1u, 0x50ull, 0x0ull);
    {   /* 007f08ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f08bbu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007f08bb LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007f08c1u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007f08c1 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007f08c5u, 5u, 0xffc830f0e8ull, 0x0ull);
    {   /* 007f08c5 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x7f08cau);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x007f08cau);
    s3_instruction(c, 0x007f08cau, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 007f08ca MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007f08d0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f08d0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f08d2u, 6u, 0xffffff3c958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff3cu);  /* 007f08d2 LEA EDX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x007f08d8u, 1u, 0x52ull, 0x0ull);
    {   /* 007f08d8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f08d9u, 2u, 0x416aull, 0x0ull);
    {   /* 007f08d9 PUSH 0x41 */
        uint32_t v_ = 0x41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f08dbu, 2u, 0x56aull, 0x0ull);
    {   /* 007f08db PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f08ddu, 1u, 0x53ull, 0x0ull);
    {   /* 007f08dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f08deu, 1u, 0x56ull, 0x0ull);
    {   /* 007f08de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f08dfu, 3u, 0x2050ffull, 0x0ull);
    {   /* 007f08df CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f08e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f08e2u);
    s3_instruction(c, 0x007f08e2u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 007f08e2 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007f08e8u, 1u, 0x53ull, 0x0ull);
    {   /* 007f08e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f08e9u, 5u, 0xffcd14ebe8ull, 0x0ull);
    {   /* 007f08e9 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f08eeu);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x007f08eeu);
    s3_instruction(c, 0x007f08eeu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 007f08ee LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x007f08f4u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f08f4 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f08f8u, 5u, 0xffc1249de8ull, 0x0ull);
    {   /* 007f08f8 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7f08fdu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007f08fdu);
    s3_instruction(c, 0x007f08fdu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 007f08fd LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x007f0903u, 5u, 0xffc159d7e8ull, 0x0ull);
    {   /* 007f0903 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0908u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f0908u);
    s3_instruction(c, 0x007f0908u, 2u, 0x15ebull, 0x0ull);
    goto L_007f091f;  /* 007f0908 JMP 0x7f091f */
L_007f091f: ;
    s3_instruction(c, 0x007f091fu, 5u, 0xcc68ull, 0x0ull);
    {   /* 007f091f PUSH 0xcc */
        uint32_t v_ = 0xccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0924u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f0924 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f0929u, 5u, 0xffc12737e8ull, 0x0ull);
    {   /* 007f0929 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f092eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f092eu);
    s3_instruction(c, 0x007f092eu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007f092e MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007f0931u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f0931 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f0933u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007f0933 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007f0937u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0942; }  /* 007f0937 JE 0x7f0942 */
    s3_instruction(c, 0x007f0939u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f0939 MOV ECX,EAX */
    s3_instruction(c, 0x007f093bu, 5u, 0xffce264fe8ull, 0x0ull);
    {   /* 007f093b CALL 0x4d2f8f */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0940u);
        recomp_call(c, 0x4d2f8fu);
    }
    s3_verify_return(c, 0x007f0940u);
    s3_instruction(c, 0x007f0940u, 2u, 0x2ebull, 0x0ull);
    goto L_007f0944;  /* 007f0940 JMP 0x7f0944 */
L_007f0942: ;
    s3_instruction(c, 0x007f0942u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f0942 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f0944: ;
    s3_instruction(c, 0x007f0944u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0944 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0945u, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 007f0945 LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x007f094bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f094b MOV byte ptr [EBP + -0x4],0x8 */
    TAIL_FN2(007f094f); return;
}
void fn_007f0893(X86 *RECOMP_CTX c) { body_007f0893(c, 0u); }
void fn_007f091f(X86 *RECOMP_CTX c) { body_007f0893(c, 0x7f091fu); }
void fn_007f090a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f090au, 3u, 0x2f883ull, 0x0ull);
    {   /* 007f090a CMP EAX,0x2 */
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
    s3_instruction(c, 0x007f090du, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(007f091f); return; }  /* 007f090d JNE 0x7f091f */
    s3_instruction(c, 0x007f090fu, 6u, 0xb0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb0u));  /* 007f090f MOV EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x007f0915u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007f0915 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007f0918u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f0918 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f091au, 2u, 0x16aull, 0x0ull);
    {   /* 007f091a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f091cu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007f091c CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7f091fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f091fu);
    TAIL_FN(007f091f); return;
}
void fn_007f094f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f094fu, 5u, 0xfff0544ae8ull, 0x0ull);
    {   /* 007f094f CALL 0x6f5d9e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0954u);
        recomp_call(c, 0x6f5d9eu);
    }
    s3_verify_return(c, 0x007f0954u);
    s3_instruction(c, 0x007f0954u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 007f0954 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x007f095au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f095a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f095cu, 6u, 0xffffff04958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff04u);  /* 007f095c LEA EDX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x007f0962u, 1u, 0x52ull, 0x0ull);
    {   /* 007f0962 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0963u, 2u, 0x4b6aull, 0x0ull);
    {   /* 007f0963 PUSH 0x4b */
        uint32_t v_ = 0x4bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0965u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007f0965 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0968u, 2u, 0x716aull, 0x0ull);
    {   /* 007f0968 PUSH 0x71 */
        uint32_t v_ = 0x71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f096au, 3u, 0xf075ffull, 0x0ull);
    {   /* 007f096a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f096du, 2u, 0x26aull, 0x0ull);
    {   /* 007f096d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f096fu, 1u, 0x56ull, 0x0ull);
    {   /* 007f096f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0970u, 3u, 0x850ffull, 0x0ull);
    {   /* 007f0970 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f0973u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f0973u);
    s3_instruction(c, 0x007f0973u, 6u, 0xbc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbcu));  /* 007f0973 MOV EAX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x007f0979u, 2u, 0xc32bull, 0x0ull);
    {   /* 007f0979 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x007f097bu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0993; }  /* 007f097b JE 0x7f0993 */
    s3_instruction(c, 0x007f097du, 1u, 0x48ull, 0x0ull);
    {   /* 007f097d DEC EAX */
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
    s3_instruction(c, 0x007f097eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f098b; }  /* 007f097e JE 0x7f098b */
    s3_instruction(c, 0x007f0980u, 1u, 0x48ull, 0x0ull);
    {   /* 007f0980 DEC EAX */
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
    s3_instruction(c, 0x007f0981u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f09a0; }  /* 007f0981 JNE 0x7f09a0 */
    s3_instruction(c, 0x007f0983u, 6u, 0xb0b6ffull, 0x0ull);
    {   /* 007f0983 PUSH dword ptr [ESI + 0xb0] */
        uint32_t v_ = rd32((c->r[6] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0989u, 2u, 0xeebull, 0x0ull);
    goto L_007f0999;  /* 007f0989 JMP 0x7f0999 */
L_007f098b: ;
    s3_instruction(c, 0x007f098bu, 6u, 0xb8b6ffull, 0x0ull);
    {   /* 007f098b PUSH dword ptr [ESI + 0xb8] */
        uint32_t v_ = rd32((c->r[6] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0991u, 2u, 0x6ebull, 0x0ull);
    goto L_007f0999;  /* 007f0991 JMP 0x7f0999 */
L_007f0993: ;
    s3_instruction(c, 0x007f0993u, 6u, 0x84b6ffull, 0x0ull);
    {   /* 007f0993 PUSH dword ptr [ESI + 0x84] */
        uint32_t v_ = rd32((c->r[6] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007f0999: ;
    s3_instruction(c, 0x007f0999u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f0999 MOV ECX,ESI */
    s3_instruction(c, 0x007f099bu, 5u, 0x1f0245e8ull, 0x0ull);
    {   /* 007f099b CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f09a0u);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x007f09a0u);
L_007f09a0: ;
    s3_instruction(c, 0x007f09a0u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 007f09a0 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x007f09a6u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007f09a6 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007f09aau, 5u, 0xffc7b089e8ull, 0x0ull);
    {   /* 007f09aa CALL 0x46ba38 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f09afu);
        recomp_call(c, 0x46ba38u);
    }
    s3_verify_return(c, 0x007f09afu);
    s3_instruction(c, 0x007f09afu, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 007f09af LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x007f09b5u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007f09b5 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f09b9u, 5u, 0xfff043f8e8ull, 0x0ull);
    {   /* 007f09b9 CALL 0x6f4db6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f09beu);
        recomp_call(c, 0x6f4db6u);
    }
    s3_verify_return(c, 0x007f09beu);
    s3_instruction(c, 0x007f09beu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 007f09be LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x007f09c4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f09c4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f09c8u, 5u, 0xffc81189e8ull, 0x0ull);
    {   /* 007f09c8 CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f09cdu);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x007f09cdu);
    s3_instruction(c, 0x007f09cdu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007f09cd LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007f09d0u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f09d0 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f09d3u, 5u, 0xffc11c86e8ull, 0x0ull);
    {   /* 007f09d3 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f09d8u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007f09d8u);
    s3_instruction(c, 0x007f09d8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f09d8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f09dcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007f09dc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007f09dfu, 5u, 0xffc11c7ae8ull, 0x0ull);
    {   /* 007f09df CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f09e4u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007f09e4u);
    s3_instruction(c, 0x007f09e4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f09e4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f09e7u, 1u, 0x5full, 0x0ull);
    {   /* 007f09e7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f09e8u, 1u, 0x5eull, 0x0ull);
    {   /* 007f09e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f09e9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f09e9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f09f0u, 1u, 0x5bull, 0x0ull);
    {   /* 007f09f0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f09f1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f09f1 LEAVE */
    s3_instruction(c, 0x007f09f2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f09f2 RET 0x4 */
}
void fn_007f09f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f09f5u, 5u, 0xabe9e4b8ull, 0x0ull);
    c->r[0] = 0xabe9e4u;  /* 007f09f5 MOV EAX,0xabe9e4 */
    s3_instruction(c, 0x007f09fau, 5u, 0x270199e8ull, 0x0ull);
    {   /* 007f09fa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f09ffu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f09ffu);
    s3_instruction(c, 0x007f09ffu, 3u, 0x30ec83ull, 0x0ull);
    {   /* 007f09ff SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x007f0a02u, 1u, 0x53ull, 0x0ull);
    {   /* 007f0a02 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0a03u, 1u, 0x56ull, 0x0ull);
    {   /* 007f0a03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0a04u, 1u, 0x57ull, 0x0ull);
    {   /* 007f0a04 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0a05u, 3u, 0x875ffull, 0x0ull);
    {   /* 007f0a05 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0a08u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007f0a08 MOV EDI,ECX */
    s3_instruction(c, 0x007f0a0au, 5u, 0x1efaf3e8ull, 0x0ull);
    {   /* 007f0a0a CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0a0fu);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x007f0a0fu);
    s3_instruction(c, 0x007f0a0fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007f0a0f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f0a12u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0a12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0a13u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f0a13 MOV ECX,EDI */
    s3_instruction(c, 0x007f0a15u, 5u, 0xffc35232e8ull, 0x0ull);
    {   /* 007f0a15 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0a1au);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x007f0a1au);
    s3_instruction(c, 0x007f0a1au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007f0a1a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0a1eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007f0a1e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f0a21u, 5u, 0x72768ull, 0x0ull);
    {   /* 007f0a21 PUSH 0x727 */
        uint32_t v_ = 0x727u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0a26u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0a26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0a27u, 5u, 0xfffaddd9e8ull, 0x0ull);
    {   /* 007f0a27 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0a2cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f0a2cu);
    s3_instruction(c, 0x007f0a2cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f0a2c MOV ECX,EAX */
    s3_instruction(c, 0x007f0a2eu, 5u, 0xffc15a22e8ull, 0x0ull);
    {   /* 007f0a2e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0a33u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007f0a33u);
    s3_instruction(c, 0x007f0a33u, 2u, 0x30ffull, 0x0ull);
    {   /* 007f0a33 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0a35u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 007f0a35 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x007f0a3bu, 3u, 0x7c77ffull, 0x0ull);
    {   /* 007f0a3b PUSH dword ptr [EDI + 0x7c] */
        uint32_t v_ = rd32((c->r[7] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0a3eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f0a3e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f0a41u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0a41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0a42u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f0a42 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f0a46u, 5u, 0xffddecb3e8ull, 0x0ull);
    {   /* 007f0a46 CALL 0x5cf6fe */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0a4bu);
        recomp_call(c, 0x5cf6feu);
    }
    s3_verify_return(c, 0x007f0a4bu);
    s3_instruction(c, 0x007f0a4bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007f0a4b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f0a4eu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f0a4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0a50u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f0a50 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f0a54u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0a60; }  /* 007f0a54 JE 0x7f0a60 */
    s3_instruction(c, 0x007f0a56u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007f0a56 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007f0a59u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0a59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0a5au, 5u, 0xffc382b4e8ull, 0x0ull);
    {   /* 007f0a5a CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0a5fu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007f0a5fu);
    s3_instruction(c, 0x007f0a5fu, 1u, 0x59ull, 0x0ull);
    {   /* 007f0a5f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007f0a60: ;
    s3_instruction(c, 0x007f0a60u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007f0a60 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007f0a65u, 1u, 0x56ull, 0x0ull);
    {   /* 007f0a65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0a66u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007f0a66 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007f0a69u, 5u, 0xffc12517e8ull, 0x0ull);
    {   /* 007f0a69 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0a6eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007f0a6eu);
    s3_instruction(c, 0x007f0a6eu, 1u, 0x56ull, 0x0ull);
    {   /* 007f0a6e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0a6fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007f0a6f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007f0a72u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007f0a72 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f0a76u, 5u, 0xffc1250ae8ull, 0x0ull);
    {   /* 007f0a76 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0a7bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007f0a7bu);
    s3_instruction(c, 0x007f0a7bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007f0a7b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007f0a7eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f0a7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0a7fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007f0a7f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007f0a82u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0a82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0a83u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007f0a83 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f0a86u, 2u, 0x136aull, 0x0ull);
    {   /* 007f0a86 PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0a88u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0a88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0a89u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007f0a89 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007f0a8du, 5u, 0x199c75e8ull, 0x0ull);
    {   /* 007f0a8d CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0a92u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x007f0a92u);
    s3_instruction(c, 0x007f0a92u, 1u, 0x59ull, 0x0ull);
    {   /* 007f0a92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f0a93u, 1u, 0x59ull, 0x0ull);
    {   /* 007f0a93 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f0a94u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f0a94 MOV ECX,EAX */
    s3_instruction(c, 0x007f0a96u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007f0a96 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f0a9au, 5u, 0xffc37a06e8ull, 0x0ull);
    {   /* 007f0a9a CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0a9fu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x007f0a9fu);
    s3_instruction(c, 0x007f0a9fu, 1u, 0x50ull, 0x0ull);
    {   /* 007f0a9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0aa0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f0aa0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f0aa3u, 5u, 0xffc3777ee8ull, 0x0ull);
    {   /* 007f0aa3 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0aa8u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007f0aa8u);
    s3_instruction(c, 0x007f0aa8u, 1u, 0x51ull, 0x0ull);
    {   /* 007f0aa8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0aa9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007f0aa9 MOV ECX,ESP */
    s3_instruction(c, 0x007f0aabu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007f0aab MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007f0aaeu, 1u, 0x50ull, 0x0ull);
    {   /* 007f0aae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0aafu, 5u, 0xffc35029e8ull, 0x0ull);
    {   /* 007f0aaf CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0ab4u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007f0ab4u);
    s3_instruction(c, 0x007f0ab4u, 2u, 0x476aull, 0x0ull);
    {   /* 007f0ab4 PUSH 0x47 */
        uint32_t v_ = 0x47u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0ab6u, 2u, 0x286aull, 0x0ull);
    {   /* 007f0ab6 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0ab8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f0ab8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f0abbu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007f0abb MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f0abfu, 5u, 0xffc23ab2e8ull, 0x0ull);
    {   /* 007f0abf CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0ac4u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x007f0ac4u);
    s3_instruction(c, 0x007f0ac4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f0ac4 MOV ECX,EAX */
    s3_instruction(c, 0x007f0ac6u, 5u, 0xffc36ce2e8ull, 0x0ull);
    {   /* 007f0ac6 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0acbu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x007f0acbu);
    s3_instruction(c, 0x007f0acbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007f0acb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f0aceu, 5u, 0xffc6b01be8ull, 0x0ull);
    {   /* 007f0ace CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0ad3u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x007f0ad3u);
    s3_instruction(c, 0x007f0ad3u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007f0ad3 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007f0ad6u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0ad6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0ad7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007f0ad7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f0adbu, 5u, 0xffc11e3de8ull, 0x0ull);
    {   /* 007f0adb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0ae0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f0ae0u);
    s3_instruction(c, 0x007f0ae0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f0ae0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0ae2u, 1u, 0x59ull, 0x0ull);
    {   /* 007f0ae2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f0ae3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f0aeb; }  /* 007f0ae3 JGE 0x7f0aeb */
    s3_instruction(c, 0x007f0ae5u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0ae5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0ae6u, 5u, 0x26f2f9e8ull, 0x0ull);
    {   /* 007f0ae6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0aebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f0aebu);
L_007f0aeb: ;
    s3_instruction(c, 0x007f0aebu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007f0aeb LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007f0aeeu, 1u, 0x50ull, 0x0ull);
    {   /* 007f0aee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0aefu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f0aef MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f0af3u, 5u, 0xffc11e25e8ull, 0x0ull);
    {   /* 007f0af3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0af8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f0af8u);
    s3_instruction(c, 0x007f0af8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f0af8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0afau, 1u, 0x59ull, 0x0ull);
    {   /* 007f0afa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f0afbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f0b03; }  /* 007f0afb JGE 0x7f0b03 */
    s3_instruction(c, 0x007f0afdu, 1u, 0x50ull, 0x0ull);
    {   /* 007f0afd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0afeu, 5u, 0x26f2e1e8ull, 0x0ull);
    {   /* 007f0afe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0b03u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f0b03u);
L_007f0b03: ;
    s3_instruction(c, 0x007f0b03u, 1u, 0x56ull, 0x0ull);
    {   /* 007f0b03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0b04u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007f0b04 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007f0b07u, 5u, 0xffc12479e8ull, 0x0ull);
    {   /* 007f0b07 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0b0cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007f0b0cu);
    s3_instruction(c, 0x007f0b0cu, 1u, 0x56ull, 0x0ull);
    {   /* 007f0b0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0b0du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007f0b0d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007f0b10u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f0b10 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f0b14u, 5u, 0xffc1246ce8ull, 0x0ull);
    {   /* 007f0b14 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0b19u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007f0b19u);
    s3_instruction(c, 0x007f0b19u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007f0b19 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007f0b1cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f0b1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0b1du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007f0b1d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007f0b20u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0b20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0b21u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007f0b21 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f0b24u, 2u, 0x126aull, 0x0ull);
    {   /* 007f0b24 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0b26u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0b26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0b27u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007f0b27 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007f0b2bu, 5u, 0x199bd7e8ull, 0x0ull);
    {   /* 007f0b2b CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0b30u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x007f0b30u);
    s3_instruction(c, 0x007f0b30u, 1u, 0x59ull, 0x0ull);
    {   /* 007f0b30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f0b31u, 1u, 0x59ull, 0x0ull);
    {   /* 007f0b31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f0b32u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f0b32 MOV ECX,EAX */
    s3_instruction(c, 0x007f0b34u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007f0b34 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007f0b38u, 5u, 0xffc37968e8ull, 0x0ull);
    {   /* 007f0b38 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0b3du);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x007f0b3du);
    s3_instruction(c, 0x007f0b3du, 1u, 0x50ull, 0x0ull);
    {   /* 007f0b3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0b3eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f0b3e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f0b41u, 5u, 0xffc376e0e8ull, 0x0ull);
    {   /* 007f0b41 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0b46u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007f0b46u);
    s3_instruction(c, 0x007f0b46u, 1u, 0x51ull, 0x0ull);
    {   /* 007f0b46 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0b47u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007f0b47 MOV ECX,ESP */
    s3_instruction(c, 0x007f0b49u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007f0b49 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007f0b4cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f0b4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0b4du, 5u, 0xffc34f8be8ull, 0x0ull);
    {   /* 007f0b4d CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0b52u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007f0b52u);
    s3_instruction(c, 0x007f0b52u, 2u, 0x466aull, 0x0ull);
    {   /* 007f0b52 PUSH 0x46 */
        uint32_t v_ = 0x46u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0b54u, 2u, 0x276aull, 0x0ull);
    {   /* 007f0b54 PUSH 0x27 */
        uint32_t v_ = 0x27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0b56u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f0b56 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f0b59u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007f0b59 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007f0b5du, 5u, 0xffc23a14e8ull, 0x0ull);
    {   /* 007f0b5d CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0b62u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x007f0b62u);
    s3_instruction(c, 0x007f0b62u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f0b62 MOV ECX,EAX */
    s3_instruction(c, 0x007f0b64u, 5u, 0xffc36c44e8ull, 0x0ull);
    {   /* 007f0b64 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0b69u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x007f0b69u);
    s3_instruction(c, 0x007f0b69u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007f0b69 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f0b6cu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f0b6c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0b6eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007f0b6e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007f0b72u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0b7a; }  /* 007f0b72 JE 0x7f0b7a */
    s3_instruction(c, 0x007f0b74u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f0b74 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f0b76u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0b76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0b77u, 3u, 0x851ffull, 0x0ull);
    {   /* 007f0b77 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f0b7au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f0b7au);
L_007f0b7a: ;
    s3_instruction(c, 0x007f0b7au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007f0b7a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007f0b7du, 1u, 0x50ull, 0x0ull);
    {   /* 007f0b7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0b7eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f0b7e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f0b82u, 5u, 0xffc11d96e8ull, 0x0ull);
    {   /* 007f0b82 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0b87u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f0b87u);
    s3_instruction(c, 0x007f0b87u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f0b87 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0b89u, 1u, 0x59ull, 0x0ull);
    {   /* 007f0b89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f0b8au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f0b92; }  /* 007f0b8a JGE 0x7f0b92 */
    s3_instruction(c, 0x007f0b8cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f0b8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0b8du, 5u, 0x26f252e8ull, 0x0ull);
    {   /* 007f0b8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0b92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f0b92u);
L_007f0b92: ;
    s3_instruction(c, 0x007f0b92u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007f0b92 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007f0b95u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0b95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0b96u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f0b96 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f0b9au, 5u, 0xffc11d7ee8ull, 0x0ull);
    {   /* 007f0b9a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0b9fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f0b9fu);
    s3_instruction(c, 0x007f0b9fu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f0b9f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0ba1u, 1u, 0x59ull, 0x0ull);
    {   /* 007f0ba1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f0ba2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f0baa; }  /* 007f0ba2 JGE 0x7f0baa */
    s3_instruction(c, 0x007f0ba4u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0ba4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0ba5u, 5u, 0x26f23ae8ull, 0x0ull);
    {   /* 007f0ba5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0baau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f0baau);
L_007f0baa: ;
    s3_instruction(c, 0x007f0baau, 6u, 0xbc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xbcu));  /* 007f0baa MOV EAX,dword ptr [EDI + 0xbc] */
    s3_instruction(c, 0x007f0bb0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f0bb0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0bb2u, 2u, 0x7675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f0c2a; }  /* 007f0bb2 JNE 0x7f0c2a */
    s3_instruction(c, 0x007f0bb4u, 2u, 0x36aull, 0x0ull);
    {   /* 007f0bb4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0bb6u, 5u, 0xff68ull, 0x0ull);
    {   /* 007f0bb6 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0bbbu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007f0bbb LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007f0bbeu, 5u, 0xffc123e8e8ull, 0x0ull);
    {   /* 007f0bbe CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0bc3u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007f0bc3u);
    s3_instruction(c, 0x007f0bc3u, 6u, 0x84878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x84u));  /* 007f0bc3 MOV EAX,dword ptr [EDI + 0x84] */
    s3_instruction(c, 0x007f0bc9u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 007f0bc9 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x007f0bccu, 2u, 0xc933ull, 0x0ull);
    {   /* 007f0bcc XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0bceu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f0bce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0bd0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007f0bd0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f0bd3u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007f0bd3 SETNE CL */
    s3_instruction(c, 0x007f0bd6u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f0bd6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0bd8u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007f0bd8 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007f0bdcu, 7u, 0x888f9c8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + c->r[1] * 4u + 0x88u));  /* 007f0bdc MOV EBX,dword ptr [EDI + ECX*0x4 + 0x88] */
    s3_instruction(c, 0x007f0be3u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f0bf2; }  /* 007f0be3 JNE 0x7f0bf2 */
    s3_instruction(c, 0x007f0be5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007f0be5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0beau, 5u, 0x26f1f5e8ull, 0x0ull);
    {   /* 007f0bea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0befu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f0befu);
    s3_instruction(c, 0x007f0befu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007f0bef MOV EAX,dword ptr [EBP + 0x8] */
L_007f0bf2: ;
    s3_instruction(c, 0x007f0bf2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f0bf2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f0bf4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007f0bf4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007f0bf7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007f0bf7 MOV EDI,ESP */
    s3_instruction(c, 0x007f0bf9u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 007f0bf9 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007f0bfcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f0bfc MOVSD */
    s3_instruction(c, 0x007f0bfdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f0bfd MOVSD */
    s3_instruction(c, 0x007f0bfeu, 1u, 0x53ull, 0x0ull);
    {   /* 007f0bfe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0bffu, 2u, 0x416aull, 0x0ull);
    {   /* 007f0bff PUSH 0x41 */
        uint32_t v_ = 0x41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0c01u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f0c01 MOVSD */
    s3_instruction(c, 0x007f0c02u, 2u, 0x146aull, 0x0ull);
    {   /* 007f0c02 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0c04u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0c04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0c05u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007f0c05 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007f0c08u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f0c08 MOVSD */
    s3_instruction(c, 0x007f0c09u, 6u, 0x8091ffull, 0x0ull);
    {   /* 007f0c09 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f0c0fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f0c0fu);
    s3_instruction(c, 0x007f0c0fu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f0c0f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0c11u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f0c21; }  /* 007f0c11 JGE 0x7f0c21 */
    s3_instruction(c, 0x007f0c13u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007f0c13 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0c18u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007f0c18 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0c1bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f0c1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0c1cu, 5u, 0x26f1d1e8ull, 0x0ull);
    {   /* 007f0c1c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0c21u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007f0c21u);
L_007f0c21: ;
    s3_instruction(c, 0x007f0c21u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f0c21 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f0c25u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007f0c25 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007f0c28u, 2u, 0x68ebull, 0x0ull);
    goto L_007f0c92;  /* 007f0c28 JMP 0x7f0c92 */
L_007f0c2a: ;
    s3_instruction(c, 0x007f0c2au, 3u, 0x2f883ull, 0x0ull);
    {   /* 007f0c2a CMP EAX,0x2 */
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
    s3_instruction(c, 0x007f0c2du, 2u, 0x7475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f0ca3; }  /* 007f0c2d JNE 0x7f0ca3 */
    s3_instruction(c, 0x007f0c2fu, 2u, 0x36aull, 0x0ull);
    {   /* 007f0c2f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0c31u, 5u, 0xff68ull, 0x0ull);
    {   /* 007f0c31 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0c36u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007f0c36 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007f0c39u, 5u, 0xffc1236de8ull, 0x0ull);
    {   /* 007f0c39 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0c3eu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007f0c3eu);
    s3_instruction(c, 0x007f0c3eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007f0c3e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f0c41u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f0c41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0c43u, 6u, 0x8c9f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x8cu));  /* 007f0c43 MOV EBX,dword ptr [EDI + 0x8c] */
    s3_instruction(c, 0x007f0c49u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007f0c49 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007f0c4du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f0c5c; }  /* 007f0c4d JNE 0x7f0c5c */
    s3_instruction(c, 0x007f0c4fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007f0c4f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0c54u, 5u, 0x26f18be8ull, 0x0ull);
    {   /* 007f0c54 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0c59u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f0c59u);
    s3_instruction(c, 0x007f0c59u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007f0c59 MOV EAX,dword ptr [EBP + 0x8] */
L_007f0c5c: ;
    s3_instruction(c, 0x007f0c5cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f0c5c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f0c5eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007f0c5e SUB ESP,0x10 */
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
    s3_instruction(c, 0x007f0c61u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007f0c61 MOV EDI,ESP */
    s3_instruction(c, 0x007f0c63u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 007f0c63 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007f0c66u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f0c66 MOVSD */
    s3_instruction(c, 0x007f0c67u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f0c67 MOVSD */
    s3_instruction(c, 0x007f0c68u, 1u, 0x53ull, 0x0ull);
    {   /* 007f0c68 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0c69u, 2u, 0x416aull, 0x0ull);
    {   /* 007f0c69 PUSH 0x41 */
        uint32_t v_ = 0x41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0c6bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f0c6b MOVSD */
    s3_instruction(c, 0x007f0c6cu, 2u, 0x146aull, 0x0ull);
    {   /* 007f0c6c PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0c6eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f0c6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0c6fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007f0c6f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007f0c72u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f0c72 MOVSD */
    s3_instruction(c, 0x007f0c73u, 6u, 0x8091ffull, 0x0ull);
    {   /* 007f0c73 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f0c79u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f0c79u);
    s3_instruction(c, 0x007f0c79u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f0c79 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0c7bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f0c8b; }  /* 007f0c7b JGE 0x7f0c8b */
    s3_instruction(c, 0x007f0c7du, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007f0c7d PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0c82u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007f0c82 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0c85u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0c85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0c86u, 5u, 0x26f167e8ull, 0x0ull);
    {   /* 007f0c86 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0c8bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007f0c8bu);
L_007f0c8b: ;
    s3_instruction(c, 0x007f0c8bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f0c8b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f0c8fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007f0c8f LEA EAX,dword ptr [EBP + -0x3c] */
L_007f0c92: ;
    s3_instruction(c, 0x007f0c92u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0c92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0c93u, 5u, 0xffc11c85e8ull, 0x0ull);
    {   /* 007f0c93 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0c98u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f0c98u);
    s3_instruction(c, 0x007f0c98u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f0c98 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0c9au, 1u, 0x59ull, 0x0ull);
    {   /* 007f0c9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f0c9bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f0ca3; }  /* 007f0c9b JGE 0x7f0ca3 */
    s3_instruction(c, 0x007f0c9du, 1u, 0x50ull, 0x0ull);
    {   /* 007f0c9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0c9eu, 5u, 0x26f141e8ull, 0x0ull);
    {   /* 007f0c9e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0ca3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f0ca3u);
L_007f0ca3: ;
    s3_instruction(c, 0x007f0ca3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007f0ca3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0ca7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f0ca7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f0caau, 5u, 0xffc15630e8ull, 0x0ull);
    {   /* 007f0caa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0cafu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f0cafu);
    s3_instruction(c, 0x007f0cafu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007f0caf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f0cb2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f0cb2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0cb6u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f0cb6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0cb8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0cc0; }  /* 007f0cb8 JE 0x7f0cc0 */
    s3_instruction(c, 0x007f0cbau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f0cba MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f0cbcu, 1u, 0x50ull, 0x0ull);
    {   /* 007f0cbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0cbdu, 3u, 0x851ffull, 0x0ull);
    {   /* 007f0cbd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f0cc0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f0cc0u);
L_007f0cc0: ;
    s3_instruction(c, 0x007f0cc0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f0cc0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f0cc3u, 1u, 0x5full, 0x0ull);
    {   /* 007f0cc3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f0cc4u, 1u, 0x5eull, 0x0ull);
    {   /* 007f0cc4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f0cc5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f0cc5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f0cccu, 1u, 0x5bull, 0x0ull);
    {   /* 007f0ccc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f0ccdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f0ccd LEAVE */
    s3_instruction(c, 0x007f0cceu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f0cce RET 0x4 */
}
void fn_007f0cd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f0cd1u, 5u, 0xabe9f8b8ull, 0x0ull);
    c->r[0] = 0xabe9f8u;  /* 007f0cd1 MOV EAX,0xabe9f8 */
    s3_instruction(c, 0x007f0cd6u, 5u, 0x26febde8ull, 0x0ull);
    {   /* 007f0cd6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0cdbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f0cdbu);
    s3_instruction(c, 0x007f0cdbu, 1u, 0x51ull, 0x0ull);
    {   /* 007f0cdb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0cdcu, 1u, 0x57ull, 0x0ull);
    {   /* 007f0cdc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0cddu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007f0cdd MOV EDI,ECX */
    s3_instruction(c, 0x007f0cdfu, 7u, 0xbcbf83ull, 0x0ull);
    {   /* 007f0cdf CMP dword ptr [EDI + 0xbc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xbcu);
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
    s3_instruction(c, 0x007f0ce6u, 2u, 0x4275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f0d2a; }  /* 007f0ce6 JNE 0x7f0d2a */
    s3_instruction(c, 0x007f0ce8u, 6u, 0x84878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x84u));  /* 007f0ce8 MOV EAX,dword ptr [EDI + 0x84] */
    s3_instruction(c, 0x007f0ceeu, 4u, 0x487883ull, 0x0ull);
    {   /* 007f0cee CMP dword ptr [EAX + 0x48],0x0 */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x007f0cf2u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0d06; }  /* 007f0cf2 JE 0x7f0d06 */
    s3_instruction(c, 0x007f0cf4u, 6u, 0xb0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xb0u));  /* 007f0cf4 MOV EAX,dword ptr [EDI + 0xb0] */
    s3_instruction(c, 0x007f0cfau, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007f0cfa LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007f0cfdu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f0cfd MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f0cffu, 2u, 0x16aull, 0x0ull);
    {   /* 007f0cff PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0d01u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007f0d01 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7f0d04u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f0d04u);
    s3_instruction(c, 0x007f0d04u, 2u, 0x24ebull, 0x0ull);
    goto L_007f0d2a;  /* 007f0d04 JMP 0x7f0d2a */
L_007f0d06: ;
    s3_instruction(c, 0x007f0d06u, 6u, 0xb0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xb0u));  /* 007f0d06 MOV EAX,dword ptr [EDI + 0xb0] */
    s3_instruction(c, 0x007f0d0cu, 1u, 0x56ull, 0x0ull);
    {   /* 007f0d0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0d0du, 6u, 0xb0b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xb0u);  /* 007f0d0d LEA ESI,dword ptr [EDI + 0xb0] */
    s3_instruction(c, 0x007f0d13u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007f0d13 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007f0d16u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f0d16 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f0d18u, 2u, 0x6aull, 0x0ull);
    {   /* 007f0d18 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0d1au, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007f0d1a CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7f0d1du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f0d1du);
    s3_instruction(c, 0x007f0d1du, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007f0d1d MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007f0d1fu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 007f0d1f PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0d24u, 5u, 0xffcdb7e9e8ull, 0x0ull);
    {   /* 007f0d24 CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0d29u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x007f0d29u);
    s3_instruction(c, 0x007f0d29u, 1u, 0x5eull, 0x0ull);
    {   /* 007f0d29 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_007f0d2a: ;
    s3_instruction(c, 0x007f0d2au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f0d2a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f0d2du, 1u, 0x50ull, 0x0ull);
    {   /* 007f0d2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0d2eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f0d2e MOV ECX,EDI */
    s3_instruction(c, 0x007f0d30u, 5u, 0xffc34f17e8ull, 0x0ull);
    {   /* 007f0d30 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0d35u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x007f0d35u);
    s3_instruction(c, 0x007f0d35u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007f0d35 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0d39u, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 007f0d39 CMP dword ptr [EBP + 0xc],0x64 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0d3du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f0d49; }  /* 007f0d3d JNE 0x7f0d49 */
    s3_instruction(c, 0x007f0d3fu, 3u, 0x875ffull, 0x0ull);
    {   /* 007f0d3f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0d42u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007f0d42 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007f0d44u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f0d44 MOV ECX,EDI */
    s3_instruction(c, 0x007f0d46u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007f0d46 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f0d49u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f0d49u);
L_007f0d49: ;
    s3_instruction(c, 0x007f0d49u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007f0d49 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f0d4cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f0d4c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0d50u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f0d50 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0d52u, 1u, 0x5full, 0x0ull);
    {   /* 007f0d52 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f0d53u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0d5b; }  /* 007f0d53 JE 0x7f0d5b */
    s3_instruction(c, 0x007f0d55u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f0d55 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f0d57u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0d57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0d58u, 3u, 0x851ffull, 0x0ull);
    {   /* 007f0d58 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f0d5bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f0d5bu);
L_007f0d5b: ;
    s3_instruction(c, 0x007f0d5bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f0d5b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f0d5eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f0d5e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f0d65u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f0d65 LEAVE */
    s3_instruction(c, 0x007f0d66u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007f0d66 RET 0xc */
}
void fn_007f0d87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f0d87u, 1u, 0x56ull, 0x0ull);
    {   /* 007f0d87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0d88u, 1u, 0x57ull, 0x0ull);
    {   /* 007f0d88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0d89u, 4u, 0x14247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x14u));  /* 007f0d89 MOV EDI,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x007f0d8du, 1u, 0x57ull, 0x0ull);
    {   /* 007f0d8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0d8eu, 4u, 0x142474ffull, 0x0ull);
    {   /* 007f0d8e PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0d92u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f0d92 MOV ESI,ECX */
    s3_instruction(c, 0x007f0d94u, 4u, 0x142474ffull, 0x0ull);
    {   /* 007f0d94 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0d98u, 5u, 0x1ef44ae8ull, 0x0ull);
    {   /* 007f0d98 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0d9du);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x007f0d9du);
    s3_instruction(c, 0x007f0d9du, 2u, 0xc933ull, 0x0ull);
    {   /* 007f0d9d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0d9fu, 2u, 0xc13bull, 0x0ull);
    {   /* 007f0d9f CMP EAX,ECX */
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
    s3_instruction(c, 0x007f0da1u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0dc4; }  /* 007f0da1 JE 0x7f0dc4 */
    s3_instruction(c, 0x007f0da3u, 2u, 0xf93bull, 0x0ull);
    {   /* 007f0da3 CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0da5u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0dab; }  /* 007f0da5 JE 0x7f0dab */
    s3_instruction(c, 0x007f0da7u, 2u, 0xf39ull, 0x0ull);
    {   /* 007f0da7 CMP dword ptr [EDI],ECX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x007f0da9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f0db5; }  /* 007f0da9 JNE 0x7f0db5 */
L_007f0dab: ;
    s3_instruction(c, 0x007f0dabu, 3u, 0x3c4e39ull, 0x0ull);
    {   /* 007f0dab CMP dword ptr [ESI + 0x3c],ECX */
        uint32_t ad_ = (c->r[6] + 0x3cu);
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
    s3_instruction(c, 0x007f0daeu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0db5; }  /* 007f0dae JE 0x7f0db5 */
    s3_instruction(c, 0x007f0db0u, 2u, 0x16aull, 0x0ull);
    {   /* 007f0db0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0db2u, 1u, 0x58ull, 0x0ull);
    {   /* 007f0db2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007f0db3u, 2u, 0x4ebull, 0x0ull);
    goto L_007f0db9;  /* 007f0db3 JMP 0x7f0db9 */
L_007f0db5: ;
    s3_instruction(c, 0x007f0db5u, 2u, 0xc13bull, 0x0ull);
    {   /* 007f0db5 CMP EAX,ECX */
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
    s3_instruction(c, 0x007f0db7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0dc4; }  /* 007f0db7 JE 0x7f0dc4 */
L_007f0db9: ;
    s3_instruction(c, 0x007f0db9u, 2u, 0xf93bull, 0x0ull);
    {   /* 007f0db9 CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0dbbu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0dc1; }  /* 007f0dbb JE 0x7f0dc1 */
    s3_instruction(c, 0x007f0dbdu, 2u, 0xf39ull, 0x0ull);
    {   /* 007f0dbd CMP dword ptr [EDI],ECX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x007f0dbfu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f0dc4; }  /* 007f0dbf JNE 0x7f0dc4 */
L_007f0dc1: ;
    s3_instruction(c, 0x007f0dc1u, 2u, 0x16aull, 0x0ull);
    {   /* 007f0dc1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0dc3u, 1u, 0x58ull, 0x0ull);
    {   /* 007f0dc3 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_007f0dc4: ;
    s3_instruction(c, 0x007f0dc4u, 1u, 0x5full, 0x0ull);
    {   /* 007f0dc4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f0dc5u, 1u, 0x5eull, 0x0ull);
    {   /* 007f0dc5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f0dc6u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007f0dc6 RET 0xc */
}
void fn_007f1196(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f1196u, 5u, 0xabeb57b8ull, 0x0ull);
    c->r[0] = 0xabeb57u;  /* 007f1196 MOV EAX,0xabeb57 */
    s3_instruction(c, 0x007f119bu, 5u, 0x26f9f8e8ull, 0x0ull);
    {   /* 007f119b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f11a0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f11a0u);
    s3_instruction(c, 0x007f11a0u, 6u, 0x80ec81ull, 0x0ull);
    {   /* 007f11a0 SUB ESP,0x80 */
        uint32_t a_ = c->r[4], b_ = 0x80u;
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
    s3_instruction(c, 0x007f11a6u, 1u, 0x53ull, 0x0ull);
    {   /* 007f11a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f11a7u, 1u, 0x56ull, 0x0ull);
    {   /* 007f11a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f11a8u, 1u, 0x57ull, 0x0ull);
    {   /* 007f11a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f11a9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f11a9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f11acu, 5u, 0xf8668ull, 0x0ull);
    {   /* 007f11ac PUSH 0xf86 */
        uint32_t v_ = 0xf86u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f11b1u, 1u, 0x50ull, 0x0ull);
    {   /* 007f11b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f11b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f11b2 MOV ESI,ECX */
    s3_instruction(c, 0x007f11b4u, 5u, 0xfffad64ce8ull, 0x0ull);
    {   /* 007f11b4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f11b9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f11b9u);
    s3_instruction(c, 0x007f11b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f11b9 MOV ECX,EAX */
    s3_instruction(c, 0x007f11bbu, 5u, 0xffc150b6e8ull, 0x0ull);
    {   /* 007f11bb CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f11c0u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007f11c0u);
    s3_instruction(c, 0x007f11c0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007f11c0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f11c2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007f11c2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007f11c5u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 007f11c5 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x007f11c8u, 7u, 0x1d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1u));  /* 007f11c8 MOV dword ptr [EBP + -0x28],0x1 */
    s3_instruction(c, 0x007f11cfu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 007f11cf MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x007f11d2u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 007f11d2 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x007f11d5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007f11d5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f11d8u, 5u, 0x3c668ull, 0x0ull);
    {   /* 007f11d8 PUSH 0x3c6 */
        uint32_t v_ = 0x3c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f11ddu, 1u, 0x50ull, 0x0ull);
    {   /* 007f11dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f11deu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f11de MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f11e2u, 5u, 0xfffad61ee8ull, 0x0ull);
    {   /* 007f11e2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f11e7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f11e7u);
    s3_instruction(c, 0x007f11e7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f11e7 MOV ECX,EAX */
    s3_instruction(c, 0x007f11e9u, 5u, 0xffc15088e8ull, 0x0ull);
    {   /* 007f11e9 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f11eeu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007f11eeu);
    s3_instruction(c, 0x007f11eeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f11ee MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f11f0u, 5u, 0xb3849c68ull, 0x0ull);
    {   /* 007f11f0 PUSH 0xb3849c */
        uint32_t v_ = 0xb3849cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f11f5u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007f11f5 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f11f8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f11f8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f11fcu, 1u, 0x50ull, 0x0ull);
    {   /* 007f11fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f11fdu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007f11fd LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f1200u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1200 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1201u, 5u, 0xffc2561be8ull, 0x0ull);
    {   /* 007f1201 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1206u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007f1206u);
    s3_instruction(c, 0x007f1206u, 3u, 0x10c483ull, 0x0ull);
    {   /* 007f1206 ADD ESP,0x10 */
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
    s3_instruction(c, 0x007f1209u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007f1209 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f120cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f120c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f1210u, 5u, 0xffc11449e8ull, 0x0ull);
    {   /* 007f1210 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1215u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007f1215u);
    s3_instruction(c, 0x007f1215u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 007f1215 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x007f121au, 5u, 0x5a468ull, 0x0ull);
    {   /* 007f121a PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f121fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f121f MOV ECX,EDI */
    s3_instruction(c, 0x007f1221u, 5u, 0xffc11e3fe8ull, 0x0ull);
    {   /* 007f1221 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1226u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f1226u);
    TAIL_FN(007f1226); return;
}
void fn_007f1226(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f1226u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1226 MOV ECX,EAX */
    s3_instruction(c, 0x007f1228u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 007f1228 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x007f122bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 007f122b CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f122du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f122d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f1231u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f123a; }  /* 007f1231 JE 0x7f123a */
    s3_instruction(c, 0x007f1233u, 5u, 0xffc346ace8ull, 0x0ull);
    {   /* 007f1233 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1238u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007f1238u);
    s3_instruction(c, 0x007f1238u, 2u, 0x2ebull, 0x0ull);
    goto L_007f123c;  /* 007f1238 JMP 0x7f123c */
L_007f123a: ;
    s3_instruction(c, 0x007f123au, 2u, 0xc033ull, 0x0ull);
    {   /* 007f123a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f123c: ;
    s3_instruction(c, 0x007f123cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f123c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f123du, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007f123d LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007f1243u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f1243 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f1247u, 5u, 0xffc372b3e8ull, 0x0ull);
    {   /* 007f1247 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7f124cu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007f124cu);
    s3_instruction(c, 0x007f124cu, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 007f124c MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007f1252u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f1252 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f1254u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 007f1254 LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007f1257u, 1u, 0x52ull, 0x0ull);
    {   /* 007f1257 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1258u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1258 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1259u, 5u, 0xaa68ull, 0x0ull);
    {   /* 007f1259 PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f125eu, 2u, 0x346aull, 0x0ull);
    {   /* 007f125e PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1260u, 2u, 0x16aull, 0x0ull);
    {   /* 007f1260 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1262u, 1u, 0x56ull, 0x0ull);
    {   /* 007f1262 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1263u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007f1263 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f1266u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f1266u);
    s3_instruction(c, 0x007f1266u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007f1266 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f1269u, 5u, 0x3c668ull, 0x0ull);
    {   /* 007f1269 PUSH 0x3c6 */
        uint32_t v_ = 0x3c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f126eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f126e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f126fu, 5u, 0xfffad591e8ull, 0x0ull);
    {   /* 007f126f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1274u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f1274u);
    s3_instruction(c, 0x007f1274u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1274 MOV ECX,EAX */
    s3_instruction(c, 0x007f1276u, 5u, 0xffc14ffbe8ull, 0x0ull);
    {   /* 007f1276 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f127bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007f127bu);
    s3_instruction(c, 0x007f127bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f127b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f127du, 5u, 0xb3848868ull, 0x0ull);
    {   /* 007f127d PUSH 0xb38488 */
        uint32_t v_ = 0xb38488u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1282u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007f1282 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1285u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007f1285 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f1289u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1289 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f128au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007f128a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f128du, 1u, 0x50ull, 0x0ull);
    {   /* 007f128d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f128eu, 5u, 0xffc2558ee8ull, 0x0ull);
    {   /* 007f128e CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1293u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x007f1293u);
    s3_instruction(c, 0x007f1293u, 3u, 0x10c483ull, 0x0ull);
    {   /* 007f1293 ADD ESP,0x10 */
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
    s3_instruction(c, 0x007f1296u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007f1296 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f1299u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f1299 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f129du, 5u, 0xffc113bce8ull, 0x0ull);
    {   /* 007f129d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f12a2u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007f12a2u);
    s3_instruction(c, 0x007f12a2u, 5u, 0x5a468ull, 0x0ull);
    {   /* 007f12a2 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f12a7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f12a7 MOV ECX,EDI */
    s3_instruction(c, 0x007f12a9u, 5u, 0xffc11db7e8ull, 0x0ull);
    {   /* 007f12a9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f12aeu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f12aeu);
    s3_instruction(c, 0x007f12aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f12ae MOV ECX,EAX */
    s3_instruction(c, 0x007f12b0u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 007f12b0 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x007f12b3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007f12b3 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f12b5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007f12b5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007f12b9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f12c2; }  /* 007f12b9 JE 0x7f12c2 */
    s3_instruction(c, 0x007f12bbu, 5u, 0xffc34624e8ull, 0x0ull);
    {   /* 007f12bb CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f12c0u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007f12c0u);
    s3_instruction(c, 0x007f12c0u, 2u, 0x2ebull, 0x0ull);
    goto L_007f12c4;  /* 007f12c0 JMP 0x7f12c4 */
L_007f12c2: ;
    s3_instruction(c, 0x007f12c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f12c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f12c4: ;
    s3_instruction(c, 0x007f12c4u, 1u, 0x50ull, 0x0ull);
    {   /* 007f12c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f12c5u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 007f12c5 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007f12cbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f12cb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f12cfu, 5u, 0xffc3722be8ull, 0x0ull);
    {   /* 007f12cf CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7f12d4u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007f12d4u);
    s3_instruction(c, 0x007f12d4u, 6u, 0x8c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8cu));  /* 007f12d4 MOV ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007f12dau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f12da MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f12dcu, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 007f12dc LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007f12dfu, 1u, 0x52ull, 0x0ull);
    {   /* 007f12df PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f12e0u, 1u, 0x53ull, 0x0ull);
    {   /* 007f12e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f12e1u, 5u, 0xaa68ull, 0x0ull);
    {   /* 007f12e1 PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(007f12e6); return;
}
void fn_007f12e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f12e6u, 2u, 0x666aull, 0x0ull);
    {   /* 007f12e6 PUSH 0x66 */
        uint32_t v_ = 0x66u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f12e8u, 2u, 0x26aull, 0x0ull);
    {   /* 007f12e8 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f12eau, 1u, 0x56ull, 0x0ull);
    {   /* 007f12ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f12ebu, 3u, 0x2050ffull, 0x0ull);
    {   /* 007f12eb CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f12eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f12eeu);
    s3_instruction(c, 0x007f12eeu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 007f12ee LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x007f12f4u, 5u, 0xffce0d46e8ull, 0x0ull);
    {   /* 007f12f4 CALL 0x4d203f */
        c->r[4] -= 4; wr32(c->r[4], 0x7f12f9u);
        recomp_call(c, 0x4d203fu);
    }
    s3_verify_return(c, 0x007f12f9u);
    s3_instruction(c, 0x007f12f9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007f12f9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f12fcu, 5u, 0x159768ull, 0x0ull);
    {   /* 007f12fc PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1301u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1301 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1302u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007f1302 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f1306u, 5u, 0xfffad4fae8ull, 0x0ull);
    {   /* 007f1306 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f130bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f130bu);
    s3_instruction(c, 0x007f130bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f130b MOV ECX,EAX */
    s3_instruction(c, 0x007f130du, 5u, 0xffc14f80e8ull, 0x0ull);
    {   /* 007f130d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1312u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007f1312u);
    s3_instruction(c, 0x007f1312u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1312 MOV ECX,EAX */
    s3_instruction(c, 0x007f1314u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 007f1314 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x007f1317u, 5u, 0xffc2255ce8ull, 0x0ull);
    {   /* 007f1317 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f131cu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x007f131cu);
    s3_instruction(c, 0x007f131cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 007f131c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007f131fu, 5u, 0xffc11a76e8ull, 0x0ull);
    {   /* 007f131f CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1324u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007f1324u);
    s3_instruction(c, 0x007f1324u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007f1324 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f1327u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007f1327 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f132au, 2u, 0xcb3bull, 0x0ull);
    {   /* 007f132a CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f132cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f132c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f132eu, 3u, 0x804589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[0]));  /* 007f132e MOV dword ptr [EBP + -0x80],EAX */
    s3_instruction(c, 0x007f1331u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f133b; }  /* 007f1331 JE 0x7f133b */
    s3_instruction(c, 0x007f1333u, 5u, 0xffc11b6de8ull, 0x0ull);
    {   /* 007f1333 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1338u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007f1338u);
    s3_instruction(c, 0x007f1338u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007f1338 MOV dword ptr [EBP + -0x14],EBX */
L_007f133b: ;
    s3_instruction(c, 0x007f133bu, 5u, 0xcc68ull, 0x0ull);
    {   /* 007f133b PUSH 0xcc */
        uint32_t v_ = 0xccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1340u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f1340 MOV ECX,EDI */
    s3_instruction(c, 0x007f1342u, 7u, 0xf8445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(0xfu));  /* 007f1342 MOV dword ptr [EBP + -0x7c],0xf */
    s3_instruction(c, 0x007f1349u, 7u, 0x4a445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(0x4u));  /* 007f1349 MOV dword ptr [EBP + -0x5c],0x4 */
    s3_instruction(c, 0x007f1350u, 7u, 0x61a045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(0x61u));  /* 007f1350 MOV dword ptr [EBP + -0x60],0x61 */
    s3_instruction(c, 0x007f1357u, 5u, 0xffc11d09e8ull, 0x0ull);
    {   /* 007f1357 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f135cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f135cu);
    s3_instruction(c, 0x007f135cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f135c MOV ECX,EAX */
    s3_instruction(c, 0x007f135eu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 007f135e MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x007f1361u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007f1361 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1363u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007f1363 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007f1367u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1370; }  /* 007f1367 JE 0x7f1370 */
    s3_instruction(c, 0x007f1369u, 5u, 0xffce1c21e8ull, 0x0ull);
    {   /* 007f1369 CALL 0x4d2f8f */
        c->r[4] -= 4; wr32(c->r[4], 0x7f136eu);
        recomp_call(c, 0x4d2f8fu);
    }
    s3_verify_return(c, 0x007f136eu);
    s3_instruction(c, 0x007f136eu, 2u, 0x2ebull, 0x0ull);
    goto L_007f1372;  /* 007f136e JMP 0x7f1372 */
L_007f1370: ;
    s3_instruction(c, 0x007f1370u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f1370 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f1372: ;
    s3_instruction(c, 0x007f1372u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1372 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1373u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 007f1373 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007f1379u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007f1379 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f137du, 5u, 0xfff04a1ce8ull, 0x0ull);
    {   /* 007f137d CALL 0x6f5d9e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1382u);
        recomp_call(c, 0x6f5d9eu);
    }
    s3_verify_return(c, 0x007f1382u);
    s3_instruction(c, 0x007f1382u, 6u, 0xa08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa0u));  /* 007f1382 MOV ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007f1388u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f1388 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f138au, 6u, 0xffffff74958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff74u);  /* 007f138a LEA EDX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x007f1390u, 1u, 0x52ull, 0x0ull);
    {   /* 007f1390 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1391u, 2u, 0x3c6aull, 0x0ull);
    {   /* 007f1391 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1393u, 2u, 0x6b6aull, 0x0ull);
    {   /* 007f1393 PUSH 0x6b */
        uint32_t v_ = 0x6bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1395u, 2u, 0x516aull, 0x0ull);
    {   /* 007f1395 PUSH 0x51 */
        uint32_t v_ = 0x51u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1397u, 2u, 0x306aull, 0x0ull);
    {   /* 007f1397 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1399u, 1u, 0x53ull, 0x0ull);
    {   /* 007f1399 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f139au, 1u, 0x56ull, 0x0ull);
    {   /* 007f139a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f139bu, 3u, 0x850ffull, 0x0ull);
    {   /* 007f139b CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f139eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f139eu);
    s3_instruction(c, 0x007f139eu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 007f139e LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007f13a1u, 5u, 0xffc78f29e8ull, 0x0ull);
    {   /* 007f13a1 CALL 0x46a2cf */
        c->r[4] -= 4; wr32(c->r[4], 0x7f13a6u);
        recomp_call(c, 0x46a2cfu);
    }
    s3_verify_return(c, 0x007f13a6u);
    TAIL_FN(007f13a6); return;
}
void fn_007f13a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f13a6u, 2u, 0xe6aull, 0x0ull);
    {   /* 007f13a6 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f13a8u, 1u, 0x58ull, 0x0ull);
    {   /* 007f13a8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007f13a9u, 2u, 0x6c6aull, 0x0ull);
    {   /* 007f13a9 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f13abu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f13ab MOV ECX,EDI */
    s3_instruction(c, 0x007f13adu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f13ad MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f13b1u, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 007f13b1 MOV dword ptr [EBP + -0x50],EBX */
    s3_instruction(c, 0x007f13b4u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 007f13b4 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x007f13b7u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 007f13b7 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x007f13bau, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 007f13ba MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x007f13bdu, 5u, 0xffc11ca3e8ull, 0x0ull);
    {   /* 007f13bd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f13c2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f13c2u);
    s3_instruction(c, 0x007f13c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f13c2 MOV ECX,EAX */
    s3_instruction(c, 0x007f13c4u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 007f13c4 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x007f13c7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007f13c7 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f13c9u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007f13c9 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007f13cdu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f13d6; }  /* 007f13cd JE 0x7f13d6 */
    s3_instruction(c, 0x007f13cfu, 5u, 0xffc78f93e8ull, 0x0ull);
    {   /* 007f13cf CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f13d4u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x007f13d4u);
    s3_instruction(c, 0x007f13d4u, 2u, 0x2ebull, 0x0ull);
    goto L_007f13d8;  /* 007f13d4 JMP 0x7f13d8 */
L_007f13d6: ;
    s3_instruction(c, 0x007f13d6u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f13d6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f13d8: ;
    s3_instruction(c, 0x007f13d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007f13d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f13d9u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 007f13d9 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007f13dfu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f13df MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f13e3u, 5u, 0xffc825d2e8ull, 0x0ull);
    {   /* 007f13e3 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x7f13e8u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x007f13e8u);
    s3_instruction(c, 0x007f13e8u, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 007f13e8 MOV ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007f13eeu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f13ee MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f13f0u, 3u, 0xac558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffacu);  /* 007f13f0 LEA EDX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007f13f3u, 1u, 0x52ull, 0x0ull);
    {   /* 007f13f3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f13f4u, 5u, 0x9368ull, 0x0ull);
    {   /* 007f13f4 PUSH 0x93 */
        uint32_t v_ = 0x93u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f13f9u, 2u, 0xa6aull, 0x0ull);
    {   /* 007f13f9 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f13fbu, 2u, 0x16aull, 0x0ull);
    {   /* 007f13fb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f13fdu, 1u, 0x56ull, 0x0ull);
    {   /* 007f13fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f13feu, 3u, 0x2050ffull, 0x0ull);
    {   /* 007f13fe CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f1401u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f1401u);
    s3_instruction(c, 0x007f1401u, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 007f1401 MOV ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007f1407u, 2u, 0x16aull, 0x0ull);
    {   /* 007f1407 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1409u, 5u, 0xffcd09cbe8ull, 0x0ull);
    {   /* 007f1409 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f140eu);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x007f140eu);
    s3_instruction(c, 0x007f140eu, 6u, 0x98868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x98u));  /* 007f140e MOV EAX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007f1414u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007f1414 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007f1417u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f1417 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f1419u, 2u, 0x16aull, 0x0ull);
    {   /* 007f1419 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f141bu, 3u, 0x2450ffull, 0x0ull);
    {   /* 007f141b CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f141eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f141eu);
    s3_instruction(c, 0x007f141eu, 6u, 0xa0b6ffull, 0x0ull);
    {   /* 007f141e PUSH dword ptr [ESI + 0xa0] */
        uint32_t v_ = rd32((c->r[6] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1424u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f1424 MOV ECX,ESI */
    s3_instruction(c, 0x007f1426u, 5u, 0x1ef7bae8ull, 0x0ull);
    {   /* 007f1426 CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f142bu);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x007f142bu);
    s3_instruction(c, 0x007f142bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 007f142b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007f142eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007f142e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f1432u, 5u, 0xffc7a601e8ull, 0x0ull);
    {   /* 007f1432 CALL 0x46ba38 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1437u);
        recomp_call(c, 0x46ba38u);
    }
    s3_verify_return(c, 0x007f1437u);
    s3_instruction(c, 0x007f1437u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 007f1437 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x007f143du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f143d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f1441u, 5u, 0xfff03970e8ull, 0x0ull);
    {   /* 007f1441 CALL 0x6f4db6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1446u);
        recomp_call(c, 0x6f4db6u);
    }
    s3_verify_return(c, 0x007f1446u);
    s3_instruction(c, 0x007f1446u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007f1446 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f1449u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f1449 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f144cu, 5u, 0xffc1120de8ull, 0x0ull);
    {   /* 007f144c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1451u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007f1451u);
    s3_instruction(c, 0x007f1451u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f1451 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1455u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f1455 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f1458u, 5u, 0xffc11201e8ull, 0x0ull);
    {   /* 007f1458 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f145du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007f145du);
    s3_instruction(c, 0x007f145du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f145d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f1460u, 1u, 0x5full, 0x0ull);
    {   /* 007f1460 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f1461u, 1u, 0x5eull, 0x0ull);
    {   /* 007f1461 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f1462u, 1u, 0x5bull, 0x0ull);
    {   /* 007f1462 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    TAIL_FN(007f1463); return;
}
void fn_007f1463(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f1463u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f1463 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f146au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f146a LEAVE */
    s3_instruction(c, 0x007f146bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f146b RET 0x4 */
}
void fn_007f146e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f146eu, 4u, 0x42474ffull, 0x0ull);
    {   /* 007f146e PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1472u, 5u, 0x1ef08be8ull, 0x0ull);
    {   /* 007f1472 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1477u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x007f1477u);
    s3_instruction(c, 0x007f1477u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f1477 RET 0x4 */
}
void fn_007f147a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f147au, 5u, 0xabeb6cb8ull, 0x0ull);
    c->r[0] = 0xabeb6cu;  /* 007f147a MOV EAX,0xabeb6c */
    s3_instruction(c, 0x007f147fu, 5u, 0x26f714e8ull, 0x0ull);
    {   /* 007f147f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1484u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f1484u);
    s3_instruction(c, 0x007f1484u, 1u, 0x51ull, 0x0ull);
    {   /* 007f1484 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1485u, 1u, 0x56ull, 0x0ull);
    {   /* 007f1485 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1486u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f1486 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f1489u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f1489 MOV ESI,ECX */
    s3_instruction(c, 0x007f148bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f148b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f148cu, 5u, 0xffc347bbe8ull, 0x0ull);
    {   /* 007f148c CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1491u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x007f1491u);
    s3_instruction(c, 0x007f1491u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007f1491 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1495u, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 007f1495 CMP dword ptr [EBP + 0xc],0x64 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1499u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f14a5; }  /* 007f1499 JNE 0x7f14a5 */
    s3_instruction(c, 0x007f149bu, 3u, 0x875ffull, 0x0ull);
    {   /* 007f149b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f149eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007f149e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007f14a0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f14a0 MOV ECX,ESI */
    s3_instruction(c, 0x007f14a2u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007f14a2 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f14a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f14a5u);
L_007f14a5: ;
    s3_instruction(c, 0x007f14a5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007f14a5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f14a8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f14a8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f14acu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f14ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f14aeu, 1u, 0x5eull, 0x0ull);
    {   /* 007f14ae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f14afu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f14b7; }  /* 007f14af JE 0x7f14b7 */
    s3_instruction(c, 0x007f14b1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f14b1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f14b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007f14b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f14b4u, 3u, 0x851ffull, 0x0ull);
    {   /* 007f14b4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f14b7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f14b7u);
L_007f14b7: ;
    s3_instruction(c, 0x007f14b7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f14b7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f14bau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f14ba MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f14c1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f14c1 LEAVE */
    s3_instruction(c, 0x007f14c2u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007f14c2 RET 0xc */
}
void fn_007f14e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f14e3u, 1u, 0x56ull, 0x0ull);
    {   /* 007f14e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f14e4u, 1u, 0x57ull, 0x0ull);
    {   /* 007f14e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f14e5u, 4u, 0x14247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x14u));  /* 007f14e5 MOV EDI,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x007f14e9u, 1u, 0x57ull, 0x0ull);
    {   /* 007f14e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f14eau, 4u, 0x142474ffull, 0x0ull);
    {   /* 007f14ea PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f14eeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f14ee MOV ESI,ECX */
    s3_instruction(c, 0x007f14f0u, 4u, 0x142474ffull, 0x0ull);
    {   /* 007f14f0 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f14f4u, 5u, 0x1eeceee8ull, 0x0ull);
    {   /* 007f14f4 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f14f9u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x007f14f9u);
    s3_instruction(c, 0x007f14f9u, 2u, 0xc933ull, 0x0ull);
    {   /* 007f14f9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f14fbu, 2u, 0xc13bull, 0x0ull);
    {   /* 007f14fb CMP EAX,ECX */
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
    s3_instruction(c, 0x007f14fdu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1520; }  /* 007f14fd JE 0x7f1520 */
    s3_instruction(c, 0x007f14ffu, 2u, 0xf93bull, 0x0ull);
    {   /* 007f14ff CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1501u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1507; }  /* 007f1501 JE 0x7f1507 */
    s3_instruction(c, 0x007f1503u, 2u, 0xf39ull, 0x0ull);
    {   /* 007f1503 CMP dword ptr [EDI],ECX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x007f1505u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f1511; }  /* 007f1505 JNE 0x7f1511 */
L_007f1507: ;
    s3_instruction(c, 0x007f1507u, 3u, 0x3c4e39ull, 0x0ull);
    {   /* 007f1507 CMP dword ptr [ESI + 0x3c],ECX */
        uint32_t ad_ = (c->r[6] + 0x3cu);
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
    s3_instruction(c, 0x007f150au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1511; }  /* 007f150a JE 0x7f1511 */
    s3_instruction(c, 0x007f150cu, 2u, 0x16aull, 0x0ull);
    {   /* 007f150c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f150eu, 1u, 0x58ull, 0x0ull);
    {   /* 007f150e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007f150fu, 2u, 0x4ebull, 0x0ull);
    goto L_007f1515;  /* 007f150f JMP 0x7f1515 */
L_007f1511: ;
    s3_instruction(c, 0x007f1511u, 2u, 0xc13bull, 0x0ull);
    {   /* 007f1511 CMP EAX,ECX */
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
    s3_instruction(c, 0x007f1513u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1520; }  /* 007f1513 JE 0x7f1520 */
L_007f1515: ;
    s3_instruction(c, 0x007f1515u, 2u, 0xf93bull, 0x0ull);
    {   /* 007f1515 CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1517u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f151d; }  /* 007f1517 JE 0x7f151d */
    s3_instruction(c, 0x007f1519u, 2u, 0xf39ull, 0x0ull);
    {   /* 007f1519 CMP dword ptr [EDI],ECX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x007f151bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f1520; }  /* 007f151b JNE 0x7f1520 */
L_007f151d: ;
    s3_instruction(c, 0x007f151du, 2u, 0x16aull, 0x0ull);
    {   /* 007f151d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f151fu, 1u, 0x58ull, 0x0ull);
    {   /* 007f151f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_007f1520: ;
    s3_instruction(c, 0x007f1520u, 1u, 0x5full, 0x0ull);
    {   /* 007f1520 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f1521u, 1u, 0x5eull, 0x0ull);
    {   /* 007f1521 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f1522u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007f1522 RET 0xc */
}
void fn_007f26ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f26ecu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007f26ec MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007f26efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f26ef RET */
}
void fn_007f2784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f2784u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007f2784 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007f2787u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f2787 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2789u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f27a0; }  /* 007f2789 JE 0x7f27a0 */
    s3_instruction(c, 0x007f278bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f278b MOV ECX,EAX */
    s3_instruction(c, 0x007f278du, 3u, 0x8c083ull, 0x0ull);
    {   /* 007f278d ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x007f2790u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007f2790 NEG ECX */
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
    s3_instruction(c, 0x007f2792u, 2u, 0xc91bull, 0x0ull);
    {   /* 007f2792 SBB ECX,ECX */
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
    s3_instruction(c, 0x007f2794u, 2u, 0xc823ull, 0x0ull);
    {   /* 007f2794 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2796u, 3u, 0x4c183ull, 0x0ull);
    {   /* 007f2796 ADD ECX,0x4 */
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
    s3_instruction(c, 0x007f2799u, 1u, 0x51ull, 0x0ull);
    {   /* 007f2799 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f279au, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007f279a CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7f27a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f27a0u);
L_007f27a0: ;
    s3_instruction(c, 0x007f27a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f27a0 RET */
}
void fn_007f27a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f27a1u, 1u, 0x56ull, 0x0ull);
    {   /* 007f27a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f27a2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f27a2 MOV ESI,ECX */
    s3_instruction(c, 0x007f27a4u, 4u, 0x47e83ull, 0x0ull);
    {   /* 007f27a4 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x007f27a8u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f27b5; }  /* 007f27a8 JE 0x7f27b5 */
    s3_instruction(c, 0x007f27aau, 2u, 0x6aull, 0x0ull);
    {   /* 007f27aa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f27acu, 5u, 0x89e8ull, 0x0ull);
    {   /* 007f27ac CALL 0x7f283a */
        c->r[4] -= 4; wr32(c->r[4], 0x7f27b1u);
        CALL_FN(007f283a);
    }
    s3_verify_return(c, 0x007f27b1u);
    s3_instruction(c, 0x007f27b1u, 4u, 0x46683ull, 0x0ull);
    {   /* 007f27b1 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f27b5: ;
    s3_instruction(c, 0x007f27b5u, 1u, 0x5eull, 0x0ull);
    {   /* 007f27b5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f27b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f27b6 RET */
}
void fn_007f27b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f27b7u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007f27b7 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007f27bau, 2u, 0xc085ull, 0x0ull);
    {   /* 007f27ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f27bcu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f27d3; }  /* 007f27bc JE 0x7f27d3 */
    s3_instruction(c, 0x007f27beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f27be MOV ECX,EAX */
    s3_instruction(c, 0x007f27c0u, 3u, 0x8c083ull, 0x0ull);
    {   /* 007f27c0 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x007f27c3u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007f27c3 NEG ECX */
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
    s3_instruction(c, 0x007f27c5u, 2u, 0xc91bull, 0x0ull);
    {   /* 007f27c5 SBB ECX,ECX */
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
    s3_instruction(c, 0x007f27c7u, 2u, 0xc823ull, 0x0ull);
    {   /* 007f27c7 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f27c9u, 3u, 0x4c183ull, 0x0ull);
    {   /* 007f27c9 ADD ECX,0x4 */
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
    s3_instruction(c, 0x007f27ccu, 1u, 0x51ull, 0x0ull);
    {   /* 007f27cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f27cdu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007f27cd CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7f27d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f27d3u);
L_007f27d3: ;
    s3_instruction(c, 0x007f27d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f27d3 RET */
}
void fn_007f27d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f27d4u, 1u, 0x56ull, 0x0ull);
    {   /* 007f27d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f27d5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f27d5 MOV ESI,ECX */
    s3_instruction(c, 0x007f27d7u, 4u, 0x47e83ull, 0x0ull);
    {   /* 007f27d7 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x007f27dbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f27e8; }  /* 007f27db JE 0x7f27e8 */
    s3_instruction(c, 0x007f27ddu, 2u, 0x6aull, 0x0ull);
    {   /* 007f27dd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f27dfu, 5u, 0xa6e8ull, 0x0ull);
    {   /* 007f27df CALL 0x7f288a */
        c->r[4] -= 4; wr32(c->r[4], 0x7f27e4u);
        CALL_FN(007f288a);
    }
    s3_verify_return(c, 0x007f27e4u);
    s3_instruction(c, 0x007f27e4u, 4u, 0x46683ull, 0x0ull);
    {   /* 007f27e4 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f27e8: ;
    s3_instruction(c, 0x007f27e8u, 1u, 0x5eull, 0x0ull);
    {   /* 007f27e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f27e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f27e9 RET */
}
void fn_007f283a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f283au, 1u, 0x56ull, 0x0ull);
    {   /* 007f283a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f283bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f283b MOV ESI,ECX */
    s3_instruction(c, 0x007f283du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007f283d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007f2840u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f2840 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2842u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f2849; }  /* 007f2842 JE 0x7f2849 */
    s3_instruction(c, 0x007f2844u, 3u, 0x8c083ull, 0x0ull);
    {   /* 007f2844 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x007f2847u, 2u, 0x2ebull, 0x0ull);
    goto L_007f284b;  /* 007f2847 JMP 0x7f284b */
L_007f2849: ;
    s3_instruction(c, 0x007f2849u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f2849 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f284b: ;
    s3_instruction(c, 0x007f284bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 007f284b ADD EAX,0x4 */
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
    s3_instruction(c, 0x007f284eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f284e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f284fu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 007f284f CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x7f2855u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f2855u);
    s3_instruction(c, 0x007f2855u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f2855 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2857u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f2886; }  /* 007f2857 JNE 0x7f2886 */
    s3_instruction(c, 0x007f2859u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007f2859 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007f285cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f285c MOV ECX,EAX */
    s3_instruction(c, 0x007f285eu, 3u, 0x8c083ull, 0x0ull);
    {   /* 007f285e ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x007f2861u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007f2861 NEG ECX */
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
    s3_instruction(c, 0x007f2863u, 2u, 0xc91bull, 0x0ull);
    {   /* 007f2863 SBB ECX,ECX */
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
    s3_instruction(c, 0x007f2865u, 2u, 0xc823ull, 0x0ull);
    {   /* 007f2865 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2867u, 3u, 0x4c183ull, 0x0ull);
    {   /* 007f2867 ADD ECX,0x4 */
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
    s3_instruction(c, 0x007f286au, 1u, 0x51ull, 0x0ull);
    {   /* 007f286a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f286bu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007f286b CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7f2871u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f2871u);
    s3_instruction(c, 0x007f2871u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 007f2871 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007f2874u, 2u, 0xf685ull, 0x0ull);
    {   /* 007f2874 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2876u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f287d; }  /* 007f2876 JE 0x7f287d */
    s3_instruction(c, 0x007f2878u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 007f2878 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007f287bu, 2u, 0x2ebull, 0x0ull);
    goto L_007f287f;  /* 007f287b JMP 0x7f287f */
L_007f287d: ;
    s3_instruction(c, 0x007f287du, 2u, 0xc033ull, 0x0ull);
    {   /* 007f287d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f287f: ;
    s3_instruction(c, 0x007f287fu, 1u, 0x50ull, 0x0ull);
    {   /* 007f287f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2880u, 5u, 0xffc104a9e8ull, 0x0ull);
    {   /* 007f2880 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2885u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x007f2885u);
    s3_instruction(c, 0x007f2885u, 1u, 0x59ull, 0x0ull);
    {   /* 007f2885 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007f2886: ;
    s3_instruction(c, 0x007f2886u, 1u, 0x5eull, 0x0ull);
    {   /* 007f2886 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f2887u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f2887 RET 0x4 */
}
void fn_007f288a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f288au, 1u, 0x56ull, 0x0ull);
    {   /* 007f288a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f288bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f288b MOV ESI,ECX */
    s3_instruction(c, 0x007f288du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007f288d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007f2890u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f2890 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2892u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f2899; }  /* 007f2892 JE 0x7f2899 */
    s3_instruction(c, 0x007f2894u, 3u, 0x8c083ull, 0x0ull);
    {   /* 007f2894 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x007f2897u, 2u, 0x2ebull, 0x0ull);
    goto L_007f289b;  /* 007f2897 JMP 0x7f289b */
L_007f2899: ;
    s3_instruction(c, 0x007f2899u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f2899 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f289b: ;
    s3_instruction(c, 0x007f289bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 007f289b ADD EAX,0x4 */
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
    s3_instruction(c, 0x007f289eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f289e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f289fu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 007f289f CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x7f28a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f28a5u);
    s3_instruction(c, 0x007f28a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f28a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f28a7u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f28d6; }  /* 007f28a7 JNE 0x7f28d6 */
    s3_instruction(c, 0x007f28a9u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007f28a9 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007f28acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f28ac MOV ECX,EAX */
    s3_instruction(c, 0x007f28aeu, 3u, 0x8c083ull, 0x0ull);
    {   /* 007f28ae ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x007f28b1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007f28b1 NEG ECX */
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
    s3_instruction(c, 0x007f28b3u, 2u, 0xc91bull, 0x0ull);
    {   /* 007f28b3 SBB ECX,ECX */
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
    s3_instruction(c, 0x007f28b5u, 2u, 0xc823ull, 0x0ull);
    {   /* 007f28b5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f28b7u, 3u, 0x4c183ull, 0x0ull);
    {   /* 007f28b7 ADD ECX,0x4 */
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
    s3_instruction(c, 0x007f28bau, 1u, 0x51ull, 0x0ull);
    {   /* 007f28ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f28bbu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007f28bb CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7f28c1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f28c1u);
    s3_instruction(c, 0x007f28c1u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 007f28c1 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007f28c4u, 2u, 0xf685ull, 0x0ull);
    {   /* 007f28c4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f28c6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f28cd; }  /* 007f28c6 JE 0x7f28cd */
    s3_instruction(c, 0x007f28c8u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 007f28c8 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007f28cbu, 2u, 0x2ebull, 0x0ull);
    goto L_007f28cf;  /* 007f28cb JMP 0x7f28cf */
L_007f28cd: ;
    s3_instruction(c, 0x007f28cdu, 2u, 0xc033ull, 0x0ull);
    {   /* 007f28cd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f28cf: ;
    s3_instruction(c, 0x007f28cfu, 1u, 0x50ull, 0x0ull);
    {   /* 007f28cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f28d0u, 5u, 0xffc10459e8ull, 0x0ull);
    {   /* 007f28d0 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f28d5u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x007f28d5u);
    s3_instruction(c, 0x007f28d5u, 1u, 0x59ull, 0x0ull);
    {   /* 007f28d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007f28d6: ;
    s3_instruction(c, 0x007f28d6u, 1u, 0x5eull, 0x0ull);
    {   /* 007f28d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f28d7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f28d7 RET 0x4 */
}
void fn_007f2917(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f2917u, 1u, 0x55ull, 0x0ull);
    {   /* 007f2917 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2918u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007f2918 MOV EBP,ESP */
    s3_instruction(c, 0x007f291au, 1u, 0x51ull, 0x0ull);
    {   /* 007f291a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f291bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f291b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f291du, 2u, 0xc085ull, 0x0ull);
    {   /* 007f291d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f291fu, 1u, 0x53ull, 0x0ull);
    {   /* 007f291f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2920u, 1u, 0x56ull, 0x0ull);
    {   /* 007f2920 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2921u, 1u, 0x57ull, 0x0ull);
    {   /* 007f2921 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2922u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 007f2922 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x007f2925u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f292b; }  /* 007f2925 JNE 0x7f292b */
    s3_instruction(c, 0x007f2927u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007f2927 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2929u, 2u, 0x3ebull, 0x0ull);
    goto L_007f292e;  /* 007f2929 JMP 0x7f292e */
L_007f292b: ;
    s3_instruction(c, 0x007f292bu, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 007f292b MOV EBX,dword ptr [EAX + -0x4] */
L_007f292e: ;
    s3_instruction(c, 0x007f292eu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 007f292e MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f2931u, 3u, 0xffff83ull, 0x0ull);
    {   /* 007f2931 CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2934u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f2938; }  /* 007f2934 JNE 0x7f2938 */
    s3_instruction(c, 0x007f2936u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 007f2936 MOV EDI,EBX */
L_007f2938: ;
    s3_instruction(c, 0x007f2938u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 007f2938 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x007f293bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f293b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f293cu, 2u, 0x26aull, 0x0ull);
    {   /* 007f293c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f293eu, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 007f293e LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x007f2941u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2941 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2942u, 5u, 0x17c9e8ull, 0x0ull);
    {   /* 007f2942 CALL 0x7f4110 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2947u);
        CALL_FN(007f4110);
    }
    s3_verify_return(c, 0x007f2947u);
    s3_instruction(c, 0x007f2947u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007f2947 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007f294au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f294a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f294cu, 3u, 0x7f348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 2u);  /* 007f294c LEA ESI,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x007f294fu, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 007f294f LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x007f2952u, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 007f2952 SHL ECX,0x3 */
    s3_instruction(c, 0x007f2955u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 007f2955 SHL ESI,0x3 */
    s3_instruction(c, 0x007f2958u, 2u, 0xce2bull, 0x0ull);
    {   /* 007f2958 SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x007f295au, 1u, 0x51ull, 0x0ull);
    {   /* 007f295a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f295bu, 4u, 0x37f7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 2u + 0x3u);  /* 007f295b LEA EDI,dword ptr [EDI + EDI*0x2 + 0x3] */
    s3_instruction(c, 0x007f295fu, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 007f295f LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x007f2962u, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 007f2962 SHL EDI,0x3 */
    s3_instruction(c, 0x007f2965u, 1u, 0x51ull, 0x0ull);
    {   /* 007f2965 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2966u, 2u, 0xc703ull, 0x0ull);
    {   /* 007f2966 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x007f2968u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2968 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2969u, 5u, 0x26ebe2e8ull, 0x0ull);
    {   /* 007f2969 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f296eu);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x007f296eu);
    s3_instruction(c, 0x007f296eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007f296e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007f2971u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f2971 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f2973u, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 007f2973 LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x007f2976u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007f2976 ADD ESP,0xc */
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
    s3_instruction(c, 0x007f2979u, 3u, 0x63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0]);  /* 007f2979 LEA EDI,dword ptr [ESI + EAX*0x1] */
L_007f297c: ;
    s3_instruction(c, 0x007f297cu, 2u, 0xfb3bull, 0x0ull);
    {   /* 007f297c CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f297eu, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007f298e; }  /* 007f297e JAE 0x7f298e */
    s3_instruction(c, 0x007f2980u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007f2980 MOV EAX,EDI */
    s3_instruction(c, 0x007f2982u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2982 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2983u, 3u, 0x18c783ull, 0x0ull);
    {   /* 007f2983 ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x007f2986u, 5u, 0x19ade8ull, 0x0ull);
    {   /* 007f2986 CALL 0x7f4338 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f298bu);
        CALL_FN(007f4338);
    }
    s3_verify_return(c, 0x007f298bu);
    s3_instruction(c, 0x007f298bu, 1u, 0x59ull, 0x0ull);
    {   /* 007f298b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f298cu, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007f297c;  /* 007f298c JMP 0x7f297c */
L_007f298e: ;
    s3_instruction(c, 0x007f298eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 007f298e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007f2991u, 1u, 0x5full, 0x0ull);
    {   /* 007f2991 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f2992u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007f2992 MOV EAX,ESI */
    s3_instruction(c, 0x007f2994u, 2u, 0x103ull, 0x0ull);
    {   /* 007f2994 ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x007f2996u, 1u, 0x5eull, 0x0ull);
    {   /* 007f2996 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f2997u, 1u, 0x5bull, 0x0ull);
    {   /* 007f2997 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f2998u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f2998 LEAVE */
    s3_instruction(c, 0x007f2999u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f2999 RET 0x4 */
}
void fn_007f29d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f29d9u, 1u, 0x55ull, 0x0ull);
    {   /* 007f29d9 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f29dau, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007f29da MOV EBP,ESP */
    s3_instruction(c, 0x007f29dcu, 1u, 0x51ull, 0x0ull);
    {   /* 007f29dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f29ddu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f29dd MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f29dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f29df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f29e1u, 1u, 0x53ull, 0x0ull);
    {   /* 007f29e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f29e2u, 1u, 0x56ull, 0x0ull);
    {   /* 007f29e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f29e3u, 1u, 0x57ull, 0x0ull);
    {   /* 007f29e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f29e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 007f29e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x007f29e7u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f29ed; }  /* 007f29e7 JNE 0x7f29ed */
    s3_instruction(c, 0x007f29e9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007f29e9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f29ebu, 2u, 0x3ebull, 0x0ull);
    goto L_007f29f0;  /* 007f29eb JMP 0x7f29f0 */
L_007f29ed: ;
    s3_instruction(c, 0x007f29edu, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 007f29ed MOV EBX,dword ptr [EAX + -0x4] */
L_007f29f0: ;
    s3_instruction(c, 0x007f29f0u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 007f29f0 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f29f3u, 3u, 0xffff83ull, 0x0ull);
    {   /* 007f29f3 CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f29f6u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f29fa; }  /* 007f29f6 JNE 0x7f29fa */
    s3_instruction(c, 0x007f29f8u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 007f29f8 MOV EDI,EBX */
L_007f29fa: ;
    s3_instruction(c, 0x007f29fau, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 007f29fa LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x007f29fdu, 1u, 0x50ull, 0x0ull);
    {   /* 007f29fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f29feu, 2u, 0x26aull, 0x0ull);
    {   /* 007f29fe PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2a00u, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 007f2a00 LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x007f2a03u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2a03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2a04u, 5u, 0x181be8ull, 0x0ull);
    {   /* 007f2a04 CALL 0x7f4224 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2a09u);
        CALL_FN(007f4224);
    }
    s3_verify_return(c, 0x007f2a09u);
    s3_instruction(c, 0x007f2a09u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007f2a09 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007f2a0cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f2a0c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f2a0eu, 3u, 0x7f348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 2u);  /* 007f2a0e LEA ESI,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x007f2a11u, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 007f2a11 LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x007f2a14u, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 007f2a14 SHL ECX,0x3 */
    s3_instruction(c, 0x007f2a17u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 007f2a17 SHL ESI,0x3 */
    s3_instruction(c, 0x007f2a1au, 2u, 0xce2bull, 0x0ull);
    {   /* 007f2a1a SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x007f2a1cu, 1u, 0x51ull, 0x0ull);
    {   /* 007f2a1c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2a1du, 4u, 0x37f7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 2u + 0x3u);  /* 007f2a1d LEA EDI,dword ptr [EDI + EDI*0x2 + 0x3] */
    s3_instruction(c, 0x007f2a21u, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 007f2a21 LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x007f2a24u, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 007f2a24 SHL EDI,0x3 */
    s3_instruction(c, 0x007f2a27u, 1u, 0x51ull, 0x0ull);
    {   /* 007f2a27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2a28u, 2u, 0xc703ull, 0x0ull);
    {   /* 007f2a28 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x007f2a2au, 1u, 0x50ull, 0x0ull);
    {   /* 007f2a2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2a2bu, 5u, 0x26eb20e8ull, 0x0ull);
    {   /* 007f2a2b CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2a30u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x007f2a30u);
    s3_instruction(c, 0x007f2a30u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007f2a30 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007f2a33u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f2a33 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f2a35u, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 007f2a35 LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x007f2a38u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007f2a38 ADD ESP,0xc */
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
    s3_instruction(c, 0x007f2a3bu, 3u, 0x63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0]);  /* 007f2a3b LEA EDI,dword ptr [ESI + EAX*0x1] */
L_007f2a3e: ;
    s3_instruction(c, 0x007f2a3eu, 2u, 0xfb3bull, 0x0ull);
    {   /* 007f2a3e CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2a40u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007f2a50; }  /* 007f2a40 JAE 0x7f2a50 */
    s3_instruction(c, 0x007f2a42u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007f2a42 MOV EAX,EDI */
    s3_instruction(c, 0x007f2a44u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2a44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2a45u, 3u, 0x18c783ull, 0x0ull);
    {   /* 007f2a45 ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x007f2a48u, 5u, 0x18fbe8ull, 0x0ull);
    {   /* 007f2a48 CALL 0x7f4348 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2a4du);
        CALL_FN(007f4348);
    }
    s3_verify_return(c, 0x007f2a4du);
    s3_instruction(c, 0x007f2a4du, 1u, 0x59ull, 0x0ull);
    {   /* 007f2a4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f2a4eu, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007f2a3e;  /* 007f2a4e JMP 0x7f2a3e */
L_007f2a50: ;
    s3_instruction(c, 0x007f2a50u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 007f2a50 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007f2a53u, 1u, 0x5full, 0x0ull);
    {   /* 007f2a53 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f2a54u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007f2a54 MOV EAX,ESI */
    s3_instruction(c, 0x007f2a56u, 2u, 0x103ull, 0x0ull);
    {   /* 007f2a56 ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x007f2a58u, 1u, 0x5eull, 0x0ull);
    {   /* 007f2a58 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f2a59u, 1u, 0x5bull, 0x0ull);
    {   /* 007f2a59 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f2a5au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f2a5a LEAVE */
    s3_instruction(c, 0x007f2a5bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f2a5b RET 0x4 */
}
void fn_007f2a5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f2a5eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007f2a5e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007f2a62u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 007f2a62 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x007f2a64u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 007f2a64 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x007f2a67u, 3u, 0xc1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 007f2a67 LEA EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x007f2a6au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f2a6a RET 0x4 */
}
void fn_007f2a6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f2a6du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007f2a6d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007f2a71u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 007f2a71 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x007f2a73u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 007f2a73 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x007f2a76u, 3u, 0xc1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 007f2a76 LEA EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x007f2a79u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f2a79 RET 0x4 */
}
static void body_007f4110(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7f420fu: goto L_007f420f;
    default: break;
    }
    s3_instruction(c, 0x007f4110u, 1u, 0x55ull, 0x0ull);
    {   /* 007f4110 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f4111u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007f4111 MOV EBP,ESP */
    s3_instruction(c, 0x007f4113u, 1u, 0x51ull, 0x0ull);
    {   /* 007f4113 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f4114u, 1u, 0x51ull, 0x0ull);
    {   /* 007f4114 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f4115u, 1u, 0x53ull, 0x0ull);
    {   /* 007f4115 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f4116u, 1u, 0x56ull, 0x0ull);
    {   /* 007f4116 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f4117u, 1u, 0x57ull, 0x0ull);
    {   /* 007f4117 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f4118u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007f4118 MOV EDI,ECX */
    s3_instruction(c, 0x007f411au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007f411a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007f411cu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f411c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f411eu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007f411e MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007f4121u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f4127; }  /* 007f4121 JNE 0x7f4127 */
    s3_instruction(c, 0x007f4123u, 2u, 0xf633ull, 0x0ull);
    {   /* 007f4123 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f4125u, 2u, 0x3ebull, 0x0ull);
    goto L_007f412a;  /* 007f4125 JMP 0x7f412a */
L_007f4127: ;
    s3_instruction(c, 0x007f4127u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 007f4127 MOV ESI,dword ptr [EAX + -0x4] */
L_007f412a: ;
    s3_instruction(c, 0x007f412au, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 007f412a MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f412du, 2u, 0xde3bull, 0x0ull);
    {   /* 007f412d CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f412fu, 2u, 0x2b77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_007f415c; }  /* 007f412f JA 0x7f415c */
    s3_instruction(c, 0x007f4131u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 007f4131 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x007f4134u, 3u, 0x5b148dull, 0x0ull);
    c->r[2] = (c->r[3] + c->r[3] * 2u);  /* 007f4134 LEA EDX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x007f4137u, 3u, 0xc80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u);  /* 007f4137 LEA ECX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x007f413au, 3u, 0xd0348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[2] * 8u);  /* 007f413a LEA ESI,dword ptr [EAX + EDX*0x8] */
    s3_instruction(c, 0x007f413du, 2u, 0xf13bull, 0x0ull);
    {   /* 007f413d CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f413fu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 007f413f MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x007f4142u, 6u, 0xca830full, 0x0ull);
    if (!c->eflags_cf) { goto L_007f4212; }  /* 007f4142 JAE 0x7f4212 */
L_007f4148: ;
    s3_instruction(c, 0x007f4148u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f4148 MOV ECX,ESI */
    s3_instruction(c, 0x007f414au, 5u, 0xffff02bae8ull, 0x0ull);
    {   /* 007f414a CALL 0x7e4409 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f414fu);
        recomp_call(c, 0x7e4409u);
    }
    s3_verify_return(c, 0x007f414fu);
    s3_instruction(c, 0x007f414fu, 3u, 0x18c683ull, 0x0ull);
    {   /* 007f414f ADD ESI,0x18 */
        uint32_t a_ = c->r[6], b_ = 0x18u;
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
    s3_instruction(c, 0x007f4152u, 3u, 0xc753bull, 0x0ull);
    {   /* 007f4152 CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f4155u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_007f4148; }  /* 007f4155 JB 0x7f4148 */
    s3_instruction(c, 0x007f4157u, 5u, 0xb6e9ull, 0x0ull);
    goto L_007f4212;  /* 007f4157 JMP 0x7f4212 */
L_007f415c: ;
    s3_instruction(c, 0x007f415cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f415c MOV ECX,EDI */
    s3_instruction(c, 0x007f415eu, 5u, 0x18b1e8ull, 0x0ull);
    {   /* 007f415e CALL 0x7f5a14 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f4163u);
        CALL_FN(007f5a14);
    }
    s3_verify_return(c, 0x007f4163u);
    s3_instruction(c, 0x007f4163u, 2u, 0xd83bull, 0x0ull);
    {   /* 007f4163 CMP EBX,EAX */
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
    s3_instruction(c, 0x007f4165u, 2u, 0x2e77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_007f4195; }  /* 007f4165 JA 0x7f4195 */
    s3_instruction(c, 0x007f4167u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 007f4167 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f416bu, 6u, 0xa1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007f4212; }  /* 007f416b JNE 0x7f4212 */
    s3_instruction(c, 0x007f4171u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007f4171 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007f4173u, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 007f4173 LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x007f4176u, 3u, 0xc83c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 8u);  /* 007f4176 LEA EDI,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x007f4179u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 007f4179 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x007f417cu, 3u, 0xc8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] * 8u);  /* 007f417c LEA ESI,dword ptr [EAX + ECX*0x8] */
L_007f417f: ;
    s3_instruction(c, 0x007f417fu, 2u, 0xf73bull, 0x0ull);
    {   /* 007f417f CMP ESI,EDI */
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
    s3_instruction(c, 0x007f4181u, 6u, 0x88830full, 0x0ull);
    if (!c->eflags_cf) { goto L_007f420f; }  /* 007f4181 JAE 0x7f420f */
    s3_instruction(c, 0x007f4187u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007f4187 MOV EAX,ESI */
    s3_instruction(c, 0x007f4189u, 1u, 0x50ull, 0x0ull);
    {   /* 007f4189 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f418au, 3u, 0x18c683ull, 0x0ull);
    {   /* 007f418a ADD ESI,0x18 */
        uint32_t a_ = c->r[6], b_ = 0x18u;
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
    s3_instruction(c, 0x007f418du, 5u, 0x1a6e8ull, 0x0ull);
    {   /* 007f418d CALL 0x7f4338 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f4192u);
        CALL_FN(007f4338);
    }
    s3_verify_return(c, 0x007f4192u);
    s3_instruction(c, 0x007f4192u, 1u, 0x59ull, 0x0ull);
    {   /* 007f4192 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f4193u, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007f417f;  /* 007f4193 JMP 0x7f417f */
L_007f4195: ;
    s3_instruction(c, 0x007f4195u, 3u, 0x5b3c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[3] * 2u);  /* 007f4195 LEA EDI,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x007f4198u, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 007f4198 SHL EDI,0x3 */
    s3_instruction(c, 0x007f419bu, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 007f419b LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007f419eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f419e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f419fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f419f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f41a4u, 5u, 0xffc0eebce8ull, 0x0ull);
    {   /* 007f41a4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f41a9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f41a9u);
    TAIL_FN2(007f41a9); return;
L_007f420f: ;
    s3_instruction(c, 0x007f420fu, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 007f420f MOV EDI,dword ptr [EBP + -0x4] */
L_007f4212: ;
    s3_instruction(c, 0x007f4212u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007f4212 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007f4214u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f4214 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f4216u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f421b; }  /* 007f4216 JE 0x7f421b */
    s3_instruction(c, 0x007f4218u, 3u, 0xfc5889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007f4218 MOV dword ptr [EAX + -0x4],EBX */
L_007f421b: ;
    s3_instruction(c, 0x007f421bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007f421b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007f421du, 1u, 0x5full, 0x0ull);
    {   /* 007f421d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f421eu, 1u, 0x5eull, 0x0ull);
    {   /* 007f421e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f421fu, 1u, 0x5bull, 0x0ull);
    {   /* 007f421f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f4220u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f4220 LEAVE */
    s3_instruction(c, 0x007f4221u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007f4221 RET 0xc */
}
void fn_007f4110(X86 *RECOMP_CTX c) { body_007f4110(c, 0u); }
void fn_007f420f(X86 *RECOMP_CTX c) { body_007f4110(c, 0x7f420fu); }
void fn_007f41a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f41a9u, 3u, 0x4c083ull, 0x0ull);
    {   /* 007f41a9 ADD EAX,0x4 */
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
    s3_instruction(c, 0x007f41acu, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 007f41ac TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f41b0u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 007f41b0 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x007f41b3u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f41da; }  /* 007f41b3 JNE 0x7f41da */
    s3_instruction(c, 0x007f41b5u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 007f41b5 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x007f41b8u, 3u, 0xc80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u);  /* 007f41b8 LEA ECX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x007f41bbu, 2u, 0xf803ull, 0x0ull);
    {   /* 007f41bb ADD EDI,EAX */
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
    s3_instruction(c, 0x007f41bdu, 2u, 0xcf3bull, 0x0ull);
    {   /* 007f41bd CMP ECX,EDI */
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
    s3_instruction(c, 0x007f41bfu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 007f41bf MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x007f41c2u, 2u, 0x1673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007f41da; }  /* 007f41c2 JAE 0x7f41da */
L_007f41c4: ;
    s3_instruction(c, 0x007f41c4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007f41c4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f41c7u, 4u, 0x18084583ull, 0x0ull);
    {   /* 007f41c7 ADD dword ptr [EBP + 0x8],0x18 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x18u;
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
    s3_instruction(c, 0x007f41cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007f41cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f41ccu, 5u, 0x167e8ull, 0x0ull);
    {   /* 007f41cc CALL 0x7f4338 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f41d1u);
        CALL_FN(007f4338);
    }
    s3_verify_return(c, 0x007f41d1u);
    s3_instruction(c, 0x007f41d1u, 3u, 0x87d39ull, 0x0ull);
    {   /* 007f41d1 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x007f41d4u, 1u, 0x59ull, 0x0ull);
    {   /* 007f41d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f41d5u, 2u, 0xed72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_007f41c4; }  /* 007f41d5 JB 0x7f41c4 */
    s3_instruction(c, 0x007f41d7u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 007f41d7 MOV EAX,dword ptr [EBP + -0x8] */
L_007f41da: ;
    s3_instruction(c, 0x007f41dau, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 007f41da MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007f41ddu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 007f41dd MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x007f41dfu, 2u, 0xc985ull, 0x0ull);
    {   /* 007f41df TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f41e1u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f420d; }  /* 007f41e1 JE 0x7f420d */
    s3_instruction(c, 0x007f41e3u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 007f41e3 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f41e7u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f41fa; }  /* 007f41e7 JNE 0x7f41fa */
    s3_instruction(c, 0x007f41e9u, 3u, 0x76148dull, 0x0ull);
    c->r[2] = (c->r[6] + c->r[6] * 2u);  /* 007f41e9 LEA EDX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x007f41ecu, 3u, 0x3e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x3u);  /* 007f41ec SHL EDX,0x3 */
    s3_instruction(c, 0x007f41efu, 1u, 0x52ull, 0x0ull);
    {   /* 007f41ef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f41f0u, 1u, 0x51ull, 0x0ull);
    {   /* 007f41f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f41f1u, 1u, 0x50ull, 0x0ull);
    {   /* 007f41f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f41f2u, 5u, 0x26ca09e8ull, 0x0ull);
    {   /* 007f41f2 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f41f7u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x007f41f7u);
    s3_instruction(c, 0x007f41f7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007f41f7 ADD ESP,0xc */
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
L_007f41fa: ;
    s3_instruction(c, 0x007f41fau, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007f41fa MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007f41fcu, 3u, 0x4e883ull, 0x0ull);
    {   /* 007f41fc SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x007f41ffu, 1u, 0x50ull, 0x0ull);
    {   /* 007f41ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f4200u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f4200 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f4205u, 5u, 0xffc0efe3e8ull, 0x0ull);
    {   /* 007f4205 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7f420au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007f420au);
    s3_instruction(c, 0x007f420au, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 007f420a MOV EAX,dword ptr [EBP + -0x8] */
L_007f420d: ;
    s3_instruction(c, 0x007f420du, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 007f420d MOV dword ptr [EDI],EAX */
    TAIL_FN(007f420f); return;
}
static void body_007f4224(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7f4323u: goto L_007f4323;
    default: break;
    }
    s3_instruction(c, 0x007f4224u, 1u, 0x55ull, 0x0ull);
    {   /* 007f4224 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f4225u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007f4225 MOV EBP,ESP */
    s3_instruction(c, 0x007f4227u, 1u, 0x51ull, 0x0ull);
    {   /* 007f4227 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f4228u, 1u, 0x51ull, 0x0ull);
    {   /* 007f4228 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f4229u, 1u, 0x53ull, 0x0ull);
    {   /* 007f4229 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f422au, 1u, 0x56ull, 0x0ull);
    {   /* 007f422a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f422bu, 1u, 0x57ull, 0x0ull);
    {   /* 007f422b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f422cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007f422c MOV EDI,ECX */
    s3_instruction(c, 0x007f422eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007f422e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007f4230u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f4230 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f4232u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007f4232 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007f4235u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f423b; }  /* 007f4235 JNE 0x7f423b */
    s3_instruction(c, 0x007f4237u, 2u, 0xf633ull, 0x0ull);
    {   /* 007f4237 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f4239u, 2u, 0x3ebull, 0x0ull);
    goto L_007f423e;  /* 007f4239 JMP 0x7f423e */
L_007f423b: ;
    s3_instruction(c, 0x007f423bu, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 007f423b MOV ESI,dword ptr [EAX + -0x4] */
L_007f423e: ;
    s3_instruction(c, 0x007f423eu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 007f423e MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f4241u, 2u, 0xde3bull, 0x0ull);
    {   /* 007f4241 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f4243u, 2u, 0x2b77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_007f4270; }  /* 007f4243 JA 0x7f4270 */
    s3_instruction(c, 0x007f4245u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 007f4245 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x007f4248u, 3u, 0x5b148dull, 0x0ull);
    c->r[2] = (c->r[3] + c->r[3] * 2u);  /* 007f4248 LEA EDX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x007f424bu, 3u, 0xc80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u);  /* 007f424b LEA ECX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x007f424eu, 3u, 0xd0348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[2] * 8u);  /* 007f424e LEA ESI,dword ptr [EAX + EDX*0x8] */
    s3_instruction(c, 0x007f4251u, 2u, 0xf13bull, 0x0ull);
    {   /* 007f4251 CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f4253u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 007f4253 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x007f4256u, 6u, 0xca830full, 0x0ull);
    if (!c->eflags_cf) { goto L_007f4326; }  /* 007f4256 JAE 0x7f4326 */
L_007f425c: ;
    s3_instruction(c, 0x007f425cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f425c MOV ECX,ESI */
    s3_instruction(c, 0x007f425eu, 5u, 0xffff01d9e8ull, 0x0ull);
    {   /* 007f425e CALL 0x7e443c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f4263u);
        recomp_call(c, 0x7e443cu);
    }
    s3_verify_return(c, 0x007f4263u);
    s3_instruction(c, 0x007f4263u, 3u, 0x18c683ull, 0x0ull);
    {   /* 007f4263 ADD ESI,0x18 */
        uint32_t a_ = c->r[6], b_ = 0x18u;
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
    s3_instruction(c, 0x007f4266u, 3u, 0xc753bull, 0x0ull);
    {   /* 007f4266 CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f4269u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_007f425c; }  /* 007f4269 JB 0x7f425c */
    s3_instruction(c, 0x007f426bu, 5u, 0xb6e9ull, 0x0ull);
    goto L_007f4326;  /* 007f426b JMP 0x7f4326 */
L_007f4270: ;
    s3_instruction(c, 0x007f4270u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f4270 MOV ECX,EDI */
    s3_instruction(c, 0x007f4272u, 5u, 0x17b8e8ull, 0x0ull);
    {   /* 007f4272 CALL 0x7f5a2f */
        c->r[4] -= 4; wr32(c->r[4], 0x7f4277u);
        CALL_FN(007f5a2f);
    }
    s3_verify_return(c, 0x007f4277u);
    s3_instruction(c, 0x007f4277u, 2u, 0xd83bull, 0x0ull);
    {   /* 007f4277 CMP EBX,EAX */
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
    s3_instruction(c, 0x007f4279u, 2u, 0x2e77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_007f42a9; }  /* 007f4279 JA 0x7f42a9 */
    s3_instruction(c, 0x007f427bu, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 007f427b TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f427fu, 6u, 0xa1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007f4326; }  /* 007f427f JNE 0x7f4326 */
    s3_instruction(c, 0x007f4285u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007f4285 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007f4287u, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 007f4287 LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x007f428au, 3u, 0xc83c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 8u);  /* 007f428a LEA EDI,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x007f428du, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 007f428d LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x007f4290u, 3u, 0xc8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] * 8u);  /* 007f4290 LEA ESI,dword ptr [EAX + ECX*0x8] */
L_007f4293: ;
    s3_instruction(c, 0x007f4293u, 2u, 0xf73bull, 0x0ull);
    {   /* 007f4293 CMP ESI,EDI */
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
    s3_instruction(c, 0x007f4295u, 6u, 0x88830full, 0x0ull);
    if (!c->eflags_cf) { goto L_007f4323; }  /* 007f4295 JAE 0x7f4323 */
    s3_instruction(c, 0x007f429bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007f429b MOV EAX,ESI */
    s3_instruction(c, 0x007f429du, 1u, 0x50ull, 0x0ull);
    {   /* 007f429d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f429eu, 3u, 0x18c683ull, 0x0ull);
    {   /* 007f429e ADD ESI,0x18 */
        uint32_t a_ = c->r[6], b_ = 0x18u;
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
    s3_instruction(c, 0x007f42a1u, 5u, 0xa2e8ull, 0x0ull);
    {   /* 007f42a1 CALL 0x7f4348 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f42a6u);
        CALL_FN(007f4348);
    }
    s3_verify_return(c, 0x007f42a6u);
    s3_instruction(c, 0x007f42a6u, 1u, 0x59ull, 0x0ull);
    {   /* 007f42a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f42a7u, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007f4293;  /* 007f42a7 JMP 0x7f4293 */
L_007f42a9: ;
    s3_instruction(c, 0x007f42a9u, 3u, 0x5b3c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[3] * 2u);  /* 007f42a9 LEA EDI,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x007f42acu, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 007f42ac SHL EDI,0x3 */
    s3_instruction(c, 0x007f42afu, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 007f42af LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007f42b2u, 1u, 0x50ull, 0x0ull);
    {   /* 007f42b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f42b3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f42b3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f42b8u, 5u, 0xffc0eda8e8ull, 0x0ull);
    {   /* 007f42b8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f42bdu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f42bdu);
    TAIL_FN2(007f42bd); return;
L_007f4323: ;
    s3_instruction(c, 0x007f4323u, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 007f4323 MOV EDI,dword ptr [EBP + -0x4] */
L_007f4326: ;
    s3_instruction(c, 0x007f4326u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007f4326 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007f4328u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f4328 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f432au, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f432f; }  /* 007f432a JE 0x7f432f */
    s3_instruction(c, 0x007f432cu, 3u, 0xfc5889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007f432c MOV dword ptr [EAX + -0x4],EBX */
L_007f432f: ;
    s3_instruction(c, 0x007f432fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007f432f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007f4331u, 1u, 0x5full, 0x0ull);
    {   /* 007f4331 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f4332u, 1u, 0x5eull, 0x0ull);
    {   /* 007f4332 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f4333u, 1u, 0x5bull, 0x0ull);
    {   /* 007f4333 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f4334u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f4334 LEAVE */
    s3_instruction(c, 0x007f4335u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007f4335 RET 0xc */
}
void fn_007f4224(X86 *RECOMP_CTX c) { body_007f4224(c, 0u); }
void fn_007f4323(X86 *RECOMP_CTX c) { body_007f4224(c, 0x7f4323u); }
void fn_007f42bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f42bdu, 3u, 0x4c083ull, 0x0ull);
    {   /* 007f42bd ADD EAX,0x4 */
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
    s3_instruction(c, 0x007f42c0u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 007f42c0 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f42c4u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 007f42c4 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x007f42c7u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f42ee; }  /* 007f42c7 JNE 0x7f42ee */
    s3_instruction(c, 0x007f42c9u, 3u, 0x760c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 2u);  /* 007f42c9 LEA ECX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x007f42ccu, 3u, 0xc80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 8u);  /* 007f42cc LEA ECX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x007f42cfu, 2u, 0xf803ull, 0x0ull);
    {   /* 007f42cf ADD EDI,EAX */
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
    s3_instruction(c, 0x007f42d1u, 2u, 0xcf3bull, 0x0ull);
    {   /* 007f42d1 CMP ECX,EDI */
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
    s3_instruction(c, 0x007f42d3u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 007f42d3 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x007f42d6u, 2u, 0x1673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007f42ee; }  /* 007f42d6 JAE 0x7f42ee */
L_007f42d8: ;
    s3_instruction(c, 0x007f42d8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007f42d8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f42dbu, 4u, 0x18084583ull, 0x0ull);
    {   /* 007f42db ADD dword ptr [EBP + 0x8],0x18 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x18u;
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
    s3_instruction(c, 0x007f42dfu, 1u, 0x50ull, 0x0ull);
    {   /* 007f42df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f42e0u, 5u, 0x63e8ull, 0x0ull);
    {   /* 007f42e0 CALL 0x7f4348 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f42e5u);
        CALL_FN(007f4348);
    }
    s3_verify_return(c, 0x007f42e5u);
    s3_instruction(c, 0x007f42e5u, 3u, 0x87d39ull, 0x0ull);
    {   /* 007f42e5 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x007f42e8u, 1u, 0x59ull, 0x0ull);
    {   /* 007f42e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f42e9u, 2u, 0xed72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_007f42d8; }  /* 007f42e9 JB 0x7f42d8 */
    s3_instruction(c, 0x007f42ebu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 007f42eb MOV EAX,dword ptr [EBP + -0x8] */
L_007f42ee: ;
    s3_instruction(c, 0x007f42eeu, 3u, 0xfc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 007f42ee MOV EDI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007f42f1u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 007f42f1 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x007f42f3u, 2u, 0xc985ull, 0x0ull);
    {   /* 007f42f3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f42f5u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f4321; }  /* 007f42f5 JE 0x7f4321 */
    s3_instruction(c, 0x007f42f7u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 007f42f7 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f42fbu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f430e; }  /* 007f42fb JNE 0x7f430e */
    s3_instruction(c, 0x007f42fdu, 3u, 0x76148dull, 0x0ull);
    c->r[2] = (c->r[6] + c->r[6] * 2u);  /* 007f42fd LEA EDX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x007f4300u, 3u, 0x3e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x3u);  /* 007f4300 SHL EDX,0x3 */
    s3_instruction(c, 0x007f4303u, 1u, 0x52ull, 0x0ull);
    {   /* 007f4303 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f4304u, 1u, 0x51ull, 0x0ull);
    {   /* 007f4304 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f4305u, 1u, 0x50ull, 0x0ull);
    {   /* 007f4305 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f4306u, 5u, 0x26c8f5e8ull, 0x0ull);
    {   /* 007f4306 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f430bu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x007f430bu);
    s3_instruction(c, 0x007f430bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 007f430b ADD ESP,0xc */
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
L_007f430e: ;
    s3_instruction(c, 0x007f430eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007f430e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007f4310u, 3u, 0x4e883ull, 0x0ull);
    {   /* 007f4310 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x007f4313u, 1u, 0x50ull, 0x0ull);
    {   /* 007f4313 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f4314u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f4314 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f4319u, 5u, 0xffc0eecfe8ull, 0x0ull);
    {   /* 007f4319 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7f431eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007f431eu);
    s3_instruction(c, 0x007f431eu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 007f431e MOV EAX,dword ptr [EBP + -0x8] */
L_007f4321: ;
    s3_instruction(c, 0x007f4321u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 007f4321 MOV dword ptr [EDI],EAX */
    TAIL_FN(007f4323); return;
}
void fn_007f4338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f4338u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007f4338 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007f433cu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f433c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f433eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f4345; }  /* 007f433e JE 0x7f4345 */
    s3_instruction(c, 0x007f4340u, 4u, 0x46083ull, 0x0ull);
    {   /* 007f4340 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f4344u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f4344 RET */
L_007f4345: ;
    s3_instruction(c, 0x007f4345u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f4345 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f4347u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f4347 RET */
}
void fn_007f4348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f4348u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007f4348 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007f434cu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f434c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f434eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f4355; }  /* 007f434e JE 0x7f4355 */
    s3_instruction(c, 0x007f4350u, 4u, 0x46083ull, 0x0ull);
    {   /* 007f4350 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f4354u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f4354 RET */
L_007f4355: ;
    s3_instruction(c, 0x007f4355u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f4355 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f4357u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f4357 RET */
}
void fn_007f5a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f5a14u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f5a14 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f5a16u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f5a16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f5a18u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f5a1b; }  /* 007f5a18 JNE 0x7f5a1b */
    s3_instruction(c, 0x007f5a1au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f5a1a RET */
L_007f5a1b: ;
    s3_instruction(c, 0x007f5a1bu, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 007f5a1b MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x007f5a1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f5a1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f5a20u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f5a24; }  /* 007f5a20 JGE 0x7f5a24 */
    s3_instruction(c, 0x007f5a22u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 007f5a22 NOT EAX */
L_007f5a24: ;
    s3_instruction(c, 0x007f5a24u, 2u, 0x186aull, 0x0ull);
    {   /* 007f5a24 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5a26u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 007f5a26 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x007f5a29u, 2u, 0xd233ull, 0x0ull);
    {   /* 007f5a29 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f5a2bu, 1u, 0x59ull, 0x0ull);
    {   /* 007f5a2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f5a2cu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x7f5a2cu);  /* 007f5a2c DIV ECX */
    s3_instruction(c, 0x007f5a2eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f5a2e RET */
}
void fn_007f5a2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f5a2fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f5a2f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f5a31u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f5a31 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f5a33u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f5a36; }  /* 007f5a33 JNE 0x7f5a36 */
    s3_instruction(c, 0x007f5a35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f5a35 RET */
L_007f5a36: ;
    s3_instruction(c, 0x007f5a36u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 007f5a36 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x007f5a39u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f5a39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f5a3bu, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f5a3f; }  /* 007f5a3b JGE 0x7f5a3f */
    s3_instruction(c, 0x007f5a3du, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 007f5a3d NOT EAX */
L_007f5a3f: ;
    s3_instruction(c, 0x007f5a3fu, 2u, 0x186aull, 0x0ull);
    {   /* 007f5a3f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5a41u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 007f5a41 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x007f5a44u, 2u, 0xd233ull, 0x0ull);
    {   /* 007f5a44 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f5a46u, 1u, 0x59ull, 0x0ull);
    {   /* 007f5a46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f5a47u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x7f5a47u);  /* 007f5a47 DIV ECX */
    s3_instruction(c, 0x007f5a49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f5a49 RET */
}
void fn_007f5c9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f5c9bu, 5u, 0xabf091b8ull, 0x0ull);
    c->r[0] = 0xabf091u;  /* 007f5c9b MOV EAX,0xabf091 */
    s3_instruction(c, 0x007f5ca0u, 5u, 0x26aef3e8ull, 0x0ull);
    {   /* 007f5ca0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5ca5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f5ca5u);
    s3_instruction(c, 0x007f5ca5u, 3u, 0x78ec83ull, 0x0ull);
    {   /* 007f5ca5 SUB ESP,0x78 */
        uint32_t a_ = c->r[4], b_ = 0x78u;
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
    s3_instruction(c, 0x007f5ca8u, 1u, 0x53ull, 0x0ull);
    {   /* 007f5ca8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5ca9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007f5ca9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f5cabu, 1u, 0x56ull, 0x0ull);
    {   /* 007f5cab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5cacu, 1u, 0x57ull, 0x0ull);
    {   /* 007f5cac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5cadu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f5cad MOV ESI,ECX */
    s3_instruction(c, 0x007f5cafu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 007f5caf MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x007f5cb2u, 7u, 0x1d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1u));  /* 007f5cb2 MOV dword ptr [EBP + -0x28],0x1 */
    s3_instruction(c, 0x007f5cb9u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 007f5cb9 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x007f5cbcu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 007f5cbc MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x007f5cbfu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f5cbf LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f5cc2u, 5u, 0x4ea68ull, 0x0ull);
    {   /* 007f5cc2 PUSH 0x4ea */
        uint32_t v_ = 0x4eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5cc7u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5cc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5cc8u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007f5cc8 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007f5ccbu, 5u, 0xfffa8b35e8ull, 0x0ull);
    {   /* 007f5ccb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5cd0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f5cd0u);
    s3_instruction(c, 0x007f5cd0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f5cd0 MOV ECX,EAX */
    s3_instruction(c, 0x007f5cd2u, 5u, 0xffc1059fe8ull, 0x0ull);
    {   /* 007f5cd2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5cd7u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007f5cd7u);
    s3_instruction(c, 0x007f5cd7u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5cd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5cd8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007f5cd8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f5cdbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f5cdb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f5cdfu, 5u, 0xffc272afe8ull, 0x0ull);
    {   /* 007f5cdf CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5ce4u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007f5ce4u);
    s3_instruction(c, 0x007f5ce4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007f5ce4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f5ce7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f5ce7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f5ce9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f5ce9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f5cecu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f5cf8; }  /* 007f5cec JE 0x7f5cf8 */
    s3_instruction(c, 0x007f5ceeu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007f5cee ADD EAX,-0xc */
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
    s3_instruction(c, 0x007f5cf1u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5cf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5cf2u, 5u, 0xffc0d6b0e8ull, 0x0ull);
    {   /* 007f5cf2 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5cf7u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x007f5cf7u);
    s3_instruction(c, 0x007f5cf7u, 1u, 0x59ull, 0x0ull);
    {   /* 007f5cf7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007f5cf8: ;
    s3_instruction(c, 0x007f5cf8u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 007f5cf8 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x007f5cfdu, 5u, 0x5a468ull, 0x0ull);
    {   /* 007f5cfd PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5d02u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f5d02 MOV ECX,EDI */
    s3_instruction(c, 0x007f5d04u, 5u, 0xffc0d35ce8ull, 0x0ull);
    {   /* 007f5d04 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5d09u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f5d09u);
    TAIL_FN(007f5d09); return;
}
void fn_007f5d09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f5d09u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f5d09 MOV ECX,EAX */
    s3_instruction(c, 0x007f5d0bu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 007f5d0b MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x007f5d0eu, 2u, 0xcb3bull, 0x0ull);
    {   /* 007f5d0e CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f5d10u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f5d10 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f5d14u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f5d1d; }  /* 007f5d14 JE 0x7f5d1d */
    s3_instruction(c, 0x007f5d16u, 5u, 0xffc2fbc9e8ull, 0x0ull);
    {   /* 007f5d16 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5d1bu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007f5d1bu);
    s3_instruction(c, 0x007f5d1bu, 2u, 0x2ebull, 0x0ull);
    goto L_007f5d1f;  /* 007f5d1b JMP 0x7f5d1f */
L_007f5d1d: ;
    s3_instruction(c, 0x007f5d1du, 2u, 0xc033ull, 0x0ull);
    {   /* 007f5d1d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f5d1f: ;
    s3_instruction(c, 0x007f5d1fu, 1u, 0x50ull, 0x0ull);
    {   /* 007f5d1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5d20u, 6u, 0x5bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5bcu);  /* 007f5d20 LEA ECX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x007f5d26u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f5d26 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f5d29u, 5u, 0xffc327d1e8ull, 0x0ull);
    {   /* 007f5d29 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5d2eu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007f5d2eu);
    s3_instruction(c, 0x007f5d2eu, 6u, 0x5c08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5c0u));  /* 007f5d2e MOV ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x007f5d34u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f5d34 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f5d36u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 007f5d36 LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007f5d39u, 1u, 0x52ull, 0x0ull);
    {   /* 007f5d39 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5d3au, 1u, 0x53ull, 0x0ull);
    {   /* 007f5d3a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5d3bu, 5u, 0xb468ull, 0x0ull);
    {   /* 007f5d3b PUSH 0xb4 */
        uint32_t v_ = 0xb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5d40u, 2u, 0x416aull, 0x0ull);
    {   /* 007f5d40 PUSH 0x41 */
        uint32_t v_ = 0x41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5d42u, 2u, 0x26aull, 0x0ull);
    {   /* 007f5d42 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5d44u, 1u, 0x56ull, 0x0ull);
    {   /* 007f5d44 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5d45u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007f5d45 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f5d48u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f5d48u);
    s3_instruction(c, 0x007f5d48u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f5d48 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f5d4bu, 5u, 0x15c968ull, 0x0ull);
    {   /* 007f5d4b PUSH 0x15c9 */
        uint32_t v_ = 0x15c9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5d50u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5d50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5d51u, 5u, 0xfffa8aafe8ull, 0x0ull);
    {   /* 007f5d51 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5d56u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f5d56u);
    s3_instruction(c, 0x007f5d56u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f5d56 MOV ECX,EAX */
    s3_instruction(c, 0x007f5d58u, 5u, 0xffc10519e8ull, 0x0ull);
    {   /* 007f5d58 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5d5du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007f5d5du);
    s3_instruction(c, 0x007f5d5du, 1u, 0x50ull, 0x0ull);
    {   /* 007f5d5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5d5eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007f5d5e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f5d61u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f5d61 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f5d65u, 5u, 0xffc27229e8ull, 0x0ull);
    {   /* 007f5d65 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5d6au);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007f5d6au);
    s3_instruction(c, 0x007f5d6au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007f5d6a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f5d6du, 2u, 0xc33bull, 0x0ull);
    {   /* 007f5d6d CMP EAX,EBX */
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
    s3_instruction(c, 0x007f5d6fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f5d6f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f5d72u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f5d7e; }  /* 007f5d72 JE 0x7f5d7e */
    s3_instruction(c, 0x007f5d74u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007f5d74 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007f5d77u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5d77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5d78u, 5u, 0xffc0d62ae8ull, 0x0ull);
    {   /* 007f5d78 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5d7du);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x007f5d7du);
    s3_instruction(c, 0x007f5d7du, 1u, 0x59ull, 0x0ull);
    {   /* 007f5d7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007f5d7e: ;
    s3_instruction(c, 0x007f5d7eu, 5u, 0x5a468ull, 0x0ull);
    {   /* 007f5d7e PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5d83u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f5d83 MOV ECX,EDI */
    s3_instruction(c, 0x007f5d85u, 5u, 0xffc0d2dbe8ull, 0x0ull);
    {   /* 007f5d85 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5d8au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f5d8au);
    s3_instruction(c, 0x007f5d8au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007f5d8a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007f5d8du, 2u, 0xc33bull, 0x0ull);
    {   /* 007f5d8d CMP EAX,EBX */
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
    s3_instruction(c, 0x007f5d8fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007f5d8f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f5d93u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f5d9e; }  /* 007f5d93 JE 0x7f5d9e */
    s3_instruction(c, 0x007f5d95u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f5d95 MOV ECX,EAX */
    s3_instruction(c, 0x007f5d97u, 5u, 0xffc2fb48e8ull, 0x0ull);
    {   /* 007f5d97 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5d9cu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007f5d9cu);
    s3_instruction(c, 0x007f5d9cu, 2u, 0x2ebull, 0x0ull);
    goto L_007f5da0;  /* 007f5d9c JMP 0x7f5da0 */
L_007f5d9e: ;
    s3_instruction(c, 0x007f5d9eu, 2u, 0xc033ull, 0x0ull);
    {   /* 007f5d9e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f5da0: ;
    s3_instruction(c, 0x007f5da0u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5da0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5da1u, 6u, 0x5c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c4u);  /* 007f5da1 LEA ECX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x007f5da7u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f5da7 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f5daau, 5u, 0xffc32750e8ull, 0x0ull);
    {   /* 007f5daa CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5dafu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007f5dafu);
    s3_instruction(c, 0x007f5dafu, 6u, 0x5c88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5c8u));  /* 007f5daf MOV ECX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x007f5db5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f5db5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f5db7u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 007f5db7 LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007f5dbau, 1u, 0x52ull, 0x0ull);
    {   /* 007f5dba PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5dbbu, 1u, 0x53ull, 0x0ull);
    {   /* 007f5dbb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5dbcu, 2u, 0x86aull, 0x0ull);
    {   /* 007f5dbc PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5dbeu, 5u, 0x9e68ull, 0x0ull);
    {   /* 007f5dbe PUSH 0x9e */
        uint32_t v_ = 0x9eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5dc3u, 2u, 0x26aull, 0x0ull);
    {   /* 007f5dc3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5dc5u, 1u, 0x56ull, 0x0ull);
    {   /* 007f5dc5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5dc6u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007f5dc6 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f5dc9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f5dc9u);
    TAIL_FN(007f5dc9); return;
}
void fn_007f5dc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f5dc9u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 007f5dc9 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x007f5dcfu, 5u, 0xffc744fbe8ull, 0x0ull);
    {   /* 007f5dcf CALL 0x46a2cf */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5dd4u);
        recomp_call(c, 0x46a2cfu);
    }
    s3_verify_return(c, 0x007f5dd4u);
    s3_instruction(c, 0x007f5dd4u, 2u, 0xff6aull, 0x0ull);
    {   /* 007f5dd4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5dd6u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 007f5dd6 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5ddbu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 007f5ddb LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x007f5ddeu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007f5dde MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007f5de2u, 3u, 0x805d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[3]));  /* 007f5de2 MOV dword ptr [EBP + -0x80],EBX */
    s3_instruction(c, 0x007f5de5u, 7u, 0x969845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(0x96u));  /* 007f5de5 MOV dword ptr [EBP + -0x68],0x96 */
    s3_instruction(c, 0x007f5decu, 7u, 0xf9c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(0xfu));  /* 007f5dec MOV dword ptr [EBP + -0x64],0xf */
    s3_instruction(c, 0x007f5df3u, 5u, 0xffc1e81fe8ull, 0x0ull);
    {   /* 007f5df3 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5df8u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007f5df8u);
    s3_instruction(c, 0x007f5df8u, 2u, 0x6c6aull, 0x0ull);
    {   /* 007f5df8 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5dfau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f5dfa MOV ECX,EDI */
    s3_instruction(c, 0x007f5dfcu, 5u, 0xffc0d264e8ull, 0x0ull);
    {   /* 007f5dfc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5e01u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007f5e01u);
    s3_instruction(c, 0x007f5e01u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007f5e01 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007f5e04u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f5e04 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f5e06u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007f5e06 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f5e0au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f5e15; }  /* 007f5e0a JE 0x7f5e15 */
    s3_instruction(c, 0x007f5e0cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f5e0c MOV ECX,EAX */
    s3_instruction(c, 0x007f5e0eu, 5u, 0xffc74554e8ull, 0x0ull);
    {   /* 007f5e0e CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5e13u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x007f5e13u);
    s3_instruction(c, 0x007f5e13u, 2u, 0x2ebull, 0x0ull);
    goto L_007f5e17;  /* 007f5e13 JMP 0x7f5e17 */
L_007f5e15: ;
    s3_instruction(c, 0x007f5e15u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f5e15 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f5e17: ;
    s3_instruction(c, 0x007f5e17u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5e17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5e18u, 6u, 0x5cc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5ccu);  /* 007f5e18 LEA ECX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x007f5e1eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007f5e1e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007f5e22u, 5u, 0xffc7db93e8ull, 0x0ull);
    {   /* 007f5e22 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5e27u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x007f5e27u);
    s3_instruction(c, 0x007f5e27u, 6u, 0x5d08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5d0u));  /* 007f5e27 MOV ECX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x007f5e2du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f5e2d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f5e2fu, 6u, 0xffffff7c958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff7cu);  /* 007f5e2f LEA EDX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x007f5e35u, 1u, 0x52ull, 0x0ull);
    {   /* 007f5e35 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5e36u, 5u, 0x9968ull, 0x0ull);
    {   /* 007f5e36 PUSH 0x99 */
        uint32_t v_ = 0x99u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5e3bu, 2u, 0xa6aull, 0x0ull);
    {   /* 007f5e3b PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5e3du, 5u, 0x138868ull, 0x0ull);
    {   /* 007f5e3d PUSH 0x1388 */
        uint32_t v_ = 0x1388u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5e42u, 1u, 0x56ull, 0x0ull);
    {   /* 007f5e42 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5e43u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007f5e43 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f5e46u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f5e46u);
    s3_instruction(c, 0x007f5e46u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 007f5e46 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007f5e4cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007f5e4c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f5e4fu, 1u, 0x50ull, 0x0ull);
    {   /* 007f5e4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5e50u, 5u, 0xffc2feb6e8ull, 0x0ull);
    {   /* 007f5e50 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5e55u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007f5e55u);
    s3_instruction(c, 0x007f5e55u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 007f5e55 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007f5e58u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007f5e58 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f5e5bu, 5u, 0xffc32b57e8ull, 0x0ull);
    {   /* 007f5e5b CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5e60u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x007f5e60u);
    s3_instruction(c, 0x007f5e60u, 5u, 0x23b4a068ull, 0x0ull);
    {   /* 007f5e60 PUSH 0x23b4a0 */
        uint32_t v_ = 0x23b4a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5e65u, 2u, 0x26aull, 0x0ull);
    {   /* 007f5e65 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5e67u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f5e67 MOV ECX,EDI */
    s3_instruction(c, 0x007f5e69u, 5u, 0xffcf1164e8ull, 0x0ull);
    {   /* 007f5e69 CALL 0x4e6fd2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5e6eu);
        recomp_call(c, 0x4e6fd2u);
    }
    s3_verify_return(c, 0x007f5e6eu);
    s3_instruction(c, 0x007f5e6eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007f5e6e NEG EAX */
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
    s3_instruction(c, 0x007f5e70u, 2u, 0xc01bull, 0x0ull);
    {   /* 007f5e70 SBB EAX,EAX */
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
    s3_instruction(c, 0x007f5e72u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007f5e72 NEG EAX */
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
    s3_instruction(c, 0x007f5e74u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5e74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5e75u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f5e75 MOV ECX,ESI */
    s3_instruction(c, 0x007f5e77u, 5u, 0x108ee8ull, 0x0ull);
    {   /* 007f5e77 CALL 0x7f6f0a */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5e7cu);
        CALL_FN(007f6f0a);
    }
    s3_verify_return(c, 0x007f5e7cu);
    s3_instruction(c, 0x007f5e7cu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 007f5e7c MOV EDI,0xbf6300 */
    s3_instruction(c, 0x007f5e81u, 1u, 0x57ull, 0x0ull);
    {   /* 007f5e81 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5e82u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007f5e82 LEA ECX,dword ptr [EBP + -0x38] */
    TAIL_FN(007f5e85); return;
}
void fn_007f5e85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f5e85u, 5u, 0xffc0d0fbe8ull, 0x0ull);
    {   /* 007f5e85 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5e8au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007f5e8au);
    s3_instruction(c, 0x007f5e8au, 1u, 0x57ull, 0x0ull);
    {   /* 007f5e8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5e8bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007f5e8b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007f5e8eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007f5e8e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007f5e92u, 5u, 0xffc0d0eee8ull, 0x0ull);
    {   /* 007f5e92 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5e97u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007f5e97u);
    s3_instruction(c, 0x007f5e97u, 1u, 0x53ull, 0x0ull);
    {   /* 007f5e97 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5e98u, 1u, 0x53ull, 0x0ull);
    {   /* 007f5e98 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5e99u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007f5e99 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007f5e9cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f5e9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5e9du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007f5e9d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007f5ea0u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5ea0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5ea1u, 1u, 0x51ull, 0x0ull);
    {   /* 007f5ea1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5ea2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007f5ea2 MOV ECX,ESP */
    s3_instruction(c, 0x007f5ea4u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007f5ea4 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007f5ea7u, 5u, 0xb3883068ull, 0x0ull);
    {   /* 007f5ea7 PUSH 0xb38830 */
        uint32_t v_ = 0xb38830u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5eacu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f5eac MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f5eb0u, 5u, 0xffc0d4cde8ull, 0x0ull);
    {   /* 007f5eb0 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5eb5u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007f5eb5u);
    s3_instruction(c, 0x007f5eb5u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 007f5eb5 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007f5eb8u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5eb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5eb9u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f5eb9 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f5ebdu, 5u, 0xffc105b0e8ull, 0x0ull);
    {   /* 007f5ebd CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5ec2u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007f5ec2u);
    s3_instruction(c, 0x007f5ec2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f5ec2 MOV ECX,EAX */
    s3_instruction(c, 0x007f5ec4u, 5u, 0xffc0c7b7e8ull, 0x0ull);
    {   /* 007f5ec4 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5ec9u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007f5ec9u);
    s3_instruction(c, 0x007f5ec9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f5ec9 MOV ECX,EAX */
    s3_instruction(c, 0x007f5ecbu, 5u, 0xffc0dbc3e8ull, 0x0ull);
    {   /* 007f5ecb CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5ed0u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007f5ed0u);
    s3_instruction(c, 0x007f5ed0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f5ed0 MOV ECX,EAX */
    s3_instruction(c, 0x007f5ed2u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007f5ed2 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007f5ed6u, 5u, 0xffc0d3d7e8ull, 0x0ull);
    {   /* 007f5ed6 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5edbu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007f5edbu);
    s3_instruction(c, 0x007f5edbu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007f5edb MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007f5edeu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f5ede LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f5ee1u, 6u, 0x5d88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d8u);  /* 007f5ee1 LEA ECX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x007f5ee7u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5ee7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5ee8u, 5u, 0xffc2863ae8ull, 0x0ull);
    {   /* 007f5ee8 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5eedu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007f5eedu);
    s3_instruction(c, 0x007f5eedu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f5eed CMP EAX,EBX */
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
    s3_instruction(c, 0x007f5eefu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f5efe; }  /* 007f5eef JGE 0x7f5efe */
    s3_instruction(c, 0x007f5ef1u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007f5ef1 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007f5ef6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f5efe; }  /* 007f5ef6 JE 0x7f5efe */
    s3_instruction(c, 0x007f5ef8u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5ef8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5ef9u, 5u, 0x269ee6e8ull, 0x0ull);
    {   /* 007f5ef9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5efeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f5efeu);
L_007f5efe: ;
    s3_instruction(c, 0x007f5efeu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 007f5efe LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007f5f01u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5f01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5f02u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f5f02 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f5f06u, 5u, 0xffc0ca12e8ull, 0x0ull);
    {   /* 007f5f06 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5f0bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f5f0bu);
    s3_instruction(c, 0x007f5f0bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f5f0b CMP EAX,EBX */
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
    s3_instruction(c, 0x007f5f0du, 1u, 0x59ull, 0x0ull);
    {   /* 007f5f0d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f5f0eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f5f16; }  /* 007f5f0e JGE 0x7f5f16 */
    s3_instruction(c, 0x007f5f10u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5f10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5f11u, 5u, 0x269ecee8ull, 0x0ull);
    {   /* 007f5f11 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5f16u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f5f16u);
L_007f5f16: ;
    s3_instruction(c, 0x007f5f16u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007f5f16 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007f5f19u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5f19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5f1au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007f5f1a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007f5f1eu, 5u, 0xffc0c9fae8ull, 0x0ull);
    {   /* 007f5f1e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5f23u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f5f23u);
    s3_instruction(c, 0x007f5f23u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f5f23 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f5f25u, 1u, 0x59ull, 0x0ull);
    {   /* 007f5f25 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f5f26u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f5f2e; }  /* 007f5f26 JGE 0x7f5f2e */
    s3_instruction(c, 0x007f5f28u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5f28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5f29u, 5u, 0x269eb6e8ull, 0x0ull);
    {   /* 007f5f29 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5f2eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f5f2eu);
L_007f5f2e: ;
    s3_instruction(c, 0x007f5f2eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007f5f2e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007f5f31u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5f31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5f32u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007f5f32 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007f5f36u, 5u, 0xffc0c9e2e8ull, 0x0ull);
    {   /* 007f5f36 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5f3bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f5f3bu);
    s3_instruction(c, 0x007f5f3bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f5f3b CMP EAX,EBX */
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
    s3_instruction(c, 0x007f5f3du, 1u, 0x59ull, 0x0ull);
    {   /* 007f5f3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f5f3eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(007f5f46); return; }  /* 007f5f3e JGE 0x7f5f46 */
    s3_instruction(c, 0x007f5f40u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5f40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(007f5f41); return;
}
static void body_007f5f41(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7f5f46u: goto L_007f5f46;
    default: break;
    }
    s3_instruction(c, 0x007f5f41u, 5u, 0x269e9ee8ull, 0x0ull);
    {   /* 007f5f41 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5f46u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f5f46u);
L_007f5f46: ;
    s3_instruction(c, 0x007f5f46u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007f5f46 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007f5f49u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5f49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5f4au, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007f5f4a CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7f5f50u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f5f50u);
    s3_instruction(c, 0x007f5f50u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007f5f50 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007f5f53u, 1u, 0x57ull, 0x0ull);
    {   /* 007f5f53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5f54u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5f54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5f55u, 5u, 0xffc0cc32e8ull, 0x0ull);
    {   /* 007f5f55 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5f5au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007f5f5au);
    s3_instruction(c, 0x007f5f5au, 2u, 0xc33bull, 0x0ull);
    {   /* 007f5f5a CMP EAX,EBX */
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
    s3_instruction(c, 0x007f5f5cu, 1u, 0x59ull, 0x0ull);
    {   /* 007f5f5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f5f5du, 1u, 0x59ull, 0x0ull);
    {   /* 007f5f5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f5f5eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f5f66; }  /* 007f5f5e JGE 0x7f5f66 */
    s3_instruction(c, 0x007f5f60u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5f60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5f61u, 5u, 0x269e7ee8ull, 0x0ull);
    {   /* 007f5f61 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5f66u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f5f66u);
L_007f5f66: ;
    s3_instruction(c, 0x007f5f66u, 1u, 0x57ull, 0x0ull);
    {   /* 007f5f66 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5f67u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007f5f67 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007f5f6au, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007f5f6a MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007f5f6eu, 5u, 0xffc0d012e8ull, 0x0ull);
    {   /* 007f5f6e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5f73u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007f5f73u);
    s3_instruction(c, 0x007f5f73u, 1u, 0x53ull, 0x0ull);
    {   /* 007f5f73 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5f74u, 1u, 0x53ull, 0x0ull);
    {   /* 007f5f74 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5f75u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007f5f75 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007f5f78u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5f78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5f79u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007f5f79 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007f5f7cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f5f7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5f7du, 1u, 0x51ull, 0x0ull);
    {   /* 007f5f7d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5f7eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007f5f7e MOV ECX,ESP */
    s3_instruction(c, 0x007f5f80u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007f5f80 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007f5f83u, 5u, 0xb387ec68ull, 0x0ull);
    {   /* 007f5f83 PUSH 0xb387ec */
        uint32_t v_ = 0xb387ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5f88u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007f5f88 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007f5f8cu, 5u, 0xffc0d3f1e8ull, 0x0ull);
    {   /* 007f5f8c CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5f91u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007f5f91u);
    s3_instruction(c, 0x007f5f91u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 007f5f91 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007f5f94u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5f94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5f95u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007f5f95 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007f5f99u, 5u, 0xffc104d4e8ull, 0x0ull);
    {   /* 007f5f99 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5f9eu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007f5f9eu);
    s3_instruction(c, 0x007f5f9eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f5f9e MOV ECX,EAX */
    s3_instruction(c, 0x007f5fa0u, 5u, 0xffc0c6dbe8ull, 0x0ull);
    {   /* 007f5fa0 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5fa5u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007f5fa5u);
    s3_instruction(c, 0x007f5fa5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f5fa5 MOV ECX,EAX */
    s3_instruction(c, 0x007f5fa7u, 5u, 0xffc0dae7e8ull, 0x0ull);
    {   /* 007f5fa7 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5facu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007f5facu);
    s3_instruction(c, 0x007f5facu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f5fac MOV ECX,EAX */
    s3_instruction(c, 0x007f5faeu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007f5fae MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007f5fb2u, 5u, 0xffc0d2fbe8ull, 0x0ull);
    {   /* 007f5fb2 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5fb7u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007f5fb7u);
    s3_instruction(c, 0x007f5fb7u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007f5fb7 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007f5fbau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f5fba LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f5fbdu, 6u, 0x5dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5dcu);  /* 007f5fbd LEA ECX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x007f5fc3u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5fc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5fc4u, 5u, 0xffc2855ee8ull, 0x0ull);
    {   /* 007f5fc4 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5fc9u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007f5fc9u);
    s3_instruction(c, 0x007f5fc9u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f5fc9 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f5fcbu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f5fda; }  /* 007f5fcb JGE 0x7f5fda */
    s3_instruction(c, 0x007f5fcdu, 5u, 0x800040023dull, 0x0ull);
    {   /* 007f5fcd CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007f5fd2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f5fda; }  /* 007f5fd2 JE 0x7f5fda */
    s3_instruction(c, 0x007f5fd4u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5fd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5fd5u, 5u, 0x269e0ae8ull, 0x0ull);
    {   /* 007f5fd5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5fdau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f5fdau);
L_007f5fda: ;
    s3_instruction(c, 0x007f5fdau, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 007f5fda LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007f5fddu, 1u, 0x50ull, 0x0ull);
    {   /* 007f5fdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5fdeu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007f5fde MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007f5fe2u, 5u, 0xffc0c936e8ull, 0x0ull);
    {   /* 007f5fe2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5fe7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f5fe7u);
    s3_instruction(c, 0x007f5fe7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f5fe7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f5fe9u, 1u, 0x59ull, 0x0ull);
    {   /* 007f5fe9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f5feau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f5ff2; }  /* 007f5fea JGE 0x7f5ff2 */
    s3_instruction(c, 0x007f5fecu, 1u, 0x50ull, 0x0ull);
    {   /* 007f5fec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5fedu, 5u, 0x269df2e8ull, 0x0ull);
    {   /* 007f5fed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5ff2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f5ff2u);
L_007f5ff2: ;
    s3_instruction(c, 0x007f5ff2u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007f5ff2 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007f5ff5u, 1u, 0x50ull, 0x0ull);
    {   /* 007f5ff5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5ff6u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007f5ff6 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007f5ffau, 5u, 0xffc0c91ee8ull, 0x0ull);
    {   /* 007f5ffa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5fffu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f5fffu);
    s3_instruction(c, 0x007f5fffu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f5fff CMP EAX,EBX */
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
    TAIL_FN2(007f6001); return;
}
void fn_007f5f41(X86 *RECOMP_CTX c) { body_007f5f41(c, 0u); }
void fn_007f5f46(X86 *RECOMP_CTX c) { body_007f5f41(c, 0x7f5f46u); }
void fn_007f6001(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f6001u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6001 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6002u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f600a; }  /* 007f6002 JGE 0x7f600a */
    s3_instruction(c, 0x007f6004u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6004 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6005u, 5u, 0x269ddae8ull, 0x0ull);
    {   /* 007f6005 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f600au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f600au);
L_007f600a: ;
    s3_instruction(c, 0x007f600au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007f600a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007f600du, 1u, 0x50ull, 0x0ull);
    {   /* 007f600d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f600eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007f600e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007f6012u, 5u, 0xffc0c906e8ull, 0x0ull);
    {   /* 007f6012 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6017u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f6017u);
    s3_instruction(c, 0x007f6017u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f6017 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f6019u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6019 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f601au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f6022; }  /* 007f601a JGE 0x7f6022 */
    s3_instruction(c, 0x007f601cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f601c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f601du, 5u, 0x269dc2e8ull, 0x0ull);
    {   /* 007f601d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6022u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f6022u);
L_007f6022: ;
    s3_instruction(c, 0x007f6022u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007f6022 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007f6025u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6025 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6026u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007f6026 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7f602cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f602cu);
    s3_instruction(c, 0x007f602cu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007f602c LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007f602fu, 1u, 0x57ull, 0x0ull);
    {   /* 007f602f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6030u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6030 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6031u, 5u, 0xffc0cb56e8ull, 0x0ull);
    {   /* 007f6031 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6036u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007f6036u);
    s3_instruction(c, 0x007f6036u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f6036 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f6038u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6038 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6039u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6039 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f603au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f6042; }  /* 007f603a JGE 0x7f6042 */
    s3_instruction(c, 0x007f603cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f603c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f603du, 5u, 0x269da2e8ull, 0x0ull);
    {   /* 007f603d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6042u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f6042u);
L_007f6042: ;
    s3_instruction(c, 0x007f6042u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007f6042 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007f6045u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6045 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6046u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007f6046 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007f604au, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007f604a CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7f6050u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f6050u);
    s3_instruction(c, 0x007f6050u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007f6050 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007f6053u, 1u, 0x57ull, 0x0ull);
    {   /* 007f6053 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6054u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6054 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6055u, 5u, 0xffc0cb32e8ull, 0x0ull);
    {   /* 007f6055 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f605au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007f605au);
    s3_instruction(c, 0x007f605au, 2u, 0xc33bull, 0x0ull);
    {   /* 007f605a CMP EAX,EBX */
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
    s3_instruction(c, 0x007f605cu, 1u, 0x59ull, 0x0ull);
    {   /* 007f605c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f605du, 1u, 0x59ull, 0x0ull);
    {   /* 007f605d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f605eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f6066; }  /* 007f605e JGE 0x7f6066 */
    s3_instruction(c, 0x007f6060u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6060 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6061u, 5u, 0x269d7ee8ull, 0x0ull);
    {   /* 007f6061 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6066u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f6066u);
L_007f6066: ;
    s3_instruction(c, 0x007f6066u, 1u, 0x53ull, 0x0ull);
    {   /* 007f6066 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6067u, 1u, 0x53ull, 0x0ull);
    {   /* 007f6067 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6068u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007f6068 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007f606bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f606b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f606cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007f606c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007f606fu, 1u, 0x50ull, 0x0ull);
    {   /* 007f606f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6070u, 1u, 0x51ull, 0x0ull);
    {   /* 007f6070 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6071u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007f6071 MOV ECX,ESP */
    s3_instruction(c, 0x007f6073u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007f6073 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007f6076u, 5u, 0xb387a868ull, 0x0ull);
    {   /* 007f6076 PUSH 0xb387a8 */
        uint32_t v_ = 0xb387a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f607bu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007f607b MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007f607fu, 5u, 0xffc0d2fee8ull, 0x0ull);
    {   /* 007f607f CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6084u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007f6084u);
    s3_instruction(c, 0x007f6084u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 007f6084 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007f6087u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6087 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6088u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007f6088 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007f608cu, 5u, 0xffc103e1e8ull, 0x0ull);
    {   /* 007f608c CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6091u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007f6091u);
    s3_instruction(c, 0x007f6091u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6091 MOV ECX,EAX */
    s3_instruction(c, 0x007f6093u, 5u, 0xffc0c5e8e8ull, 0x0ull);
    {   /* 007f6093 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6098u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007f6098u);
    s3_instruction(c, 0x007f6098u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6098 MOV ECX,EAX */
    s3_instruction(c, 0x007f609au, 5u, 0xffc0d9f4e8ull, 0x0ull);
    {   /* 007f609a CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f609fu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007f609fu);
    s3_instruction(c, 0x007f609fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f609f MOV ECX,EAX */
    s3_instruction(c, 0x007f60a1u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 007f60a1 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x007f60a5u, 5u, 0xffc0d208e8ull, 0x0ull);
    {   /* 007f60a5 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f60aau);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007f60aau);
    s3_instruction(c, 0x007f60aau, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007f60aa MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007f60adu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f60ad LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f60b0u, 6u, 0x5e08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e0u);  /* 007f60b0 LEA ECX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x007f60b6u, 1u, 0x50ull, 0x0ull);
    {   /* 007f60b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f60b7u, 5u, 0xffc2846be8ull, 0x0ull);
    {   /* 007f60b7 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f60bcu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007f60bcu);
    s3_instruction(c, 0x007f60bcu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f60bc CMP EAX,EBX */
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
    s3_instruction(c, 0x007f60beu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(007f60cd); return; }  /* 007f60be JGE 0x7f60cd */
    TAIL_FN(007f60c0); return;
}
static void body_007f60c0(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7f60cdu: goto L_007f60cd;
    default: break;
    }
    s3_instruction(c, 0x007f60c0u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007f60c0 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007f60c5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f60cd; }  /* 007f60c5 JE 0x7f60cd */
    s3_instruction(c, 0x007f60c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007f60c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f60c8u, 5u, 0x269d17e8ull, 0x0ull);
    {   /* 007f60c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f60cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f60cdu);
L_007f60cd: ;
    s3_instruction(c, 0x007f60cdu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 007f60cd LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007f60d0u, 1u, 0x50ull, 0x0ull);
    {   /* 007f60d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f60d1u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007f60d1 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007f60d5u, 5u, 0xffc0c843e8ull, 0x0ull);
    {   /* 007f60d5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f60dau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f60dau);
    s3_instruction(c, 0x007f60dau, 2u, 0xc33bull, 0x0ull);
    {   /* 007f60da CMP EAX,EBX */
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
    s3_instruction(c, 0x007f60dcu, 1u, 0x59ull, 0x0ull);
    {   /* 007f60dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f60ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f60e5; }  /* 007f60dd JGE 0x7f60e5 */
    s3_instruction(c, 0x007f60dfu, 1u, 0x50ull, 0x0ull);
    {   /* 007f60df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f60e0u, 5u, 0x269cffe8ull, 0x0ull);
    {   /* 007f60e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f60e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f60e5u);
L_007f60e5: ;
    s3_instruction(c, 0x007f60e5u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007f60e5 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007f60e8u, 1u, 0x50ull, 0x0ull);
    {   /* 007f60e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f60e9u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007f60e9 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007f60edu, 5u, 0xffc0c82be8ull, 0x0ull);
    {   /* 007f60ed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f60f2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f60f2u);
    s3_instruction(c, 0x007f60f2u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f60f2 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f60f4u, 1u, 0x59ull, 0x0ull);
    {   /* 007f60f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f60f5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f60fd; }  /* 007f60f5 JGE 0x7f60fd */
    s3_instruction(c, 0x007f60f7u, 1u, 0x50ull, 0x0ull);
    {   /* 007f60f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f60f8u, 5u, 0x269ce7e8ull, 0x0ull);
    {   /* 007f60f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f60fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f60fdu);
L_007f60fd: ;
    s3_instruction(c, 0x007f60fdu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007f60fd LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007f6100u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6101u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007f6101 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007f6105u, 5u, 0xffc0c813e8ull, 0x0ull);
    {   /* 007f6105 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f610au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f610au);
    s3_instruction(c, 0x007f610au, 2u, 0xc33bull, 0x0ull);
    {   /* 007f610a CMP EAX,EBX */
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
    s3_instruction(c, 0x007f610cu, 1u, 0x59ull, 0x0ull);
    {   /* 007f610c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f610du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f6115; }  /* 007f610d JGE 0x7f6115 */
    s3_instruction(c, 0x007f610fu, 1u, 0x50ull, 0x0ull);
    {   /* 007f610f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6110u, 5u, 0x269ccfe8ull, 0x0ull);
    {   /* 007f6110 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6115u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f6115u);
L_007f6115: ;
    s3_instruction(c, 0x007f6115u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 007f6115 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x007f611bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f611b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f611eu, 5u, 0xffc75915e8ull, 0x0ull);
    {   /* 007f611e CALL 0x46ba38 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6123u);
        recomp_call(c, 0x46ba38u);
    }
    s3_verify_return(c, 0x007f6123u);
    s3_instruction(c, 0x007f6123u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f6123 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6127u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007f6127 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f612au, 5u, 0xffc0c52fe8ull, 0x0ull);
    {   /* 007f612a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f612fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007f612fu);
    s3_instruction(c, 0x007f612fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f612f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f6132u, 1u, 0x5full, 0x0ull);
    {   /* 007f6132 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f6133u, 1u, 0x5eull, 0x0ull);
    {   /* 007f6133 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f6134u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f6134 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f613bu, 1u, 0x5bull, 0x0ull);
    {   /* 007f613b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f613cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f613c LEAVE */
    s3_instruction(c, 0x007f613du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f613d RET 0x4 */
}
void fn_007f60c0(X86 *RECOMP_CTX c) { body_007f60c0(c, 0u); }
void fn_007f60cd(X86 *RECOMP_CTX c) { body_007f60c0(c, 0x7f60cdu); }
void fn_007f6140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f6140u, 1u, 0x56ull, 0x0ull);
    {   /* 007f6140 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6141u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 007f6141 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x007f6145u, 1u, 0x56ull, 0x0ull);
    {   /* 007f6145 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6146u, 4u, 0x102474ffull, 0x0ull);
    {   /* 007f6146 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f614au, 4u, 0x102474ffull, 0x0ull);
    {   /* 007f614a PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f614eu, 5u, 0x1ea094e8ull, 0x0ull);
    {   /* 007f614e CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6153u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x007f6153u);
    s3_instruction(c, 0x007f6153u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f6153 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6155u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f616b; }  /* 007f6155 JE 0x7f616b */
    s3_instruction(c, 0x007f6157u, 2u, 0xf685ull, 0x0ull);
    {   /* 007f6157 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6159u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6160; }  /* 007f6159 JE 0x7f6160 */
    s3_instruction(c, 0x007f615bu, 3u, 0x3e83ull, 0x0ull);
    {   /* 007f615b CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x007f615eu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f616b; }  /* 007f615e JNE 0x7f616b */
L_007f6160: ;
    s3_instruction(c, 0x007f6160u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f6160 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6162u, 5u, 0xf0c247c83ull, 0x0ull);
    {   /* 007f6162 CMP dword ptr [ESP + 0xc],0xf */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6167u, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 007f6167 SETGE AL */
    s3_instruction(c, 0x007f616au, 1u, 0x40ull, 0x0ull);
    {   /* 007f616a INC EAX */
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
L_007f616b: ;
    s3_instruction(c, 0x007f616bu, 1u, 0x5eull, 0x0ull);
    {   /* 007f616b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f616cu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007f616c RET 0xc */
}
void fn_007f616f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f616fu, 7u, 0x5acb983ull, 0x0ull);
    {   /* 007f616f CMP dword ptr [ECX + 0x5ac],0x0 */
        uint32_t ad_ = (c->r[1] + 0x5acu);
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
    s3_instruction(c, 0x007f6176u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f6193; }  /* 007f6176 JNE 0x7f6193 */
    s3_instruction(c, 0x007f6178u, 5u, 0x104247c83ull, 0x0ull);
    {   /* 007f6178 CMP dword ptr [ESP + 0x4],0x1 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x007f617du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f6185; }  /* 007f617d JNE 0x7f6185 */
    s3_instruction(c, 0x007f617fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f617f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f6181u, 2u, 0x16aull, 0x0ull);
    {   /* 007f6181 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6183u, 2u, 0xbebull, 0x0ull);
    goto L_007f6190;  /* 007f6183 JMP 0x7f6190 */
L_007f6185: ;
    s3_instruction(c, 0x007f6185u, 5u, 0x204247c83ull, 0x0ull);
    {   /* 007f6185 CMP dword ptr [ESP + 0x4],0x2 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x007f618au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f6193; }  /* 007f618a JNE 0x7f6193 */
    s3_instruction(c, 0x007f618cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f618c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f618eu, 2u, 0x26aull, 0x0ull);
    {   /* 007f618e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007f6190: ;
    s3_instruction(c, 0x007f6190u, 3u, 0x3450ffull, 0x0ull);
    {   /* 007f6190 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f6193u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f6193u);
L_007f6193: ;
    s3_instruction(c, 0x007f6193u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f6193 RET 0x4 */
}
void fn_007f6196(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f6196u, 5u, 0xabf0bcb8ull, 0x0ull);
    c->r[0] = 0xabf0bcu;  /* 007f6196 MOV EAX,0xabf0bc */
    s3_instruction(c, 0x007f619bu, 5u, 0x26a9f8e8ull, 0x0ull);
    {   /* 007f619b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f61a0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f61a0u);
    s3_instruction(c, 0x007f61a0u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 007f61a0 SUB ESP,0x18 */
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
    s3_instruction(c, 0x007f61a3u, 1u, 0x53ull, 0x0ull);
    {   /* 007f61a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f61a4u, 1u, 0x56ull, 0x0ull);
    {   /* 007f61a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f61a5u, 1u, 0x57ull, 0x0ull);
    {   /* 007f61a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f61a6u, 3u, 0x875ffull, 0x0ull);
    {   /* 007f61a6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f61a9u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 007f61a9 MOV EBX,ECX */
    s3_instruction(c, 0x007f61abu, 5u, 0x1ea352e8ull, 0x0ull);
    {   /* 007f61ab CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f61b0u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x007f61b0u);
    s3_instruction(c, 0x007f61b0u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007f61b0 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f61b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007f61b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f61b4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007f61b4 MOV ECX,EBX */
    s3_instruction(c, 0x007f61b6u, 5u, 0xffc2fa91e8ull, 0x0ull);
    {   /* 007f61b6 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f61bbu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x007f61bbu);
    s3_instruction(c, 0x007f61bbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007f61bb AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f61bfu, 2u, 0x36aull, 0x0ull);
    {   /* 007f61bf PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f61c1u, 5u, 0xff68ull, 0x0ull);
    {   /* 007f61c1 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f61c6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007f61c6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007f61c9u, 5u, 0xffc0cddde8ull, 0x0ull);
    {   /* 007f61c9 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7f61ceu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007f61ceu);
    s3_instruction(c, 0x007f61ceu, 2u, 0xc033ull, 0x0ull);
    {   /* 007f61ce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f61d0u, 6u, 0x8c8339ull, 0x0ull);
    {   /* 007f61d0 CMP dword ptr [EBX + 0x8c],EAX */
        uint32_t ad_ = (c->r[3] + 0x8cu);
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
    s3_instruction(c, 0x007f61d6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f61d6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f61dau, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007f61da SETNE AL */
    s3_instruction(c, 0x007f61ddu, 7u, 0x5d883848bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[0] * 4u + 0x5d8u));  /* 007f61dd MOV EAX,dword ptr [EBX + EAX*0x4 + 0x5d8] */
    s3_instruction(c, 0x007f61e4u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007f61e4 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007f61e7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007f61e7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f61eau, 2u, 0xc085ull, 0x0ull);
    {   /* 007f61ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f61ecu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f61fb; }  /* 007f61ec JNE 0x7f61fb */
    s3_instruction(c, 0x007f61eeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007f61ee PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f61f3u, 5u, 0x269bece8ull, 0x0ull);
    {   /* 007f61f3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f61f8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f61f8u);
    s3_instruction(c, 0x007f61f8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007f61f8 MOV EAX,dword ptr [EBP + 0x8] */
L_007f61fb: ;
    s3_instruction(c, 0x007f61fbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f61fb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f61fdu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007f61fd SUB ESP,0x10 */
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
    s3_instruction(c, 0x007f6200u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007f6200 MOV EDI,ESP */
    s3_instruction(c, 0x007f6202u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007f6202 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6205u, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 007f6205 LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007f6208u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f6208 MOVSD */
    s3_instruction(c, 0x007f6209u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f6209 MOVSD */
    s3_instruction(c, 0x007f620au, 2u, 0x1a6aull, 0x0ull);
    {   /* 007f620a PUSH 0x1a */
        uint32_t v_ = 0x1au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f620cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f620c MOVSD */
    s3_instruction(c, 0x007f620du, 2u, 0x2e6aull, 0x0ull);
    {   /* 007f620d PUSH 0x2e */
        uint32_t v_ = 0x2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f620fu, 1u, 0x50ull, 0x0ull);
    {   /* 007f620f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6210u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007f6210 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007f6213u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f6213 MOVSD */
    s3_instruction(c, 0x007f6214u, 6u, 0x8091ffull, 0x0ull);
    {   /* 007f6214 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f621au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f621au);
    s3_instruction(c, 0x007f621au, 2u, 0xc085ull, 0x0ull);
    {   /* 007f621a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f621cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f622c; }  /* 007f621c JGE 0x7f622c */
    s3_instruction(c, 0x007f621eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007f621e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6223u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007f6223 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6226u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6226 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6227u, 5u, 0x269bc6e8ull, 0x0ull);
    {   /* 007f6227 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f622cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007f622cu);
L_007f622c: ;
    s3_instruction(c, 0x007f622cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007f622c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6230u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007f6230 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007f6233u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6233 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6234u, 5u, 0xffc0c6e4e8ull, 0x0ull);
    {   /* 007f6234 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6239u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f6239u);
    s3_instruction(c, 0x007f6239u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f6239 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f623bu, 1u, 0x59ull, 0x0ull);
    {   /* 007f623b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f623cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f6244; }  /* 007f623c JGE 0x7f6244 */
    s3_instruction(c, 0x007f623eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f623e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f623fu, 5u, 0x269ba0e8ull, 0x0ull);
    {   /* 007f623f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6244u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f6244u);
L_007f6244: ;
    s3_instruction(c, 0x007f6244u, 2u, 0x36aull, 0x0ull);
    {   /* 007f6244 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6246u, 5u, 0xff68ull, 0x0ull);
    {   /* 007f6246 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f624bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007f624b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007f624eu, 5u, 0xffc0cd58e8ull, 0x0ull);
    {   /* 007f624e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6253u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007f6253u);
    s3_instruction(c, 0x007f6253u, 6u, 0x5e0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5e0u));  /* 007f6253 MOV EAX,dword ptr [EBX + 0x5e0] */
    s3_instruction(c, 0x007f6259u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007f6259 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007f625cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007f625c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f625fu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f625f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6261u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f6261 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f6265u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f6274; }  /* 007f6265 JNE 0x7f6274 */
    s3_instruction(c, 0x007f6267u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007f6267 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f626cu, 5u, 0x269b73e8ull, 0x0ull);
    {   /* 007f626c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6271u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f6271u);
    s3_instruction(c, 0x007f6271u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007f6271 MOV EAX,dword ptr [EBP + 0x8] */
L_007f6274: ;
    s3_instruction(c, 0x007f6274u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f6274 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f6276u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007f6276 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007f6279u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007f6279 MOV EDI,ESP */
    s3_instruction(c, 0x007f627bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 007f627b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f627eu, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 007f627e LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007f6281u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f6281 MOVSD */
    s3_instruction(c, 0x007f6282u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f6282 MOVSD */
    s3_instruction(c, 0x007f6283u, 5u, 0x9668ull, 0x0ull);
    {   /* 007f6283 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6288u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f6288 MOVSD */
    s3_instruction(c, 0x007f6289u, 2u, 0x1e6aull, 0x0ull);
    {   /* 007f6289 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f628bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f628b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f628cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007f628c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007f628fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f628f MOVSD */
    s3_instruction(c, 0x007f6290u, 6u, 0x8091ffull, 0x0ull);
    {   /* 007f6290 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f6296u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f6296u);
    s3_instruction(c, 0x007f6296u, 2u, 0xf633ull, 0x0ull);
    {   /* 007f6296 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6298u, 2u, 0xc63bull, 0x0ull);
    {   /* 007f6298 CMP EAX,ESI */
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
    s3_instruction(c, 0x007f629au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f62aa; }  /* 007f629a JGE 0x7f62aa */
    s3_instruction(c, 0x007f629cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007f629c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f62a1u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007f62a1 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f62a4u, 1u, 0x50ull, 0x0ull);
    {   /* 007f62a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f62a5u, 5u, 0x269b48e8ull, 0x0ull);
    {   /* 007f62a5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f62aau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007f62aau);
L_007f62aa: ;
    s3_instruction(c, 0x007f62aau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007f62aa AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f62aeu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007f62ae LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007f62b1u, 1u, 0x50ull, 0x0ull);
    {   /* 007f62b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f62b2u, 5u, 0xffc0c666e8ull, 0x0ull);
    {   /* 007f62b2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f62b7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f62b7u);
    s3_instruction(c, 0x007f62b7u, 2u, 0xc63bull, 0x0ull);
    {   /* 007f62b7 CMP EAX,ESI */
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
    s3_instruction(c, 0x007f62b9u, 1u, 0x59ull, 0x0ull);
    {   /* 007f62b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f62bau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f62c2; }  /* 007f62ba JGE 0x7f62c2 */
    s3_instruction(c, 0x007f62bcu, 1u, 0x50ull, 0x0ull);
    {   /* 007f62bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f62bdu, 5u, 0x269b22e8ull, 0x0ull);
    {   /* 007f62bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f62c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f62c2u);
L_007f62c2: ;
    s3_instruction(c, 0x007f62c2u, 6u, 0x8cb339ull, 0x0ull);
    {   /* 007f62c2 CMP dword ptr [EBX + 0x8c],ESI */
        uint32_t ad_ = (c->r[3] + 0x8cu);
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
    s3_instruction(c, 0x007f62c8u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6308; }  /* 007f62c8 JE 0x7f6308 */
    s3_instruction(c, 0x007f62cau, 1u, 0x56ull, 0x0ull);
    {   /* 007f62ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f62cbu, 1u, 0x56ull, 0x0ull);
    {   /* 007f62cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f62ccu, 1u, 0x56ull, 0x0ull);
    {   /* 007f62cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f62cdu, 1u, 0x56ull, 0x0ull);
    {   /* 007f62cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f62ceu, 1u, 0x56ull, 0x0ull);
    {   /* 007f62ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f62cfu, 1u, 0x56ull, 0x0ull);
    {   /* 007f62cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f62d0u, 2u, 0x7e6aull, 0x0ull);
    {   /* 007f62d0 PUSH 0x7e */
        uint32_t v_ = 0x7eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f62d2u, 2u, 0x4a6aull, 0x0ull);
    {   /* 007f62d2 PUSH 0x4a */
        uint32_t v_ = 0x4au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f62d4u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 007f62d4 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x007f62dau, 5u, 0xffc31f65e8ull, 0x0ull);
    {   /* 007f62da CALL 0x428244 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f62dfu);
        recomp_call(c, 0x428244u);
    }
    s3_verify_return(c, 0x007f62dfu);
    s3_instruction(c, 0x007f62dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f62df MOV ECX,EAX */
    s3_instruction(c, 0x007f62e1u, 3u, 0xcc183ull, 0x0ull);
    {   /* 007f62e1 ADD ECX,0xc */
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
    s3_instruction(c, 0x007f62e4u, 5u, 0xffc31f40e8ull, 0x0ull);
    {   /* 007f62e4 CALL 0x428229 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f62e9u);
        recomp_call(c, 0x428229u);
    }
    s3_verify_return(c, 0x007f62e9u);
    s3_instruction(c, 0x007f62e9u, 1u, 0x50ull, 0x0ull);
    {   /* 007f62e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f62eau, 1u, 0x51ull, 0x0ull);
    {   /* 007f62ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f62ebu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f62eb MOV EAX,ESP */
    s3_instruction(c, 0x007f62edu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007f62ed MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007f62f0u, 1u, 0x50ull, 0x0ull);
    {   /* 007f62f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f62f1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007f62f1 MOV ECX,EBX */
    s3_instruction(c, 0x007f62f3u, 5u, 0xffc2f954e8ull, 0x0ull);
    {   /* 007f62f3 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f62f8u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x007f62f8u);
    s3_instruction(c, 0x007f62f8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007f62f8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f62fcu, 5u, 0xffc320f7e8ull, 0x0ull);
    {   /* 007f62fc CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6301u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x007f6301u);
    s3_instruction(c, 0x007f6301u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6301 MOV ECX,EAX */
    s3_instruction(c, 0x007f6303u, 5u, 0xffde0150e8ull, 0x0ull);
    {   /* 007f6303 CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6308u);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x007f6308u);
L_007f6308: ;
    s3_instruction(c, 0x007f6308u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007f6308 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f630bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f630b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f630fu, 2u, 0xc63bull, 0x0ull);
    {   /* 007f630f CMP EAX,ESI */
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
    s3_instruction(c, 0x007f6311u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6319; }  /* 007f6311 JE 0x7f6319 */
    s3_instruction(c, 0x007f6313u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f6313 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f6315u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6315 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6316u, 3u, 0x851ffull, 0x0ull);
    {   /* 007f6316 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f6319u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f6319u);
L_007f6319: ;
    s3_instruction(c, 0x007f6319u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f6319 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f631cu, 1u, 0x5full, 0x0ull);
    {   /* 007f631c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f631du, 1u, 0x5eull, 0x0ull);
    {   /* 007f631d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f631eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f631e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f6325u, 1u, 0x5bull, 0x0ull);
    {   /* 007f6325 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f6326u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f6326 LEAVE */
    s3_instruction(c, 0x007f6327u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f6327 RET 0x4 */
}
void fn_007f632a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f632au, 1u, 0x56ull, 0x0ull);
    {   /* 007f632a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f632bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f632b MOV ESI,ECX */
    s3_instruction(c, 0x007f632du, 5u, 0x1ea34ce8ull, 0x0ull);
    {   /* 007f632d CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6332u);
        recomp_call(c, 0x9e067eu);
    }
    s3_verify_return(c, 0x007f6332u);
    s3_instruction(c, 0x007f6332u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f6332 MOV ECX,ESI */
    s3_instruction(c, 0x007f6334u, 5u, 0xde8ull, 0x0ull);
    {   /* 007f6334 CALL 0x7f6346 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6339u);
        CALL_FN(007f6346);
    }
    s3_verify_return(c, 0x007f6339u);
    s3_instruction(c, 0x007f6339u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f6339 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f633bu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6344; }  /* 007f633b JE 0x7f6344 */
    s3_instruction(c, 0x007f633du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f633d MOV ECX,ESI */
    s3_instruction(c, 0x007f633fu, 5u, 0x419e8ull, 0x0ull);
    {   /* 007f633f CALL 0x7f675d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6344u);
        CALL_FN(007f675d);
    }
    s3_verify_return(c, 0x007f6344u);
L_007f6344: ;
    s3_instruction(c, 0x007f6344u, 1u, 0x5eull, 0x0ull);
    {   /* 007f6344 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f6345u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f6345 RET */
}
void fn_007f6346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f6346u, 7u, 0x5b0b983ull, 0x0ull);
    {   /* 007f6346 CMP dword ptr [ECX + 0x5b0],0x0 */
        uint32_t ad_ = (c->r[1] + 0x5b0u);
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
    s3_instruction(c, 0x007f634du, 1u, 0x56ull, 0x0ull);
    {   /* 007f634d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f634eu, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f637b; }  /* 007f634e JE 0x7f637b */
    s3_instruction(c, 0x007f6350u, 7u, 0x5d4b983ull, 0x0ull);
    {   /* 007f6350 CMP dword ptr [ECX + 0x5d4],0x0 */
        uint32_t ad_ = (c->r[1] + 0x5d4u);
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
    s3_instruction(c, 0x007f6357u, 6u, 0x5d4b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x5d4u);  /* 007f6357 LEA ESI,dword ptr [ECX + 0x5d4] */
    s3_instruction(c, 0x007f635du, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f637b; }  /* 007f635d JE 0x7f637b */
    s3_instruction(c, 0x007f635fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f636b; }  /* 007f635f JNE 0x7f636b */
    s3_instruction(c, 0x007f6361u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007f6361 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6366u, 5u, 0x269a79e8ull, 0x0ull);
    {   /* 007f6366 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f636bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f636bu);
L_007f636b: ;
    s3_instruction(c, 0x007f636bu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007f636b MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007f636du, 5u, 0xffc4dac4e8ull, 0x0ull);
    {   /* 007f636d CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6372u);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x007f6372u);
    s3_instruction(c, 0x007f6372u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f6372 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6374u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f637b; }  /* 007f6374 JNE 0x7f637b */
    s3_instruction(c, 0x007f6376u, 2u, 0x16aull, 0x0ull);
    {   /* 007f6376 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6378u, 1u, 0x58ull, 0x0ull);
    {   /* 007f6378 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007f6379u, 1u, 0x5eull, 0x0ull);
    {   /* 007f6379 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f637au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f637a RET */
L_007f637b: ;
    s3_instruction(c, 0x007f637bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007f637b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f637du, 1u, 0x5eull, 0x0ull);
    {   /* 007f637d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f637eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f637e RET */
}
void fn_007f675d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f675du, 5u, 0xabf1dab8ull, 0x0ull);
    c->r[0] = 0xabf1dau;  /* 007f675d MOV EAX,0xabf1da */
    s3_instruction(c, 0x007f6762u, 5u, 0x26a431e8ull, 0x0ull);
    {   /* 007f6762 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6767u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f6767u);
    s3_instruction(c, 0x007f6767u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 007f6767 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x007f676au, 1u, 0x53ull, 0x0ull);
    {   /* 007f676a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f676bu, 1u, 0x56ull, 0x0ull);
    {   /* 007f676b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f676cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007f676c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f676eu, 1u, 0x57ull, 0x0ull);
    {   /* 007f676e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f676fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f676f MOV ESI,ECX */
    s3_instruction(c, 0x007f6771u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007f6771 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007f6774u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007f6774 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x007f6777u, 6u, 0x5b49e39ull, 0x0ull);
    {   /* 007f6777 CMP dword ptr [ESI + 0x5b4],EBX */
        uint32_t ad_ = (c->r[6] + 0x5b4u);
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
    s3_instruction(c, 0x007f677du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007f677d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007f6780u, 6u, 0x8d840full, 0x0ull);
    if (c->eflags_zf) { goto L_007f6813; }  /* 007f6780 JE 0x7f6813 */
    s3_instruction(c, 0x007f6786u, 5u, 0xfffffc5de8ull, 0x0ull);
    {   /* 007f6786 CALL 0x7f63e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f678bu);
        recomp_call(c, 0x7f63e8u);
    }
    s3_verify_return(c, 0x007f678bu);
    s3_instruction(c, 0x007f678bu, 2u, 0x26aull, 0x0ull);
    {   /* 007f678b PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f678du, 1u, 0x5full, 0x0ull);
    {   /* 007f678d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f678eu, 2u, 0xc73bull, 0x0ull);
    {   /* 007f678e CMP EAX,EDI */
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
    s3_instruction(c, 0x007f6790u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f67b4; }  /* 007f6790 JNE 0x7f67b4 */
    s3_instruction(c, 0x007f6792u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007f6792 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f6795u, 5u, 0xf7e68ull, 0x0ull);
    {   /* 007f6795 PUSH 0xf7e */
        uint32_t v_ = 0xf7eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f679au, 1u, 0x50ull, 0x0ull);
    {   /* 007f679a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f679bu, 5u, 0xfffa8065e8ull, 0x0ull);
    {   /* 007f679b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f67a0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f67a0u);
    s3_instruction(c, 0x007f67a0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f67a0 MOV ECX,EAX */
    s3_instruction(c, 0x007f67a2u, 5u, 0xffc0fcaee8ull, 0x0ull);
    {   /* 007f67a2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f67a7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007f67a7u);
    s3_instruction(c, 0x007f67a7u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 007f67a7 MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x007f67aeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f67ae MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f67b2u, 2u, 0x1bebull, 0x0ull);
    goto L_007f67cf;  /* 007f67b2 JMP 0x7f67cf */
L_007f67b4: ;
    s3_instruction(c, 0x007f67b4u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007f67b4 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f67b7u, 5u, 0x18368ull, 0x0ull);
    {   /* 007f67b7 PUSH 0x183 */
        uint32_t v_ = 0x183u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f67bcu, 1u, 0x50ull, 0x0ull);
    {   /* 007f67bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f67bdu, 5u, 0xfffa8043e8ull, 0x0ull);
    {   /* 007f67bd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f67c2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f67c2u);
    s3_instruction(c, 0x007f67c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f67c2 MOV ECX,EAX */
    s3_instruction(c, 0x007f67c4u, 5u, 0xffc0fc8ce8ull, 0x0ull);
    {   /* 007f67c4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f67c9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007f67c9u);
    s3_instruction(c, 0x007f67c9u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 007f67c9 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x007f67ccu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007f67cc MOV dword ptr [EBP + -0x4],EDI */
L_007f67cf: ;
    s3_instruction(c, 0x007f67cfu, 1u, 0x50ull, 0x0ull);
    {   /* 007f67cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f67d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007f67d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f67d3u, 5u, 0xffc219f1e8ull, 0x0ull);
    {   /* 007f67d3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f67d8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f67d8u);
    s3_instruction(c, 0x007f67d8u, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 007f67d8 TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f67dcu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007f67dc MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f67e3u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f67fa; }  /* 007f67e3 JE 0x7f67fa */
    s3_instruction(c, 0x007f67e5u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007f67e5 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f67e8u, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 007f67e8 AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f67ecu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f67ec CMP EAX,EBX */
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
    s3_instruction(c, 0x007f67eeu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f67fa; }  /* 007f67ee JE 0x7f67fa */
    s3_instruction(c, 0x007f67f0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007f67f0 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007f67f3u, 1u, 0x50ull, 0x0ull);
    {   /* 007f67f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f67f4u, 5u, 0xffc3251ae8ull, 0x0ull);
    {   /* 007f67f4 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f67f9u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007f67f9u);
    s3_instruction(c, 0x007f67f9u, 1u, 0x59ull, 0x0ull);
    {   /* 007f67f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007f67fa: ;
    s3_instruction(c, 0x007f67fau, 4u, 0x1f045f6ull, 0x0ull);
    {   /* 007f67fa TEST byte ptr [EBP + -0x10],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f67feu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007f67fe MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007f6801u, 6u, 0xdb840full, 0x0ull);
    if (c->eflags_zf) { goto L_007f68e2; }  /* 007f6801 JE 0x7f68e2 */
    s3_instruction(c, 0x007f6807u, 4u, 0xfef06583ull, 0x0ull);
    {   /* 007f6807 AND dword ptr [EBP + -0x10],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f680bu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007f680b MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f680eu, 5u, 0xc1e9ull, 0x0ull);
    goto L_007f68d4;  /* 007f680e JMP 0x7f68d4 */
L_007f6813: ;
    s3_instruction(c, 0x007f6813u, 6u, 0x5b89e39ull, 0x0ull);
    {   /* 007f6813 CMP dword ptr [ESI + 0x5b8],EBX */
        uint32_t ad_ = (c->r[6] + 0x5b8u);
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
    s3_instruction(c, 0x007f6819u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6848; }  /* 007f6819 JE 0x7f6848 */
    s3_instruction(c, 0x007f681bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007f681b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f681eu, 5u, 0x18568ull, 0x0ull);
    {   /* 007f681e PUSH 0x185 */
        uint32_t v_ = 0x185u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6823u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6824u, 5u, 0xfffa7fdce8ull, 0x0ull);
    {   /* 007f6824 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6829u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f6829u);
    s3_instruction(c, 0x007f6829u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6829 MOV ECX,EAX */
    s3_instruction(c, 0x007f682bu, 5u, 0xffc0fc25e8ull, 0x0ull);
    {   /* 007f682b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6830u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007f6830u);
    s3_instruction(c, 0x007f6830u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6830 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6831u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007f6831 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f6834u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f6834 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f6838u, 5u, 0xffc2198ce8ull, 0x0ull);
    {   /* 007f6838 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f683du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f683du);
    s3_instruction(c, 0x007f683du, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007f683d MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f6840u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f6840 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f6843u, 5u, 0x8ce9ull, 0x0ull);
    goto L_007f68d4;  /* 007f6843 JMP 0x7f68d4 */
L_007f6848: ;
    s3_instruction(c, 0x007f6848u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f6848 MOV ECX,ESI */
    s3_instruction(c, 0x007f684au, 5u, 0xfffffb99e8ull, 0x0ull);
    {   /* 007f684a CALL 0x7f63e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f684fu);
        recomp_call(c, 0x7f63e8u);
    }
    s3_verify_return(c, 0x007f684fu);
    s3_instruction(c, 0x007f684fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 007f684f CMP EAX,0x2 */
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
    s3_instruction(c, 0x007f6852u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f6876; }  /* 007f6852 JNE 0x7f6876 */
    s3_instruction(c, 0x007f6854u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007f6854 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f6857u, 5u, 0xf7d68ull, 0x0ull);
    {   /* 007f6857 PUSH 0xf7d */
        uint32_t v_ = 0xf7du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f685cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f685c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f685du, 5u, 0xfffa7fa3e8ull, 0x0ull);
    {   /* 007f685d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6862u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f6862u);
    s3_instruction(c, 0x007f6862u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6862 MOV ECX,EAX */
    s3_instruction(c, 0x007f6864u, 5u, 0xffc0fbece8ull, 0x0ull);
    {   /* 007f6864 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6869u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007f6869u);
    s3_instruction(c, 0x007f6869u, 7u, 0x4f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x4u));  /* 007f6869 MOV dword ptr [EBP + -0x10],0x4 */
    s3_instruction(c, 0x007f6870u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007f6870 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f6874u, 2u, 0x23ebull, 0x0ull);
    goto L_007f6899;  /* 007f6874 JMP 0x7f6899 */
L_007f6876: ;
    s3_instruction(c, 0x007f6876u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007f6876 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f6879u, 5u, 0x18468ull, 0x0ull);
    {   /* 007f6879 PUSH 0x184 */
        uint32_t v_ = 0x184u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f687eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f687e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f687fu, 5u, 0xfffa7f81e8ull, 0x0ull);
    {   /* 007f687f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6884u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f6884u);
    s3_instruction(c, 0x007f6884u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6884 MOV ECX,EAX */
    s3_instruction(c, 0x007f6886u, 5u, 0xffc0fbcae8ull, 0x0ull);
    {   /* 007f6886 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f688bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007f688bu);
    s3_instruction(c, 0x007f688bu, 7u, 0x8f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x8u));  /* 007f688b MOV dword ptr [EBP + -0x10],0x8 */
    s3_instruction(c, 0x007f6892u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 007f6892 MOV dword ptr [EBP + -0x4],0x5 */
L_007f6899: ;
    s3_instruction(c, 0x007f6899u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6899 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f689au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007f689a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f689du, 5u, 0xffc21927e8ull, 0x0ull);
    {   /* 007f689d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f68a2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f68a2u);
    s3_instruction(c, 0x007f68a2u, 4u, 0x8f045f6ull, 0x0ull);
    {   /* 007f68a2 TEST byte ptr [EBP + -0x10],0x8 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f68a6u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 007f68a6 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f68adu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f68c4; }  /* 007f68ad JE 0x7f68c4 */
    s3_instruction(c, 0x007f68afu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007f68af MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f68b2u, 4u, 0xf7f06583ull, 0x0ull);
    {   /* 007f68b2 AND dword ptr [EBP + -0x10],0xfffffff7 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffff7u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f68b6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f68b6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f68b8u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f68c4; }  /* 007f68b8 JE 0x7f68c4 */
    s3_instruction(c, 0x007f68bau, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007f68ba ADD EAX,-0xc */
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
    s3_instruction(c, 0x007f68bdu, 1u, 0x50ull, 0x0ull);
    {   /* 007f68bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f68beu, 5u, 0xffc32450e8ull, 0x0ull);
    {   /* 007f68be CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f68c3u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007f68c3u);
    s3_instruction(c, 0x007f68c3u, 1u, 0x59ull, 0x0ull);
    {   /* 007f68c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007f68c4: ;
    s3_instruction(c, 0x007f68c4u, 4u, 0x4f045f6ull, 0x0ull);
    {   /* 007f68c4 TEST byte ptr [EBP + -0x10],0x4 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f68c8u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007f68c8 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007f68cbu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f68e2; }  /* 007f68cb JE 0x7f68e2 */
    s3_instruction(c, 0x007f68cdu, 4u, 0xfbf06583ull, 0x0ull);
    {   /* 007f68cd AND dword ptr [EBP + -0x10],0xfffffffb */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffbu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f68d1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007f68d1 MOV EAX,dword ptr [EBP + -0x18] */
L_007f68d4: ;
    s3_instruction(c, 0x007f68d4u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f68d4 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f68d6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f68e2; }  /* 007f68d6 JE 0x7f68e2 */
    s3_instruction(c, 0x007f68d8u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007f68d8 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007f68dbu, 1u, 0x50ull, 0x0ull);
    {   /* 007f68db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f68dcu, 5u, 0xffc32432e8ull, 0x0ull);
    {   /* 007f68dc CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f68e1u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007f68e1u);
    s3_instruction(c, 0x007f68e1u, 1u, 0x59ull, 0x0ull);
    {   /* 007f68e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007f68e2: ;
    s3_instruction(c, 0x007f68e2u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007f68e2 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f68e5u, 2u, 0xc6aull, 0x0ull);
    {   /* 007f68e5 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f68e7u, 1u, 0x50ull, 0x0ull);
    {   /* 007f68e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f68e8u, 5u, 0xffc99dc8e8ull, 0x0ull);
    {   /* 007f68e8 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f68edu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x007f68edu);
    s3_instruction(c, 0x007f68edu, 6u, 0x5b49e39ull, 0x0ull);
    {   /* 007f68ed CMP dword ptr [ESI + 0x5b4],EBX */
        uint32_t ad_ = (c->r[6] + 0x5b4u);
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
    s3_instruction(c, 0x007f68f3u, 1u, 0x59ull, 0x0ull);
    {   /* 007f68f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f68f4u, 1u, 0x59ull, 0x0ull);
    {   /* 007f68f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f68f5u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6916; }  /* 007f68f5 JE 0x7f6916 */
    s3_instruction(c, 0x007f68f7u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007f68f7 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f68fau, 5u, 0x4de68ull, 0x0ull);
    {   /* 007f68fa PUSH 0x4de */
        uint32_t v_ = 0x4deu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f68ffu, 1u, 0x50ull, 0x0ull);
    {   /* 007f68ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6900u, 5u, 0xfffa7f00e8ull, 0x0ull);
    {   /* 007f6900 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6905u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f6905u);
    s3_instruction(c, 0x007f6905u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6905 MOV ECX,EAX */
    s3_instruction(c, 0x007f6907u, 5u, 0xffc0f96ae8ull, 0x0ull);
    {   /* 007f6907 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f690cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007f690cu);
    s3_instruction(c, 0x007f690cu, 4u, 0x10f04d83ull, 0x0ull);
    {   /* 007f690c OR dword ptr [EBP + -0x10],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x10u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6910u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007f6910 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f6914u, 2u, 0x20ebull, 0x0ull);
    goto L_007f6936;  /* 007f6914 JMP 0x7f6936 */
L_007f6916: ;
    s3_instruction(c, 0x007f6916u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007f6916 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f6919u, 5u, 0x4df68ull, 0x0ull);
    {   /* 007f6919 PUSH 0x4df */
        uint32_t v_ = 0x4dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f691eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f691e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f691fu, 5u, 0xfffa7ee1e8ull, 0x0ull);
    {   /* 007f691f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6924u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f6924u);
    s3_instruction(c, 0x007f6924u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f6924 MOV ECX,EAX */
    s3_instruction(c, 0x007f6926u, 5u, 0xffc0f94be8ull, 0x0ull);
    {   /* 007f6926 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f692bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007f692bu);
    s3_instruction(c, 0x007f692bu, 4u, 0x20f04d83ull, 0x0ull);
    {   /* 007f692b OR dword ptr [EBP + -0x10],0x20 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) | 0x20u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f692fu, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 007f692f MOV dword ptr [EBP + -0x4],0x7 */
L_007f6936: ;
    s3_instruction(c, 0x007f6936u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f6936 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f6938u, 2u, 0x646aull, 0x0ull);
    {   /* 007f6938 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f693au, 1u, 0x50ull, 0x0ull);
    {   /* 007f693a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f693bu, 5u, 0x193071e8ull, 0x0ull);
    {   /* 007f693b CALL 0x9899b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6940u);
        recomp_call(c, 0x9899b1u);
    }
    s3_verify_return(c, 0x007f6940u);
    s3_instruction(c, 0x007f6940u, 4u, 0x20f045f6ull, 0x0ull);
    {   /* 007f6940 TEST byte ptr [EBP + -0x10],0x20 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x20u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6944u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6944 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6945u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6945 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6946u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 007f6946 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f694du, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6964; }  /* 007f694d JE 0x7f6964 */
    s3_instruction(c, 0x007f694fu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007f694f MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f6952u, 4u, 0xdff06583ull, 0x0ull);
    {   /* 007f6952 AND dword ptr [EBP + -0x10],0xffffffdf */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xffffffdfu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6956u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f6956 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f6958u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6964; }  /* 007f6958 JE 0x7f6964 */
    s3_instruction(c, 0x007f695au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007f695a ADD EAX,-0xc */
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
    s3_instruction(c, 0x007f695du, 1u, 0x50ull, 0x0ull);
    {   /* 007f695d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f695eu, 5u, 0xffc0ca44e8ull, 0x0ull);
    {   /* 007f695e CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6963u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x007f6963u);
    s3_instruction(c, 0x007f6963u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6963 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007f6964: ;
    s3_instruction(c, 0x007f6964u, 4u, 0x10f045f6ull, 0x0ull);
    {   /* 007f6964 TEST byte ptr [EBP + -0x10],0x10 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6968u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007f6968 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007f696bu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f697e; }  /* 007f696b JE 0x7f697e */
    s3_instruction(c, 0x007f696du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007f696d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f6970u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f6970 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f6972u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f697e; }  /* 007f6972 JE 0x7f697e */
    s3_instruction(c, 0x007f6974u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007f6974 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007f6977u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6977 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6978u, 5u, 0xffc0ca2ae8ull, 0x0ull);
    {   /* 007f6978 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f697du);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x007f697du);
    s3_instruction(c, 0x007f697du, 1u, 0x59ull, 0x0ull);
    {   /* 007f697d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007f697e: ;
    s3_instruction(c, 0x007f697eu, 6u, 0xbebf983d8bull, 0x0ull);
    c->r[7] = rd32(0xbebf98u);  /* 007f697e MOV EDI,dword ptr [0xbebf98] */
    s3_instruction(c, 0x007f6984u, 1u, 0x53ull, 0x0ull);
    {   /* 007f6984 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6985u, 6u, 0x5b4b6ffull, 0x0ull);
    {   /* 007f6985 PUSH dword ptr [ESI + 0x5b4] */
        uint32_t v_ = rd32((c->r[6] + 0x5b4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f698bu, 6u, 0x888f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x88u);  /* 007f698b LEA ECX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x007f6991u, 1u, 0x51ull, 0x0ull);
    {   /* 007f6991 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6992u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f6992 MOV EAX,ESP */
    s3_instruction(c, 0x007f6994u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007f6994 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007f6997u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6997 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6998u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 007f6998 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x007f699bu, 5u, 0xffc5b4dee8ull, 0x0ull);
    {   /* 007f699b CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f69a0u);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x007f69a0u);
    s3_instruction(c, 0x007f69a0u, 1u, 0x51ull, 0x0ull);
    {   /* 007f69a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f69a1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f69a1 MOV EAX,ESP */
    s3_instruction(c, 0x007f69a3u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007f69a3 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007f69a6u, 1u, 0x50ull, 0x0ull);
    {   /* 007f69a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f69a7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f69a7 MOV ECX,EDI */
    s3_instruction(c, 0x007f69a9u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f69a9 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f69adu, 5u, 0xffcb6a79e8ull, 0x0ull);
    {   /* 007f69ad CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x7f69b2u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x007f69b2u);
    s3_instruction(c, 0x007f69b2u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 007f69b2 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f69b5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007f69b5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f69b8u, 1u, 0x50ull, 0x0ull);
    {   /* 007f69b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f69b9u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007f69b9 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007f69bdu, 5u, 0xffc5b4bce8ull, 0x0ull);
    {   /* 007f69bd CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f69c2u);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x007f69c2u);
    s3_instruction(c, 0x007f69c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f69c2 MOV ECX,EAX */
    s3_instruction(c, 0x007f69c4u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007f69c4 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007f69c8u, 5u, 0xffc3182ee8ull, 0x0ull);
    {   /* 007f69c8 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x7f69cdu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x007f69cdu);
    s3_instruction(c, 0x007f69cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f69cd MOV ECX,EAX */
    s3_instruction(c, 0x007f69cfu, 5u, 0xffc4c9d3e8ull, 0x0ull);
    {   /* 007f69cf CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f69d4u);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x007f69d4u);
    s3_instruction(c, 0x007f69d4u, 1u, 0x50ull, 0x0ull);
    {   /* 007f69d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f69d5u, 5u, 0xffc3c2e2e8ull, 0x0ull);
    {   /* 007f69d5 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x7f69dau);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x007f69dau);
    s3_instruction(c, 0x007f69dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f69da MOV ECX,EAX */
    s3_instruction(c, 0x007f69dcu, 5u, 0xffc44d55e8ull, 0x0ull);
    {   /* 007f69dc CALL 0x43b736 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f69e1u);
        recomp_call(c, 0x43b736u);
    }
    s3_verify_return(c, 0x007f69e1u);
    s3_instruction(c, 0x007f69e1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007f69e1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f69e4u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f69e4 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f69e6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f69e6 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f69e9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f69f1; }  /* 007f69e9 JE 0x7f69f1 */
    s3_instruction(c, 0x007f69ebu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f69eb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f69edu, 1u, 0x50ull, 0x0ull);
    {   /* 007f69ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f69eeu, 3u, 0x851ffull, 0x0ull);
    {   /* 007f69ee CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f69f1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f69f1u);
L_007f69f1: ;
    s3_instruction(c, 0x007f69f1u, 6u, 0x5b89e39ull, 0x0ull);
    {   /* 007f69f1 CMP dword ptr [ESI + 0x5b8],EBX */
        uint32_t ad_ = (c->r[6] + 0x5b8u);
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
    s3_instruction(c, 0x007f69f7u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6a2f; }  /* 007f69f7 JE 0x7f6a2f */
    s3_instruction(c, 0x007f69f9u, 6u, 0x5b49e39ull, 0x0ull);
    {   /* 007f69f9 CMP dword ptr [ESI + 0x5b4],EBX */
        uint32_t ad_ = (c->r[6] + 0x5b4u);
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
    s3_instruction(c, 0x007f69ffu, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f6a2f; }  /* 007f69ff JNE 0x7f6a2f */
    s3_instruction(c, 0x007f6a01u, 6u, 0xbe79100d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7910u);  /* 007f6a01 MOV ECX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x007f6a07u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007f6a07 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6a09u, 6u, 0x13b840full, 0x0ull);
    if (c->eflags_zf) { goto L_007f6b4a; }  /* 007f6a09 JE 0x7f6b4a */
    s3_instruction(c, 0x007f6a0fu, 5u, 0x1e969be8ull, 0x0ull);
    {   /* 007f6a0f CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6a14u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007f6a14u);
    s3_instruction(c, 0x007f6a14u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 007f6a14 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x007f6a19u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f6a19 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f6a1bu, 6u, 0x129840full, 0x0ull);
    if (c->eflags_zf) { goto L_007f6b4a; }  /* 007f6a1b JE 0x7f6b4a */
    s3_instruction(c, 0x007f6a21u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007f6a21 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007f6a24u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f6a24 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f6a26u, 2u, 0x16aull, 0x0ull);
    {   /* 007f6a26 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6a28u, 2u, 0x10ffull, 0x0ull);
    {   /* 007f6a28 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7f6a2au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f6a2au);
    s3_instruction(c, 0x007f6a2au, 5u, 0x11be9ull, 0x0ull);
    goto L_007f6b4a;  /* 007f6a2a JMP 0x7f6b4a */
L_007f6a2f: ;
    s3_instruction(c, 0x007f6a2fu, 1u, 0x53ull, 0x0ull);
    {   /* 007f6a2f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6a30u, 6u, 0x5d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d4u);  /* 007f6a30 LEA ECX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x007f6a36u, 5u, 0xffc31cd7e8ull, 0x0ull);
    {   /* 007f6a36 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6a3bu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007f6a3bu);
    s3_instruction(c, 0x007f6a3bu, 6u, 0x5b09e89ull, 0x0ull);
    wr32((c->r[6] + 0x5b0u), (uint32_t)(c->r[3]));  /* 007f6a3b MOV dword ptr [ESI + 0x5b0],EBX */
    s3_instruction(c, 0x007f6a41u, 6u, 0x5ac9e89ull, 0x0ull);
    wr32((c->r[6] + 0x5acu), (uint32_t)(c->r[3]));  /* 007f6a41 MOV dword ptr [ESI + 0x5ac],EBX */
    s3_instruction(c, 0x007f6a47u, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 007f6a47 MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x007f6a4du, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007f6a4d LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007f6a50u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f6a50 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f6a52u, 2u, 0x16aull, 0x0ull);
    {   /* 007f6a52 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6a54u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007f6a54 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7f6a57u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f6a57u);
    s3_instruction(c, 0x007f6a57u, 6u, 0x5c8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c8u));  /* 007f6a57 MOV EAX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x007f6a5du, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007f6a5d LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007f6a60u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f6a60 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f6a62u, 2u, 0x16aull, 0x0ull);
    {   /* 007f6a62 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6a64u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007f6a64 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7f6a67u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f6a67u);
    s3_instruction(c, 0x007f6a67u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 007f6a67 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007f6a6du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007f6a6d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007f6a70u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6a70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6a71u, 5u, 0xffc2f295e8ull, 0x0ull);
    {   /* 007f6a71 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6a76u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007f6a76u);
    s3_instruction(c, 0x007f6a76u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 007f6a76 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x007f6a79u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 007f6a79 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007f6a7cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6a87; }  /* 007f6a7c JE 0x7f6a87 */
    s3_instruction(c, 0x007f6a7eu, 1u, 0x53ull, 0x0ull);
    {   /* 007f6a7e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6a7fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007f6a7f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007f6a82u, 5u, 0xffc321bde8ull, 0x0ull);
    {   /* 007f6a82 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6a87u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x007f6a87u);
L_007f6a87: ;
    s3_instruction(c, 0x007f6a87u, 6u, 0x94b6ffull, 0x0ull);
    {   /* 007f6a87 PUSH dword ptr [ESI + 0x94] */
        uint32_t v_ = rd32((c->r[6] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6a8du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007f6a8d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007f6a90u, 6u, 0x90b6ffull, 0x0ull);
    {   /* 007f6a90 PUSH dword ptr [ESI + 0x90] */
        uint32_t v_ = rd32((c->r[6] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6a96u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f6a96 MOV ECX,EDI */
    s3_instruction(c, 0x007f6a98u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6a98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6a99u, 5u, 0xffc31859e8ull, 0x0ull);
    {   /* 007f6a99 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6a9eu);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x007f6a9eu);
    s3_instruction(c, 0x007f6a9eu, 1u, 0x51ull, 0x0ull);
    {   /* 007f6a9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6a9fu, 1u, 0x51ull, 0x0ull);
    {   /* 007f6a9f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6aa0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 007f6aa0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007f6aa3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f6aa3 MOV EAX,ESP */
    s3_instruction(c, 0x007f6aa5u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007f6aa5 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007f6aa8u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 007f6aa8 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x007f6aabu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 007f6aab MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007f6aaeu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f6aae CMP EAX,EBX */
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
    s3_instruction(c, 0x007f6ab0u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007f6ab0 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007f6ab4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6ac0; }  /* 007f6ab4 JE 0x7f6ac0 */
    s3_instruction(c, 0x007f6ab6u, 3u, 0x4c083ull, 0x0ull);
    {   /* 007f6ab6 ADD EAX,0x4 */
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
    s3_instruction(c, 0x007f6ab9u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6ab9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6abau, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007f6aba CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7f6ac0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f6ac0u);
L_007f6ac0: ;
    s3_instruction(c, 0x007f6ac0u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007f6ac0 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007f6ac3u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6ac3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6ac4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f6ac4 MOV ECX,ESI */
    s3_instruction(c, 0x007f6ac6u, 5u, 0x9ae8ull, 0x0ull);
    {   /* 007f6ac6 CALL 0x7f6b65 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6acbu);
        recomp_call(c, 0x7f6b65u);
    }
    s3_verify_return(c, 0x007f6acbu);
    s3_instruction(c, 0x007f6acbu, 1u, 0x50ull, 0x0ull);
    {   /* 007f6acb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6accu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 007f6acc LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007f6ad2u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007f6ad2 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007f6ad6u, 5u, 0xffc317aae8ull, 0x0ull);
    {   /* 007f6ad6 CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6adbu);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x007f6adbu);
    s3_instruction(c, 0x007f6adbu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 007f6adb CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x007f6adeu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007f6ade MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007f6ae2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6aed; }  /* 007f6ae2 JE 0x7f6aed */
    s3_instruction(c, 0x007f6ae4u, 1u, 0x53ull, 0x0ull);
    {   /* 007f6ae4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6ae5u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007f6ae5 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007f6ae8u, 5u, 0xffc31f63e8ull, 0x0ull);
    {   /* 007f6ae8 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6aedu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007f6aedu);
L_007f6aed: ;
    s3_instruction(c, 0x007f6aedu, 6u, 0xa49e39ull, 0x0ull);
    {   /* 007f6aed CMP dword ptr [ESI + 0xa4],EBX */
        uint32_t ad_ = (c->r[6] + 0xa4u);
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
    s3_instruction(c, 0x007f6af3u, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6b2e; }  /* 007f6af3 JE 0x7f6b2e */
    s3_instruction(c, 0x007f6af5u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 007f6af5 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x007f6afbu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007f6afb LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007f6afeu, 1u, 0x50ull, 0x0ull);
    {   /* 007f6afe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6affu, 5u, 0xffda3884e8ull, 0x0ull);
    {   /* 007f6aff CALL 0x59a388 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6b04u);
        recomp_call(c, 0x59a388u);
    }
    s3_verify_return(c, 0x007f6b04u);
    s3_instruction(c, 0x007f6b04u, 6u, 0x98be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x98u);  /* 007f6b04 LEA EDI,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007f6b0au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f6b0a MOV ECX,EDI */
    s3_instruction(c, 0x007f6b0cu, 5u, 0xf0312e8ull, 0x0ull);
    {   /* 007f6b0c CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6b11u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x007f6b11u);
    s3_instruction(c, 0x007f6b11u, 6u, 0x8c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8cu));  /* 007f6b11 MOV EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007f6b17u, 1u, 0x53ull, 0x0ull);
    {   /* 007f6b17 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6b18u, 1u, 0x53ull, 0x0ull);
    {   /* 007f6b18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6b19u, 1u, 0x53ull, 0x0ull);
    {   /* 007f6b19 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6b1au, 1u, 0x53ull, 0x0ull);
    {   /* 007f6b1a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6b1bu, 1u, 0x53ull, 0x0ull);
    {   /* 007f6b1b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6b1cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f6b1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6b1du, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007f6b1d MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007f6b20u, 3u, 0x14c083ull, 0x0ull);
    {   /* 007f6b20 ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x007f6b23u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6b23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6b24u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 007f6b24 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6b27u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007f6b27 MOV ECX,EDI */
    s3_instruction(c, 0x007f6b29u, 5u, 0xfeff2e8ull, 0x0ull);
    {   /* 007f6b29 CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6b2eu);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x007f6b2eu);
L_007f6b2e: ;
    s3_instruction(c, 0x007f6b2eu, 1u, 0x53ull, 0x0ull);
    {   /* 007f6b2e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6b2fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f6b2f MOV ECX,ESI */
    s3_instruction(c, 0x007f6b31u, 5u, 0x1e9993e8ull, 0x0ull);
    {   /* 007f6b31 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6b36u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007f6b36u);
    s3_instruction(c, 0x007f6b36u, 3u, 0xd85d39ull, 0x0ull);
    {   /* 007f6b36 CMP dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x007f6b39u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f6b39 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f6b3cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6b4a; }  /* 007f6b3c JE 0x7f6b4a */
    s3_instruction(c, 0x007f6b3eu, 1u, 0x53ull, 0x0ull);
    {   /* 007f6b3e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6b3fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007f6b3f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007f6b42u, 5u, 0xffc31f09e8ull, 0x0ull);
    {   /* 007f6b42 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6b47u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007f6b47u);
    s3_instruction(c, 0x007f6b47u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 007f6b47 MOV dword ptr [EBP + -0x28],EBX */
L_007f6b4a: ;
    s3_instruction(c, 0x007f6b4au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f6b4a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6b4eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007f6b4e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f6b51u, 5u, 0xffc0f789e8ull, 0x0ull);
    {   /* 007f6b51 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6b56u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f6b56u);
    s3_instruction(c, 0x007f6b56u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f6b56 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f6b59u, 1u, 0x5full, 0x0ull);
    {   /* 007f6b59 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f6b5au, 1u, 0x5eull, 0x0ull);
    {   /* 007f6b5a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f6b5bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f6b5b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f6b62u, 1u, 0x5bull, 0x0ull);
    {   /* 007f6b62 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f6b63u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f6b63 LEAVE */
    s3_instruction(c, 0x007f6b64u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f6b64 RET */
}
void fn_007f6f0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f6f0au, 1u, 0x56ull, 0x0ull);
    {   /* 007f6f0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6f0bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 007f6f0b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6f0fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f6f0f MOV ESI,ECX */
    s3_instruction(c, 0x007f6f11u, 6u, 0x5d0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d0u));  /* 007f6f11 MOV EAX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x007f6f17u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007f6f17 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007f6f1au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f6f1a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f6f1cu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007f6f1c CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7f6f1fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f6f1fu);
    s3_instruction(c, 0x007f6f1fu, 6u, 0x5d08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5d0u));  /* 007f6f1f MOV ECX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x007f6f25u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f6f25 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6f27u, 4u, 0x8244439ull, 0x0ull);
    {   /* 007f6f27 CMP dword ptr [ESP + 0x8],EAX */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x007f6f2bu, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007f6f2b SETNE AL */
    s3_instruction(c, 0x007f6f2eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f6f2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6f2fu, 5u, 0xffccaea5e8ull, 0x0ull);
    {   /* 007f6f2f CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6f34u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x007f6f34u);
    s3_instruction(c, 0x007f6f34u, 1u, 0x5eull, 0x0ull);
    {   /* 007f6f34 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f6f35u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f6f35 RET 0x4 */
}
void fn_007faa0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007faa0du, 4u, 0x147983ull, 0x0ull);
    {   /* 007faa0d CMP dword ptr [ECX + 0x14],0x0 */
        uint32_t ad_ = (c->r[1] + 0x14u);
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
    s3_instruction(c, 0x007faa11u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007faa21; }  /* 007faa11 JE 0x7faa21 */
    s3_instruction(c, 0x007faa13u, 7u, 0xbebf983d83ull, 0x0ull);
    {   /* 007faa13 CMP dword ptr [0xbebf98],0x0 */
        uint32_t ad_ = 0xbebf98u;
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
    s3_instruction(c, 0x007faa1au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007faa21; }  /* 007faa1a JE 0x7faa21 */
    s3_instruction(c, 0x007faa1cu, 5u, 0x1e5c5de9ull, 0x0ull);
    c->eip = 0x7faa1cu; recomp_jump(c, 0x9e067eu); return;  /* 007faa1c JMP 0x9e067e */
L_007faa21: ;
    s3_instruction(c, 0x007faa21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007faa21 RET */
}
void fn_007faa22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007faa22u, 1u, 0x56ull, 0x0ull);
    {   /* 007faa22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007faa23u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 007faa23 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x007faa27u, 1u, 0x56ull, 0x0ull);
    {   /* 007faa27 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007faa28u, 4u, 0x102474ffull, 0x0ull);
    {   /* 007faa28 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007faa2cu, 4u, 0x102474ffull, 0x0ull);
    {   /* 007faa2c PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007faa30u, 5u, 0x1e57b2e8ull, 0x0ull);
    {   /* 007faa30 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7faa35u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x007faa35u);
    s3_instruction(c, 0x007faa35u, 2u, 0xc085ull, 0x0ull);
    {   /* 007faa35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007faa37u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007faa45; }  /* 007faa37 JE 0x7faa45 */
    s3_instruction(c, 0x007faa39u, 2u, 0xf685ull, 0x0ull);
    {   /* 007faa39 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007faa3bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007faa42; }  /* 007faa3b JE 0x7faa42 */
    s3_instruction(c, 0x007faa3du, 3u, 0x3e83ull, 0x0ull);
    {   /* 007faa3d CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x007faa40u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007faa45; }  /* 007faa40 JNE 0x7faa45 */
L_007faa42: ;
    s3_instruction(c, 0x007faa42u, 2u, 0x16aull, 0x0ull);
    {   /* 007faa42 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007faa44u, 1u, 0x58ull, 0x0ull);
    {   /* 007faa44 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_007faa45: ;
    s3_instruction(c, 0x007faa45u, 1u, 0x5eull, 0x0ull);
    {   /* 007faa45 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007faa46u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007faa46 RET 0xc */
}
void fn_007fd5b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fd5b4u, 5u, 0xabf45cb8ull, 0x0ull);
    c->r[0] = 0xabf45cu;  /* 007fd5b4 MOV EAX,0xabf45c */
    s3_instruction(c, 0x007fd5b9u, 5u, 0x2635dae8ull, 0x0ull);
    {   /* 007fd5b9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd5beu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007fd5beu);
    s3_instruction(c, 0x007fd5beu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 007fd5be SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x007fd5c1u, 1u, 0x53ull, 0x0ull);
    {   /* 007fd5c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd5c2u, 1u, 0x56ull, 0x0ull);
    {   /* 007fd5c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd5c3u, 1u, 0x57ull, 0x0ull);
    {   /* 007fd5c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd5c4u, 2u, 0xff33ull, 0x0ull);
    {   /* 007fd5c4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd5c6u, 1u, 0x57ull, 0x0ull);
    {   /* 007fd5c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd5c7u, 1u, 0x57ull, 0x0ull);
    {   /* 007fd5c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd5c8u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 007fd5c8 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x007fd5cbu, 1u, 0x51ull, 0x0ull);
    {   /* 007fd5cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd5ccu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007fd5cc MOV EAX,ESP */
    s3_instruction(c, 0x007fd5ceu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007fd5ce MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007fd5d1u, 5u, 0x144c68ull, 0x0ull);
    {   /* 007fd5d1 PUSH 0x144c */
        uint32_t v_ = 0x144cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd5d6u, 1u, 0x50ull, 0x0ull);
    {   /* 007fd5d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd5d7u, 5u, 0xfffa1229e8ull, 0x0ull);
    {   /* 007fd5d7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd5dcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007fd5dcu);
    s3_instruction(c, 0x007fd5dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fd5dc MOV ECX,EAX */
    s3_instruction(c, 0x007fd5deu, 5u, 0xffc08cafe8ull, 0x0ull);
    {   /* 007fd5de CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd5e3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007fd5e3u);
    s3_instruction(c, 0x007fd5e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007fd5e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fd5e6u, 5u, 0x1e34c7e8ull, 0x0ull);
    {   /* 007fd5e6 CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd5ebu);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x007fd5ebu);
    s3_instruction(c, 0x007fd5ebu, 6u, 0xbed64c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbed64cu);  /* 007fd5eb MOV ECX,dword ptr [0xbed64c] */
    s3_instruction(c, 0x007fd5f1u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007fd5f1 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007fd5f4u, 1u, 0x50ull, 0x0ull);
    {   /* 007fd5f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd5f5u, 5u, 0xffc2900ae8ull, 0x0ull);
    {   /* 007fd5f5 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd5fau);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x007fd5fau);
    s3_instruction(c, 0x007fd5fau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007fd5fa MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007fd5fcu, 6u, 0xdd445c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffd4u), (uint16_t)(0xdu));  /* 007fd5fc MOV word ptr [EBP + -0x2c],0xd */
    s3_instruction(c, 0x007fd602u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007fd602 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007fd605u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fd605 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fd607u, 1u, 0x50ull, 0x0ull);
    {   /* 007fd607 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd608u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007fd608 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007fd60bu, 3u, 0x451ffull, 0x0ull);
    {   /* 007fd60b CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fd60eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fd60eu);
    s3_instruction(c, 0x007fd60eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007fd60e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fd611u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007fd611 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fd614u, 1u, 0x50ull, 0x0ull);
    {   /* 007fd614 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd615u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007fd615 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007fd619u, 5u, 0xffc28fe6e8ull, 0x0ull);
    {   /* 007fd619 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd61eu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x007fd61eu);
    s3_instruction(c, 0x007fd61eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007fd61e MOV ESI,EAX */
    s3_instruction(c, 0x007fd620u, 2u, 0x3e39ull, 0x0ull);
    {   /* 007fd620 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x007fd622u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007fd622 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007fd626u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fd632; }  /* 007fd626 JNE 0x7fd632 */
    s3_instruction(c, 0x007fd628u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007fd628 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd62du, 5u, 0x2627b2e8ull, 0x0ull);
    {   /* 007fd62d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd632u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fd632u);
L_007fd632: ;
    s3_instruction(c, 0x007fd632u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 007fd632 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x007fd634u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007fd634 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007fd636u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007fd636 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007fd639u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007fd639 MOV EDI,ESP */
    s3_instruction(c, 0x007fd63bu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 007fd63b LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007fd63eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fd63e MOVSD */
    s3_instruction(c, 0x007fd63fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fd63f MOVSD */
    s3_instruction(c, 0x007fd640u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fd640 MOVSD */
    s3_instruction(c, 0x007fd641u, 1u, 0x53ull, 0x0ull);
    {   /* 007fd641 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd642u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fd642 MOVSD */
    s3_instruction(c, 0x007fd643u, 6u, 0xfc90ffull, 0x0ull);
    {   /* 007fd643 CALL dword ptr [EAX + 0xfc] */
        uint32_t t_ = rd32((c->r[0] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x7fd649u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fd649u);
    s3_instruction(c, 0x007fd649u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fd649 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd64bu, 5u, 0xbd8358bfull, 0x0ull);
    c->r[7] = 0xbd8358u;  /* 007fd64b MOV EDI,0xbd8358 */
    s3_instruction(c, 0x007fd650u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fd65a; }  /* 007fd650 JGE 0x7fd65a */
    s3_instruction(c, 0x007fd652u, 1u, 0x57ull, 0x0ull);
    {   /* 007fd652 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd653u, 1u, 0x53ull, 0x0ull);
    {   /* 007fd653 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd654u, 1u, 0x50ull, 0x0ull);
    {   /* 007fd654 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd655u, 5u, 0x262798e8ull, 0x0ull);
    {   /* 007fd655 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd65au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007fd65au);
L_007fd65a: ;
    s3_instruction(c, 0x007fd65au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007fd65a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fd65du, 2u, 0xc085ull, 0x0ull);
    {   /* 007fd65d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd65fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007fd65f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007fd663u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fd66b; }  /* 007fd663 JE 0x7fd66b */
    s3_instruction(c, 0x007fd665u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fd665 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fd667u, 1u, 0x50ull, 0x0ull);
    {   /* 007fd667 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd668u, 3u, 0x851ffull, 0x0ull);
    {   /* 007fd668 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fd66bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fd66bu);
L_007fd66b: ;
    s3_instruction(c, 0x007fd66bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007fd66b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd66fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007fd66f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007fd672u, 1u, 0x50ull, 0x0ull);
    {   /* 007fd672 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd673u, 5u, 0xffc052a5e8ull, 0x0ull);
    {   /* 007fd673 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd678u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fd678u);
    s3_instruction(c, 0x007fd678u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fd678 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd67au, 1u, 0x59ull, 0x0ull);
    {   /* 007fd67a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fd67bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fd683; }  /* 007fd67b JGE 0x7fd683 */
    s3_instruction(c, 0x007fd67du, 1u, 0x50ull, 0x0ull);
    {   /* 007fd67d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd67eu, 5u, 0x262761e8ull, 0x0ull);
    {   /* 007fd67e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd683u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fd683u);
L_007fd683: ;
    s3_instruction(c, 0x007fd683u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007fd683 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007fd686u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007fd686 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd68au, 2u, 0xc085ull, 0x0ull);
    {   /* 007fd68a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd68cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fd694; }  /* 007fd68c JE 0x7fd694 */
    s3_instruction(c, 0x007fd68eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fd68e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fd690u, 1u, 0x50ull, 0x0ull);
    {   /* 007fd690 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd691u, 3u, 0x851ffull, 0x0ull);
    {   /* 007fd691 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fd694u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fd694u);
L_007fd694: ;
    s3_instruction(c, 0x007fd694u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007fd694 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fd697u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007fd697 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007fd69au, 1u, 0x50ull, 0x0ull);
    {   /* 007fd69a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd69bu, 5u, 0xffc28f64e8ull, 0x0ull);
    {   /* 007fd69b CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd6a0u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x007fd6a0u);
    s3_instruction(c, 0x007fd6a0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007fd6a0 MOV ESI,EAX */
    s3_instruction(c, 0x007fd6a2u, 3u, 0x3e83ull, 0x0ull);
    {   /* 007fd6a2 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x007fd6a5u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 007fd6a5 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007fd6acu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fd6b8; }  /* 007fd6ac JNE 0x7fd6b8 */
    s3_instruction(c, 0x007fd6aeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007fd6ae PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd6b3u, 5u, 0x26272ce8ull, 0x0ull);
    {   /* 007fd6b3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd6b8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fd6b8u);
L_007fd6b8: ;
    s3_instruction(c, 0x007fd6b8u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 007fd6b8 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x007fd6bau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007fd6ba MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007fd6bcu, 2u, 0xff6aull, 0x0ull);
    {   /* 007fd6bc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd6beu, 1u, 0x56ull, 0x0ull);
    {   /* 007fd6be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd6bfu, 6u, 0xb490ffull, 0x0ull);
    {   /* 007fd6bf CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fd6c5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fd6c5u);
    s3_instruction(c, 0x007fd6c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fd6c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd6c7u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fd6d1; }  /* 007fd6c7 JGE 0x7fd6d1 */
    s3_instruction(c, 0x007fd6c9u, 1u, 0x57ull, 0x0ull);
    {   /* 007fd6c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd6cau, 1u, 0x56ull, 0x0ull);
    {   /* 007fd6ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd6cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007fd6cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd6ccu, 5u, 0x262721e8ull, 0x0ull);
    {   /* 007fd6cc CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd6d1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007fd6d1u);
L_007fd6d1: ;
    s3_instruction(c, 0x007fd6d1u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007fd6d1 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007fd6d4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007fd6d4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd6d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fd6d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd6dau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fd6e2; }  /* 007fd6da JE 0x7fd6e2 */
    s3_instruction(c, 0x007fd6dcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fd6dc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fd6deu, 1u, 0x50ull, 0x0ull);
    {   /* 007fd6de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd6dfu, 3u, 0x851ffull, 0x0ull);
    {   /* 007fd6df CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fd6e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fd6e2u);
L_007fd6e2: ;
    s3_instruction(c, 0x007fd6e2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007fd6e2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007fd6e5u, 1u, 0x5full, 0x0ull);
    {   /* 007fd6e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007fd6e6u, 1u, 0x5eull, 0x0ull);
    {   /* 007fd6e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007fd6e7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007fd6e7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007fd6eeu, 1u, 0x5bull, 0x0ull);
    {   /* 007fd6ee POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007fd6efu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007fd6ef LEAVE */
    s3_instruction(c, 0x007fd6f0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007fd6f0 RET 0x4 */
}
void fn_007fdd0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fdd0du, 5u, 0xabf534b8ull, 0x0ull);
    c->r[0] = 0xabf534u;  /* 007fdd0d MOV EAX,0xabf534 */
    s3_instruction(c, 0x007fdd12u, 5u, 0x262e81e8ull, 0x0ull);
    {   /* 007fdd12 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdd17u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007fdd17u);
    s3_instruction(c, 0x007fdd17u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 007fdd17 SUB ESP,0x18 */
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
    s3_instruction(c, 0x007fdd1au, 1u, 0x53ull, 0x0ull);
    {   /* 007fdd1a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdd1bu, 1u, 0x56ull, 0x0ull);
    {   /* 007fdd1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdd1cu, 1u, 0x57ull, 0x0ull);
    {   /* 007fdd1c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdd1du, 3u, 0x875ffull, 0x0ull);
    {   /* 007fdd1d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdd20u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007fdd20 MOV EDI,ECX */
    s3_instruction(c, 0x007fdd22u, 5u, 0x1e27dbe8ull, 0x0ull);
    {   /* 007fdd22 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdd27u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x007fdd27u);
    s3_instruction(c, 0x007fdd27u, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 007fdd27 MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007fdd2du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007fdd2d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007fdd30u, 1u, 0x50ull, 0x0ull);
    {   /* 007fdd30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdd31u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fdd31 MOV ECX,ESI */
    s3_instruction(c, 0x007fdd33u, 5u, 0xffc27fd3e8ull, 0x0ull);
    {   /* 007fdd33 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdd38u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007fdd38u);
    s3_instruction(c, 0x007fdd38u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007fdd38 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007fdd3bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007fdd3b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdd3du, 3u, 0xe05d39ull, 0x0ull);
    {   /* 007fdd3d CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x007fdd40u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007fdd40 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007fdd43u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fdd51; }  /* 007fdd43 JE 0x7fdd51 */
    s3_instruction(c, 0x007fdd45u, 1u, 0x53ull, 0x0ull);
    {   /* 007fdd45 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdd46u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007fdd46 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007fdd49u, 5u, 0xffc2aef6e8ull, 0x0ull);
    {   /* 007fdd49 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdd4eu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x007fdd4eu);
    s3_instruction(c, 0x007fdd4eu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 007fdd4e MOV dword ptr [EBP + -0x20],EBX */
L_007fdd51: ;
    s3_instruction(c, 0x007fdd51u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007fdd51 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fdd54u, 1u, 0x50ull, 0x0ull);
    {   /* 007fdd54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdd55u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007fdd55 MOV ECX,EDI */
    s3_instruction(c, 0x007fdd57u, 5u, 0xffc27ef0e8ull, 0x0ull);
    {   /* 007fdd57 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdd5cu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x007fdd5cu);
    s3_instruction(c, 0x007fdd5cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007fdd5c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fdd5fu, 6u, 0x3414c681ull, 0x0ull);
    {   /* 007fdd5f ADD ESI,0x3414 */
        uint32_t a_ = c->r[6], b_ = 0x3414u;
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
    s3_instruction(c, 0x007fdd65u, 5u, 0x42b05ull, 0x0ull);
    {   /* 007fdd65 ADD EAX,0x42b */
        uint32_t a_ = c->r[0], b_ = 0x42bu;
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
    s3_instruction(c, 0x007fdd6au, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007fdd6a MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007fdd6du, 5u, 0xbe2240bfull, 0x0ull);
    c->r[7] = 0xbe2240u;  /* 007fdd6d MOV EDI,0xbe2240 */
    s3_instruction(c, 0x007fdd72u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 007fdd72 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x007fdd75u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007fdd75 MOV dword ptr [EBP + -0x10],EAX */
L_007fdd78: ;
    s3_instruction(c, 0x007fdd78u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007fdd78 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fdd7bu, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 007fdd7b MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x007fdd7du, 2u, 0xf33bull, 0x0ull);
    {   /* 007fdd7d CMP ESI,EBX */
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
    s3_instruction(c, 0x007fdd7fu, 6u, 0xae840full, 0x0ull);
    if (c->eflags_zf) { goto L_007fde33; }  /* 007fdd7f JE 0x7fde33 */
    s3_instruction(c, 0x007fdd85u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007fdd85 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fdd88u, 2u, 0xc033ull, 0x0ull);
    {   /* 007fdd88 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdd8au, 2u, 0x1939ull, 0x0ull);
    {   /* 007fdd8a CMP dword ptr [ECX],EBX */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x007fdd8cu, 1u, 0x51ull, 0x0ull);
    {   /* 007fdd8c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdd8du, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007fdd8d SETNE AL */
    s3_instruction(c, 0x007fdd90u, 1u, 0x51ull, 0x0ull);
    {   /* 007fdd90 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdd91u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007fdd91 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007fdd94u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007fdd94 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007fdd97u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007fdd97 MOV EAX,ESP */
    s3_instruction(c, 0x007fdd99u, 3u, 0x47089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[6]));  /* 007fdd99 MOV dword ptr [EAX + 0x4],ESI */
    s3_instruction(c, 0x007fdd9cu, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 007fdd9c LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007fdd9fu, 1u, 0x50ull, 0x0ull);
    {   /* 007fdd9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdda0u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007fdda0 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7fdda6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fdda6u);
    s3_instruction(c, 0x007fdda6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007fdda6 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007fdda9u, 5u, 0xffc2a64ae8ull, 0x0ull);
    {   /* 007fdda9 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fddaeu);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x007fddaeu);
    s3_instruction(c, 0x007fddaeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fddae MOV ECX,EAX */
    s3_instruction(c, 0x007fddb0u, 5u, 0xffdcc403e8ull, 0x0ull);
    {   /* 007fddb0 CALL 0x5ca1b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fddb5u);
        recomp_call(c, 0x5ca1b8u);
    }
    s3_verify_return(c, 0x007fddb5u);
    s3_instruction(c, 0x007fddb5u, 2u, 0x16aull, 0x0ull);
    {   /* 007fddb5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fddb7u, 1u, 0x50ull, 0x0ull);
    {   /* 007fddb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fddb8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007fddb8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007fddbau, 1u, 0x53ull, 0x0ull);
    {   /* 007fddba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fddbbu, 1u, 0x53ull, 0x0ull);
    {   /* 007fddbb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fddbcu, 1u, 0x53ull, 0x0ull);
    {   /* 007fddbc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fddbdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fddbd MOV ECX,ESI */
    s3_instruction(c, 0x007fddbfu, 3u, 0x450ffull, 0x0ull);
    {   /* 007fddbf CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fddc2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fddc2u);
    s3_instruction(c, 0x007fddc2u, 1u, 0x50ull, 0x0ull);
    {   /* 007fddc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fddc3u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 007fddc3 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007fddc6u, 3u, 0x20c083ull, 0x0ull);
    {   /* 007fddc6 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x007fddc9u, 1u, 0x50ull, 0x0ull);
    {   /* 007fddc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fddcau, 2u, 0x37ffull, 0x0ull);
    {   /* 007fddca PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fddccu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 007fddcc LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007fddcfu, 5u, 0xffc2a455e8ull, 0x0ull);
    {   /* 007fddcf CALL 0x428229 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fddd4u);
        recomp_call(c, 0x428229u);
    }
    s3_verify_return(c, 0x007fddd4u);
    s3_instruction(c, 0x007fddd4u, 1u, 0x50ull, 0x0ull);
    {   /* 007fddd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fddd5u, 1u, 0x51ull, 0x0ull);
    {   /* 007fddd5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fddd6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007fddd6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fddd9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007fddd9 MOV ECX,ESP */
    s3_instruction(c, 0x007fdddbu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007fdddb MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007fdddeu, 1u, 0x50ull, 0x0ull);
    {   /* 007fddde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdddfu, 5u, 0xffc2a3f9e8ull, 0x0ull);
    {   /* 007fdddf CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdde4u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x007fdde4u);
    s3_instruction(c, 0x007fdde4u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007fdde4 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007fdde7u, 5u, 0xffc2a60ce8ull, 0x0ull);
    {   /* 007fdde7 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fddecu);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x007fddecu);
    s3_instruction(c, 0x007fddecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fddec MOV ECX,EAX */
    s3_instruction(c, 0x007fddeeu, 5u, 0xffdd8665e8ull, 0x0ull);
    {   /* 007fddee CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fddf3u);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x007fddf3u);
    s3_instruction(c, 0x007fddf3u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 007fddf3 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x007fddf6u, 2u, 0x3b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fde33; }  /* 007fddf6 JNE 0x7fde33 */
    s3_instruction(c, 0x007fddf8u, 3u, 0x85d39ull, 0x0ull);
    {   /* 007fddf8 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007fddfbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fde07; }  /* 007fddfb JNE 0x7fde07 */
    s3_instruction(c, 0x007fddfdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007fddfd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fde02u, 5u, 0x261fdde8ull, 0x0ull);
    {   /* 007fde02 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fde07u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fde07u);
L_007fde07: ;
    s3_instruction(c, 0x007fde07u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 007fde07 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007fde0au, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 007fde0a MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x007fde0cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 007fde0c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fde0fu, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 007fde0f MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x007fde11u, 5u, 0x40ff000068ull, 0x0ull);
    {   /* 007fde11 PUSH 0x40ff0000 */
        uint32_t v_ = 0x40ff0000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fde16u, 2u, 0x206aull, 0x0ull);
    {   /* 007fde16 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fde18u, 2u, 0x206aull, 0x0ull);
    {   /* 007fde18 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fde1au, 1u, 0x50ull, 0x0ull);
    {   /* 007fde1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fde1bu, 1u, 0x51ull, 0x0ull);
    {   /* 007fde1b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fde1cu, 1u, 0x56ull, 0x0ull);
    {   /* 007fde1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fde1du, 6u, 0x8c92ffull, 0x0ull);
    {   /* 007fde1d CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7fde23u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fde23u);
    s3_instruction(c, 0x007fde23u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fde23 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fde25u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fde33; }  /* 007fde25 JGE 0x7fde33 */
    s3_instruction(c, 0x007fde27u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007fde27 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fde2cu, 1u, 0x56ull, 0x0ull);
    {   /* 007fde2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fde2du, 1u, 0x50ull, 0x0ull);
    {   /* 007fde2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fde2eu, 5u, 0x261fbfe8ull, 0x0ull);
    {   /* 007fde2e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fde33u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007fde33u);
L_007fde33: ;
    s3_instruction(c, 0x007fde33u, 4u, 0x8f04583ull, 0x0ull);
    {   /* 007fde33 ADD dword ptr [EBP + -0x10],0x8 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x007fde37u, 4u, 0x8ec4583ull, 0x0ull);
    {   /* 007fde37 ADD dword ptr [EBP + -0x14],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x007fde3bu, 3u, 0x8c783ull, 0x0ull);
    {   /* 007fde3b ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x007fde3eu, 6u, 0xbe2260ff81ull, 0x0ull);
    {   /* 007fde3e CMP EDI,0xbe2260 */
        uint32_t a_ = c->r[7], b_ = 0xbe2260u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fde44u, 6u, 0xffffff2e8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007fdd78; }  /* 007fde44 JL 0x7fdd78 */
    s3_instruction(c, 0x007fde4au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007fde4a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fde4du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007fde4d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fde51u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fde51 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fde53u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fde5b; }  /* 007fde53 JE 0x7fde5b */
    s3_instruction(c, 0x007fde55u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fde55 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fde57u, 1u, 0x50ull, 0x0ull);
    {   /* 007fde57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fde58u, 3u, 0x851ffull, 0x0ull);
    {   /* 007fde58 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fde5bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fde5bu);
L_007fde5b: ;
    s3_instruction(c, 0x007fde5bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007fde5b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007fde5eu, 1u, 0x5full, 0x0ull);
    {   /* 007fde5e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007fde5fu, 1u, 0x5eull, 0x0ull);
    {   /* 007fde5f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007fde60u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007fde60 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007fde67u, 1u, 0x5bull, 0x0ull);
    {   /* 007fde67 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007fde68u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007fde68 LEAVE */
    s3_instruction(c, 0x007fde69u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007fde69 RET 0x4 */
}
void fn_007fdf30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fdf30u, 6u, 0x5d4898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x5d4u));  /* 007fdf30 MOV ECX,dword ptr [ECX + 0x5d4] */
    s3_instruction(c, 0x007fdf36u, 2u, 0xc033ull, 0x0ull);
    {   /* 007fdf36 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdf38u, 4u, 0x4244c3bull, 0x0ull);
    {   /* 007fdf38 CMP ECX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdf3cu, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007fdf3c SETE AL */
    s3_instruction(c, 0x007fdf3fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007fdf3f RET 0x4 */
}
void fn_007fe02e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fe02eu, 5u, 0xabf66ab8ull, 0x0ull);
    c->r[0] = 0xabf66au;  /* 007fe02e MOV EAX,0xabf66a */
    s3_instruction(c, 0x007fe033u, 5u, 0x262b60e8ull, 0x0ull);
    {   /* 007fe033 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe038u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007fe038u);
    s3_instruction(c, 0x007fe038u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 007fe038 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x007fe03bu, 1u, 0x53ull, 0x0ull);
    {   /* 007fe03b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe03cu, 1u, 0x56ull, 0x0ull);
    {   /* 007fe03c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe03du, 1u, 0x57ull, 0x0ull);
    {   /* 007fe03d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe03eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007fe03e MOV ESI,ECX */
    s3_instruction(c, 0x007fe040u, 1u, 0x51ull, 0x0ull);
    {   /* 007fe040 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe041u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007fe041 MOV EAX,ESP */
    s3_instruction(c, 0x007fe043u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007fe043 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007fe046u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe046 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe047u, 6u, 0x5e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e8u);  /* 007fe047 LEA ECX,dword ptr [ESI + 0x5e8] */
    s3_instruction(c, 0x007fe04du, 5u, 0x3d0e8ull, 0x0ull);
    {   /* 007fe04d CALL 0x7fe422 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe052u);
        CALL_FN(007fe422);
    }
    s3_verify_return(c, 0x007fe052u);
    s3_instruction(c, 0x007fe052u, 3u, 0x875ffull, 0x0ull);
    {   /* 007fe052 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe055u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fe055 MOV ECX,ESI */
    s3_instruction(c, 0x007fe057u, 5u, 0x12e28ce8ull, 0x0ull);
    {   /* 007fe057 CALL 0x92c2e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe05cu);
        recomp_call(c, 0x92c2e8u);
    }
    s3_verify_return(c, 0x007fe05cu);
    s3_instruction(c, 0x007fe05cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007fe05c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe05eu, 2u, 0x16aull, 0x0ull);
    {   /* 007fe05e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe060u, 1u, 0x5full, 0x0ull);
    {   /* 007fe060 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007fe061u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 007fe061 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x007fe064u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 007fe064 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x007fe067u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 007fe067 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x007fe06au, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 007fe06a MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x007fe06du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007fe06d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fe070u, 5u, 0x124768ull, 0x0ull);
    {   /* 007fe070 PUSH 0x1247 */
        uint32_t v_ = 0x1247u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe075u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe075 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe076u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007fe076 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007fe079u, 5u, 0xfffa0787e8ull, 0x0ull);
    {   /* 007fe079 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe07eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007fe07eu);
    s3_instruction(c, 0x007fe07eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fe07e MOV ECX,EAX */
    s3_instruction(c, 0x007fe080u, 5u, 0xffc081f1e8ull, 0x0ull);
    {   /* 007fe080 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe085u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007fe085u);
    s3_instruction(c, 0x007fe085u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe085 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe086u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007fe086 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007fe089u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007fe089 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007fe08du, 5u, 0xffc1ef01e8ull, 0x0ull);
    {   /* 007fe08d CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe092u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007fe092u);
    s3_instruction(c, 0x007fe092u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007fe092 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fe095u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fe095 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fe097u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007fe097 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007fe09au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe0a6; }  /* 007fe09a JE 0x7fe0a6 */
    s3_instruction(c, 0x007fe09cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007fe09c ADD EAX,-0xc */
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
    s3_instruction(c, 0x007fe09fu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe09f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe0a0u, 5u, 0xffc05302e8ull, 0x0ull);
    {   /* 007fe0a0 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe0a5u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x007fe0a5u);
    s3_instruction(c, 0x007fe0a5u, 1u, 0x59ull, 0x0ull);
    {   /* 007fe0a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007fe0a6: ;
    s3_instruction(c, 0x007fe0a6u, 5u, 0x5a468ull, 0x0ull);
    {   /* 007fe0a6 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe0abu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007fe0ab MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007fe0b0u, 5u, 0xffc04fb0e8ull, 0x0ull);
    {   /* 007fe0b0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe0b5u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007fe0b5u);
    TAIL_FN(007fe0b5); return;
}
void fn_007fe0b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fe0b5u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007fe0b5 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007fe0b8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fe0b8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fe0bau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007fe0ba MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007fe0beu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe0c9; }  /* 007fe0be JE 0x7fe0c9 */
    s3_instruction(c, 0x007fe0c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fe0c0 MOV ECX,EAX */
    s3_instruction(c, 0x007fe0c2u, 5u, 0xffc2781de8ull, 0x0ull);
    {   /* 007fe0c2 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe0c7u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007fe0c7u);
    s3_instruction(c, 0x007fe0c7u, 2u, 0x2ebull, 0x0ull);
    goto L_007fe0cb;  /* 007fe0c7 JMP 0x7fe0cb */
L_007fe0c9: ;
    s3_instruction(c, 0x007fe0c9u, 2u, 0xc033ull, 0x0ull);
    {   /* 007fe0c9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007fe0cb: ;
    s3_instruction(c, 0x007fe0cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe0cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe0ccu, 6u, 0x5b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b8u);  /* 007fe0cc LEA ECX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x007fe0d2u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007fe0d2 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007fe0d5u, 5u, 0xffc2a425e8ull, 0x0ull);
    {   /* 007fe0d5 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe0dau);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007fe0dau);
    s3_instruction(c, 0x007fe0dau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007fe0da MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007fe0ddu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 007fe0dd MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x007fe0dfu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007fe0df LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007fe0e2u, 1u, 0x51ull, 0x0ull);
    {   /* 007fe0e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe0e3u, 1u, 0x57ull, 0x0ull);
    {   /* 007fe0e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe0e4u, 5u, 0x11868ull, 0x0ull);
    {   /* 007fe0e4 PUSH 0x118 */
        uint32_t v_ = 0x118u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe0e9u, 2u, 0x666aull, 0x0ull);
    {   /* 007fe0e9 PUSH 0x66 */
        uint32_t v_ = 0x66u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe0ebu, 5u, 0xbba68ull, 0x0ull);
    {   /* 007fe0eb PUSH 0xbba */
        uint32_t v_ = 0xbbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe0f0u, 1u, 0x56ull, 0x0ull);
    {   /* 007fe0f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe0f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fe0f1 MOV ECX,EAX */
    s3_instruction(c, 0x007fe0f3u, 3u, 0x2052ffull, 0x0ull);
    {   /* 007fe0f3 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fe0f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fe0f6u);
    s3_instruction(c, 0x007fe0f6u, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 007fe0f6 LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x007fe0fcu, 5u, 0x3a51e8ull, 0x0ull);
    {   /* 007fe0fc CALL 0x801b52 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe101u);
        CALL_FN(00801b52);
    }
    s3_verify_return(c, 0x007fe101u);
    s3_instruction(c, 0x007fe101u, 6u, 0x5a49e39ull, 0x0ull);
    {   /* 007fe101 CMP dword ptr [ESI + 0x5a4],EBX */
        uint32_t ad_ = (c->r[6] + 0x5a4u);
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
    s3_instruction(c, 0x007fe107u, 6u, 0x5c09e89ull, 0x0ull);
    wr32((c->r[6] + 0x5c0u), (uint32_t)(c->r[3]));  /* 007fe107 MOV dword ptr [ESI + 0x5c0],EBX */
    s3_instruction(c, 0x007fe10du, 2u, 0x6074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe16f; }  /* 007fe10d JE 0x7fe16f */
    s3_instruction(c, 0x007fe10fu, 5u, 0x5b068ull, 0x0ull);
    {   /* 007fe10f PUSH 0x5b0 */
        uint32_t v_ = 0x5b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe114u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007fe114 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007fe119u, 5u, 0xffc04f47e8ull, 0x0ull);
    {   /* 007fe119 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe11eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007fe11eu);
    s3_instruction(c, 0x007fe11eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007fe11e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007fe121u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fe121 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fe123u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007fe123 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007fe127u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe152; }  /* 007fe127 JE 0x7fe152 */
    s3_instruction(c, 0x007fe129u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007fe129 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007fe12cu, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 007fe12c LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007fe12fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007fe12f MOV ECX,EDI */
    s3_instruction(c, 0x007fe131u, 3u, 0x3050ffull, 0x0ull);
    {   /* 007fe131 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fe134u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fe134u);
    s3_instruction(c, 0x007fe134u, 3u, 0x7bc083ull, 0x0ull);
    {   /* 007fe134 ADD EAX,0x7b */
        uint32_t a_ = c->r[0], b_ = 0x7bu;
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
    s3_instruction(c, 0x007fe137u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe137 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe138u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007fe138 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007fe13au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007fe13a MOV ECX,EDI */
    s3_instruction(c, 0x007fe13cu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 007fe13c CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7fe13fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fe13fu);
    s3_instruction(c, 0x007fe13fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007fe13f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fe142u, 5u, 0xac05ull, 0x0ull);
    {   /* 007fe142 ADD EAX,0xac */
        uint32_t a_ = c->r[0], b_ = 0xacu;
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
    s3_instruction(c, 0x007fe147u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe147 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe148u, 5u, 0x14ce8ull, 0x0ull);
    {   /* 007fe148 CALL 0x7fe299 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe14du);
        CALL_FN(007fe299);
    }
    s3_verify_return(c, 0x007fe14du);
    s3_instruction(c, 0x007fe14du, 2u, 0x16aull, 0x0ull);
    {   /* 007fe14d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe14fu, 1u, 0x5full, 0x0ull);
    {   /* 007fe14f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007fe150u, 2u, 0x2ebull, 0x0ull);
    goto L_007fe154;  /* 007fe150 JMP 0x7fe154 */
L_007fe152: ;
    s3_instruction(c, 0x007fe152u, 2u, 0xc033ull, 0x0ull);
    {   /* 007fe152 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007fe154: ;
    s3_instruction(c, 0x007fe154u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe154 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe155u, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 007fe155 LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x007fe15bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007fe15b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007fe15eu, 5u, 0x3950e8ull, 0x0ull);
    {   /* 007fe15e CALL 0x801ab3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe163u);
        CALL_FN(00801ab3);
    }
    s3_verify_return(c, 0x007fe163u);
    s3_instruction(c, 0x007fe163u, 6u, 0x5c0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5c0u), (uint32_t)(c->r[7]));  /* 007fe163 MOV dword ptr [ESI + 0x5c0],EDI */
    s3_instruction(c, 0x007fe169u, 6u, 0x5a4be89ull, 0x0ull);
    wr32((c->r[6] + 0x5a4u), (uint32_t)(c->r[7]));  /* 007fe169 MOV dword ptr [ESI + 0x5a4],EDI */
L_007fe16f: ;
    s3_instruction(c, 0x007fe16fu, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 007fe16f MOV ECX,dword ptr [0xbebf98] */
    TAIL_FN(007fe175); return;
}
void fn_007fe175(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fe175u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007fe175 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007fe177u, 3u, 0x4050ffull, 0x0ull);
    {   /* 007fe177 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fe17au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fe17au);
    s3_instruction(c, 0x007fe17au, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007fe17a MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007fe17du, 2u, 0x646aull, 0x0ull);
    {   /* 007fe17d PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe17fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007fe17f CDQ */
    s3_instruction(c, 0x007fe180u, 1u, 0x59ull, 0x0ull);
    {   /* 007fe180 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fe181u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7fe181u);  /* 007fe181 IDIV ECX */
    s3_instruction(c, 0x007fe183u, 3u, 0x16f883ull, 0x0ull);
    {   /* 007fe183 CMP EAX,0x16 */
        uint32_t a_ = c->r[0], b_ = 0x16u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe186u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe195; }  /* 007fe186 JE 0x7fe195 */
    s3_instruction(c, 0x007fe188u, 7u, 0x7d1087d81ull, 0x0ull);
    {   /* 007fe188 CMP dword ptr [EBP + 0x8],0x7d1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x7d1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe18fu, 6u, 0xa4850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(007fe239); return; }  /* 007fe18f JNE 0x7fe239 */
L_007fe195: ;
    s3_instruction(c, 0x007fe195u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007fe195 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x007fe198u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 007fe198 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x007fe19bu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 007fe19b MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x007fe19eu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 007fe19e MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x007fe1a1u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007fe1a1 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fe1a4u, 5u, 0x144268ull, 0x0ull);
    {   /* 007fe1a4 PUSH 0x1442 */
        uint32_t v_ = 0x1442u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe1a9u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe1a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe1aau, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007fe1aa MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007fe1aeu, 5u, 0xfffa0652e8ull, 0x0ull);
    {   /* 007fe1ae CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe1b3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007fe1b3u);
    s3_instruction(c, 0x007fe1b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fe1b3 MOV ECX,EAX */
    s3_instruction(c, 0x007fe1b5u, 5u, 0xffc080bce8ull, 0x0ull);
    {   /* 007fe1b5 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe1bau);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007fe1bau);
    s3_instruction(c, 0x007fe1bau, 1u, 0x50ull, 0x0ull);
    {   /* 007fe1ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe1bbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007fe1bb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fe1beu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007fe1be MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007fe1c2u, 5u, 0xffc1edcce8ull, 0x0ull);
    {   /* 007fe1c2 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe1c7u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007fe1c7u);
    s3_instruction(c, 0x007fe1c7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007fe1c7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fe1cau, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007fe1ca MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007fe1ceu, 5u, 0xffc0448be8ull, 0x0ull);
    {   /* 007fe1ce CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe1d3u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007fe1d3u);
    s3_instruction(c, 0x007fe1d3u, 5u, 0x5a468ull, 0x0ull);
    {   /* 007fe1d3 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe1d8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007fe1d8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007fe1ddu, 5u, 0xffc04e83e8ull, 0x0ull);
    {   /* 007fe1dd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe1e2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007fe1e2u);
    s3_instruction(c, 0x007fe1e2u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007fe1e2 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007fe1e5u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fe1e5 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fe1e7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007fe1e7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007fe1ebu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe1f6; }  /* 007fe1eb JE 0x7fe1f6 */
    s3_instruction(c, 0x007fe1edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fe1ed MOV ECX,EAX */
    s3_instruction(c, 0x007fe1efu, 5u, 0xffc276f0e8ull, 0x0ull);
    {   /* 007fe1ef CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe1f4u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007fe1f4u);
    s3_instruction(c, 0x007fe1f4u, 2u, 0x2ebull, 0x0ull);
    goto L_007fe1f8;  /* 007fe1f4 JMP 0x7fe1f8 */
L_007fe1f6: ;
    s3_instruction(c, 0x007fe1f6u, 2u, 0xc033ull, 0x0ull);
    {   /* 007fe1f6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007fe1f8: ;
    s3_instruction(c, 0x007fe1f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe1f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe1f9u, 6u, 0x5c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c8u);  /* 007fe1f9 LEA ECX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x007fe1ffu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007fe1ff MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007fe203u, 5u, 0xffc2a2f7e8ull, 0x0ull);
    {   /* 007fe203 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe208u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007fe208u);
    s3_instruction(c, 0x007fe208u, 6u, 0x5cc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5ccu));  /* 007fe208 MOV ECX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x007fe20eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007fe20e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007fe210u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 007fe210 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007fe213u, 1u, 0x52ull, 0x0ull);
    {   /* 007fe213 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe214u, 1u, 0x53ull, 0x0ull);
    {   /* 007fe214 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe215u, 5u, 0x10b68ull, 0x0ull);
    {   /* 007fe215 PUSH 0x10b */
        uint32_t v_ = 0x10bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe21au, 2u, 0x56aull, 0x0ull);
    {   /* 007fe21a PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe21cu, 5u, 0xbb968ull, 0x0ull);
    {   /* 007fe21c PUSH 0xbb9 */
        uint32_t v_ = 0xbb9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe221u, 1u, 0x56ull, 0x0ull);
    {   /* 007fe221 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe222u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007fe222 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fe225u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fe225u);
    s3_instruction(c, 0x007fe225u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007fe225 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fe228u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fe228 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fe22au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007fe22a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007fe22du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(007fe239); return; }  /* 007fe22d JE 0x7fe239 */
    s3_instruction(c, 0x007fe22fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007fe22f ADD EAX,-0xc */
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
    s3_instruction(c, 0x007fe232u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(007fe233); return;
}
static void body_007fe233(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7fe239u: goto L_007fe239;
    default: break;
    }
    s3_instruction(c, 0x007fe233u, 5u, 0xffc0516fe8ull, 0x0ull);
    {   /* 007fe233 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe238u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x007fe238u);
    s3_instruction(c, 0x007fe238u, 1u, 0x59ull, 0x0ull);
    {   /* 007fe238 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007fe239: ;
    s3_instruction(c, 0x007fe239u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 007fe239 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x007fe23fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007fe23f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007fe241u, 3u, 0x4050ffull, 0x0ull);
    {   /* 007fe241 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fe244u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fe244u);
    s3_instruction(c, 0x007fe244u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fe244 MOV ECX,EAX */
    s3_instruction(c, 0x007fe246u, 2u, 0x646aull, 0x0ull);
    {   /* 007fe246 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe248u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007fe248 CDQ */
    s3_instruction(c, 0x007fe249u, 1u, 0x5full, 0x0ull);
    {   /* 007fe249 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007fe24au, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x7fe24au);  /* 007fe24a IDIV EDI */
    s3_instruction(c, 0x007fe24cu, 3u, 0x16f883ull, 0x0ull);
    {   /* 007fe24c CMP EAX,0x16 */
        uint32_t a_ = c->r[0], b_ = 0x16u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe24fu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe259; }  /* 007fe24f JE 0x7fe259 */
    s3_instruction(c, 0x007fe251u, 6u, 0x7d1f981ull, 0x0ull);
    {   /* 007fe251 CMP ECX,0x7d1 */
        uint32_t a_ = c->r[1], b_ = 0x7d1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe257u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fe260; }  /* 007fe257 JNE 0x7fe260 */
L_007fe259: ;
    s3_instruction(c, 0x007fe259u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fe259 MOV ECX,ESI */
    s3_instruction(c, 0x007fe25bu, 5u, 0x167de8ull, 0x0ull);
    {   /* 007fe25b CALL 0x7ff8dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe260u);
        CALL_FN(007ff8dd);
    }
    s3_verify_return(c, 0x007fe260u);
L_007fe260: ;
    s3_instruction(c, 0x007fe260u, 1u, 0x53ull, 0x0ull);
    {   /* 007fe260 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe261u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fe261 MOV ECX,ESI */
    s3_instruction(c, 0x007fe263u, 5u, 0x1e2261e8ull, 0x0ull);
    {   /* 007fe263 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe268u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007fe268u);
    s3_instruction(c, 0x007fe268u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 007fe268 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007fe26du, 2u, 0xff6aull, 0x0ull);
    {   /* 007fe26d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe26fu, 6u, 0x37e0888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x37e0u);  /* 007fe26f LEA ECX,dword ptr [EAX + 0x37e0] */
    s3_instruction(c, 0x007fe275u, 5u, 0x3ac7e8ull, 0x0ull);
    {   /* 007fe275 CALL 0x801d41 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe27au);
        recomp_call(c, 0x801d41u);
    }
    s3_verify_return(c, 0x007fe27au);
    s3_instruction(c, 0x007fe27au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007fe27a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe27eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007fe27e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007fe281u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 007fe281 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x007fe283u, 5u, 0xffc043d6e8ull, 0x0ull);
    {   /* 007fe283 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe288u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007fe288u);
    s3_instruction(c, 0x007fe288u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007fe288 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007fe28bu, 1u, 0x5full, 0x0ull);
    {   /* 007fe28b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007fe28cu, 1u, 0x5eull, 0x0ull);
    {   /* 007fe28c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007fe28du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007fe28d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007fe294u, 1u, 0x5bull, 0x0ull);
    {   /* 007fe294 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007fe295u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007fe295 LEAVE */
    s3_instruction(c, 0x007fe296u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007fe296 RET 0x4 */
}
void fn_007fe233(X86 *RECOMP_CTX c) { body_007fe233(c, 0u); }
void fn_007fe239(X86 *RECOMP_CTX c) { body_007fe233(c, 0x7fe239u); }
void fn_007fe299(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fe299u, 5u, 0xabf6c9b8ull, 0x0ull);
    c->r[0] = 0xabf6c9u;  /* 007fe299 MOV EAX,0xabf6c9 */
    s3_instruction(c, 0x007fe29eu, 5u, 0x2628f5e8ull, 0x0ull);
    {   /* 007fe29e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe2a3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007fe2a3u);
    s3_instruction(c, 0x007fe2a3u, 1u, 0x51ull, 0x0ull);
    {   /* 007fe2a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe2a4u, 1u, 0x56ull, 0x0ull);
    {   /* 007fe2a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe2a5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007fe2a5 MOV ESI,ECX */
    s3_instruction(c, 0x007fe2a7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007fe2a7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007fe2aau, 5u, 0x1e00d4e8ull, 0x0ull);
    {   /* 007fe2aa CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe2afu);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x007fe2afu);
    s3_instruction(c, 0x007fe2afu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007fe2af AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe2b3u, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 007fe2b3 LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x007fe2b6u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 007fe2b6 MOV EAX,ECX */
    s3_instruction(c, 0x007fe2b8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007fe2b8 NEG EAX */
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
    s3_instruction(c, 0x007fe2bau, 3u, 0x94518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xffffff94u);  /* 007fe2ba LEA EDX,dword ptr [ECX + -0x6c] */
    s3_instruction(c, 0x007fe2bdu, 2u, 0xc01bull, 0x0ull);
    {   /* 007fe2bd SBB EAX,EAX */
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
    s3_instruction(c, 0x007fe2bfu, 2u, 0xc223ull, 0x0ull);
    {   /* 007fe2bf AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe2c1u, 5u, 0xbed648a3ull, 0x0ull);
    wr32(0xbed648u, (uint32_t)(c->r[0]));  /* 007fe2c1 MOV dword ptr [0xbed648],EAX */
    s3_instruction(c, 0x007fe2c6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007fe2c6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007fe2cau, 5u, 0xe66e6e8ull, 0x0ull);
    {   /* 007fe2ca CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe2cfu);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x007fe2cfu);
    s3_instruction(c, 0x007fe2cfu, 7u, 0x584a683ull, 0x0ull);
    {   /* 007fe2cf AND dword ptr [ESI + 0x584],0x0 */
        uint32_t ad_ = (c->r[6] + 0x584u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe2d6u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 007fe2d6 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe2dbu, 5u, 0x47391d68ull, 0x0ull);
    {   /* 007fe2db PUSH 0x47391d */
        uint32_t v_ = 0x47391du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe2e0u, 2u, 0x36aull, 0x0ull);
    {   /* 007fe2e0 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe2e2u, 2u, 0x86aull, 0x0ull);
    {   /* 007fe2e2 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe2e4u, 6u, 0x588868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x588u);  /* 007fe2e4 LEA EAX,dword ptr [ESI + 0x588] */
    s3_instruction(c, 0x007fe2eau, 1u, 0x50ull, 0x0ull);
    {   /* 007fe2ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe2ebu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007fe2eb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007fe2efu, 5u, 0x26374ae8ull, 0x0ull);
    {   /* 007fe2ef CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe2f4u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x007fe2f4u);
    s3_instruction(c, 0x007fe2f4u, 7u, 0x5a4a683ull, 0x0ull);
    {   /* 007fe2f4 AND dword ptr [ESI + 0x5a4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5a4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe2fbu, 2u, 0x16aull, 0x0ull);
    {   /* 007fe2fb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe2fdu, 2u, 0x6aull, 0x0ull);
    {   /* 007fe2fd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe2ffu, 2u, 0x16aull, 0x0ull);
    {   /* 007fe2ff PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe301u, 2u, 0xa6aull, 0x0ull);
    {   /* 007fe301 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe303u, 5u, 0xb568ull, 0x0ull);
    {   /* 007fe303 PUSH 0xb5 */
        uint32_t v_ = 0xb5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe308u, 5u, 0xb168ull, 0x0ull);
    {   /* 007fe308 PUSH 0xb1 */
        uint32_t v_ = 0xb1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe30du, 3u, 0xc75ffull, 0x0ull);
    {   /* 007fe30d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe310u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fe310 MOV ECX,ESI */
    s3_instruction(c, 0x007fe312u, 3u, 0x875ffull, 0x0ull);
    {   /* 007fe312 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe315u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007fe315 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007fe319u, 6u, 0xb38a7006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38a70u));  /* 007fe319 MOV dword ptr [ESI],0xb38a70 */
    s3_instruction(c, 0x007fe31fu, 7u, 0xb38a240446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb38a24u));  /* 007fe31f MOV dword ptr [ESI + 0x4],0xb38a24 */
    s3_instruction(c, 0x007fe326u, 7u, 0xb38a200846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb38a20u));  /* 007fe326 MOV dword ptr [ESI + 0x8],0xb38a20 */
    s3_instruction(c, 0x007fe32du, 5u, 0x1e01a0e8ull, 0x0ull);
    {   /* 007fe32d CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe332u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x007fe332u);
    s3_instruction(c, 0x007fe332u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007fe332 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007fe335u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007fe335 MOV EAX,ESI */
    s3_instruction(c, 0x007fe337u, 1u, 0x5eull, 0x0ull);
    {   /* 007fe337 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007fe338u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007fe338 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007fe33fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007fe33f LEAVE */
    s3_instruction(c, 0x007fe340u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007fe340 RET 0x8 */
}
void fn_007fe422(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fe422u, 1u, 0x55ull, 0x0ull);
    {   /* 007fe422 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe423u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007fe423 MOV EBP,ESP */
    s3_instruction(c, 0x007fe425u, 1u, 0x51ull, 0x0ull);
    {   /* 007fe425 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe426u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007fe426 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe42au, 2u, 0xc033ull, 0x0ull);
    {   /* 007fe42a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe42cu, 2u, 0x139ull, 0x0ull);
    {   /* 007fe42c CMP dword ptr [ECX],EAX */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x007fe42eu, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007fe42e SETNE AL */
    s3_instruction(c, 0x007fe431u, 5u, 0x143f05ull, 0x0ull);
    {   /* 007fe431 ADD EAX,0x143f */
        uint32_t a_ = c->r[0], b_ = 0x143fu;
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
    s3_instruction(c, 0x007fe436u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe436 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe437u, 3u, 0x875ffull, 0x0ull);
    {   /* 007fe437 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe43au, 5u, 0xfffa03c6e8ull, 0x0ull);
    {   /* 007fe43a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe43fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007fe43fu);
    s3_instruction(c, 0x007fe43fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fe43f MOV ECX,EAX */
    s3_instruction(c, 0x007fe441u, 5u, 0xffc07e30e8ull, 0x0ull);
    {   /* 007fe441 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe446u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007fe446u);
    s3_instruction(c, 0x007fe446u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007fe446 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fe449u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007fe449 LEAVE */
    s3_instruction(c, 0x007fe44au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007fe44a RET 0x4 */
}
void fn_007fe44d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fe44du, 1u, 0x56ull, 0x0ull);
    {   /* 007fe44d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe44eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007fe44e MOV ESI,ECX */
    s3_instruction(c, 0x007fe450u, 6u, 0x5b48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b4u));  /* 007fe450 MOV ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x007fe456u, 2u, 0xc985ull, 0x0ull);
    {   /* 007fe456 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe458u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe46a; }  /* 007fe458 JE 0x7fe46a */
    s3_instruction(c, 0x007fe45au, 5u, 0x1e1c50e8ull, 0x0ull);
    {   /* 007fe45a CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe45fu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007fe45fu);
    s3_instruction(c, 0x007fe45fu, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 007fe45f LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x007fe465u, 5u, 0x36e8e8ull, 0x0ull);
    {   /* 007fe465 CALL 0x801b52 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe46au);
        CALL_FN(00801b52);
    }
    s3_verify_return(c, 0x007fe46au);
L_007fe46a: ;
    s3_instruction(c, 0x007fe46au, 6u, 0x5d48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5d4u));  /* 007fe46a MOV ECX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x007fe470u, 2u, 0xc985ull, 0x0ull);
    {   /* 007fe470 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe472u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe484; }  /* 007fe472 JE 0x7fe484 */
    s3_instruction(c, 0x007fe474u, 5u, 0x1e1c36e8ull, 0x0ull);
    {   /* 007fe474 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe479u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007fe479u);
    s3_instruction(c, 0x007fe479u, 6u, 0x5d08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d0u);  /* 007fe479 LEA ECX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x007fe47fu, 5u, 0x36e4e8ull, 0x0ull);
    {   /* 007fe47f CALL 0x801b68 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe484u);
        CALL_FN(00801b68);
    }
    s3_verify_return(c, 0x007fe484u);
L_007fe484: ;
    s3_instruction(c, 0x007fe484u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 007fe484 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007fe48au, 1u, 0x56ull, 0x0ull);
    {   /* 007fe48a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe48bu, 5u, 0x9e8ull, 0x0ull);
    {   /* 007fe48b CALL 0x7fe499 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe490u);
        recomp_call(c, 0x7fe499u);
    }
    s3_verify_return(c, 0x007fe490u);
    s3_instruction(c, 0x007fe490u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fe490 MOV ECX,ESI */
    s3_instruction(c, 0x007fe492u, 5u, 0x12e0ade8ull, 0x0ull);
    {   /* 007fe492 CALL 0x92c544 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe497u);
        recomp_call(c, 0x92c544u);
    }
    s3_verify_return(c, 0x007fe497u);
    s3_instruction(c, 0x007fe497u, 1u, 0x5eull, 0x0ull);
    {   /* 007fe497 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007fe498u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007fe498 RET */
}
void fn_007feb72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007feb72u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007feb72 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007feb76u, 5u, 0xbb82dull, 0x0ull);
    {   /* 007feb76 SUB EAX,0xbb8 */
        uint32_t a_ = c->r[0], b_ = 0xbb8u;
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
    s3_instruction(c, 0x007feb7bu, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007feb9c; }  /* 007feb7b JE 0x7feb9c */
    s3_instruction(c, 0x007feb7du, 1u, 0x48ull, 0x0ull);
    {   /* 007feb7d DEC EAX */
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
    s3_instruction(c, 0x007feb7eu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007feb95; }  /* 007feb7e JE 0x7feb95 */
    s3_instruction(c, 0x007feb80u, 1u, 0x48ull, 0x0ull);
    {   /* 007feb80 DEC EAX */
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
    s3_instruction(c, 0x007feb81u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007feb8e; }  /* 007feb81 JE 0x7feb8e */
    s3_instruction(c, 0x007feb83u, 4u, 0x42474ffull, 0x0ull);
    {   /* 007feb83 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb87u, 5u, 0x12da22e8ull, 0x0ull);
    {   /* 007feb87 CALL 0x92c5ae */
        c->r[4] -= 4; wr32(c->r[4], 0x7feb8cu);
        recomp_call(c, 0x92c5aeu);
    }
    s3_verify_return(c, 0x007feb8cu);
    s3_instruction(c, 0x007feb8cu, 2u, 0x2aebull, 0x0ull);
    goto L_007febb8;  /* 007feb8c JMP 0x7febb8 */
L_007feb8e: ;
    s3_instruction(c, 0x007feb8eu, 5u, 0xef1e8ull, 0x0ull);
    {   /* 007feb8e CALL 0x7ffa84 */
        c->r[4] -= 4; wr32(c->r[4], 0x7feb93u);
        CALL_FN(007ffa84);
    }
    s3_verify_return(c, 0x007feb93u);
    s3_instruction(c, 0x007feb93u, 2u, 0x23ebull, 0x0ull);
    goto L_007febb8;  /* 007feb93 JMP 0x7febb8 */
L_007feb95: ;
    s3_instruction(c, 0x007feb95u, 5u, 0xd43e8ull, 0x0ull);
    {   /* 007feb95 CALL 0x7ff8dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7feb9au);
        CALL_FN(007ff8dd);
    }
    s3_verify_return(c, 0x007feb9au);
    s3_instruction(c, 0x007feb9au, 2u, 0x1cebull, 0x0ull);
    goto L_007febb8;  /* 007feb9a JMP 0x7febb8 */
L_007feb9c: ;
    s3_instruction(c, 0x007feb9cu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 007feb9c MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007feba1u, 10u, 0xfdf4000037fc80c7ull, 0x2fdull);
    wr32((c->r[0] + 0x37fcu), (uint32_t)(0x2fdfdf4u));  /* 007feba1 MOV dword ptr [EAX + 0x37fc],0x2fdfdf4 */
    s3_instruction(c, 0x007febabu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 007febab MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007febb1u, 2u, 0x6aull, 0x0ull);
    {   /* 007febb1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007febb3u, 5u, 0x206212e8ull, 0x0ull);
    {   /* 007febb3 CALL 0xa04dca */
        c->r[4] -= 4; wr32(c->r[4], 0x7febb8u);
        recomp_call(c, 0xa04dcau);
    }
    s3_verify_return(c, 0x007febb8u);
L_007febb8: ;
    s3_instruction(c, 0x007febb8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007febb8 RET 0x4 */
}
void fn_007febbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007febbbu, 1u, 0x53ull, 0x0ull);
    {   /* 007febbb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007febbcu, 1u, 0x56ull, 0x0ull);
    {   /* 007febbc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007febbdu, 1u, 0x57ull, 0x0ull);
    {   /* 007febbd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007febbeu, 4u, 0x142474ffull, 0x0ull);
    {   /* 007febbe PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007febc2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007febc2 MOV ESI,ECX */
    s3_instruction(c, 0x007febc4u, 4u, 0x142474ffull, 0x0ull);
    {   /* 007febc4 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007febc8u, 5u, 0x1dff8ae8ull, 0x0ull);
    {   /* 007febc8 CALL 0x9deb57 */
        c->r[4] -= 4; wr32(c->r[4], 0x7febcdu);
        recomp_call(c, 0x9deb57u);
    }
    s3_verify_return(c, 0x007febcdu);
    s3_instruction(c, 0x007febcdu, 6u, 0x5d49e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x5d4u));  /* 007febcd MOV EBX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x007febd3u, 2u, 0xdb85ull, 0x0ull);
    {   /* 007febd3 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007febd5u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007febfa; }  /* 007febd5 JE 0x7febfa */
    s3_instruction(c, 0x007febd7u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007febd7 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007febdau, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 007febda LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007febddu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007febdd MOV ECX,EDI */
    s3_instruction(c, 0x007febdfu, 3u, 0x3050ffull, 0x0ull);
    {   /* 007febdf CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x7febe2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007febe2u);
    s3_instruction(c, 0x007febe2u, 3u, 0x75c083ull, 0x0ull);
    {   /* 007febe2 ADD EAX,0x75 */
        uint32_t a_ = c->r[0], b_ = 0x75u;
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
    s3_instruction(c, 0x007febe5u, 1u, 0x50ull, 0x0ull);
    {   /* 007febe5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007febe6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007febe6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007febe8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007febe8 MOV ECX,EDI */
    s3_instruction(c, 0x007febeau, 3u, 0x2c50ffull, 0x0ull);
    {   /* 007febea CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7febedu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007febedu);
    s3_instruction(c, 0x007febedu, 5u, 0x8e2dull, 0x0ull);
    {   /* 007febed SUB EAX,0x8e */
        uint32_t a_ = c->r[0], b_ = 0x8eu;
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
    s3_instruction(c, 0x007febf2u, 1u, 0x50ull, 0x0ull);
    {   /* 007febf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007febf3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007febf3 MOV ECX,EBX */
    s3_instruction(c, 0x007febf5u, 5u, 0xffc93951e8ull, 0x0ull);
    {   /* 007febf5 CALL 0x49254b */
        c->r[4] -= 4; wr32(c->r[4], 0x7febfau);
        recomp_call(c, 0x49254bu);
    }
    s3_verify_return(c, 0x007febfau);
L_007febfa: ;
    s3_instruction(c, 0x007febfau, 6u, 0x5b4be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x5b4u));  /* 007febfa MOV EDI,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x007fec00u, 2u, 0xff85ull, 0x0ull);
    {   /* 007fec00 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fec02u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fec27; }  /* 007fec02 JE 0x7fec27 */
    s3_instruction(c, 0x007fec04u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007fec04 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007fec07u, 3u, 0x4c683ull, 0x0ull);
    {   /* 007fec07 ADD ESI,0x4 */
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
    s3_instruction(c, 0x007fec0au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fec0a MOV ECX,ESI */
    s3_instruction(c, 0x007fec0cu, 3u, 0x3050ffull, 0x0ull);
    {   /* 007fec0c CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fec0fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fec0fu);
    s3_instruction(c, 0x007fec0fu, 3u, 0x7bc083ull, 0x0ull);
    {   /* 007fec0f ADD EAX,0x7b */
        uint32_t a_ = c->r[0], b_ = 0x7bu;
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
    s3_instruction(c, 0x007fec12u, 1u, 0x50ull, 0x0ull);
    {   /* 007fec12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fec13u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007fec13 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007fec15u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fec15 MOV ECX,ESI */
    s3_instruction(c, 0x007fec17u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 007fec17 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7fec1au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fec1au);
    s3_instruction(c, 0x007fec1au, 5u, 0xac05ull, 0x0ull);
    {   /* 007fec1a ADD EAX,0xac */
        uint32_t a_ = c->r[0], b_ = 0xacu;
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
    s3_instruction(c, 0x007fec1fu, 1u, 0x50ull, 0x0ull);
    {   /* 007fec1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fec20u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007fec20 MOV ECX,EDI */
    s3_instruction(c, 0x007fec22u, 5u, 0xffc93924e8ull, 0x0ull);
    {   /* 007fec22 CALL 0x49254b */
        c->r[4] -= 4; wr32(c->r[4], 0x7fec27u);
        recomp_call(c, 0x49254bu);
    }
    s3_verify_return(c, 0x007fec27u);
L_007fec27: ;
    s3_instruction(c, 0x007fec27u, 1u, 0x5full, 0x0ull);
    {   /* 007fec27 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007fec28u, 1u, 0x5eull, 0x0ull);
    {   /* 007fec28 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007fec29u, 1u, 0x5bull, 0x0ull);
    {   /* 007fec29 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007fec2au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007fec2a RET 0x8 */
}
void fn_007fec81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fec81u, 5u, 0xabf7ecb8ull, 0x0ull);
    c->r[0] = 0xabf7ecu;  /* 007fec81 MOV EAX,0xabf7ec */
    s3_instruction(c, 0x007fec86u, 5u, 0x261f0de8ull, 0x0ull);
    {   /* 007fec86 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fec8bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007fec8bu);
    s3_instruction(c, 0x007fec8bu, 3u, 0x2cec83ull, 0x0ull);
    {   /* 007fec8b SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x007fec8eu, 1u, 0x53ull, 0x0ull);
    {   /* 007fec8e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fec8fu, 1u, 0x56ull, 0x0ull);
    {   /* 007fec8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fec90u, 1u, 0x57ull, 0x0ull);
    {   /* 007fec90 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fec91u, 3u, 0x875ffull, 0x0ull);
    {   /* 007fec91 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fec94u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007fec94 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007fec97u, 5u, 0x1e1866e8ull, 0x0ull);
    {   /* 007fec97 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fec9cu);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x007fec9cu);
    s3_instruction(c, 0x007fec9cu, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 007fec9c MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007feca2u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007feca2 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007feca5u, 1u, 0x50ull, 0x0ull);
    {   /* 007feca5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feca6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007feca6 MOV ECX,ESI */
    s3_instruction(c, 0x007feca8u, 5u, 0xffc2705ee8ull, 0x0ull);
    {   /* 007feca8 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7fecadu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007fecadu);
    s3_instruction(c, 0x007fecadu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007fecad MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007fecb0u, 2u, 0xff33ull, 0x0ull);
    {   /* 007fecb0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fecb2u, 3u, 0xd47d39ull, 0x0ull);
    {   /* 007fecb2 CMP dword ptr [EBP + -0x2c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x007fecb5u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007fecb5 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007fecb8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fecc6; }  /* 007fecb8 JE 0x7fecc6 */
    s3_instruction(c, 0x007fecbau, 1u, 0x57ull, 0x0ull);
    {   /* 007fecba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fecbbu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007fecbb LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007fecbeu, 5u, 0xffc29f81e8ull, 0x0ull);
    {   /* 007fecbe CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fecc3u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x007fecc3u);
    s3_instruction(c, 0x007fecc3u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 007fecc3 MOV dword ptr [EBP + -0x2c],EDI */
L_007fecc6: ;
    s3_instruction(c, 0x007fecc6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007fecc6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fecc9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007fecc9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fecccu, 1u, 0x50ull, 0x0ull);
    {   /* 007feccc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feccdu, 5u, 0xffc26f7ae8ull, 0x0ull);
    {   /* 007feccd CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x7fecd2u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x007fecd2u);
    s3_instruction(c, 0x007fecd2u, 6u, 0x312c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x312cu));  /* 007fecd2 MOV EAX,dword ptr [ESI + 0x312c] */
    s3_instruction(c, 0x007fecd8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fecd8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fecdau, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007fecda MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007fecddu, 6u, 0x30d0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x30d0u);  /* 007fecdd LEA EDI,dword ptr [ESI + 0x30d0] */
    s3_instruction(c, 0x007fece3u, 6u, 0x32709e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x3270u);  /* 007fece3 LEA EBX,dword ptr [ESI + 0x3270] */
    s3_instruction(c, 0x007fece9u, 3u, 0x54778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x54u));  /* 007fece9 MOV ESI,dword ptr [EDI + 0x54] */
    s3_instruction(c, 0x007fececu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 007fecec MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x007fecefu, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fed29; }  /* 007fecef JE 0x7fed29 */
    s3_instruction(c, 0x007fecf1u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 007fecf1 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x007fecf4u, 5u, 0xffc29a44e8ull, 0x0ull);
    {   /* 007fecf4 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fecf9u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007fecf9u);
    s3_instruction(c, 0x007fecf9u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007fecf9 CDQ */
    s3_instruction(c, 0x007fecfau, 5u, 0x186a0b9ull, 0x0ull);
    c->r[1] = 0x186a0u;  /* 007fecfa MOV ECX,0x186a0 */
    s3_instruction(c, 0x007fecffu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7fecffu);  /* 007fecff IDIV ECX */
    s3_instruction(c, 0x007fed01u, 3u, 0xef883ull, 0x0ull);
    {   /* 007fed01 CMP EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fed04u, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fed29; }  /* 007fed04 JNE 0x7fed29 */
    s3_instruction(c, 0x007fed06u, 2u, 0xf685ull, 0x0ull);
    {   /* 007fed06 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fed08u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fed29; }  /* 007fed08 JNE 0x7fed29 */
    s3_instruction(c, 0x007fed0au, 2u, 0xa6aull, 0x0ull);
    {   /* 007fed0a PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fed0cu, 1u, 0x51ull, 0x0ull);
    {   /* 007fed0c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fed0du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007fed0d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fed10u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007fed10 MOV ECX,ESP */
    s3_instruction(c, 0x007fed12u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007fed12 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007fed15u, 1u, 0x50ull, 0x0ull);
    {   /* 007fed15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fed16u, 5u, 0xffc294c2e8ull, 0x0ull);
    {   /* 007fed16 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7fed1bu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x007fed1bu);
    s3_instruction(c, 0x007fed1bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007fed1b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fed1eu, 6u, 0x5e8888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x5e8u);  /* 007fed1e LEA ECX,dword ptr [EAX + 0x5e8] */
    s3_instruction(c, 0x007fed24u, 5u, 0x2dde8ull, 0x0ull);
    {   /* 007fed24 CALL 0x7ff006 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fed29u);
        CALL_FN(007ff006);
    }
    s3_verify_return(c, 0x007fed29u);
L_007fed29: ;
    s3_instruction(c, 0x007fed29u, 3u, 0x2c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x2cu));  /* 007fed29 MOV EAX,dword ptr [EBX + 0x2c] */
    s3_instruction(c, 0x007fed2cu, 2u, 0xc085ull, 0x0ull);
    {   /* 007fed2c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fed2eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fed33; }  /* 007fed2e JNE 0x7fed33 */
    s3_instruction(c, 0x007fed30u, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 007fed30 MOV EAX,dword ptr [EDI + 0x2c] */
L_007fed33: ;
    s3_instruction(c, 0x007fed33u, 3u, 0x345b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x34u));  /* 007fed33 MOV EBX,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x007fed36u, 2u, 0xdb85ull, 0x0ull);
    {   /* 007fed36 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fed38u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fed3d; }  /* 007fed38 JNE 0x7fed3d */
    s3_instruction(c, 0x007fed3au, 3u, 0x345f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x34u));  /* 007fed3a MOV EBX,dword ptr [EDI + 0x34] */
L_007fed3d: ;
    s3_instruction(c, 0x007fed3du, 2u, 0xc085ull, 0x0ull);
    {   /* 007fed3d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fed3fu, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fed79; }  /* 007fed3f JE 0x7fed79 */
    s3_instruction(c, 0x007fed41u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 007fed41 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x007fed44u, 5u, 0xffc299f4e8ull, 0x0ull);
    {   /* 007fed44 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fed49u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007fed49u);
    s3_instruction(c, 0x007fed49u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007fed49 CDQ */
    s3_instruction(c, 0x007fed4au, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 007fed4a MOV ECX,0x2710 */
    s3_instruction(c, 0x007fed4fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7fed4fu);  /* 007fed4f IDIV ECX */
    s3_instruction(c, 0x007fed51u, 3u, 0x69f883ull, 0x0ull);
    {   /* 007fed51 CMP EAX,0x69 */
        uint32_t a_ = c->r[0], b_ = 0x69u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fed54u, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fed79; }  /* 007fed54 JNE 0x7fed79 */
    s3_instruction(c, 0x007fed56u, 2u, 0xdb85ull, 0x0ull);
    {   /* 007fed56 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fed58u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fed79; }  /* 007fed58 JNE 0x7fed79 */
    s3_instruction(c, 0x007fed5au, 2u, 0x66aull, 0x0ull);
    {   /* 007fed5a PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fed5cu, 1u, 0x51ull, 0x0ull);
    {   /* 007fed5c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fed5du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007fed5d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fed60u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007fed60 MOV ECX,ESP */
    s3_instruction(c, 0x007fed62u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007fed62 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007fed65u, 1u, 0x50ull, 0x0ull);
    {   /* 007fed65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fed66u, 5u, 0xffc29472e8ull, 0x0ull);
    {   /* 007fed66 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7fed6bu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x007fed6bu);
    s3_instruction(c, 0x007fed6bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007fed6b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fed6eu, 6u, 0x5e8888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x5e8u);  /* 007fed6e LEA ECX,dword ptr [EAX + 0x5e8] */
    s3_instruction(c, 0x007fed74u, 5u, 0x28de8ull, 0x0ull);
    {   /* 007fed74 CALL 0x7ff006 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fed79u);
        CALL_FN(007ff006);
    }
    s3_verify_return(c, 0x007fed79u);
L_007fed79: ;
    s3_instruction(c, 0x007fed79u, 7u, 0xbe78dc3d83ull, 0x0ull);
    {   /* 007fed79 CMP dword ptr [0xbe78dc],0x0 */
        uint32_t ad_ = 0xbe78dcu;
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
    s3_instruction(c, 0x007fed80u, 6u, 0xad840full, 0x0ull);
    if (c->eflags_zf) { goto L_007fee33; }  /* 007fed80 JE 0x7fee33 */
    s3_instruction(c, 0x007fed86u, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 007fed86 MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007fed89u, 3u, 0x3d73ffull, 0x0ull);
    {   /* 007fed89 PUSH dword ptr [EBX + 0x3d] */
        uint32_t v_ = rd32((c->r[3] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fed8cu, 3u, 0x39438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x39u);  /* 007fed8c LEA EAX,dword ptr [EBX + 0x39] */
    s3_instruction(c, 0x007fed8fu, 1u, 0x50ull, 0x0ull);
    {   /* 007fed8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fed90u, 5u, 0xffc75948e8ull, 0x0ull);
    {   /* 007fed90 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7fed95u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x007fed95u);
    s3_instruction(c, 0x007fed95u, 1u, 0x59ull, 0x0ull);
    {   /* 007fed95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fed96u, 1u, 0x59ull, 0x0ull);
    {   /* 007fed96 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fed97u, 3u, 0xc8bf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 007fed97 MOVSX ECX,AX */
    s3_instruction(c, 0x007fed9au, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 007fed9a MOV EAX,ECX */
    s3_instruction(c, 0x007fed9cu, 2u, 0x646aull, 0x0ull);
    {   /* 007fed9c PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fed9eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007fed9e CDQ */
    s3_instruction(c, 0x007fed9fu, 1u, 0x5eull, 0x0ull);
    {   /* 007fed9f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007feda0u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x7feda0u);  /* 007feda0 IDIV ESI */
    s3_instruction(c, 0x007feda2u, 5u, 0x7d1baull, 0x0ull);
    c->r[2] = 0x7d1u;  /* 007feda2 MOV EDX,0x7d1 */
    s3_instruction(c, 0x007feda7u, 3u, 0x16f883ull, 0x0ull);
    {   /* 007feda7 CMP EAX,0x16 */
        uint32_t a_ = c->r[0], b_ = 0x16u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fedaau, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fedb0; }  /* 007fedaa JE 0x7fedb0 */
    s3_instruction(c, 0x007fedacu, 2u, 0xca3bull, 0x0ull);
    {   /* 007fedac CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fedaeu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fedb4; }  /* 007fedae JNE 0x7fedb4 */
L_007fedb0: ;
    s3_instruction(c, 0x007fedb0u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007fedb0 MOV EAX,EDX */
    s3_instruction(c, 0x007fedb2u, 2u, 0x10ebull, 0x0ull);
    goto L_007fedc4;  /* 007fedb2 JMP 0x7fedc4 */
L_007fedb4: ;
    s3_instruction(c, 0x007fedb4u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 007fedb4 MOV EAX,ECX */
    s3_instruction(c, 0x007fedb6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007fedb6 CDQ */
    s3_instruction(c, 0x007fedb7u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 007fedb7 MOV ECX,0x3e8 */
    s3_instruction(c, 0x007fedbcu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7fedbcu);  /* 007fedbc IDIV ECX */
    s3_instruction(c, 0x007fedbeu, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 007fedbe IMUL EAX,EAX,0x3e8 */
L_007fedc4: ;
    s3_instruction(c, 0x007fedc4u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 007fedc4 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x007fedcau, 6u, 0x2710c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2710u);  /* 007fedca IMUL EAX,EAX,0x2710 */
    s3_instruction(c, 0x007fedd0u, 2u, 0x6aull, 0x0ull);
    {   /* 007fedd0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fedd2u, 5u, 0x3ec05ull, 0x0ull);
    {   /* 007fedd2 ADD EAX,0x3ec */
        uint32_t a_ = c->r[0], b_ = 0x3ecu;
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
    s3_instruction(c, 0x007fedd7u, 1u, 0x50ull, 0x0ull);
    {   /* 007fedd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fedd8u, 1u, 0x53ull, 0x0ull);
    {   /* 007fedd8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fedd9u, 5u, 0xfff62918e8ull, 0x0ull);
    {   /* 007fedd9 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7feddeu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x007feddeu);
    s3_instruction(c, 0x007feddeu, 2u, 0xc085ull, 0x0ull);
    {   /* 007fedde TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fede0u, 2u, 0x5175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fee33; }  /* 007fede0 JNE 0x7fee33 */
    s3_instruction(c, 0x007fede2u, 2u, 0x126aull, 0x0ull);
    {   /* 007fede2 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fede4u, 1u, 0x51ull, 0x0ull);
    {   /* 007fede4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fede5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007fede5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fede8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007fede8 MOV ECX,ESP */
    s3_instruction(c, 0x007fedeau, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007fedea MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007fededu, 1u, 0x50ull, 0x0ull);
    {   /* 007feded PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fedeeu, 5u, 0xffc293eae8ull, 0x0ull);
    {   /* 007fedee CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7fedf3u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x007fedf3u);
    s3_instruction(c, 0x007fedf3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007fedf3 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fedf6u, 6u, 0x5e8b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x5e8u);  /* 007fedf6 LEA ESI,dword ptr [EAX + 0x5e8] */
    s3_instruction(c, 0x007fedfcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fedfc MOV ECX,ESI */
    s3_instruction(c, 0x007fedfeu, 5u, 0x203e8ull, 0x0ull);
    {   /* 007fedfe CALL 0x7ff006 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fee03u);
        CALL_FN(007ff006);
    }
    s3_verify_return(c, 0x007fee03u);
    s3_instruction(c, 0x007fee03u, 2u, 0x136aull, 0x0ull);
    {   /* 007fee03 PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fee05u, 1u, 0x51ull, 0x0ull);
    {   /* 007fee05 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fee06u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007fee06 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fee09u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007fee09 MOV ECX,ESP */
    s3_instruction(c, 0x007fee0bu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007fee0b MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007fee0eu, 1u, 0x50ull, 0x0ull);
    {   /* 007fee0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fee0fu, 5u, 0xffc293c9e8ull, 0x0ull);
    {   /* 007fee0f CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7fee14u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x007fee14u);
    s3_instruction(c, 0x007fee14u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fee14 MOV ECX,ESI */
    s3_instruction(c, 0x007fee16u, 5u, 0x1ebe8ull, 0x0ull);
    {   /* 007fee16 CALL 0x7ff006 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fee1bu);
        CALL_FN(007ff006);
    }
    s3_verify_return(c, 0x007fee1bu);
    s3_instruction(c, 0x007fee1bu, 2u, 0x146aull, 0x0ull);
    {   /* 007fee1b PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fee1du, 1u, 0x51ull, 0x0ull);
    {   /* 007fee1d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fee1eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007fee1e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fee21u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007fee21 MOV ECX,ESP */
    s3_instruction(c, 0x007fee23u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007fee23 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007fee26u, 1u, 0x50ull, 0x0ull);
    {   /* 007fee26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fee27u, 5u, 0xffc293b1e8ull, 0x0ull);
    {   /* 007fee27 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7fee2cu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x007fee2cu);
    s3_instruction(c, 0x007fee2cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fee2c MOV ECX,ESI */
    s3_instruction(c, 0x007fee2eu, 5u, 0x1d3e8ull, 0x0ull);
    {   /* 007fee2e CALL 0x7ff006 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fee33u);
        CALL_FN(007ff006);
    }
    s3_verify_return(c, 0x007fee33u);
L_007fee33: ;
    s3_instruction(c, 0x007fee33u, 5u, 0xfffba0fde8ull, 0x0ull);
    {   /* 007fee33 CALL 0x7b8f35 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fee38u);
        recomp_call(c, 0x7b8f35u);
    }
    s3_verify_return(c, 0x007fee38u);
    s3_instruction(c, 0x007fee38u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007fee38 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fee3bu, 6u, 0x5e8998dull, 0x0ull);
    c->r[3] = (c->r[1] + 0x5e8u);  /* 007fee3b LEA EBX,dword ptr [ECX + 0x5e8] */
    s3_instruction(c, 0x007fee41u, 2u, 0xc933ull, 0x0ull);
    {   /* 007fee41 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fee43u, 2u, 0xb39ull, 0x0ull);
    {   /* 007fee43 CMP dword ptr [EBX],ECX */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x007fee45u, 2u, 0x16aull, 0x0ull);
    {   /* 007fee45 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fee47u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007fee47 SETNE CL */
    s3_instruction(c, 0x007fee4au, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 007fee4a MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x007fee4du, 1u, 0x58ull, 0x0ull);
    {   /* 007fee4d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007fee4eu, 3u, 0xcc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[2]));  /* 007fee4e MOV dword ptr [EBP + -0x34],EDX */
    s3_instruction(c, 0x007fee51u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007fee51 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007fee54u, 3u, 0x32c183ull, 0x0ull);
    {   /* 007fee54 ADD ECX,0x32 */
        uint32_t a_ = c->r[1], b_ = 0x32u;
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
    s3_instruction(c, 0x007fee57u, 2u, 0xc83bull, 0x0ull);
    {   /* 007fee57 CMP ECX,EAX */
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
    s3_instruction(c, 0x007fee59u, 6u, 0x1698c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007fefc8; }  /* 007fee59 JL 0x7fefc8 */
    s3_instruction(c, 0x007fee5fu, 3u, 0xc478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xcu);  /* 007fee5f LEA EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007fee62u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007fee62 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007fee65u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007fee65 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007fee68u, 6u, 0x293888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x293u);  /* 007fee68 LEA ECX,dword ptr [EAX + 0x293] */
    s3_instruction(c, 0x007fee6eu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007fee6e MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007fee71u, 2u, 0xc72bull, 0x0ull);
    {   /* 007fee71 SUB EAX,EDI */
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
    s3_instruction(c, 0x007fee73u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 007fee73 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x007fee76u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007fee76 MOV dword ptr [EBP + -0x24],EAX */
L_007fee79: ;
    s3_instruction(c, 0x007fee79u, 4u, 0xe087d83ull, 0x0ull);
    {   /* 007fee79 CMP dword ptr [EBP + 0x8],0xe */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fee7du, 6u, 0x122840full, 0x0ull);
    if (c->eflags_zf) { goto L_007fefa5; }  /* 007fee7d JE 0x7fefa5 */
    s3_instruction(c, 0x007fee83u, 4u, 0x14087d83ull, 0x0ull);
    {   /* 007fee83 CMP dword ptr [EBP + 0x8],0x14 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fee87u, 2u, 0xa7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007fee93; }  /* 007fee87 JLE 0x7fee93 */
    s3_instruction(c, 0x007fee89u, 4u, 0x30087d83ull, 0x0ull);
    {   /* 007fee89 CMP dword ptr [EBP + 0x8],0x30 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fee8du, 6u, 0x1128e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007fefa5; }  /* 007fee8d JLE 0x7fefa5 */
L_007fee93: ;
    s3_instruction(c, 0x007fee93u, 4u, 0x33087d83ull, 0x0ull);
    {   /* 007fee93 CMP dword ptr [EBP + 0x8],0x33 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x33u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fee97u, 6u, 0xfffffe60b98bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0xfffffe60u));  /* 007fee97 MOV EDI,dword ptr [ECX + -0x1a0] */
    s3_instruction(c, 0x007fee9du, 2u, 0x318bull, 0x0ull);
    c->r[6] = rd32(c->r[1]);  /* 007fee9d MOV ESI,dword ptr [ECX] */
    s3_instruction(c, 0x007fee9fu, 2u, 0x1d7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007feebe; }  /* 007fee9f JL 0x7feebe */
    s3_instruction(c, 0x007feea1u, 2u, 0x1b7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007feebe; }  /* 007feea1 JG 0x7feebe */
    s3_instruction(c, 0x007feea3u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007feea3 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007feea6u, 1u, 0x50ull, 0x0ull);
    {   /* 007feea6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feea7u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 007feea7 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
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
    s3_instruction(c, 0x007feeaau, 1u, 0x51ull, 0x0ull);
    {   /* 007feeaa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feeabu, 6u, 0xaf007015ffull, 0x0ull);
    {   /* 007feeab CALL dword ptr [0xaf0070] */
        uint32_t t_ = rd32(0xaf0070u);
        c->r[4] -= 4; wr32(c->r[4], 0x7feeb1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007feeb1u);
    s3_instruction(c, 0x007feeb1u, 2u, 0xc085ull, 0x0ull);
    {   /* 007feeb1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007feeb3u, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007feebe; }  /* 007feeb3 JGE 0x7feebe */
    s3_instruction(c, 0x007feeb5u, 7u, 0x1e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x1u));  /* 007feeb5 MOV dword ptr [EBP + -0x18],0x1 */
    s3_instruction(c, 0x007feebcu, 2u, 0x4ebull, 0x0ull);
    goto L_007feec2;  /* 007feebc JMP 0x7feec2 */
L_007feebe: ;
    s3_instruction(c, 0x007feebeu, 4u, 0xe86583ull, 0x0ull);
    {   /* 007feebe AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007feec2: ;
    s3_instruction(c, 0x007feec2u, 2u, 0xf685ull, 0x0ull);
    {   /* 007feec2 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007feec4u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007feedb; }  /* 007feec4 JE 0x7feedb */
    s3_instruction(c, 0x007feec6u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 007feec6 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007feec9u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 007feec9 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007feeccu, 2u, 0xc033ull, 0x0ull);
    {   /* 007feecc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007feeceu, 2u, 0xff33ull, 0x0ull);
    {   /* 007feece XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007feed0u, 3u, 0x113c39ull, 0x0ull);
    {   /* 007feed0 CMP dword ptr [ECX + EDX*0x1],EDI */
        uint32_t ad_ = (c->r[1] + c->r[2]);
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
    s3_instruction(c, 0x007feed3u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007feed3 SETNE AL */
    s3_instruction(c, 0x007feed6u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007feed6 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007feed9u, 2u, 0x11ebull, 0x0ull);
    goto L_007feeec;  /* 007feed9 JMP 0x7feeec */
L_007feedb: ;
    s3_instruction(c, 0x007feedbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007feedb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007feedeu, 2u, 0xc033ull, 0x0ull);
    {   /* 007feede XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007feee0u, 2u, 0x139ull, 0x0ull);
    {   /* 007feee0 CMP dword ptr [ECX],EAX */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x007feee2u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 007feee2 MOV ESI,EDI */
    s3_instruction(c, 0x007feee4u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007feee4 SETNE AL */
    s3_instruction(c, 0x007feee7u, 2u, 0xff33ull, 0x0ull);
    {   /* 007feee7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007feee9u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007feee9 MOV dword ptr [EBP + -0x1c],EAX */
L_007feeec: ;
    s3_instruction(c, 0x007feeecu, 2u, 0xf73bull, 0x0ull);
    {   /* 007feeec CMP ESI,EDI */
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
    s3_instruction(c, 0x007feeeeu, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fef07; }  /* 007feeee JNE 0x7fef07 */
    s3_instruction(c, 0x007feef0u, 3u, 0xe87d39ull, 0x0ull);
    {   /* 007feef0 CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x007feef3u, 6u, 0xac840full, 0x0ull);
    if (c->eflags_zf) { goto L_007fefa5; }  /* 007feef3 JE 0x7fefa5 */
    s3_instruction(c, 0x007feef9u, 3u, 0x875ffull, 0x0ull);
    {   /* 007feef9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feefcu, 1u, 0x51ull, 0x0ull);
    {   /* 007feefc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feefdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007feefd MOV ECX,ESP */
    s3_instruction(c, 0x007feeffu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007feeff MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007fef02u, 5u, 0x8ee9ull, 0x0ull);
    goto L_007fef95;  /* 007fef02 JMP 0x7fef95 */
L_007fef07: ;
    s3_instruction(c, 0x007fef07u, 1u, 0x51ull, 0x0ull);
    {   /* 007fef07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef08u, 1u, 0x51ull, 0x0ull);
    {   /* 007fef08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef09u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007fef09 MOV EAX,ESP */
    s3_instruction(c, 0x007fef0bu, 3u, 0x47089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[6]));  /* 007fef0b MOV dword ptr [EAX + 0x4],ESI */
    s3_instruction(c, 0x007fef0eu, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 007fef0e LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007fef11u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 007fef11 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x007fef14u, 1u, 0x50ull, 0x0ull);
    {   /* 007fef14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef15u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007fef15 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7fef1bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fef1bu);
    s3_instruction(c, 0x007fef1bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007fef1b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fef1fu, 5u, 0xffc294d4e8ull, 0x0ull);
    {   /* 007fef1f CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fef24u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x007fef24u);
    s3_instruction(c, 0x007fef24u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fef24 MOV ECX,EAX */
    s3_instruction(c, 0x007fef26u, 5u, 0xffdcb28de8ull, 0x0ull);
    {   /* 007fef26 CALL 0x5ca1b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fef2bu);
        recomp_call(c, 0x5ca1b8u);
    }
    s3_verify_return(c, 0x007fef2bu);
    s3_instruction(c, 0x007fef2bu, 2u, 0x16aull, 0x0ull);
    {   /* 007fef2b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef2du, 1u, 0x50ull, 0x0ull);
    {   /* 007fef2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef2eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007fef2e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007fef30u, 1u, 0x57ull, 0x0ull);
    {   /* 007fef30 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef31u, 1u, 0x57ull, 0x0ull);
    {   /* 007fef31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef32u, 1u, 0x57ull, 0x0ull);
    {   /* 007fef32 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef33u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fef33 MOV ECX,ESI */
    s3_instruction(c, 0x007fef35u, 3u, 0x450ffull, 0x0ull);
    {   /* 007fef35 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fef38u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fef38u);
    s3_instruction(c, 0x007fef38u, 1u, 0x50ull, 0x0ull);
    {   /* 007fef38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef39u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007fef39 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fef3cu, 3u, 0xff788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xffffffffu);  /* 007fef3c LEA EDI,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x007fef3fu, 1u, 0x57ull, 0x0ull);
    {   /* 007fef3f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef40u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007fef40 MOV ECX,EBX */
    s3_instruction(c, 0x007fef42u, 5u, 0xa3e8ull, 0x0ull);
    {   /* 007fef42 CALL 0x7fefea */
        c->r[4] -= 4; wr32(c->r[4], 0x7fef47u);
        CALL_FN(007fefea);
    }
    s3_verify_return(c, 0x007fef47u);
    s3_instruction(c, 0x007fef47u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007fef47 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007fef4au, 3u, 0x20c083ull, 0x0ull);
    {   /* 007fef4a ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x007fef4du, 1u, 0x50ull, 0x0ull);
    {   /* 007fef4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef4eu, 1u, 0x57ull, 0x0ull);
    {   /* 007fef4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef4fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007fef4f MOV ECX,EBX */
    s3_instruction(c, 0x007fef51u, 5u, 0x94e8ull, 0x0ull);
    {   /* 007fef51 CALL 0x7fefea */
        c->r[4] -= 4; wr32(c->r[4], 0x7fef56u);
        CALL_FN(007fefea);
    }
    s3_verify_return(c, 0x007fef56u);
    s3_instruction(c, 0x007fef56u, 2u, 0x30ffull, 0x0ull);
    {   /* 007fef56 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef58u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 007fef58 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007fef5bu, 5u, 0xffc292c9e8ull, 0x0ull);
    {   /* 007fef5b CALL 0x428229 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fef60u);
        recomp_call(c, 0x428229u);
    }
    s3_verify_return(c, 0x007fef60u);
    s3_instruction(c, 0x007fef60u, 1u, 0x50ull, 0x0ull);
    {   /* 007fef60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef61u, 1u, 0x51ull, 0x0ull);
    {   /* 007fef61 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef62u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007fef62 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fef65u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007fef65 MOV ECX,ESP */
    s3_instruction(c, 0x007fef67u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 007fef67 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x007fef6au, 1u, 0x50ull, 0x0ull);
    {   /* 007fef6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef6bu, 5u, 0xffc2926de8ull, 0x0ull);
    {   /* 007fef6b CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7fef70u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x007fef70u);
    s3_instruction(c, 0x007fef70u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007fef70 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fef74u, 5u, 0xffc2947fe8ull, 0x0ull);
    {   /* 007fef74 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fef79u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x007fef79u);
    s3_instruction(c, 0x007fef79u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fef79 MOV ECX,EAX */
    s3_instruction(c, 0x007fef7bu, 5u, 0xffdd74d8e8ull, 0x0ull);
    {   /* 007fef7b CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fef80u);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x007fef80u);
    s3_instruction(c, 0x007fef80u, 4u, 0xe47d83ull, 0x0ull);
    {   /* 007fef80 CMP dword ptr [EBP + -0x1c],0x0 */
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
    s3_instruction(c, 0x007fef84u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fef8c; }  /* 007fef84 JE 0x7fef8c */
    s3_instruction(c, 0x007fef86u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 007fef86 CMP dword ptr [EBP + -0x18],0x0 */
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
    s3_instruction(c, 0x007fef8au, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fefa5; }  /* 007fef8a JE 0x7fefa5 */
L_007fef8c: ;
    s3_instruction(c, 0x007fef8cu, 3u, 0x875ffull, 0x0ull);
    {   /* 007fef8c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef8fu, 1u, 0x51ull, 0x0ull);
    {   /* 007fef8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef90u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007fef90 MOV ECX,ESP */
    s3_instruction(c, 0x007fef92u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 007fef92 MOV dword ptr [EBP + -0x28],ESP */
L_007fef95: ;
    s3_instruction(c, 0x007fef95u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007fef95 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fef98u, 1u, 0x50ull, 0x0ull);
    {   /* 007fef98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fef99u, 5u, 0xffc2923fe8ull, 0x0ull);
    {   /* 007fef99 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7fef9eu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x007fef9eu);
    s3_instruction(c, 0x007fef9eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007fef9e MOV ECX,EBX */
    s3_instruction(c, 0x007fefa0u, 5u, 0x61e8ull, 0x0ull);
    {   /* 007fefa0 CALL 0x7ff006 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fefa5u);
        CALL_FN(007ff006);
    }
    s3_verify_return(c, 0x007fefa5u);
L_007fefa5: ;
    s3_instruction(c, 0x007fefa5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 007fefa5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007fefa8u, 3u, 0x845ffull, 0x0ull);
    {   /* 007fefa8 INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007fefabu, 4u, 0x8ec4583ull, 0x0ull);
    {   /* 007fefab ADD dword ptr [EBP + -0x14],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x007fefafu, 2u, 0xc033ull, 0x0ull);
    {   /* 007fefaf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fefb1u, 3u, 0x8c183ull, 0x0ull);
    {   /* 007fefb1 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x007fefb4u, 2u, 0x339ull, 0x0ull);
    {   /* 007fefb4 CMP dword ptr [EBX],EAX */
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
    s3_instruction(c, 0x007fefb6u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 007fefb6 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x007fefb9u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007fefb9 SETNE AL */
    s3_instruction(c, 0x007fefbcu, 3u, 0x32c083ull, 0x0ull);
    {   /* 007fefbc ADD EAX,0x32 */
        uint32_t a_ = c->r[0], b_ = 0x32u;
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
    s3_instruction(c, 0x007fefbfu, 3u, 0x84539ull, 0x0ull);
    {   /* 007fefbf CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007fefc2u, 6u, 0xfffffeb18e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_007fee79; }  /* 007fefc2 JLE 0x7fee79 */
L_007fefc8: ;
    s3_instruction(c, 0x007fefc8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007fefc8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fefcbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007fefcb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fefcfu, 2u, 0xc085ull, 0x0ull);
    {   /* 007fefcf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fefd1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fefd9; }  /* 007fefd1 JE 0x7fefd9 */
    s3_instruction(c, 0x007fefd3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fefd3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fefd5u, 1u, 0x50ull, 0x0ull);
    {   /* 007fefd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fefd6u, 3u, 0x851ffull, 0x0ull);
    {   /* 007fefd6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fefd9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fefd9u);
L_007fefd9: ;
    s3_instruction(c, 0x007fefd9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007fefd9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007fefdcu, 1u, 0x5full, 0x0ull);
    {   /* 007fefdc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007fefddu, 1u, 0x5eull, 0x0ull);
    {   /* 007fefdd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007fefdeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007fefde MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007fefe5u, 1u, 0x5bull, 0x0ull);
    {   /* 007fefe5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007fefe6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007fefe6 LEAVE */
    s3_instruction(c, 0x007fefe7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007fefe7 RET 0x4 */
}
void fn_007fefea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fefeau, 3u, 0x3983ull, 0x0ull);
    {   /* 007fefea CMP dword ptr [ECX],0x0 */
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
    s3_instruction(c, 0x007fefedu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007fefed MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007feff1u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007feffc; }  /* 007feff1 JE 0x7feffc */
    s3_instruction(c, 0x007feff3u, 7u, 0xbe2580c5048dull, 0x0ull);
    c->r[0] = (c->r[0] * 8u + 0xbe2580u);  /* 007feff3 LEA EAX,dword ptr [EAX*0x8 + 0xbe2580] */
    s3_instruction(c, 0x007feffau, 2u, 0x7ebull, 0x0ull);
    goto L_007ff003;  /* 007feffa JMP 0x7ff003 */
L_007feffc: ;
    s3_instruction(c, 0x007feffcu, 7u, 0xbe23f0c5048dull, 0x0ull);
    c->r[0] = (c->r[0] * 8u + 0xbe23f0u);  /* 007feffc LEA EAX,dword ptr [EAX*0x8 + 0xbe23f0] */
L_007ff003: ;
    s3_instruction(c, 0x007ff003u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007ff003 RET 0x4 */
}
void fn_007ff006(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ff006u, 5u, 0xabf800b8ull, 0x0ull);
    c->r[0] = 0xabf800u;  /* 007ff006 MOV EAX,0xabf800 */
    s3_instruction(c, 0x007ff00bu, 5u, 0x261b88e8ull, 0x0ull);
    {   /* 007ff00b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff010u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ff010u);
    s3_instruction(c, 0x007ff010u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff010 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff011u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ff011 MOV ESI,ECX */
    s3_instruction(c, 0x007ff013u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007ff013 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff017u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007ff017 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007ff01au, 1u, 0x48ull, 0x0ull);
    {   /* 007ff01a DEC EAX */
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
    s3_instruction(c, 0x007ff01bu, 3u, 0x3e83ull, 0x0ull);
    {   /* 007ff01b CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x007ff01eu, 7u, 0xbe2580c50c8dull, 0x0ull);
    c->r[1] = (c->r[0] * 8u + 0xbe2580u);  /* 007ff01e LEA ECX,dword ptr [EAX*0x8 + 0xbe2580] */
    s3_instruction(c, 0x007ff025u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ff02e; }  /* 007ff025 JNE 0x7ff02e */
    s3_instruction(c, 0x007ff027u, 7u, 0xbe23f0c50c8dull, 0x0ull);
    c->r[1] = (c->r[0] * 8u + 0xbe23f0u);  /* 007ff027 LEA ECX,dword ptr [EAX*0x8 + 0xbe23f0] */
L_007ff02e: ;
    s3_instruction(c, 0x007ff02eu, 3u, 0x471ffull, 0x0ull);
    {   /* 007ff02e PUSH dword ptr [ECX + 0x4] */
        uint32_t v_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff031u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007ff031 MOV ECX,ESI */
    s3_instruction(c, 0x007ff033u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff033 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff034u, 5u, 0xffffffb1e8ull, 0x0ull);
    {   /* 007ff034 CALL 0x7fefea */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff039u);
        CALL_FN(007fefea);
    }
    s3_verify_return(c, 0x007ff039u);
    s3_instruction(c, 0x007ff039u, 2u, 0x30ffull, 0x0ull);
    {   /* 007ff039 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff03bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007ff03b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ff03eu, 1u, 0x51ull, 0x0ull);
    {   /* 007ff03e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff03fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007ff03f MOV ECX,ESP */
    s3_instruction(c, 0x007ff041u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 007ff041 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x007ff044u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff044 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff045u, 5u, 0xffc29193e8ull, 0x0ull);
    {   /* 007ff045 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff04au);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x007ff04au);
    s3_instruction(c, 0x007ff04au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007ff04a MOV ECX,ESI */
    s3_instruction(c, 0x007ff04cu, 5u, 0x20e8ull, 0x0ull);
    {   /* 007ff04c CALL 0x7ff071 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff051u);
        CALL_FN(007ff071);
    }
    s3_verify_return(c, 0x007ff051u);
    s3_instruction(c, 0x007ff051u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007ff051 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ff054u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007ff054 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff058u, 2u, 0xc085ull, 0x0ull);
    {   /* 007ff058 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff05au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff062; }  /* 007ff05a JE 0x7ff062 */
    s3_instruction(c, 0x007ff05cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007ff05c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007ff05eu, 1u, 0x50ull, 0x0ull);
    {   /* 007ff05e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff05fu, 3u, 0x851ffull, 0x0ull);
    {   /* 007ff05f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7ff062u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ff062u);
L_007ff062: ;
    s3_instruction(c, 0x007ff062u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ff062 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ff065u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ff065 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ff06cu, 1u, 0x5eull, 0x0ull);
    {   /* 007ff06c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ff06du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ff06d LEAVE */
    s3_instruction(c, 0x007ff06eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007ff06e RET 0x8 */
}
void fn_007ff071(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ff071u, 5u, 0xabf814b8ull, 0x0ull);
    c->r[0] = 0xabf814u;  /* 007ff071 MOV EAX,0xabf814 */
    s3_instruction(c, 0x007ff076u, 5u, 0x261b1de8ull, 0x0ull);
    {   /* 007ff076 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff07bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ff07bu);
    s3_instruction(c, 0x007ff07bu, 1u, 0x56ull, 0x0ull);
    {   /* 007ff07b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff07cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 007ff07c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ff07fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007ff07f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff083u, 2u, 0xf685ull, 0x0ull);
    {   /* 007ff083 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff085u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ff091; }  /* 007ff085 JNE 0x7ff091 */
    s3_instruction(c, 0x007ff087u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007ff087 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff08cu, 5u, 0x260d53e8ull, 0x0ull);
    {   /* 007ff08c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff091u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ff091u);
L_007ff091: ;
    s3_instruction(c, 0x007ff091u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007ff091 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007ff093u, 5u, 0x40ff000068ull, 0x0ull);
    {   /* 007ff093 PUSH 0x40ff0000 */
        uint32_t v_ = 0x40ff0000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff098u, 2u, 0x206aull, 0x0ull);
    {   /* 007ff098 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff09au, 2u, 0x206aull, 0x0ull);
    {   /* 007ff09a PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff09cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 007ff09c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff09fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007ff09f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff0a2u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff0a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff0a3u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 007ff0a3 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7ff0a9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ff0a9u);
    s3_instruction(c, 0x007ff0a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 007ff0a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff0abu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ff0b9; }  /* 007ff0ab JGE 0x7ff0b9 */
    s3_instruction(c, 0x007ff0adu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007ff0ad PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff0b2u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff0b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff0b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff0b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff0b4u, 5u, 0x260d39e8ull, 0x0ull);
    {   /* 007ff0b4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff0b9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007ff0b9u);
L_007ff0b9: ;
    s3_instruction(c, 0x007ff0b9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007ff0b9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff0bdu, 2u, 0xf685ull, 0x0ull);
    {   /* 007ff0bd TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff0bfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff0c7; }  /* 007ff0bf JE 0x7ff0c7 */
    s3_instruction(c, 0x007ff0c1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007ff0c1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007ff0c3u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff0c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff0c4u, 3u, 0x850ffull, 0x0ull);
    {   /* 007ff0c4 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7ff0c7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ff0c7u);
L_007ff0c7: ;
    s3_instruction(c, 0x007ff0c7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ff0c7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ff0cau, 1u, 0x5eull, 0x0ull);
    {   /* 007ff0ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ff0cbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ff0cb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ff0d2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ff0d2 LEAVE */
    s3_instruction(c, 0x007ff0d3u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007ff0d3 RET 0xc */
}
static void body_007ff8dd(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7ff95bu: goto L_007ff95b;
    default: break;
    }
    s3_instruction(c, 0x007ff8ddu, 5u, 0xabfaaeb8ull, 0x0ull);
    c->r[0] = 0xabfaaeu;  /* 007ff8dd MOV EAX,0xabfaae */
    s3_instruction(c, 0x007ff8e2u, 5u, 0x2612b1e8ull, 0x0ull);
    {   /* 007ff8e2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff8e7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ff8e7u);
    s3_instruction(c, 0x007ff8e7u, 1u, 0x51ull, 0x0ull);
    {   /* 007ff8e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff8e8u, 1u, 0x57ull, 0x0ull);
    {   /* 007ff8e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff8e9u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007ff8e9 MOV EDI,ECX */
    s3_instruction(c, 0x007ff8ebu, 6u, 0x5d48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x5d4u));  /* 007ff8eb MOV ECX,dword ptr [EDI + 0x5d4] */
    s3_instruction(c, 0x007ff8f1u, 2u, 0xc985ull, 0x0ull);
    {   /* 007ff8f1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff8f3u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff907; }  /* 007ff8f3 JE 0x7ff907 */
    s3_instruction(c, 0x007ff8f5u, 5u, 0x1e07b5e8ull, 0x0ull);
    {   /* 007ff8f5 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff8fau);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007ff8fau);
    s3_instruction(c, 0x007ff8fau, 6u, 0x5d08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x5d0u);  /* 007ff8fa LEA ECX,dword ptr [EDI + 0x5d0] */
    s3_instruction(c, 0x007ff900u, 5u, 0x2263e8ull, 0x0ull);
    {   /* 007ff900 CALL 0x801b68 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff905u);
        CALL_FN(00801b68);
    }
    s3_verify_return(c, 0x007ff905u);
    s3_instruction(c, 0x007ff905u, 2u, 0x54ebull, 0x0ull);
    goto L_007ff95b;  /* 007ff905 JMP 0x7ff95b */
L_007ff907: ;
    s3_instruction(c, 0x007ff907u, 5u, 0x58068ull, 0x0ull);
    {   /* 007ff907 PUSH 0x580 */
        uint32_t v_ = 0x580u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff90cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007ff90c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007ff911u, 5u, 0xffc0374fe8ull, 0x0ull);
    {   /* 007ff911 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff916u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007ff916u);
    TAIL_FN2(007ff916); return;
L_007ff95b: ;
    s3_instruction(c, 0x007ff95bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ff95b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ff95eu, 1u, 0x5full, 0x0ull);
    {   /* 007ff95e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007ff95fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ff95f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ff966u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ff966 LEAVE */
    s3_instruction(c, 0x007ff967u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007ff967 RET */
}
void fn_007ff8dd(X86 *RECOMP_CTX c) { body_007ff8dd(c, 0u); }
void fn_007ff95b(X86 *RECOMP_CTX c) { body_007ff8dd(c, 0x7ff95bu); }
void fn_007ff916(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ff916u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007ff916 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007ff919u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007ff919 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff91du, 2u, 0xc085ull, 0x0ull);
    {   /* 007ff91d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff91fu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff949; }  /* 007ff91f JE 0x7ff949 */
    s3_instruction(c, 0x007ff921u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 007ff921 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007ff924u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff924 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff925u, 3u, 0x4778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x4u);  /* 007ff925 LEA ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007ff928u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007ff928 MOV ECX,ESI */
    s3_instruction(c, 0x007ff92au, 3u, 0x3050ffull, 0x0ull);
    {   /* 007ff92a CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x7ff92du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ff92du);
    s3_instruction(c, 0x007ff92du, 3u, 0x75c083ull, 0x0ull);
    {   /* 007ff92d ADD EAX,0x75 */
        uint32_t a_ = c->r[0], b_ = 0x75u;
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
    s3_instruction(c, 0x007ff930u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff930 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff931u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007ff931 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007ff933u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007ff933 MOV ECX,ESI */
    s3_instruction(c, 0x007ff935u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 007ff935 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7ff938u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ff938u);
    s3_instruction(c, 0x007ff938u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007ff938 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ff93bu, 5u, 0x8e2dull, 0x0ull);
    {   /* 007ff93b SUB EAX,0x8e */
        uint32_t a_ = c->r[0], b_ = 0x8eu;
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
    s3_instruction(c, 0x007ff940u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff940 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff941u, 5u, 0x22e8ull, 0x0ull);
    {   /* 007ff941 CALL 0x7ff968 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff946u);
        CALL_FN(007ff968);
    }
    s3_verify_return(c, 0x007ff946u);
    s3_instruction(c, 0x007ff946u, 1u, 0x5eull, 0x0ull);
    {   /* 007ff946 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ff947u, 2u, 0x2ebull, 0x0ull);
    goto L_007ff94b;  /* 007ff947 JMP 0x7ff94b */
L_007ff949: ;
    s3_instruction(c, 0x007ff949u, 2u, 0xc033ull, 0x0ull);
    {   /* 007ff949 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007ff94b: ;
    s3_instruction(c, 0x007ff94bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007ff94b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff94fu, 1u, 0x50ull, 0x0ull);
    {   /* 007ff94f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff950u, 6u, 0x5d08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x5d0u);  /* 007ff950 LEA ECX,dword ptr [EDI + 0x5d0] */
    s3_instruction(c, 0x007ff956u, 5u, 0x21a2e8ull, 0x0ull);
    {   /* 007ff956 CALL 0x801afd */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff95bu);
        CALL_FN(00801afd);
    }
    s3_verify_return(c, 0x007ff95bu);
    TAIL_FN(007ff95b); return;
}
void fn_007ff968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ff968u, 5u, 0xabfad9b8ull, 0x0ull);
    c->r[0] = 0xabfad9u;  /* 007ff968 MOV EAX,0xabfad9 */
    s3_instruction(c, 0x007ff96du, 5u, 0x261226e8ull, 0x0ull);
    {   /* 007ff96d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff972u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ff972u);
    s3_instruction(c, 0x007ff972u, 1u, 0x51ull, 0x0ull);
    {   /* 007ff972 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff973u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff973 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff974u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ff974 MOV ESI,ECX */
    s3_instruction(c, 0x007ff976u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007ff976 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007ff979u, 5u, 0x1dea05e8ull, 0x0ull);
    {   /* 007ff979 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff97eu);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x007ff97eu);
    s3_instruction(c, 0x007ff97eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007ff97e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff982u, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 007ff982 LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x007ff985u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 007ff985 MOV EAX,ECX */
    s3_instruction(c, 0x007ff987u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007ff987 NEG EAX */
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
    s3_instruction(c, 0x007ff989u, 3u, 0x94518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xffffff94u);  /* 007ff989 LEA EDX,dword ptr [ECX + -0x6c] */
    s3_instruction(c, 0x007ff98cu, 2u, 0xc01bull, 0x0ull);
    {   /* 007ff98c SBB EAX,EAX */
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
    s3_instruction(c, 0x007ff98eu, 2u, 0xc223ull, 0x0ull);
    {   /* 007ff98e AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff990u, 5u, 0xbf0e54a3ull, 0x0ull);
    wr32(0xbf0e54u, (uint32_t)(c->r[0]));  /* 007ff990 MOV dword ptr [0xbf0e54],EAX */
    s3_instruction(c, 0x007ff995u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007ff995 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007ff999u, 5u, 0xe5017e8ull, 0x0ull);
    {   /* 007ff999 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff99eu);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x007ff99eu);
    s3_instruction(c, 0x007ff99eu, 2u, 0x16aull, 0x0ull);
    {   /* 007ff99e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff9a0u, 2u, 0x6aull, 0x0ull);
    {   /* 007ff9a0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff9a2u, 2u, 0x16aull, 0x0ull);
    {   /* 007ff9a2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff9a4u, 2u, 0xa6aull, 0x0ull);
    {   /* 007ff9a4 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff9a6u, 5u, 0xad68ull, 0x0ull);
    {   /* 007ff9a6 PUSH 0xad */
        uint32_t v_ = 0xadu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff9abu, 5u, 0x8f68ull, 0x0ull);
    {   /* 007ff9ab PUSH 0x8f */
        uint32_t v_ = 0x8fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff9b0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007ff9b0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff9b3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007ff9b3 MOV ECX,ESI */
    s3_instruction(c, 0x007ff9b5u, 3u, 0x875ffull, 0x0ull);
    {   /* 007ff9b5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff9b8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007ff9b8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007ff9bcu, 6u, 0xb38b8c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38b8cu));  /* 007ff9bc MOV dword ptr [ESI],0xb38b8c */
    s3_instruction(c, 0x007ff9c2u, 7u, 0xb38b400446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb38b40u));  /* 007ff9c2 MOV dword ptr [ESI + 0x4],0xb38b40 */
    s3_instruction(c, 0x007ff9c9u, 7u, 0xb38b3c0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb38b3cu));  /* 007ff9c9 MOV dword ptr [ESI + 0x8],0xb38b3c */
    s3_instruction(c, 0x007ff9d0u, 5u, 0x1deafde8ull, 0x0ull);
    {   /* 007ff9d0 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff9d5u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x007ff9d5u);
    s3_instruction(c, 0x007ff9d5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ff9d5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ff9d8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007ff9d8 MOV EAX,ESI */
    s3_instruction(c, 0x007ff9dau, 1u, 0x5eull, 0x0ull);
    {   /* 007ff9da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ff9dbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ff9db MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ff9e2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ff9e2 LEAVE */
    s3_instruction(c, 0x007ff9e3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007ff9e3 RET 0x8 */
}
static void body_007ffa84(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7ffb0au: goto L_007ffb0a;
    default: break;
    }
    s3_instruction(c, 0x007ffa84u, 5u, 0xabfb1ab8ull, 0x0ull);
    c->r[0] = 0xabfb1au;  /* 007ffa84 MOV EAX,0xabfb1a */
    s3_instruction(c, 0x007ffa89u, 5u, 0x26110ae8ull, 0x0ull);
    {   /* 007ffa89 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffa8eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ffa8eu);
    s3_instruction(c, 0x007ffa8eu, 1u, 0x51ull, 0x0ull);
    {   /* 007ffa8e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffa8fu, 1u, 0x57ull, 0x0ull);
    {   /* 007ffa8f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffa90u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007ffa90 MOV EDI,ECX */
    s3_instruction(c, 0x007ffa92u, 6u, 0x5b4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x5b4u));  /* 007ffa92 MOV EAX,dword ptr [EDI + 0x5b4] */
    s3_instruction(c, 0x007ffa98u, 2u, 0xc085ull, 0x0ull);
    {   /* 007ffa98 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffa9au, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ffaaa; }  /* 007ffa9a JE 0x7ffaaa */
    s3_instruction(c, 0x007ffa9cu, 5u, 0x76e8ull, 0x0ull);
    {   /* 007ffa9c CALL 0x7ffb17 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffaa1u);
        CALL_FN(007ffb17);
    }
    s3_verify_return(c, 0x007ffaa1u);
    s3_instruction(c, 0x007ffaa1u, 7u, 0x5a4a783ull, 0x0ull);
    {   /* 007ffaa1 AND dword ptr [EDI + 0x5a4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x5a4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffaa8u, 2u, 0x60ebull, 0x0ull);
    goto L_007ffb0a;  /* 007ffaa8 JMP 0x7ffb0a */
L_007ffaaa: ;
    s3_instruction(c, 0x007ffaaau, 5u, 0x5b068ull, 0x0ull);
    {   /* 007ffaaa PUSH 0x5b0 */
        uint32_t v_ = 0x5b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffaafu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007ffaaf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007ffab4u, 5u, 0xffc035ace8ull, 0x0ull);
    {   /* 007ffab4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffab9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007ffab9u);
    TAIL_FN2(007ffab9); return;
L_007ffb0a: ;
    s3_instruction(c, 0x007ffb0au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ffb0a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ffb0du, 1u, 0x5full, 0x0ull);
    {   /* 007ffb0d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007ffb0eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ffb0e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ffb15u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ffb15 LEAVE */
    s3_instruction(c, 0x007ffb16u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007ffb16 RET */
}
void fn_007ffa84(X86 *RECOMP_CTX c) { body_007ffa84(c, 0u); }
void fn_007ffb0a(X86 *RECOMP_CTX c) { body_007ffa84(c, 0x7ffb0au); }
void fn_007ffab9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ffab9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007ffab9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007ffabcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007ffabc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffac0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007ffac0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffac2u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ffae7; }  /* 007ffac2 JE 0x7ffae7 */
    s3_instruction(c, 0x007ffac4u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 007ffac4 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007ffac7u, 1u, 0x56ull, 0x0ull);
    {   /* 007ffac7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffac8u, 3u, 0x4778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x4u);  /* 007ffac8 LEA ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x007ffacbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007ffacb MOV ECX,ESI */
    s3_instruction(c, 0x007ffacdu, 3u, 0x3050ffull, 0x0ull);
    {   /* 007ffacd CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x7ffad0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ffad0u);
    s3_instruction(c, 0x007ffad0u, 3u, 0x7bc083ull, 0x0ull);
    {   /* 007ffad0 ADD EAX,0x7b */
        uint32_t a_ = c->r[0], b_ = 0x7bu;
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
    s3_instruction(c, 0x007ffad3u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffad3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffad4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007ffad4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007ffad6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007ffad6 MOV ECX,ESI */
    s3_instruction(c, 0x007ffad8u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 007ffad8 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7ffadbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ffadbu);
    s3_instruction(c, 0x007ffadbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007ffadb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ffadeu, 1u, 0x50ull, 0x0ull);
    {   /* 007ffade PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffadfu, 5u, 0xffffe7b5e8ull, 0x0ull);
    {   /* 007ffadf CALL 0x7fe299 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffae4u);
        CALL_FN(007fe299);
    }
    s3_verify_return(c, 0x007ffae4u);
    s3_instruction(c, 0x007ffae4u, 1u, 0x5eull, 0x0ull);
    {   /* 007ffae4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ffae5u, 2u, 0x2ebull, 0x0ull);
    goto L_007ffae9;  /* 007ffae5 JMP 0x7ffae9 */
L_007ffae7: ;
    s3_instruction(c, 0x007ffae7u, 2u, 0xc033ull, 0x0ull);
    {   /* 007ffae7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007ffae9: ;
    s3_instruction(c, 0x007ffae9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007ffae9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffaedu, 1u, 0x50ull, 0x0ull);
    {   /* 007ffaed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffaeeu, 6u, 0x5b08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x5b0u);  /* 007ffaee LEA ECX,dword ptr [EDI + 0x5b0] */
    s3_instruction(c, 0x007ffaf4u, 5u, 0x1fbae8ull, 0x0ull);
    {   /* 007ffaf4 CALL 0x801ab3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffaf9u);
        CALL_FN(00801ab3);
    }
    s3_verify_return(c, 0x007ffaf9u);
    s3_instruction(c, 0x007ffaf9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007ffaf9 MOV ECX,EDI */
    s3_instruction(c, 0x007ffafbu, 5u, 0x17e8ull, 0x0ull);
    {   /* 007ffafb CALL 0x7ffb17 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffb00u);
        CALL_FN(007ffb17);
    }
    s3_verify_return(c, 0x007ffb00u);
    s3_instruction(c, 0x007ffb00u, 10u, 0x1000005a487c7ull, 0x0ull);
    wr32((c->r[7] + 0x5a4u), (uint32_t)(0x1u));  /* 007ffb00 MOV dword ptr [EDI + 0x5a4],0x1 */
    TAIL_FN(007ffb0a); return;
}
void fn_007ffb17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ffb17u, 5u, 0xabfb84b8ull, 0x0ull);
    c->r[0] = 0xabfb84u;  /* 007ffb17 MOV EAX,0xabfb84 */
    s3_instruction(c, 0x007ffb1cu, 5u, 0x261077e8ull, 0x0ull);
    {   /* 007ffb1c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffb21u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ffb21u);
    s3_instruction(c, 0x007ffb21u, 3u, 0x48ec83ull, 0x0ull);
    {   /* 007ffb21 SUB ESP,0x48 */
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
    s3_instruction(c, 0x007ffb24u, 1u, 0x53ull, 0x0ull);
    {   /* 007ffb24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffb25u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007ffb25 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007ffb28u, 6u, 0x5b4898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x5b4u));  /* 007ffb28 MOV ECX,dword ptr [ECX + 0x5b4] */
    s3_instruction(c, 0x007ffb2eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007ffb2e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffb30u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007ffb30 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffb32u, 1u, 0x56ull, 0x0ull);
    {   /* 007ffb32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffb33u, 1u, 0x57ull, 0x0ull);
    {   /* 007ffb33 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffb34u, 6u, 0x2e0840full, 0x0ull);
    if (c->eflags_zf) { goto L_007ffe1a; }  /* 007ffb34 JE 0x7ffe1a */
    s3_instruction(c, 0x007ffb3au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007ffb3a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ffb3du, 1u, 0x50ull, 0x0ull);
    {   /* 007ffb3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffb3eu, 5u, 0xffc26ac1e8ull, 0x0ull);
    {   /* 007ffb3e CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffb43u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x007ffb43u);
    s3_instruction(c, 0x007ffb43u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 007ffb43 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007ffb46u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007ffb46 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007ffb49u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 007ffb49 MOV EDI,0x80004003 */
    s3_instruction(c, 0x007ffb4eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ffb56; }  /* 007ffb4e JNE 0x7ffb56 */
    s3_instruction(c, 0x007ffb50u, 1u, 0x57ull, 0x0ull);
    {   /* 007ffb50 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffb51u, 5u, 0x26028ee8ull, 0x0ull);
    {   /* 007ffb51 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffb56u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ffb56u);
L_007ffb56: ;
    s3_instruction(c, 0x007ffb56u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007ffb56 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ffb59u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007ffb59 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007ffb5cu, 1u, 0x50ull, 0x0ull);
    {   /* 007ffb5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffb5du, 5u, 0xffc410f2e8ull, 0x0ull);
    {   /* 007ffb5d CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffb62u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x007ffb62u);
    s3_instruction(c, 0x007ffb62u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007ffb62 MOV ESI,EAX */
    s3_instruction(c, 0x007ffb64u, 2u, 0x1e39ull, 0x0ull);
    {   /* 007ffb64 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x007ffb66u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007ffb66 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007ffb6au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ffb72; }  /* 007ffb6a JNE 0x7ffb72 */
    s3_instruction(c, 0x007ffb6cu, 1u, 0x57ull, 0x0ull);
    {   /* 007ffb6c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffb6du, 5u, 0x260272e8ull, 0x0ull);
    {   /* 007ffb6d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffb72u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ffb72u);
L_007ffb72: ;
    s3_instruction(c, 0x007ffb72u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007ffb72 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007ffb74u, 5u, 0xffc25f76e8ull, 0x0ull);
    {   /* 007ffb74 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffb79u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x007ffb79u);
    s3_instruction(c, 0x007ffb79u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007ffb79 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffb7du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007ffb7d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007ffb80u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007ffb80 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007ffb83u, 5u, 0xffc15b16e8ull, 0x0ull);
    {   /* 007ffb83 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffb88u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x007ffb88u);
    s3_instruction(c, 0x007ffb88u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 007ffb88 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007ffb8bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ffb93; }  /* 007ffb8b JNE 0x7ffb93 */
    s3_instruction(c, 0x007ffb8du, 1u, 0x57ull, 0x0ull);
    {   /* 007ffb8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffb8eu, 5u, 0x260251e8ull, 0x0ull);
    {   /* 007ffb8e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffb93u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ffb93u);
L_007ffb93: ;
    s3_instruction(c, 0x007ffb93u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007ffb93 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ffb96u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007ffb96 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007ffb99u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffb99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffb9au, 5u, 0xffc410b5e8ull, 0x0ull);
    {   /* 007ffb9a CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffb9fu);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x007ffb9fu);
    s3_instruction(c, 0x007ffb9fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007ffb9f MOV ESI,EAX */
    s3_instruction(c, 0x007ffba1u, 2u, 0x1e39ull, 0x0ull);
    {   /* 007ffba1 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x007ffba3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007ffba3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007ffba7u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ffbaf; }  /* 007ffba7 JNE 0x7ffbaf */
    s3_instruction(c, 0x007ffba9u, 1u, 0x57ull, 0x0ull);
    {   /* 007ffba9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffbaau, 5u, 0x260235e8ull, 0x0ull);
    {   /* 007ffbaa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffbafu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ffbafu);
L_007ffbaf: ;
    s3_instruction(c, 0x007ffbafu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007ffbaf MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007ffbb1u, 5u, 0xffc25f60e8ull, 0x0ull);
    {   /* 007ffbb1 CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffbb6u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x007ffbb6u);
    s3_instruction(c, 0x007ffbb6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007ffbb6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffbbau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007ffbba LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007ffbbdu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007ffbbd MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007ffbc0u, 5u, 0xffc15ad9e8ull, 0x0ull);
    {   /* 007ffbc0 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffbc5u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x007ffbc5u);
    s3_instruction(c, 0x007ffbc5u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 007ffbc5 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007ffbc8u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ffbd0; }  /* 007ffbc8 JNE 0x7ffbd0 */
    s3_instruction(c, 0x007ffbcau, 1u, 0x57ull, 0x0ull);
    {   /* 007ffbca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffbcbu, 5u, 0x260214e8ull, 0x0ull);
    {   /* 007ffbcb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffbd0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ffbd0u);
L_007ffbd0: ;
    s3_instruction(c, 0x007ffbd0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007ffbd0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ffbd3u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007ffbd3 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007ffbd6u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffbd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffbd7u, 5u, 0xffc41078e8ull, 0x0ull);
    {   /* 007ffbd7 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffbdcu);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x007ffbdcu);
    s3_instruction(c, 0x007ffbdcu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007ffbdc MOV ESI,EAX */
    s3_instruction(c, 0x007ffbdeu, 2u, 0x1e39ull, 0x0ull);
    {   /* 007ffbde CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x007ffbe0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007ffbe0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007ffbe4u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ffbec; }  /* 007ffbe4 JNE 0x7ffbec */
    s3_instruction(c, 0x007ffbe6u, 1u, 0x57ull, 0x0ull);
    {   /* 007ffbe6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffbe7u, 5u, 0x2601f8e8ull, 0x0ull);
    {   /* 007ffbe7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffbecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ffbecu);
L_007ffbec: ;
    s3_instruction(c, 0x007ffbecu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007ffbec MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007ffbeeu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007ffbee LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007ffbf1u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffbf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffbf2u, 5u, 0xffc41eaae8ull, 0x0ull);
    {   /* 007ffbf2 CALL 0x441aa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffbf7u);
        recomp_call(c, 0x441aa1u);
    }
    s3_verify_return(c, 0x007ffbf7u);
    s3_instruction(c, 0x007ffbf7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007ffbf7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007ffbfau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007ffbfa MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007ffbfeu, 5u, 0xffc15a9be8ull, 0x0ull);
    {   /* 007ffbfe CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffc03u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x007ffc03u);
    s3_instruction(c, 0x007ffc03u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 007ffc03 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007ffc06u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ffc0e; }  /* 007ffc06 JNE 0x7ffc0e */
    s3_instruction(c, 0x007ffc08u, 1u, 0x57ull, 0x0ull);
    {   /* 007ffc08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffc09u, 5u, 0x2601d6e8ull, 0x0ull);
    {   /* 007ffc09 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffc0eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ffc0eu);
L_007ffc0e: ;
    s3_instruction(c, 0x007ffc0eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007ffc0e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ffc11u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007ffc11 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007ffc14u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffc14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffc15u, 5u, 0xffc4103ae8ull, 0x0ull);
    {   /* 007ffc15 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffc1au);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x007ffc1au);
    s3_instruction(c, 0x007ffc1au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007ffc1a MOV ESI,EAX */
    s3_instruction(c, 0x007ffc1cu, 2u, 0x1e39ull, 0x0ull);
    {   /* 007ffc1c CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x007ffc1eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007ffc1e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007ffc22u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ffc2a; }  /* 007ffc22 JNE 0x7ffc2a */
    s3_instruction(c, 0x007ffc24u, 1u, 0x57ull, 0x0ull);
    {   /* 007ffc24 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffc25u, 5u, 0x2601bae8ull, 0x0ull);
    {   /* 007ffc25 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffc2au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ffc2au);
L_007ffc2a: ;
    s3_instruction(c, 0x007ffc2au, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 007ffc2a MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x007ffc2cu, 5u, 0xbf0b70beull, 0x0ull);
    c->r[6] = 0xbf0b70u;  /* 007ffc2c MOV ESI,0xbf0b70 */
    s3_instruction(c, 0x007ffc31u, 3u, 0xbc7d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffbcu);  /* 007ffc31 LEA EDI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007ffc34u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007ffc34 MOVSD */
    s3_instruction(c, 0x007ffc35u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007ffc35 MOVSD */
    s3_instruction(c, 0x007ffc36u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007ffc36 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007ffc38u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007ffc38 MOVSD */
    s3_instruction(c, 0x007ffc39u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007ffc39 MOVSD */
    s3_instruction(c, 0x007ffc3au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007ffc3a SUB ESP,0x10 */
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
    s3_instruction(c, 0x007ffc3du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007ffc3d MOV EDI,ESP */
    s3_instruction(c, 0x007ffc3fu, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 007ffc3f LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007ffc42u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007ffc42 MOVSD */
    s3_instruction(c, 0x007ffc43u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007ffc43 MOVSD */
    s3_instruction(c, 0x007ffc44u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007ffc44 MOVSD */
    s3_instruction(c, 0x007ffc45u, 1u, 0x53ull, 0x0ull);
    {   /* 007ffc45 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffc46u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007ffc46 MOVSD */
    s3_instruction(c, 0x007ffc47u, 3u, 0x6450ffull, 0x0ull);
    {   /* 007ffc47 CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x7ffc4au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ffc4au);
    s3_instruction(c, 0x007ffc4au, 2u, 0xc085ull, 0x0ull);
    {   /* 007ffc4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffc4cu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ffc5a; }  /* 007ffc4c JGE 0x7ffc5a */
    s3_instruction(c, 0x007ffc4eu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007ffc4e PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffc53u, 1u, 0x53ull, 0x0ull);
    {   /* 007ffc53 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffc54u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffc54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffc55u, 5u, 0x260198e8ull, 0x0ull);
    {   /* 007ffc55 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffc5au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007ffc5au);
L_007ffc5a: ;
    s3_instruction(c, 0x007ffc5au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007ffc5a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007ffc5du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007ffc5d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007ffc61u, 5u, 0xffc15a38e8ull, 0x0ull);
    {   /* 007ffc61 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffc66u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x007ffc66u);
    s3_instruction(c, 0x007ffc66u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007ffc66 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007ffc69u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffc69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffc6au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007ffc6a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ffc6du, 5u, 0xffc28589e8ull, 0x0ull);
    {   /* 007ffc6d CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffc72u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x007ffc72u);
    s3_instruction(c, 0x007ffc72u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ffc72 MOV ECX,EAX */
    s3_instruction(c, 0x007ffc74u, 5u, 0xffc40fdbe8ull, 0x0ull);
    {   /* 007ffc74 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffc79u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x007ffc79u);
    s3_instruction(c, 0x007ffc79u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 007ffc79 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007ffc7cu, 1u, 0x51ull, 0x0ull);
    {   /* 007ffc7c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffc7du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ffc7d MOV ECX,EAX */
    s3_instruction(c, 0x007ffc7fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007ffc7f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007ffc83u, 5u, 0xffc32f72e8ull, 0x0ull);
    {   /* 007ffc83 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffc88u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x007ffc88u);
    s3_instruction(c, 0x007ffc88u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ffc88 MOV ECX,EAX */
    s3_instruction(c, 0x007ffc8au, 5u, 0xffc3780ee8ull, 0x0ull);
    {   /* 007ffc8a CALL 0x43749d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffc8fu);
        recomp_call(c, 0x43749du);
    }
    s3_verify_return(c, 0x007ffc8fu);
    s3_instruction(c, 0x007ffc8fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007ffc8f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007ffc92u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007ffc92 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007ffc96u, 5u, 0xffc15a03e8ull, 0x0ull);
    {   /* 007ffc96 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffc9bu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x007ffc9bu);
    s3_instruction(c, 0x007ffc9bu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007ffc9b MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007ffca0u, 1u, 0x56ull, 0x0ull);
    {   /* 007ffca0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffca1u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007ffca1 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007ffca4u, 5u, 0xffc26edce8ull, 0x0ull);
    {   /* 007ffca4 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffca9u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x007ffca9u);
    s3_instruction(c, 0x007ffca9u, 1u, 0x56ull, 0x0ull);
    {   /* 007ffca9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffcaau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007ffcaa LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007ffcadu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007ffcad MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007ffcb1u, 5u, 0xffc26ecfe8ull, 0x0ull);
    {   /* 007ffcb1 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffcb6u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x007ffcb6u);
    s3_instruction(c, 0x007ffcb6u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007ffcb6 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007ffcb9u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffcb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffcbau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007ffcba LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ffcbdu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007ffcbd MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007ffcc1u, 5u, 0xffc28535e8ull, 0x0ull);
    {   /* 007ffcc1 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffcc6u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x007ffcc6u);
    s3_instruction(c, 0x007ffcc6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ffcc6 MOV ECX,EAX */
    s3_instruction(c, 0x007ffcc8u, 5u, 0xffc40f87e8ull, 0x0ull);
    {   /* 007ffcc8 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffccdu);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x007ffccdu);
    s3_instruction(c, 0x007ffccdu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007ffccd LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007ffcd0u, 1u, 0x51ull, 0x0ull);
    {   /* 007ffcd0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffcd1u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007ffcd1 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007ffcd4u, 1u, 0x51ull, 0x0ull);
    {   /* 007ffcd4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffcd5u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 007ffcd5 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffcd8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ffcd8 MOV ECX,EAX */
    s3_instruction(c, 0x007ffcdau, 3u, 0xe875ffull, 0x0ull);
    {   /* 007ffcda PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffcddu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007ffcdd MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007ffce1u, 5u, 0xffc32f14e8ull, 0x0ull);
    {   /* 007ffce1 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffce6u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x007ffce6u);
    s3_instruction(c, 0x007ffce6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ffce6 MOV ECX,EAX */
    s3_instruction(c, 0x007ffce8u, 5u, 0xffc32f40e8ull, 0x0ull);
    {   /* 007ffce8 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffcedu);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x007ffcedu);
    s3_instruction(c, 0x007ffcedu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007ffced LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007ffcf0u, 5u, 0xffc159a9e8ull, 0x0ull);
    {   /* 007ffcf0 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffcf5u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x007ffcf5u);
    s3_instruction(c, 0x007ffcf5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007ffcf5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007ffcf8u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffcf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffcf9u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007ffcf9 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007ffcfdu, 5u, 0xffc02c1be8ull, 0x0ull);
    {   /* 007ffcfd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffd02u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ffd02u);
    s3_instruction(c, 0x007ffd02u, 2u, 0xc085ull, 0x0ull);
    {   /* 007ffd02 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffd04u, 1u, 0x59ull, 0x0ull);
    {   /* 007ffd04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ffd05u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ffd0d; }  /* 007ffd05 JGE 0x7ffd0d */
    s3_instruction(c, 0x007ffd07u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffd07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffd08u, 5u, 0x2600d7e8ull, 0x0ull);
    {   /* 007ffd08 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffd0du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ffd0du);
L_007ffd0d: ;
    s3_instruction(c, 0x007ffd0du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007ffd0d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007ffd10u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffd10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffd11u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007ffd11 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007ffd15u, 5u, 0xffc02c03e8ull, 0x0ull);
    {   /* 007ffd15 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffd1au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ffd1au);
    s3_instruction(c, 0x007ffd1au, 2u, 0xc085ull, 0x0ull);
    {   /* 007ffd1a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffd1cu, 1u, 0x59ull, 0x0ull);
    {   /* 007ffd1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ffd1du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ffd25; }  /* 007ffd1d JGE 0x7ffd25 */
    s3_instruction(c, 0x007ffd1fu, 1u, 0x50ull, 0x0ull);
    {   /* 007ffd1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffd20u, 5u, 0x2600bfe8ull, 0x0ull);
    {   /* 007ffd20 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffd25u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ffd25u);
L_007ffd25: ;
    s3_instruction(c, 0x007ffd25u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007ffd25 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007ffd28u, 3u, 0x4788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x4u);  /* 007ffd28 LEA EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007ffd2bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007ffd2b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007ffd2du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007ffd2d MOV ECX,EDI */
    s3_instruction(c, 0x007ffd2fu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 007ffd2f CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7ffd32u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ffd32u);
    s3_instruction(c, 0x007ffd32u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 007ffd32 MOV EBX,EAX */
    s3_instruction(c, 0x007ffd34u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007ffd34 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007ffd37u, 6u, 0x5c0808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x5c0u));  /* 007ffd37 MOV EAX,dword ptr [EAX + 0x5c0] */
    s3_instruction(c, 0x007ffd3du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007ffd3d NEG EAX */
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
    s3_instruction(c, 0x007ffd3fu, 2u, 0xc01bull, 0x0ull);
    {   /* 007ffd3f SBB EAX,EAX */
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
    s3_instruction(c, 0x007ffd41u, 5u, 0xffffff5425ull, 0x0ull);
    {   /* 007ffd41 AND EAX,0xffffff54 */
        uint32_t r_ = (c->r[0] & 0xffffff54u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffd46u, 5u, 0xac05ull, 0x0ull);
    {   /* 007ffd46 ADD EAX,0xac */
        uint32_t a_ = c->r[0], b_ = 0xacu;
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
    s3_instruction(c, 0x007ffd4bu, 2u, 0xd803ull, 0x0ull);
    {   /* 007ffd4b ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x007ffd4du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007ffd4d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007ffd50u, 2u, 0xc32bull, 0x0ull);
    {   /* 007ffd50 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x007ffd52u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffd52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffd53u, 5u, 0x261cdbe8ull, 0x0ull);
    {   /* 007ffd53 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffd58u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x007ffd58u);
    s3_instruction(c, 0x007ffd58u, 1u, 0x59ull, 0x0ull);
    {   /* 007ffd58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ffd59u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007ffd59 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007ffd5cu, 6u, 0x5c48189ull, 0x0ull);
    wr32((c->r[1] + 0x5c4u), (uint32_t)(c->r[0]));  /* 007ffd5c MOV dword ptr [ECX + 0x5c4],EAX */
    s3_instruction(c, 0x007ffd62u, 1u, 0x56ull, 0x0ull);
    {   /* 007ffd62 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffd63u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007ffd63 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007ffd66u, 5u, 0xffc26e1ae8ull, 0x0ull);
    {   /* 007ffd66 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffd6bu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x007ffd6bu);
    s3_instruction(c, 0x007ffd6bu, 2u, 0x36aull, 0x0ull);
    {   /* 007ffd6b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffd6du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007ffd6d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ffd70u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007ffd70 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007ffd74u, 5u, 0xffc28482e8ull, 0x0ull);
    {   /* 007ffd74 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffd79u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x007ffd79u);
    s3_instruction(c, 0x007ffd79u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ffd79 MOV ECX,EAX */
    s3_instruction(c, 0x007ffd7bu, 5u, 0xffc376f6e8ull, 0x0ull);
    {   /* 007ffd7b CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffd80u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x007ffd80u);
    s3_instruction(c, 0x007ffd80u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 007ffd80 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007ffd83u, 6u, 0x5c48603ull, 0x0ull);
    {   /* 007ffd83 ADD EAX,dword ptr [ESI + 0x5c4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x5c4u));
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
    s3_instruction(c, 0x007ffd89u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007ffd89 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007ffd8cu, 1u, 0x50ull, 0x0ull);
    {   /* 007ffd8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffd8du, 5u, 0xffc24dffe8ull, 0x0ull);
    {   /* 007ffd8d CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffd92u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x007ffd92u);
    s3_instruction(c, 0x007ffd92u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007ffd92 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007ffd95u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffd95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffd96u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007ffd96 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007ffd99u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffd99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffd9au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007ffd9a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007ffd9cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007ffd9c MOV ECX,EDI */
    s3_instruction(c, 0x007ffd9eu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007ffd9e MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007ffda2u, 3u, 0x3050ffull, 0x0ull);
    {   /* 007ffda2 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x7ffda5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ffda5u);
    s3_instruction(c, 0x007ffda5u, 3u, 0x7bc083ull, 0x0ull);
    {   /* 007ffda5 ADD EAX,0x7b */
        uint32_t a_ = c->r[0], b_ = 0x7bu;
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
    s3_instruction(c, 0x007ffda8u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffda8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffda9u, 1u, 0x53ull, 0x0ull);
    {   /* 007ffda9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffdaau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007ffdaa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ffdadu, 5u, 0xffc28449e8ull, 0x0ull);
    {   /* 007ffdad CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffdb2u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x007ffdb2u);
    s3_instruction(c, 0x007ffdb2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ffdb2 MOV ECX,EAX */
    s3_instruction(c, 0x007ffdb4u, 5u, 0xffc32e74e8ull, 0x0ull);
    {   /* 007ffdb4 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffdb9u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x007ffdb9u);
    s3_instruction(c, 0x007ffdb9u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 007ffdb9 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007ffdbcu, 1u, 0x50ull, 0x0ull);
    {   /* 007ffdbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffdbdu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007ffdbd MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007ffdc1u, 5u, 0xffc02b57e8ull, 0x0ull);
    {   /* 007ffdc1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffdc6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ffdc6u);
    s3_instruction(c, 0x007ffdc6u, 2u, 0xc085ull, 0x0ull);
    {   /* 007ffdc6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffdc8u, 1u, 0x59ull, 0x0ull);
    {   /* 007ffdc8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ffdc9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ffdd1; }  /* 007ffdc9 JGE 0x7ffdd1 */
    s3_instruction(c, 0x007ffdcbu, 1u, 0x50ull, 0x0ull);
    {   /* 007ffdcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffdccu, 5u, 0x260013e8ull, 0x0ull);
    {   /* 007ffdcc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffdd1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ffdd1u);
L_007ffdd1: ;
    s3_instruction(c, 0x007ffdd1u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007ffdd1 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007ffdd4u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffdd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffdd5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007ffdd5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007ffdd9u, 5u, 0xffc02b3fe8ull, 0x0ull);
    {   /* 007ffdd9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffddeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ffddeu);
    s3_instruction(c, 0x007ffddeu, 2u, 0xc085ull, 0x0ull);
    {   /* 007ffdde TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffde0u, 1u, 0x59ull, 0x0ull);
    {   /* 007ffde0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ffde1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ffde9; }  /* 007ffde1 JGE 0x7ffde9 */
    s3_instruction(c, 0x007ffde3u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffde3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffde4u, 5u, 0x25fffbe8ull, 0x0ull);
    {   /* 007ffde4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffde9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ffde9u);
L_007ffde9: ;
    s3_instruction(c, 0x007ffde9u, 2u, 0xc033ull, 0x0ull);
    {   /* 007ffde9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffdebu, 6u, 0x5c08639ull, 0x0ull);
    {   /* 007ffdeb CMP dword ptr [ESI + 0x5c0],EAX */
        uint32_t ad_ = (c->r[6] + 0x5c0u);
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
    s3_instruction(c, 0x007ffdf1u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007ffdf1 SETE AL */
    s3_instruction(c, 0x007ffdf4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007ffdf4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffdf8u, 6u, 0x5c08689ull, 0x0ull);
    wr32((c->r[6] + 0x5c0u), (uint32_t)(c->r[0]));  /* 007ffdf8 MOV dword ptr [ESI + 0x5c0],EAX */
    s3_instruction(c, 0x007ffdfeu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007ffdfe LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007ffe01u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffe01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffe02u, 5u, 0xffc02b16e8ull, 0x0ull);
    {   /* 007ffe02 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffe07u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ffe07u);
    s3_instruction(c, 0x007ffe07u, 2u, 0xc085ull, 0x0ull);
    {   /* 007ffe07 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffe09u, 1u, 0x59ull, 0x0ull);
    {   /* 007ffe09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ffe0au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ffe12; }  /* 007ffe0a JGE 0x7ffe12 */
    s3_instruction(c, 0x007ffe0cu, 1u, 0x50ull, 0x0ull);
    {   /* 007ffe0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffe0du, 5u, 0x25ffd2e8ull, 0x0ull);
    {   /* 007ffe0d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffe12u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ffe12u);
L_007ffe12: ;
    s3_instruction(c, 0x007ffe12u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007ffe12 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ffe15u, 5u, 0xffc158abe8ull, 0x0ull);
    {   /* 007ffe15 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffe1au);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x007ffe1au);
L_007ffe1a: ;
    s3_instruction(c, 0x007ffe1au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ffe1a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ffe1du, 1u, 0x5full, 0x0ull);
    {   /* 007ffe1d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007ffe1eu, 1u, 0x5eull, 0x0ull);
    {   /* 007ffe1e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ffe1fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ffe1f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ffe26u, 1u, 0x5bull, 0x0ull);
    {   /* 007ffe26 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007ffe27u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ffe27 LEAVE */
    s3_instruction(c, 0x007ffe28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007ffe28 RET */
}
void fn_007ffe29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ffe29u, 1u, 0x56ull, 0x0ull);
    {   /* 007ffe29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffe2au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ffe2a MOV ESI,ECX */
    s3_instruction(c, 0x007ffe2cu, 7u, 0x5a4be83ull, 0x0ull);
    {   /* 007ffe2c CMP dword ptr [ESI + 0x5a4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5a4u);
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
    s3_instruction(c, 0x007ffe33u, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ffe61; }  /* 007ffe33 JNE 0x7ffe61 */
    s3_instruction(c, 0x007ffe35u, 7u, 0x5c0be83ull, 0x0ull);
    {   /* 007ffe35 CMP dword ptr [ESI + 0x5c0],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5c0u);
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
    s3_instruction(c, 0x007ffe3cu, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ffe61; }  /* 007ffe3c JNE 0x7ffe61 */
    s3_instruction(c, 0x007ffe3eu, 7u, 0xe2000005c48683ull, 0x0ull);
    {   /* 007ffe3e ADD dword ptr [ESI + 0x5c4],-0x1e */
        uint32_t ad_ = (c->r[6] + 0x5c4u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x007ffe45u, 2u, 0x1a79ull, 0x0ull);
    if (!c->eflags_sf) { goto L_007ffe61; }  /* 007ffe45 JNS 0x7ffe61 */
    s3_instruction(c, 0x007ffe47u, 6u, 0x5b48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b4u));  /* 007ffe47 MOV ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x007ffe4du, 2u, 0xc985ull, 0x0ull);
    {   /* 007ffe4d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffe4fu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ffe61; }  /* 007ffe4f JE 0x7ffe61 */
    s3_instruction(c, 0x007ffe51u, 5u, 0x1e0259e8ull, 0x0ull);
    {   /* 007ffe51 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffe56u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007ffe56u);
    s3_instruction(c, 0x007ffe56u, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 007ffe56 LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x007ffe5cu, 5u, 0x1cf1e8ull, 0x0ull);
    {   /* 007ffe5c CALL 0x801b52 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffe61u);
        CALL_FN(00801b52);
    }
    s3_verify_return(c, 0x007ffe61u);
L_007ffe61: ;
    s3_instruction(c, 0x007ffe61u, 1u, 0x5eull, 0x0ull);
    {   /* 007ffe61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ffe62u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007ffe62 RET */
}
void fn_007ffe73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ffe73u, 5u, 0xabfbfcb8ull, 0x0ull);
    c->r[0] = 0xabfbfcu;  /* 007ffe73 MOV EAX,0xabfbfc */
    s3_instruction(c, 0x007ffe78u, 5u, 0x260d1be8ull, 0x0ull);
    {   /* 007ffe78 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffe7du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ffe7du);
    s3_instruction(c, 0x007ffe7du, 3u, 0x50ec83ull, 0x0ull);
    {   /* 007ffe7d SUB ESP,0x50 */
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
    s3_instruction(c, 0x007ffe80u, 1u, 0x53ull, 0x0ull);
    {   /* 007ffe80 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffe81u, 1u, 0x56ull, 0x0ull);
    {   /* 007ffe81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffe82u, 1u, 0x57ull, 0x0ull);
    {   /* 007ffe82 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffe83u, 2u, 0xff33ull, 0x0ull);
    {   /* 007ffe83 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffe85u, 1u, 0x57ull, 0x0ull);
    {   /* 007ffe85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffe86u, 1u, 0x57ull, 0x0ull);
    {   /* 007ffe86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffe87u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 007ffe87 MOV EBX,ECX */
    s3_instruction(c, 0x007ffe89u, 1u, 0x51ull, 0x0ull);
    {   /* 007ffe89 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffe8au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007ffe8a MOV EAX,ESP */
    s3_instruction(c, 0x007ffe8cu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007ffe8c MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007ffe8fu, 5u, 0x15cb68ull, 0x0ull);
    {   /* 007ffe8f PUSH 0x15cb */
        uint32_t v_ = 0x15cbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffe94u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffe94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffe95u, 5u, 0xfff9e96be8ull, 0x0ull);
    {   /* 007ffe95 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffe9au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007ffe9au);
    s3_instruction(c, 0x007ffe9au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ffe9a MOV ECX,EAX */
    s3_instruction(c, 0x007ffe9cu, 5u, 0xffc063f1e8ull, 0x0ull);
    {   /* 007ffe9c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffea1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007ffea1u);
    s3_instruction(c, 0x007ffea1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007ffea1 MOV ECX,EBX */
    s3_instruction(c, 0x007ffea3u, 5u, 0x1e0c0ae8ull, 0x0ull);
    {   /* 007ffea3 CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffea8u);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x007ffea8u);
    s3_instruction(c, 0x007ffea8u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007ffea8 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007ffeadu, 1u, 0x56ull, 0x0ull);
    {   /* 007ffead PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffeaeu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 007ffeae LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007ffeb1u, 5u, 0xffc030cfe8ull, 0x0ull);
    {   /* 007ffeb1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffeb6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007ffeb6u);
    s3_instruction(c, 0x007ffeb6u, 1u, 0x56ull, 0x0ull);
    {   /* 007ffeb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffeb7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007ffeb7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007ffebau, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007ffeba MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007ffebdu, 5u, 0xffc030c3e8ull, 0x0ull);
    {   /* 007ffebd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffec2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007ffec2u);
    s3_instruction(c, 0x007ffec2u, 1u, 0x57ull, 0x0ull);
    {   /* 007ffec2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffec3u, 1u, 0x57ull, 0x0ull);
    {   /* 007ffec3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffec4u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 007ffec4 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007ffec7u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffec7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffec8u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007ffec8 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007ffecbu, 1u, 0x50ull, 0x0ull);
    {   /* 007ffecb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffeccu, 1u, 0x51ull, 0x0ull);
    {   /* 007ffecc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffecdu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007ffecd MOV EAX,ESP */
    s3_instruction(c, 0x007ffecfu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007ffecf MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007ffed2u, 5u, 0x4e568ull, 0x0ull);
    {   /* 007ffed2 PUSH 0x4e5 */
        uint32_t v_ = 0x4e5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffed7u, 1u, 0x50ull, 0x0ull);
    {   /* 007ffed7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffed8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007ffed8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007ffedcu, 5u, 0xfff9e924e8ull, 0x0ull);
    {   /* 007ffedc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffee1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007ffee1u);
    s3_instruction(c, 0x007ffee1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ffee1 MOV ECX,EAX */
    s3_instruction(c, 0x007ffee3u, 5u, 0xffc063aae8ull, 0x0ull);
    {   /* 007ffee3 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffee8u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007ffee8u);
    s3_instruction(c, 0x007ffee8u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 007ffee8 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007ffeebu, 1u, 0x50ull, 0x0ull);
    {   /* 007ffeeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffeecu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007ffeec MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007ffef0u, 5u, 0xffc0657de8ull, 0x0ull);
    {   /* 007ffef0 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffef5u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007ffef5u);
    s3_instruction(c, 0x007ffef5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ffef5 MOV ECX,EAX */
    s3_instruction(c, 0x007ffef7u, 5u, 0xffc02784e8ull, 0x0ull);
    {   /* 007ffef7 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffefcu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007ffefcu);
    s3_instruction(c, 0x007ffefcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ffefc MOV ECX,EAX */
    s3_instruction(c, 0x007ffefeu, 5u, 0xffc03b90e8ull, 0x0ull);
    {   /* 007ffefe CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fff03u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007fff03u);
    s3_instruction(c, 0x007fff03u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fff03 MOV ECX,EAX */
    s3_instruction(c, 0x007fff05u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007fff05 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007fff09u, 5u, 0xffc033a4e8ull, 0x0ull);
    {   /* 007fff09 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fff0eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007fff0eu);
    s3_instruction(c, 0x007fff0eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007fff0e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007fff11u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007fff11 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fff14u, 6u, 0x5a48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5a4u);  /* 007fff14 LEA ECX,dword ptr [EBX + 0x5a4] */
    s3_instruction(c, 0x007fff1au, 1u, 0x50ull, 0x0ull);
    {   /* 007fff1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fff1bu, 5u, 0xffc0538de8ull, 0x0ull);
    {   /* 007fff1b CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7fff20u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007fff20u);
    s3_instruction(c, 0x007fff20u, 2u, 0xc73bull, 0x0ull);
    {   /* 007fff20 CMP EAX,EDI */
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
    s3_instruction(c, 0x007fff22u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fff31; }  /* 007fff22 JGE 0x7fff31 */
    s3_instruction(c, 0x007fff24u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007fff24 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007fff29u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fff31; }  /* 007fff29 JE 0x7fff31 */
    s3_instruction(c, 0x007fff2bu, 1u, 0x50ull, 0x0ull);
    {   /* 007fff2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fff2cu, 5u, 0x25feb3e8ull, 0x0ull);
    {   /* 007fff2c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fff31u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fff31u);
L_007fff31: ;
    s3_instruction(c, 0x007fff31u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 007fff31 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007fff34u, 1u, 0x50ull, 0x0ull);
    {   /* 007fff34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fff35u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007fff35 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007fff39u, 5u, 0xffc029dfe8ull, 0x0ull);
    {   /* 007fff39 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fff3eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fff3eu);
    s3_instruction(c, 0x007fff3eu, 2u, 0xc73bull, 0x0ull);
    {   /* 007fff3e CMP EAX,EDI */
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
    s3_instruction(c, 0x007fff40u, 1u, 0x59ull, 0x0ull);
    {   /* 007fff40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fff41u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fff49; }  /* 007fff41 JGE 0x7fff49 */
    s3_instruction(c, 0x007fff43u, 1u, 0x50ull, 0x0ull);
    {   /* 007fff43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fff44u, 5u, 0x25fe9be8ull, 0x0ull);
    {   /* 007fff44 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fff49u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fff49u);
L_007fff49: ;
    s3_instruction(c, 0x007fff49u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007fff49 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fff4du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007fff4d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007fff50u, 1u, 0x50ull, 0x0ull);
    {   /* 007fff50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fff51u, 5u, 0xffc029c7e8ull, 0x0ull);
    {   /* 007fff51 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fff56u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fff56u);
    s3_instruction(c, 0x007fff56u, 2u, 0xc73bull, 0x0ull);
    {   /* 007fff56 CMP EAX,EDI */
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
    s3_instruction(c, 0x007fff58u, 1u, 0x59ull, 0x0ull);
    {   /* 007fff58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fff59u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fff61; }  /* 007fff59 JGE 0x7fff61 */
    s3_instruction(c, 0x007fff5bu, 1u, 0x50ull, 0x0ull);
    {   /* 007fff5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fff5cu, 5u, 0x25fe83e8ull, 0x0ull);
    {   /* 007fff5c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fff61u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fff61u);
L_007fff61: ;
    s3_instruction(c, 0x007fff61u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007fff61 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fff65u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 007fff65 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007fff68u, 1u, 0x50ull, 0x0ull);
    {   /* 007fff68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fff69u, 5u, 0xffc029afe8ull, 0x0ull);
    {   /* 007fff69 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fff6eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fff6eu);
    s3_instruction(c, 0x007fff6eu, 2u, 0xc73bull, 0x0ull);
    {   /* 007fff6e CMP EAX,EDI */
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
    s3_instruction(c, 0x007fff70u, 1u, 0x59ull, 0x0ull);
    {   /* 007fff70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fff71u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fff79; }  /* 007fff71 JGE 0x7fff79 */
    s3_instruction(c, 0x007fff73u, 1u, 0x50ull, 0x0ull);
    {   /* 007fff73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fff74u, 5u, 0x25fe6be8ull, 0x0ull);
    {   /* 007fff74 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fff79u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fff79u);
L_007fff79: ;
    s3_instruction(c, 0x007fff79u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 007fff79 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x007fff7cu, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 007fff7c MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x007fff7fu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 007fff7f MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x007fff82u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007fff82 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fff85u, 5u, 0x124868ull, 0x0ull);
    {   /* 007fff85 PUSH 0x1248 */
        uint32_t v_ = 0x1248u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fff8au, 1u, 0x50ull, 0x0ull);
    {   /* 007fff8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fff8bu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 007fff8b MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007fff92u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 007fff92 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x007fff95u, 5u, 0xfff9e86be8ull, 0x0ull);
    {   /* 007fff95 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fff9au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007fff9au);
    s3_instruction(c, 0x007fff9au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fff9a MOV ECX,EAX */
    s3_instruction(c, 0x007fff9cu, 5u, 0xffc062d5e8ull, 0x0ull);
    {   /* 007fff9c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fffa1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007fffa1u);
    s3_instruction(c, 0x007fffa1u, 1u, 0x50ull, 0x0ull);
    {   /* 007fffa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fffa2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007fffa2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007fffa5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007fffa5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007fffa9u, 5u, 0xffc1cfe5e8ull, 0x0ull);
    {   /* 007fffa9 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fffaeu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007fffaeu);
    s3_instruction(c, 0x007fffaeu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007fffae MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fffb1u, 2u, 0xc73bull, 0x0ull);
    {   /* 007fffb1 CMP EAX,EDI */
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
    s3_instruction(c, 0x007fffb3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007fffb3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007fffb7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fffc3; }  /* 007fffb7 JE 0x7fffc3 */
    s3_instruction(c, 0x007fffb9u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007fffb9 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007fffbcu, 1u, 0x50ull, 0x0ull);
    {   /* 007fffbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fffbdu, 5u, 0xffc033e5e8ull, 0x0ull);
    {   /* 007fffbd CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fffc2u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x007fffc2u);
    s3_instruction(c, 0x007fffc2u, 1u, 0x59ull, 0x0ull);
    {   /* 007fffc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007fffc3: ;
    s3_instruction(c, 0x007fffc3u, 5u, 0x5a468ull, 0x0ull);
    {   /* 007fffc3 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fffc8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007fffc8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007fffcdu, 5u, 0xffc03093e8ull, 0x0ull);
    {   /* 007fffcd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fffd2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007fffd2u);
    TAIL_FN(007fffd2); return;
}
static void body_007fffd2(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x800034u: goto L_00800034;
    default: break;
    }
    s3_instruction(c, 0x007fffd2u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007fffd2 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007fffd5u, 2u, 0xc73bull, 0x0ull);
    {   /* 007fffd5 CMP EAX,EDI */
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
    s3_instruction(c, 0x007fffd7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007fffd7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007fffdbu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fffe6; }  /* 007fffdb JE 0x7fffe6 */
    s3_instruction(c, 0x007fffddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fffdd MOV ECX,EAX */
    s3_instruction(c, 0x007fffdfu, 5u, 0xffc25900e8ull, 0x0ull);
    {   /* 007fffdf CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fffe4u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007fffe4u);
    s3_instruction(c, 0x007fffe4u, 2u, 0x2ebull, 0x0ull);
    goto L_007fffe8;  /* 007fffe4 JMP 0x7fffe8 */
L_007fffe6: ;
    s3_instruction(c, 0x007fffe6u, 2u, 0xc033ull, 0x0ull);
    {   /* 007fffe6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007fffe8: ;
    s3_instruction(c, 0x007fffe8u, 1u, 0x50ull, 0x0ull);
    {   /* 007fffe8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fffe9u, 6u, 0x5808b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x580u);  /* 007fffe9 LEA ECX,dword ptr [EBX + 0x580] */
    s3_instruction(c, 0x007fffefu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007fffef MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007ffff3u, 5u, 0xffc28507e8ull, 0x0ull);
    {   /* 007ffff3 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffff8u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007ffff8u);
    s3_instruction(c, 0x007ffff8u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007ffff8 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007ffffbu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 007ffffb MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x007ffffdu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007ffffd LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00800000u, 1u, 0x51ull, 0x0ull);
    {   /* 00800000 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800001u, 2u, 0x16aull, 0x0ull);
    {   /* 00800001 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800003u, 5u, 0x9f68ull, 0x0ull);
    {   /* 00800003 PUSH 0x9f */
        uint32_t v_ = 0x9fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800008u, 5u, 0x9b68ull, 0x0ull);
    {   /* 00800008 PUSH 0x9b */
        uint32_t v_ = 0x9bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080000du, 5u, 0x7d068ull, 0x0ull);
    {   /* 0080000d PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800012u, 1u, 0x53ull, 0x0ull);
    {   /* 00800012 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800013u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00800013 MOV ECX,EAX */
    s3_instruction(c, 0x00800015u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00800015 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x800018u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00800018u);
    s3_instruction(c, 0x00800018u, 7u, 0xfffffa74f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0xfffffa74u));  /* 00800018 MOV dword ptr [EBP + -0x10],0xfffffa74 */
    s3_instruction(c, 0x0080001fu, 3u, 0xf05d29ull, 0x0ull);
    {   /* 0080001f SUB dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800022u, 5u, 0x7d1bfull, 0x0ull);
    c->r[7] = 0x7d1u;  /* 00800022 MOV EDI,0x7d1 */
    s3_instruction(c, 0x00800027u, 7u, 0xaec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0xau));  /* 00800027 MOV dword ptr [EBP + -0x14],0xa */
    s3_instruction(c, 0x0080002eu, 6u, 0x58cb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x58cu);  /* 0080002e LEA ESI,dword ptr [EBX + 0x58c] */
L_00800034: ;
    s3_instruction(c, 0x00800034u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00800034 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00800037u, 5u, 0x124968ull, 0x0ull);
    {   /* 00800037 PUSH 0x1249 */
        uint32_t v_ = 0x1249u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080003cu, 1u, 0x50ull, 0x0ull);
    {   /* 0080003c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0080003du, 5u, 0xfff9e7c3e8ull, 0x0ull);
    {   /* 0080003d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x800042u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00800042u);
    s3_instruction(c, 0x00800042u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00800042 MOV ECX,EAX */
    s3_instruction(c, 0x00800044u, 5u, 0xffc0622de8ull, 0x0ull);
    {   /* 00800044 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x800049u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00800049u);
    s3_instruction(c, 0x00800049u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00800049 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0080004bu, 6u, 0xfffff8308f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffff830u);  /* 0080004b LEA ECX,dword ptr [EDI + -0x7d0] */
    s3_instruction(c, 0x00800051u, 1u, 0x51ull, 0x0ull);
    {   /* 00800051 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800052u, 1u, 0x50ull, 0x0ull);
    {   /* 00800052 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800053u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00800053 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00800056u, 1u, 0x50ull, 0x0ull);
    {   /* 00800056 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800057u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00800057 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0080005bu, 5u, 0xffc167c1e8ull, 0x0ull);
    {   /* 0080005b CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x800060u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00800060u);
    s3_instruction(c, 0x00800060u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00800060 ADD ESP,0xc */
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
    s3_instruction(c, 0x00800063u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00800063 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00800066u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00800066 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0080006au, 5u, 0xffc025efe8ull, 0x0ull);
    {   /* 0080006a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x80006fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0080006fu);
    s3_instruction(c, 0x0080006fu, 5u, 0x5a468ull, 0x0ull);
    {   /* 0080006f PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00800074u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00800074 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00800079u, 5u, 0xffc02fe7e8ull, 0x0ull);
    {   /* 00800079 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x80007eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0080007eu);
    s3_instruction(c, 0x0080007eu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0080007e MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00800081u, 2u, 0xc085ull, 0x0ull);
    {   /* 00800081 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00800083u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00800083 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00800087u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00800092); return; }  /* 00800087 JE 0x800092 */
    s3_instruction(c, 0x00800089u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00800089 MOV ECX,EAX */
    s3_instruction(c, 0x0080008bu, 5u, 0xffc25854e8ull, 0x0ull);
    {   /* 0080008b CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x800090u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00800090u);
    s3_instruction(c, 0x00800090u, 2u, 0x2ebull, 0x0ull);
    TAIL_FN2(00800094); return;  /* 00800090 JMP 0x800094 */
}
void fn_007fffd2(X86 *RECOMP_CTX c) { body_007fffd2(c, 0u); }
void fn_00800034(X86 *RECOMP_CTX c) { body_007fffd2(c, 0x800034u); }
