#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007d0419(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0419u, 5u, 0x5e8ull, 0x0ull);
    {   /* 007d0419 CALL 0x7d0423 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d041eu);
        CALL_FN(007d0423);
    }
    s3_verify_return(c, 0x007d041eu);
    s3_instruction(c, 0x007d041eu, 5u, 0x19e9ull, 0x0ull);
    TAIL_FN(007d043c); return;  /* 007d041e JMP 0x7d043c */
}
void fn_007d0423(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0423u, 7u, 0xbf0dc42583ull, 0x0ull);
    {   /* 007d0423 AND dword ptr [0xbf0dc4],0x0 */
        uint32_t ad_ = 0xbf0dc4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d042au, 2u, 0xff6aull, 0x0ull);
    {   /* 007d042a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d042cu, 5u, 0xaf073868ull, 0x0ull);
    {   /* 007d042c PUSH 0xaf0738 */
        uint32_t v_ = 0xaf0738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0431u, 5u, 0xbf0dc4b9ull, 0x0ull);
    c->r[1] = 0xbf0dc4u;  /* 007d0431 MOV ECX,0xbf0dc4 */
    s3_instruction(c, 0x007d0436u, 5u, 0xffc441dce8ull, 0x0ull);
    {   /* 007d0436 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d043bu);
        CALL_FN(00414617);
    }
    s3_verify_return(c, 0x007d043bu);
    s3_instruction(c, 0x007d043bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d043b RET */
}
void fn_007d043c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d043cu, 5u, 0x7d044868ull, 0x0ull);
    {   /* 007d043c PUSH 0x7d0448 */
        uint32_t v_ = 0x7d0448u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0441u, 5u, 0x290268e8ull, 0x0ull);
    {   /* 007d0441 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0446u);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x007d0446u);
    s3_instruction(c, 0x007d0446u, 1u, 0x59ull, 0x0ull);
    {   /* 007d0446 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007d0447u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0447 RET */
}
void fn_007d05f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d05f7u, 5u, 0xf5e8ull, 0x0ull);
    {   /* 007d05f7 CALL 0x7d06f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d05fcu);
        CALL_FN(007d06f1);
    }
    s3_verify_return(c, 0x007d05fcu);
    s3_instruction(c, 0x007d05fcu, 5u, 0x12fe8ull, 0x0ull);
    {   /* 007d05fc CALL 0x7d0730 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0601u);
        CALL_FN(007d0730);
    }
    s3_verify_return(c, 0x007d0601u);
    s3_instruction(c, 0x007d0601u, 5u, 0x169e8ull, 0x0ull);
    {   /* 007d0601 CALL 0x7d076f */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0606u);
        CALL_FN(007d076f);
    }
    s3_verify_return(c, 0x007d0606u);
    s3_instruction(c, 0x007d0606u, 5u, 0x1a3e8ull, 0x0ull);
    {   /* 007d0606 CALL 0x7d07ae */
        c->r[4] -= 4; wr32(c->r[4], 0x7d060bu);
        CALL_FN(007d07ae);
    }
    s3_verify_return(c, 0x007d060bu);
    s3_instruction(c, 0x007d060bu, 5u, 0x1dde8ull, 0x0ull);
    {   /* 007d060b CALL 0x7d07ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0610u);
        CALL_FN(007d07ed);
    }
    s3_verify_return(c, 0x007d0610u);
    s3_instruction(c, 0x007d0610u, 5u, 0x217e8ull, 0x0ull);
    {   /* 007d0610 CALL 0x7d082c */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0615u);
        CALL_FN(007d082c);
    }
    s3_verify_return(c, 0x007d0615u);
    s3_instruction(c, 0x007d0615u, 5u, 0x251e8ull, 0x0ull);
    {   /* 007d0615 CALL 0x7d086b */
        c->r[4] -= 4; wr32(c->r[4], 0x7d061au);
        CALL_FN(007d086b);
    }
    s3_verify_return(c, 0x007d061au);
    s3_instruction(c, 0x007d061au, 5u, 0x28be8ull, 0x0ull);
    {   /* 007d061a CALL 0x7d08aa */
        c->r[4] -= 4; wr32(c->r[4], 0x7d061fu);
        CALL_FN(007d08aa);
    }
    s3_verify_return(c, 0x007d061fu);
    s3_instruction(c, 0x007d061fu, 5u, 0x2c5e8ull, 0x0ull);
    {   /* 007d061f CALL 0x7d08e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0624u);
        CALL_FN(007d08e9);
    }
    s3_verify_return(c, 0x007d0624u);
    s3_instruction(c, 0x007d0624u, 5u, 0x2ffe8ull, 0x0ull);
    {   /* 007d0624 CALL 0x7d0928 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0629u);
        CALL_FN(007d0928);
    }
    s3_verify_return(c, 0x007d0629u);
    s3_instruction(c, 0x007d0629u, 5u, 0x339e8ull, 0x0ull);
    {   /* 007d0629 CALL 0x7d0967 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d062eu);
        CALL_FN(007d0967);
    }
    s3_verify_return(c, 0x007d062eu);
    s3_instruction(c, 0x007d062eu, 5u, 0x373e8ull, 0x0ull);
    {   /* 007d062e CALL 0x7d09a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0633u);
        CALL_FN(007d09a6);
    }
    s3_verify_return(c, 0x007d0633u);
    s3_instruction(c, 0x007d0633u, 5u, 0x3ade8ull, 0x0ull);
    {   /* 007d0633 CALL 0x7d09e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0638u);
        CALL_FN(007d09e5);
    }
    s3_verify_return(c, 0x007d0638u);
    s3_instruction(c, 0x007d0638u, 5u, 0x3e7e8ull, 0x0ull);
    {   /* 007d0638 CALL 0x7d0a24 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d063du);
        CALL_FN(007d0a24);
    }
    s3_verify_return(c, 0x007d063du);
    s3_instruction(c, 0x007d063du, 5u, 0x421e8ull, 0x0ull);
    {   /* 007d063d CALL 0x7d0a63 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0642u);
        CALL_FN(007d0a63);
    }
    s3_verify_return(c, 0x007d0642u);
    s3_instruction(c, 0x007d0642u, 5u, 0x45be8ull, 0x0ull);
    {   /* 007d0642 CALL 0x7d0aa2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0647u);
        CALL_FN(007d0aa2);
    }
    s3_verify_return(c, 0x007d0647u);
    s3_instruction(c, 0x007d0647u, 5u, 0x495e8ull, 0x0ull);
    {   /* 007d0647 CALL 0x7d0ae1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d064cu);
        CALL_FN(007d0ae1);
    }
    s3_verify_return(c, 0x007d064cu);
    s3_instruction(c, 0x007d064cu, 5u, 0x4cfe8ull, 0x0ull);
    {   /* 007d064c CALL 0x7d0b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0651u);
        CALL_FN(007d0b20);
    }
    s3_verify_return(c, 0x007d0651u);
    s3_instruction(c, 0x007d0651u, 5u, 0x509e8ull, 0x0ull);
    {   /* 007d0651 CALL 0x7d0b5f */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0656u);
        CALL_FN(007d0b5f);
    }
    s3_verify_return(c, 0x007d0656u);
    s3_instruction(c, 0x007d0656u, 5u, 0x543e8ull, 0x0ull);
    {   /* 007d0656 CALL 0x7d0b9e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d065bu);
        CALL_FN(007d0b9e);
    }
    s3_verify_return(c, 0x007d065bu);
    s3_instruction(c, 0x007d065bu, 5u, 0x57de8ull, 0x0ull);
    {   /* 007d065b CALL 0x7d0bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0660u);
        CALL_FN(007d0bdd);
    }
    s3_verify_return(c, 0x007d0660u);
    s3_instruction(c, 0x007d0660u, 5u, 0x5b7e8ull, 0x0ull);
    {   /* 007d0660 CALL 0x7d0c1c */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0665u);
        CALL_FN(007d0c1c);
    }
    s3_verify_return(c, 0x007d0665u);
    s3_instruction(c, 0x007d0665u, 5u, 0x5f1e8ull, 0x0ull);
    {   /* 007d0665 CALL 0x7d0c5b */
        c->r[4] -= 4; wr32(c->r[4], 0x7d066au);
        CALL_FN(007d0c5b);
    }
    s3_verify_return(c, 0x007d066au);
    s3_instruction(c, 0x007d066au, 5u, 0x62be8ull, 0x0ull);
    {   /* 007d066a CALL 0x7d0c9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7d066fu);
        CALL_FN(007d0c9a);
    }
    s3_verify_return(c, 0x007d066fu);
    s3_instruction(c, 0x007d066fu, 5u, 0x665e8ull, 0x0ull);
    {   /* 007d066f CALL 0x7d0cd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0674u);
        CALL_FN(007d0cd9);
    }
    s3_verify_return(c, 0x007d0674u);
    s3_instruction(c, 0x007d0674u, 5u, 0x69fe8ull, 0x0ull);
    {   /* 007d0674 CALL 0x7d0d18 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0679u);
        CALL_FN(007d0d18);
    }
    s3_verify_return(c, 0x007d0679u);
    s3_instruction(c, 0x007d0679u, 5u, 0x6d9e8ull, 0x0ull);
    {   /* 007d0679 CALL 0x7d0d57 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d067eu);
        CALL_FN(007d0d57);
    }
    s3_verify_return(c, 0x007d067eu);
    s3_instruction(c, 0x007d067eu, 5u, 0x713e8ull, 0x0ull);
    {   /* 007d067e CALL 0x7d0d96 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0683u);
        CALL_FN(007d0d96);
    }
    s3_verify_return(c, 0x007d0683u);
    s3_instruction(c, 0x007d0683u, 5u, 0x74de8ull, 0x0ull);
    {   /* 007d0683 CALL 0x7d0dd5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0688u);
        CALL_FN(007d0dd5);
    }
    s3_verify_return(c, 0x007d0688u);
    s3_instruction(c, 0x007d0688u, 5u, 0x787e8ull, 0x0ull);
    {   /* 007d0688 CALL 0x7d0e14 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d068du);
        CALL_FN(007d0e14);
    }
    s3_verify_return(c, 0x007d068du);
    s3_instruction(c, 0x007d068du, 5u, 0x7c1e8ull, 0x0ull);
    {   /* 007d068d CALL 0x7d0e53 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0692u);
        CALL_FN(007d0e53);
    }
    s3_verify_return(c, 0x007d0692u);
    s3_instruction(c, 0x007d0692u, 5u, 0x7fbe8ull, 0x0ull);
    {   /* 007d0692 CALL 0x7d0e92 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0697u);
        CALL_FN(007d0e92);
    }
    s3_verify_return(c, 0x007d0697u);
    s3_instruction(c, 0x007d0697u, 5u, 0x835e8ull, 0x0ull);
    {   /* 007d0697 CALL 0x7d0ed1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d069cu);
        CALL_FN(007d0ed1);
    }
    s3_verify_return(c, 0x007d069cu);
    s3_instruction(c, 0x007d069cu, 5u, 0x86fe8ull, 0x0ull);
    {   /* 007d069c CALL 0x7d0f10 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d06a1u);
        CALL_FN(007d0f10);
    }
    s3_verify_return(c, 0x007d06a1u);
    s3_instruction(c, 0x007d06a1u, 5u, 0x8a9e8ull, 0x0ull);
    {   /* 007d06a1 CALL 0x7d0f4f */
        c->r[4] -= 4; wr32(c->r[4], 0x7d06a6u);
        CALL_FN(007d0f4f);
    }
    s3_verify_return(c, 0x007d06a6u);
    s3_instruction(c, 0x007d06a6u, 5u, 0x8e3e8ull, 0x0ull);
    {   /* 007d06a6 CALL 0x7d0f8e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d06abu);
        CALL_FN(007d0f8e);
    }
    s3_verify_return(c, 0x007d06abu);
    s3_instruction(c, 0x007d06abu, 5u, 0x91de8ull, 0x0ull);
    {   /* 007d06ab CALL 0x7d0fcd */
        c->r[4] -= 4; wr32(c->r[4], 0x7d06b0u);
        CALL_FN(007d0fcd);
    }
    s3_verify_return(c, 0x007d06b0u);
    s3_instruction(c, 0x007d06b0u, 5u, 0x957e8ull, 0x0ull);
    {   /* 007d06b0 CALL 0x7d100c */
        c->r[4] -= 4; wr32(c->r[4], 0x7d06b5u);
        CALL_FN(007d100c);
    }
    s3_verify_return(c, 0x007d06b5u);
    TAIL_FN(007d06b5); return;
}
void fn_007d06b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d06b5u, 5u, 0x991e8ull, 0x0ull);
    {   /* 007d06b5 CALL 0x7d104b */
        c->r[4] -= 4; wr32(c->r[4], 0x7d06bau);
        CALL_FN(007d104b);
    }
    s3_verify_return(c, 0x007d06bau);
    s3_instruction(c, 0x007d06bau, 5u, 0x9cbe8ull, 0x0ull);
    {   /* 007d06ba CALL 0x7d108a */
        c->r[4] -= 4; wr32(c->r[4], 0x7d06bfu);
        CALL_FN(007d108a);
    }
    s3_verify_return(c, 0x007d06bfu);
    s3_instruction(c, 0x007d06bfu, 5u, 0xa05e8ull, 0x0ull);
    {   /* 007d06bf CALL 0x7d10c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d06c4u);
        CALL_FN(007d10c9);
    }
    s3_verify_return(c, 0x007d06c4u);
    s3_instruction(c, 0x007d06c4u, 5u, 0xa3fe8ull, 0x0ull);
    {   /* 007d06c4 CALL 0x7d1108 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d06c9u);
        CALL_FN(007d1108);
    }
    s3_verify_return(c, 0x007d06c9u);
    s3_instruction(c, 0x007d06c9u, 5u, 0xa79e8ull, 0x0ull);
    {   /* 007d06c9 CALL 0x7d1147 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d06ceu);
        CALL_FN(007d1147);
    }
    s3_verify_return(c, 0x007d06ceu);
    s3_instruction(c, 0x007d06ceu, 5u, 0xab3e8ull, 0x0ull);
    {   /* 007d06ce CALL 0x7d1186 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d06d3u);
        CALL_FN(007d1186);
    }
    s3_verify_return(c, 0x007d06d3u);
    s3_instruction(c, 0x007d06d3u, 5u, 0xaede8ull, 0x0ull);
    {   /* 007d06d3 CALL 0x7d11c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d06d8u);
        CALL_FN(007d11c5);
    }
    s3_verify_return(c, 0x007d06d8u);
    s3_instruction(c, 0x007d06d8u, 5u, 0xb27e8ull, 0x0ull);
    {   /* 007d06d8 CALL 0x7d1204 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d06ddu);
        CALL_FN(007d1204);
    }
    s3_verify_return(c, 0x007d06ddu);
    s3_instruction(c, 0x007d06ddu, 5u, 0xb61e8ull, 0x0ull);
    {   /* 007d06dd CALL 0x7d1243 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d06e2u);
        CALL_FN(007d1243);
    }
    s3_verify_return(c, 0x007d06e2u);
    s3_instruction(c, 0x007d06e2u, 5u, 0xb9be8ull, 0x0ull);
    {   /* 007d06e2 CALL 0x7d1282 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d06e7u);
        CALL_FN(007d1282);
    }
    s3_verify_return(c, 0x007d06e7u);
    s3_instruction(c, 0x007d06e7u, 5u, 0xbd5e8ull, 0x0ull);
    {   /* 007d06e7 CALL 0x7d12c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d06ecu);
        CALL_FN(007d12c1);
    }
    s3_verify_return(c, 0x007d06ecu);
    s3_instruction(c, 0x007d06ecu, 5u, 0xc0fe9ull, 0x0ull);
    TAIL_FN(007d1300); return;  /* 007d06ec JMP 0x7d1300 */
}
void fn_007d06f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d06f1u, 2u, 0x186aull, 0x0ull);
    {   /* 007d06f1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d06f3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d06f3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d06f8u, 5u, 0xffc32968e8ull, 0x0ull);
    {   /* 007d06f8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d06fdu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d06fdu);
    TAIL_FN(007d06fd); return;
}
void fn_007d06fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d06fdu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d06fd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d06ffu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d06ff CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0701u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0728; }  /* 007d0701 JE 0x7d0728 */
    s3_instruction(c, 0x007d0703u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0703 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0709u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0709 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d070fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d070f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0712u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0712 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0717u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0717 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d071au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d071a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d071du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d071d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0720u, 6u, 0xaf044400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0444u));  /* 007d0720 MOV dword ptr [EAX],0xaf0444 */
    s3_instruction(c, 0x007d0726u, 2u, 0x2ebull, 0x0ull);
    goto L_007d072a;  /* 007d0726 JMP 0x7d072a */
L_007d0728: ;
    s3_instruction(c, 0x007d0728u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0728 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d072a: ;
    s3_instruction(c, 0x007d072au, 5u, 0xbf6c68a3ull, 0x0ull);
    wr32(0xbf6c68u, (uint32_t)(c->r[0]));  /* 007d072a MOV dword ptr [0xbf6c68],EAX */
    s3_instruction(c, 0x007d072fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d072f RET */
}
void fn_007d0730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0730u, 2u, 0x186aull, 0x0ull);
    {   /* 007d0730 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0732u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0732 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0737u, 5u, 0xffc32929e8ull, 0x0ull);
    {   /* 007d0737 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d073cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d073cu);
    TAIL_FN(007d073c); return;
}
void fn_007d073c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d073cu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d073c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d073eu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d073e CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0740u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0767; }  /* 007d0740 JE 0x7d0767 */
    s3_instruction(c, 0x007d0742u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0742 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0748u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0748 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d074eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d074e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0751u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0751 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0756u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0756 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0759u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0759 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d075cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d075c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d075fu, 6u, 0xaf044c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf044cu));  /* 007d075f MOV dword ptr [EAX],0xaf044c */
    s3_instruction(c, 0x007d0765u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0769;  /* 007d0765 JMP 0x7d0769 */
L_007d0767: ;
    s3_instruction(c, 0x007d0767u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0767 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0769: ;
    s3_instruction(c, 0x007d0769u, 5u, 0xbf6c64a3ull, 0x0ull);
    wr32(0xbf6c64u, (uint32_t)(c->r[0]));  /* 007d0769 MOV dword ptr [0xbf6c64],EAX */
    s3_instruction(c, 0x007d076eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d076e RET */
}
void fn_007d076f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d076fu, 2u, 0x186aull, 0x0ull);
    {   /* 007d076f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0771u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0771 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0776u, 5u, 0xffc328eae8ull, 0x0ull);
    {   /* 007d0776 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d077bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d077bu);
    TAIL_FN(007d077b); return;
}
void fn_007d077b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d077bu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d077b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d077du, 2u, 0xc13bull, 0x0ull);
    {   /* 007d077d CMP EAX,ECX */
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
    s3_instruction(c, 0x007d077fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d07a6; }  /* 007d077f JE 0x7d07a6 */
    s3_instruction(c, 0x007d0781u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0781 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0787u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0787 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d078du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d078d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0790u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0790 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0795u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0795 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0798u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0798 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d079bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d079b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d079eu, 6u, 0xaf045000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0450u));  /* 007d079e MOV dword ptr [EAX],0xaf0450 */
    s3_instruction(c, 0x007d07a4u, 2u, 0x2ebull, 0x0ull);
    goto L_007d07a8;  /* 007d07a4 JMP 0x7d07a8 */
L_007d07a6: ;
    s3_instruction(c, 0x007d07a6u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d07a6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d07a8: ;
    s3_instruction(c, 0x007d07a8u, 5u, 0xbf6c60a3ull, 0x0ull);
    wr32(0xbf6c60u, (uint32_t)(c->r[0]));  /* 007d07a8 MOV dword ptr [0xbf6c60],EAX */
    s3_instruction(c, 0x007d07adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d07ad RET */
}
void fn_007d07ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d07aeu, 2u, 0x186aull, 0x0ull);
    {   /* 007d07ae PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d07b0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d07b0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d07b5u, 5u, 0xffc328abe8ull, 0x0ull);
    {   /* 007d07b5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d07bau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d07bau);
    TAIL_FN(007d07ba); return;
}
void fn_007d07ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d07bau, 2u, 0xc933ull, 0x0ull);
    {   /* 007d07ba XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d07bcu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d07bc CMP EAX,ECX */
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
    s3_instruction(c, 0x007d07beu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d07e5; }  /* 007d07be JE 0x7d07e5 */
    s3_instruction(c, 0x007d07c0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d07c0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d07c6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d07c6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d07ccu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d07cc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d07cfu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d07cf MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d07d4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d07d4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d07d7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d07d7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d07dau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d07da MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d07ddu, 6u, 0xaf045400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0454u));  /* 007d07dd MOV dword ptr [EAX],0xaf0454 */
    s3_instruction(c, 0x007d07e3u, 2u, 0x2ebull, 0x0ull);
    goto L_007d07e7;  /* 007d07e3 JMP 0x7d07e7 */
L_007d07e5: ;
    s3_instruction(c, 0x007d07e5u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d07e5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d07e7: ;
    s3_instruction(c, 0x007d07e7u, 5u, 0xbf6c5ca3ull, 0x0ull);
    wr32(0xbf6c5cu, (uint32_t)(c->r[0]));  /* 007d07e7 MOV dword ptr [0xbf6c5c],EAX */
    s3_instruction(c, 0x007d07ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d07ec RET */
}
void fn_007d07ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d07edu, 2u, 0x186aull, 0x0ull);
    {   /* 007d07ed PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d07efu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d07ef MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d07f4u, 5u, 0xffc3286ce8ull, 0x0ull);
    {   /* 007d07f4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d07f9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d07f9u);
    TAIL_FN(007d07f9); return;
}
void fn_007d07f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d07f9u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d07f9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d07fbu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d07fb CMP EAX,ECX */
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
    s3_instruction(c, 0x007d07fdu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0824; }  /* 007d07fd JE 0x7d0824 */
    s3_instruction(c, 0x007d07ffu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d07ff MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0805u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0805 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d080bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d080b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d080eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d080e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0813u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0813 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0816u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0816 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0819u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0819 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d081cu, 6u, 0xaf045800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0458u));  /* 007d081c MOV dword ptr [EAX],0xaf0458 */
    s3_instruction(c, 0x007d0822u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0826;  /* 007d0822 JMP 0x7d0826 */
L_007d0824: ;
    s3_instruction(c, 0x007d0824u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0824 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0826: ;
    s3_instruction(c, 0x007d0826u, 5u, 0xbf6c58a3ull, 0x0ull);
    wr32(0xbf6c58u, (uint32_t)(c->r[0]));  /* 007d0826 MOV dword ptr [0xbf6c58],EAX */
    s3_instruction(c, 0x007d082bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d082b RET */
}
void fn_007d082c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d082cu, 2u, 0x186aull, 0x0ull);
    {   /* 007d082c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d082eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d082e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0833u, 5u, 0xffc3282de8ull, 0x0ull);
    {   /* 007d0833 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0838u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0838u);
    TAIL_FN(007d0838); return;
}
void fn_007d0838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0838u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0838 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d083au, 2u, 0xc13bull, 0x0ull);
    {   /* 007d083a CMP EAX,ECX */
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
    s3_instruction(c, 0x007d083cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0863; }  /* 007d083c JE 0x7d0863 */
    s3_instruction(c, 0x007d083eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d083e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0844u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0844 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d084au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d084a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d084du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d084d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0852u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0852 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0855u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0855 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0858u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0858 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d085bu, 6u, 0xaf045c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf045cu));  /* 007d085b MOV dword ptr [EAX],0xaf045c */
    s3_instruction(c, 0x007d0861u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0865;  /* 007d0861 JMP 0x7d0865 */
L_007d0863: ;
    s3_instruction(c, 0x007d0863u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0863 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0865: ;
    s3_instruction(c, 0x007d0865u, 5u, 0xbf6c54a3ull, 0x0ull);
    wr32(0xbf6c54u, (uint32_t)(c->r[0]));  /* 007d0865 MOV dword ptr [0xbf6c54],EAX */
    s3_instruction(c, 0x007d086au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d086a RET */
}
void fn_007d086b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d086bu, 2u, 0x186aull, 0x0ull);
    {   /* 007d086b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d086du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d086d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0872u, 5u, 0xffc327eee8ull, 0x0ull);
    {   /* 007d0872 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0877u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0877u);
    TAIL_FN(007d0877); return;
}
void fn_007d0877(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0877u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0877 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0879u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0879 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d087bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d08a2; }  /* 007d087b JE 0x7d08a2 */
    s3_instruction(c, 0x007d087du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d087d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0883u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0883 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0889u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0889 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d088cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d088c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0891u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0891 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0894u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0894 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0897u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0897 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d089au, 6u, 0xaf046000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0460u));  /* 007d089a MOV dword ptr [EAX],0xaf0460 */
    s3_instruction(c, 0x007d08a0u, 2u, 0x2ebull, 0x0ull);
    goto L_007d08a4;  /* 007d08a0 JMP 0x7d08a4 */
L_007d08a2: ;
    s3_instruction(c, 0x007d08a2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d08a2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d08a4: ;
    s3_instruction(c, 0x007d08a4u, 5u, 0xbf6c50a3ull, 0x0ull);
    wr32(0xbf6c50u, (uint32_t)(c->r[0]));  /* 007d08a4 MOV dword ptr [0xbf6c50],EAX */
    s3_instruction(c, 0x007d08a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d08a9 RET */
}
void fn_007d08aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d08aau, 2u, 0x186aull, 0x0ull);
    {   /* 007d08aa PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d08acu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d08ac MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d08b1u, 5u, 0xffc327afe8ull, 0x0ull);
    {   /* 007d08b1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d08b6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d08b6u);
    TAIL_FN(007d08b6); return;
}
void fn_007d08b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d08b6u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d08b6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d08b8u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d08b8 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d08bau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d08e1; }  /* 007d08ba JE 0x7d08e1 */
    s3_instruction(c, 0x007d08bcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d08bc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d08c2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d08c2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d08c8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d08c8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d08cbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d08cb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d08d0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d08d0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d08d3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d08d3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d08d6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d08d6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d08d9u, 6u, 0xaf046400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0464u));  /* 007d08d9 MOV dword ptr [EAX],0xaf0464 */
    s3_instruction(c, 0x007d08dfu, 2u, 0x2ebull, 0x0ull);
    goto L_007d08e3;  /* 007d08df JMP 0x7d08e3 */
L_007d08e1: ;
    s3_instruction(c, 0x007d08e1u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d08e1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d08e3: ;
    s3_instruction(c, 0x007d08e3u, 5u, 0xbf6c4ca3ull, 0x0ull);
    wr32(0xbf6c4cu, (uint32_t)(c->r[0]));  /* 007d08e3 MOV dword ptr [0xbf6c4c],EAX */
    s3_instruction(c, 0x007d08e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d08e8 RET */
}
void fn_007d08e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d08e9u, 2u, 0x186aull, 0x0ull);
    {   /* 007d08e9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d08ebu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d08eb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d08f0u, 5u, 0xffc32770e8ull, 0x0ull);
    {   /* 007d08f0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d08f5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d08f5u);
    TAIL_FN(007d08f5); return;
}
void fn_007d08f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d08f5u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d08f5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d08f7u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d08f7 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d08f9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0920; }  /* 007d08f9 JE 0x7d0920 */
    s3_instruction(c, 0x007d08fbu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d08fb MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0901u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0901 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0907u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0907 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d090au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d090a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d090fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d090f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0912u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0912 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0915u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0915 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0918u, 6u, 0xaf046800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0468u));  /* 007d0918 MOV dword ptr [EAX],0xaf0468 */
    s3_instruction(c, 0x007d091eu, 2u, 0x2ebull, 0x0ull);
    goto L_007d0922;  /* 007d091e JMP 0x7d0922 */
L_007d0920: ;
    s3_instruction(c, 0x007d0920u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0920 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0922: ;
    s3_instruction(c, 0x007d0922u, 5u, 0xbf6c48a3ull, 0x0ull);
    wr32(0xbf6c48u, (uint32_t)(c->r[0]));  /* 007d0922 MOV dword ptr [0xbf6c48],EAX */
    s3_instruction(c, 0x007d0927u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0927 RET */
}
void fn_007d0928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0928u, 2u, 0x186aull, 0x0ull);
    {   /* 007d0928 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d092au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d092a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d092fu, 5u, 0xffc32731e8ull, 0x0ull);
    {   /* 007d092f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0934u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0934u);
    TAIL_FN(007d0934); return;
}
void fn_007d0934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0934u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0934 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0936u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0936 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0938u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d095f; }  /* 007d0938 JE 0x7d095f */
    s3_instruction(c, 0x007d093au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d093a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0940u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0940 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0946u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0946 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0949u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0949 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d094eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d094e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0951u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0951 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0954u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0954 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0957u, 6u, 0xaf046c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf046cu));  /* 007d0957 MOV dword ptr [EAX],0xaf046c */
    s3_instruction(c, 0x007d095du, 2u, 0x2ebull, 0x0ull);
    goto L_007d0961;  /* 007d095d JMP 0x7d0961 */
L_007d095f: ;
    s3_instruction(c, 0x007d095fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d095f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0961: ;
    s3_instruction(c, 0x007d0961u, 5u, 0xbf6c44a3ull, 0x0ull);
    wr32(0xbf6c44u, (uint32_t)(c->r[0]));  /* 007d0961 MOV dword ptr [0xbf6c44],EAX */
    s3_instruction(c, 0x007d0966u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0966 RET */
}
void fn_007d0967(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0967u, 2u, 0x186aull, 0x0ull);
    {   /* 007d0967 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0969u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0969 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d096eu, 5u, 0xffc326f2e8ull, 0x0ull);
    {   /* 007d096e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0973u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0973u);
    TAIL_FN(007d0973); return;
}
void fn_007d0973(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0973u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0973 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0975u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0975 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0977u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d099e; }  /* 007d0977 JE 0x7d099e */
    s3_instruction(c, 0x007d0979u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0979 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d097fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d097f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0985u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0985 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0988u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0988 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d098du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d098d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0990u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0990 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0993u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0993 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0996u, 6u, 0xaf047000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0470u));  /* 007d0996 MOV dword ptr [EAX],0xaf0470 */
    s3_instruction(c, 0x007d099cu, 2u, 0x2ebull, 0x0ull);
    goto L_007d09a0;  /* 007d099c JMP 0x7d09a0 */
L_007d099e: ;
    s3_instruction(c, 0x007d099eu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d099e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d09a0: ;
    s3_instruction(c, 0x007d09a0u, 5u, 0xbf6c40a3ull, 0x0ull);
    wr32(0xbf6c40u, (uint32_t)(c->r[0]));  /* 007d09a0 MOV dword ptr [0xbf6c40],EAX */
    s3_instruction(c, 0x007d09a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d09a5 RET */
}
void fn_007d09a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d09a6u, 2u, 0x186aull, 0x0ull);
    {   /* 007d09a6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d09a8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d09a8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d09adu, 5u, 0xffc326b3e8ull, 0x0ull);
    {   /* 007d09ad CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d09b2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d09b2u);
    TAIL_FN(007d09b2); return;
}
void fn_007d09b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d09b2u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d09b2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d09b4u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d09b4 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d09b6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d09dd; }  /* 007d09b6 JE 0x7d09dd */
    s3_instruction(c, 0x007d09b8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d09b8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d09beu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d09be MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d09c4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d09c4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d09c7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d09c7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d09ccu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d09cc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d09cfu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d09cf MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d09d2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d09d2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d09d5u, 6u, 0xaf047400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0474u));  /* 007d09d5 MOV dword ptr [EAX],0xaf0474 */
    s3_instruction(c, 0x007d09dbu, 2u, 0x2ebull, 0x0ull);
    goto L_007d09df;  /* 007d09db JMP 0x7d09df */
L_007d09dd: ;
    s3_instruction(c, 0x007d09ddu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d09dd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d09df: ;
    s3_instruction(c, 0x007d09dfu, 5u, 0xbf6c3ca3ull, 0x0ull);
    wr32(0xbf6c3cu, (uint32_t)(c->r[0]));  /* 007d09df MOV dword ptr [0xbf6c3c],EAX */
    s3_instruction(c, 0x007d09e4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d09e4 RET */
}
void fn_007d09e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d09e5u, 2u, 0x186aull, 0x0ull);
    {   /* 007d09e5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d09e7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d09e7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d09ecu, 5u, 0xffc32674e8ull, 0x0ull);
    {   /* 007d09ec CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d09f1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d09f1u);
    TAIL_FN(007d09f1); return;
}
void fn_007d09f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d09f1u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d09f1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d09f3u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d09f3 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d09f5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0a1c; }  /* 007d09f5 JE 0x7d0a1c */
    s3_instruction(c, 0x007d09f7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d09f7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d09fdu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d09fd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0a03u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0a03 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0a06u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0a06 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0a0bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0a0b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0a0eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0a0e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0a11u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0a11 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0a14u, 6u, 0xaf047800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0478u));  /* 007d0a14 MOV dword ptr [EAX],0xaf0478 */
    s3_instruction(c, 0x007d0a1au, 2u, 0x2ebull, 0x0ull);
    goto L_007d0a1e;  /* 007d0a1a JMP 0x7d0a1e */
L_007d0a1c: ;
    s3_instruction(c, 0x007d0a1cu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0a1c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0a1e: ;
    s3_instruction(c, 0x007d0a1eu, 5u, 0xbf6c38a3ull, 0x0ull);
    wr32(0xbf6c38u, (uint32_t)(c->r[0]));  /* 007d0a1e MOV dword ptr [0xbf6c38],EAX */
    s3_instruction(c, 0x007d0a23u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0a23 RET */
}
void fn_007d0a24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0a24u, 2u, 0x186aull, 0x0ull);
    {   /* 007d0a24 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0a26u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0a26 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0a2bu, 5u, 0xffc32635e8ull, 0x0ull);
    {   /* 007d0a2b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0a30u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0a30u);
    TAIL_FN(007d0a30); return;
}
void fn_007d0a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0a30u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0a30 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0a32u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0a32 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0a34u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0a5b; }  /* 007d0a34 JE 0x7d0a5b */
    s3_instruction(c, 0x007d0a36u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0a36 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0a3cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0a3c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0a42u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0a42 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0a45u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0a45 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0a4au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0a4a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0a4du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0a4d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0a50u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0a50 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0a53u, 6u, 0xaf047c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf047cu));  /* 007d0a53 MOV dword ptr [EAX],0xaf047c */
    s3_instruction(c, 0x007d0a59u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0a5d;  /* 007d0a59 JMP 0x7d0a5d */
L_007d0a5b: ;
    s3_instruction(c, 0x007d0a5bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0a5b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0a5d: ;
    s3_instruction(c, 0x007d0a5du, 5u, 0xbf6c34a3ull, 0x0ull);
    wr32(0xbf6c34u, (uint32_t)(c->r[0]));  /* 007d0a5d MOV dword ptr [0xbf6c34],EAX */
    s3_instruction(c, 0x007d0a62u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0a62 RET */
}
void fn_007d0a63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0a63u, 2u, 0x186aull, 0x0ull);
    {   /* 007d0a63 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0a65u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0a65 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0a6au, 5u, 0xffc325f6e8ull, 0x0ull);
    {   /* 007d0a6a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0a6fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0a6fu);
    TAIL_FN(007d0a6f); return;
}
void fn_007d0a6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0a6fu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0a6f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0a71u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0a71 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0a73u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0a9a; }  /* 007d0a73 JE 0x7d0a9a */
    s3_instruction(c, 0x007d0a75u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0a75 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0a7bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0a7b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0a81u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0a81 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0a84u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0a84 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0a89u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0a89 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0a8cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0a8c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0a8fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0a8f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0a92u, 6u, 0xaf048000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0480u));  /* 007d0a92 MOV dword ptr [EAX],0xaf0480 */
    s3_instruction(c, 0x007d0a98u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0a9c;  /* 007d0a98 JMP 0x7d0a9c */
L_007d0a9a: ;
    s3_instruction(c, 0x007d0a9au, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0a9a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0a9c: ;
    s3_instruction(c, 0x007d0a9cu, 5u, 0xbf6c30a3ull, 0x0ull);
    wr32(0xbf6c30u, (uint32_t)(c->r[0]));  /* 007d0a9c MOV dword ptr [0xbf6c30],EAX */
    s3_instruction(c, 0x007d0aa1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0aa1 RET */
}
void fn_007d0aa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0aa2u, 2u, 0x186aull, 0x0ull);
    {   /* 007d0aa2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0aa4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0aa4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0aa9u, 5u, 0xffc325b7e8ull, 0x0ull);
    {   /* 007d0aa9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0aaeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0aaeu);
    TAIL_FN(007d0aae); return;
}
void fn_007d0aae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0aaeu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0aae XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0ab0u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0ab0 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0ab2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0ad9; }  /* 007d0ab2 JE 0x7d0ad9 */
    s3_instruction(c, 0x007d0ab4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0ab4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0abau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0aba MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0ac0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0ac0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0ac3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0ac3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0ac8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0ac8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0acbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0acb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0aceu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0ace MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0ad1u, 6u, 0xaf048400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0484u));  /* 007d0ad1 MOV dword ptr [EAX],0xaf0484 */
    s3_instruction(c, 0x007d0ad7u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0adb;  /* 007d0ad7 JMP 0x7d0adb */
L_007d0ad9: ;
    s3_instruction(c, 0x007d0ad9u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0ad9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0adb: ;
    s3_instruction(c, 0x007d0adbu, 5u, 0xbf6c2ca3ull, 0x0ull);
    wr32(0xbf6c2cu, (uint32_t)(c->r[0]));  /* 007d0adb MOV dword ptr [0xbf6c2c],EAX */
    s3_instruction(c, 0x007d0ae0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0ae0 RET */
}
void fn_007d0ae1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0ae1u, 2u, 0x186aull, 0x0ull);
    {   /* 007d0ae1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0ae3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0ae3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0ae8u, 5u, 0xffc32578e8ull, 0x0ull);
    {   /* 007d0ae8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0aedu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0aedu);
    TAIL_FN(007d0aed); return;
}
void fn_007d0aed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0aedu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0aed XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0aefu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0aef CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0af1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0b18; }  /* 007d0af1 JE 0x7d0b18 */
    s3_instruction(c, 0x007d0af3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0af3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0af9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0af9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0affu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0aff MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0b02u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0b02 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0b07u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0b07 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0b0au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0b0a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0b0du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0b0d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0b10u, 6u, 0xaf048800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0488u));  /* 007d0b10 MOV dword ptr [EAX],0xaf0488 */
    s3_instruction(c, 0x007d0b16u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0b1a;  /* 007d0b16 JMP 0x7d0b1a */
L_007d0b18: ;
    s3_instruction(c, 0x007d0b18u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0b18 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0b1a: ;
    s3_instruction(c, 0x007d0b1au, 5u, 0xbf6c28a3ull, 0x0ull);
    wr32(0xbf6c28u, (uint32_t)(c->r[0]));  /* 007d0b1a MOV dword ptr [0xbf6c28],EAX */
    s3_instruction(c, 0x007d0b1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0b1f RET */
}
void fn_007d0b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0b20u, 2u, 0x186aull, 0x0ull);
    {   /* 007d0b20 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0b22u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0b22 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0b27u, 5u, 0xffc32539e8ull, 0x0ull);
    {   /* 007d0b27 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0b2cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0b2cu);
    TAIL_FN(007d0b2c); return;
}
void fn_007d0b2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0b2cu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0b2c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0b2eu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0b2e CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0b30u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0b57; }  /* 007d0b30 JE 0x7d0b57 */
    s3_instruction(c, 0x007d0b32u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0b32 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0b38u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0b38 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0b3eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0b3e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0b41u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0b41 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0b46u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0b46 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0b49u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0b49 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0b4cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0b4c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0b4fu, 6u, 0xaf048c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf048cu));  /* 007d0b4f MOV dword ptr [EAX],0xaf048c */
    s3_instruction(c, 0x007d0b55u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0b59;  /* 007d0b55 JMP 0x7d0b59 */
L_007d0b57: ;
    s3_instruction(c, 0x007d0b57u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0b57 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0b59: ;
    s3_instruction(c, 0x007d0b59u, 5u, 0xbf6c24a3ull, 0x0ull);
    wr32(0xbf6c24u, (uint32_t)(c->r[0]));  /* 007d0b59 MOV dword ptr [0xbf6c24],EAX */
    s3_instruction(c, 0x007d0b5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0b5e RET */
}
void fn_007d0b5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0b5fu, 2u, 0x186aull, 0x0ull);
    {   /* 007d0b5f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0b61u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0b61 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0b66u, 5u, 0xffc324fae8ull, 0x0ull);
    {   /* 007d0b66 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0b6bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0b6bu);
    TAIL_FN(007d0b6b); return;
}
void fn_007d0b6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0b6bu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0b6b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0b6du, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0b6d CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0b6fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0b96; }  /* 007d0b6f JE 0x7d0b96 */
    s3_instruction(c, 0x007d0b71u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0b71 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0b77u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0b77 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0b7du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0b7d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0b80u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0b80 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0b85u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0b85 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0b88u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0b88 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0b8bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0b8b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0b8eu, 6u, 0xaf049000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0490u));  /* 007d0b8e MOV dword ptr [EAX],0xaf0490 */
    s3_instruction(c, 0x007d0b94u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0b98;  /* 007d0b94 JMP 0x7d0b98 */
L_007d0b96: ;
    s3_instruction(c, 0x007d0b96u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0b96 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0b98: ;
    s3_instruction(c, 0x007d0b98u, 5u, 0xbf6c20a3ull, 0x0ull);
    wr32(0xbf6c20u, (uint32_t)(c->r[0]));  /* 007d0b98 MOV dword ptr [0xbf6c20],EAX */
    s3_instruction(c, 0x007d0b9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0b9d RET */
}
void fn_007d0b9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0b9eu, 2u, 0x186aull, 0x0ull);
    {   /* 007d0b9e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0ba0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0ba0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0ba5u, 5u, 0xffc324bbe8ull, 0x0ull);
    {   /* 007d0ba5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0baau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0baau);
    TAIL_FN(007d0baa); return;
}
void fn_007d0baa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0baau, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0baa XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0bacu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0bac CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0baeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0bd5; }  /* 007d0bae JE 0x7d0bd5 */
    s3_instruction(c, 0x007d0bb0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0bb0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0bb6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0bb6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0bbcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0bbc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0bbfu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0bbf MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0bc4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0bc4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0bc7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0bc7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0bcau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0bca MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0bcdu, 6u, 0xaf049400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0494u));  /* 007d0bcd MOV dword ptr [EAX],0xaf0494 */
    s3_instruction(c, 0x007d0bd3u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0bd7;  /* 007d0bd3 JMP 0x7d0bd7 */
L_007d0bd5: ;
    s3_instruction(c, 0x007d0bd5u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0bd5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0bd7: ;
    s3_instruction(c, 0x007d0bd7u, 5u, 0xbf6c1ca3ull, 0x0ull);
    wr32(0xbf6c1cu, (uint32_t)(c->r[0]));  /* 007d0bd7 MOV dword ptr [0xbf6c1c],EAX */
    s3_instruction(c, 0x007d0bdcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0bdc RET */
}
void fn_007d0bdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0bddu, 2u, 0x186aull, 0x0ull);
    {   /* 007d0bdd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0bdfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0bdf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0be4u, 5u, 0xffc3247ce8ull, 0x0ull);
    {   /* 007d0be4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0be9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0be9u);
    TAIL_FN(007d0be9); return;
}
void fn_007d0be9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0be9u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0be9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0bebu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0beb CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0bedu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0c14; }  /* 007d0bed JE 0x7d0c14 */
    s3_instruction(c, 0x007d0befu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0bef MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0bf5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0bf5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0bfbu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0bfb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0bfeu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0bfe MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0c03u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0c03 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0c06u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0c06 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0c09u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0c09 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0c0cu, 6u, 0xaf049800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0498u));  /* 007d0c0c MOV dword ptr [EAX],0xaf0498 */
    s3_instruction(c, 0x007d0c12u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0c16;  /* 007d0c12 JMP 0x7d0c16 */
L_007d0c14: ;
    s3_instruction(c, 0x007d0c14u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0c14 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0c16: ;
    s3_instruction(c, 0x007d0c16u, 5u, 0xbf6c18a3ull, 0x0ull);
    wr32(0xbf6c18u, (uint32_t)(c->r[0]));  /* 007d0c16 MOV dword ptr [0xbf6c18],EAX */
    s3_instruction(c, 0x007d0c1bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0c1b RET */
}
void fn_007d0c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0c1cu, 2u, 0x186aull, 0x0ull);
    {   /* 007d0c1c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0c1eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0c1e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0c23u, 5u, 0xffc3243de8ull, 0x0ull);
    {   /* 007d0c23 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0c28u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0c28u);
    TAIL_FN(007d0c28); return;
}
void fn_007d0c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0c28u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0c28 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0c2au, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0c2a CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0c2cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0c53; }  /* 007d0c2c JE 0x7d0c53 */
    s3_instruction(c, 0x007d0c2eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0c2e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0c34u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0c34 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0c3au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0c3a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0c3du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0c3d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0c42u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0c42 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0c45u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0c45 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0c48u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0c48 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0c4bu, 6u, 0xaf049c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf049cu));  /* 007d0c4b MOV dword ptr [EAX],0xaf049c */
    s3_instruction(c, 0x007d0c51u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0c55;  /* 007d0c51 JMP 0x7d0c55 */
L_007d0c53: ;
    s3_instruction(c, 0x007d0c53u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0c53 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0c55: ;
    s3_instruction(c, 0x007d0c55u, 5u, 0xbf6c14a3ull, 0x0ull);
    wr32(0xbf6c14u, (uint32_t)(c->r[0]));  /* 007d0c55 MOV dword ptr [0xbf6c14],EAX */
    s3_instruction(c, 0x007d0c5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0c5a RET */
}
void fn_007d0c5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0c5bu, 2u, 0x186aull, 0x0ull);
    {   /* 007d0c5b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0c5du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0c5d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0c62u, 5u, 0xffc323fee8ull, 0x0ull);
    {   /* 007d0c62 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0c67u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0c67u);
    TAIL_FN(007d0c67); return;
}
void fn_007d0c67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0c67u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0c67 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0c69u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0c69 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0c6bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0c92; }  /* 007d0c6b JE 0x7d0c92 */
    s3_instruction(c, 0x007d0c6du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0c6d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0c73u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0c73 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0c79u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0c79 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0c7cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0c7c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0c81u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0c81 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0c84u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0c84 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0c87u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0c87 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0c8au, 6u, 0xaf04a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a0u));  /* 007d0c8a MOV dword ptr [EAX],0xaf04a0 */
    s3_instruction(c, 0x007d0c90u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0c94;  /* 007d0c90 JMP 0x7d0c94 */
L_007d0c92: ;
    s3_instruction(c, 0x007d0c92u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0c92 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0c94: ;
    s3_instruction(c, 0x007d0c94u, 5u, 0xbf6c10a3ull, 0x0ull);
    wr32(0xbf6c10u, (uint32_t)(c->r[0]));  /* 007d0c94 MOV dword ptr [0xbf6c10],EAX */
    s3_instruction(c, 0x007d0c99u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0c99 RET */
}
void fn_007d0c9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0c9au, 2u, 0x186aull, 0x0ull);
    {   /* 007d0c9a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0c9cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0c9c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0ca1u, 5u, 0xffc323bfe8ull, 0x0ull);
    {   /* 007d0ca1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0ca6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0ca6u);
    TAIL_FN(007d0ca6); return;
}
void fn_007d0ca6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0ca6u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0ca6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0ca8u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0ca8 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0caau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0cd1; }  /* 007d0caa JE 0x7d0cd1 */
    s3_instruction(c, 0x007d0cacu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0cac MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0cb2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0cb2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0cb8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0cb8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0cbbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0cbb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0cc0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0cc0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0cc3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0cc3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0cc6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0cc6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0cc9u, 6u, 0xaf04a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a4u));  /* 007d0cc9 MOV dword ptr [EAX],0xaf04a4 */
    s3_instruction(c, 0x007d0ccfu, 2u, 0x2ebull, 0x0ull);
    goto L_007d0cd3;  /* 007d0ccf JMP 0x7d0cd3 */
L_007d0cd1: ;
    s3_instruction(c, 0x007d0cd1u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0cd1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0cd3: ;
    s3_instruction(c, 0x007d0cd3u, 5u, 0xbf6c0ca3ull, 0x0ull);
    wr32(0xbf6c0cu, (uint32_t)(c->r[0]));  /* 007d0cd3 MOV dword ptr [0xbf6c0c],EAX */
    s3_instruction(c, 0x007d0cd8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0cd8 RET */
}
void fn_007d0cd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0cd9u, 2u, 0x186aull, 0x0ull);
    {   /* 007d0cd9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0cdbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0cdb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0ce0u, 5u, 0xffc32380e8ull, 0x0ull);
    {   /* 007d0ce0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0ce5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0ce5u);
    TAIL_FN(007d0ce5); return;
}
void fn_007d0ce5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0ce5u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0ce5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0ce7u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0ce7 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0ce9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0d10; }  /* 007d0ce9 JE 0x7d0d10 */
    s3_instruction(c, 0x007d0cebu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0ceb MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0cf1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0cf1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0cf7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0cf7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0cfau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0cfa MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0cffu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0cff MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0d02u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0d02 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0d05u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0d05 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0d08u, 6u, 0xaf04a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a8u));  /* 007d0d08 MOV dword ptr [EAX],0xaf04a8 */
    s3_instruction(c, 0x007d0d0eu, 2u, 0x2ebull, 0x0ull);
    goto L_007d0d12;  /* 007d0d0e JMP 0x7d0d12 */
L_007d0d10: ;
    s3_instruction(c, 0x007d0d10u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0d10 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0d12: ;
    s3_instruction(c, 0x007d0d12u, 5u, 0xbf6c08a3ull, 0x0ull);
    wr32(0xbf6c08u, (uint32_t)(c->r[0]));  /* 007d0d12 MOV dword ptr [0xbf6c08],EAX */
    s3_instruction(c, 0x007d0d17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0d17 RET */
}
void fn_007d0d18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0d18u, 2u, 0x186aull, 0x0ull);
    {   /* 007d0d18 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0d1au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0d1a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0d1fu, 5u, 0xffc32341e8ull, 0x0ull);
    {   /* 007d0d1f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0d24u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0d24u);
    TAIL_FN(007d0d24); return;
}
void fn_007d0d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0d24u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0d24 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0d26u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0d26 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0d28u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0d4f; }  /* 007d0d28 JE 0x7d0d4f */
    s3_instruction(c, 0x007d0d2au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0d2a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0d30u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0d30 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0d36u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0d36 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0d39u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0d39 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0d3eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0d3e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0d41u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0d41 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0d44u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0d44 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0d47u, 6u, 0xaf04ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04acu));  /* 007d0d47 MOV dword ptr [EAX],0xaf04ac */
    s3_instruction(c, 0x007d0d4du, 2u, 0x2ebull, 0x0ull);
    goto L_007d0d51;  /* 007d0d4d JMP 0x7d0d51 */
L_007d0d4f: ;
    s3_instruction(c, 0x007d0d4fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0d4f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0d51: ;
    s3_instruction(c, 0x007d0d51u, 5u, 0xbf6c04a3ull, 0x0ull);
    wr32(0xbf6c04u, (uint32_t)(c->r[0]));  /* 007d0d51 MOV dword ptr [0xbf6c04],EAX */
    s3_instruction(c, 0x007d0d56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0d56 RET */
}
void fn_007d0d57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0d57u, 2u, 0x186aull, 0x0ull);
    {   /* 007d0d57 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0d59u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0d59 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0d5eu, 5u, 0xffc32302e8ull, 0x0ull);
    {   /* 007d0d5e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0d63u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0d63u);
    TAIL_FN(007d0d63); return;
}
void fn_007d0d63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0d63u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0d63 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0d65u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0d65 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0d67u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0d8e; }  /* 007d0d67 JE 0x7d0d8e */
    s3_instruction(c, 0x007d0d69u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0d69 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0d6fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0d6f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0d75u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0d75 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0d78u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0d78 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0d7du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0d7d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0d80u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0d80 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0d83u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0d83 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0d86u, 6u, 0xaf04b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b0u));  /* 007d0d86 MOV dword ptr [EAX],0xaf04b0 */
    s3_instruction(c, 0x007d0d8cu, 2u, 0x2ebull, 0x0ull);
    goto L_007d0d90;  /* 007d0d8c JMP 0x7d0d90 */
L_007d0d8e: ;
    s3_instruction(c, 0x007d0d8eu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0d8e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0d90: ;
    s3_instruction(c, 0x007d0d90u, 5u, 0xbf6c00a3ull, 0x0ull);
    wr32(0xbf6c00u, (uint32_t)(c->r[0]));  /* 007d0d90 MOV dword ptr [0xbf6c00],EAX */
    s3_instruction(c, 0x007d0d95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0d95 RET */
}
void fn_007d0d96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0d96u, 2u, 0x186aull, 0x0ull);
    {   /* 007d0d96 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0d98u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0d98 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0d9du, 5u, 0xffc322c3e8ull, 0x0ull);
    {   /* 007d0d9d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0da2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0da2u);
    TAIL_FN(007d0da2); return;
}
void fn_007d0da2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0da2u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0da2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0da4u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0da4 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0da6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0dcd; }  /* 007d0da6 JE 0x7d0dcd */
    s3_instruction(c, 0x007d0da8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0da8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0daeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0dae MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0db4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0db4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0db7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0db7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0dbcu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0dbc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0dbfu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0dbf MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0dc2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0dc2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0dc5u, 6u, 0xaf04b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b4u));  /* 007d0dc5 MOV dword ptr [EAX],0xaf04b4 */
    s3_instruction(c, 0x007d0dcbu, 2u, 0x2ebull, 0x0ull);
    goto L_007d0dcf;  /* 007d0dcb JMP 0x7d0dcf */
L_007d0dcd: ;
    s3_instruction(c, 0x007d0dcdu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0dcd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0dcf: ;
    s3_instruction(c, 0x007d0dcfu, 5u, 0xbf6bfca3ull, 0x0ull);
    wr32(0xbf6bfcu, (uint32_t)(c->r[0]));  /* 007d0dcf MOV dword ptr [0xbf6bfc],EAX */
    s3_instruction(c, 0x007d0dd4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0dd4 RET */
}
void fn_007d0dd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0dd5u, 2u, 0x186aull, 0x0ull);
    {   /* 007d0dd5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0dd7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0dd7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0ddcu, 5u, 0xffc32284e8ull, 0x0ull);
    {   /* 007d0ddc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0de1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0de1u);
    TAIL_FN(007d0de1); return;
}
void fn_007d0de1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0de1u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0de1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0de3u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0de3 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0de5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0e0c; }  /* 007d0de5 JE 0x7d0e0c */
    s3_instruction(c, 0x007d0de7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0de7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0dedu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0ded MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0df3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0df3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0df6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0df6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0dfbu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0dfb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0dfeu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0dfe MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0e01u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0e01 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0e04u, 6u, 0xaf04b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b8u));  /* 007d0e04 MOV dword ptr [EAX],0xaf04b8 */
    s3_instruction(c, 0x007d0e0au, 2u, 0x2ebull, 0x0ull);
    goto L_007d0e0e;  /* 007d0e0a JMP 0x7d0e0e */
L_007d0e0c: ;
    s3_instruction(c, 0x007d0e0cu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0e0c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0e0e: ;
    s3_instruction(c, 0x007d0e0eu, 5u, 0xbf6bf8a3ull, 0x0ull);
    wr32(0xbf6bf8u, (uint32_t)(c->r[0]));  /* 007d0e0e MOV dword ptr [0xbf6bf8],EAX */
    s3_instruction(c, 0x007d0e13u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0e13 RET */
}
void fn_007d0e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0e14u, 2u, 0x186aull, 0x0ull);
    {   /* 007d0e14 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0e16u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0e16 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0e1bu, 5u, 0xffc32245e8ull, 0x0ull);
    {   /* 007d0e1b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0e20u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0e20u);
    TAIL_FN(007d0e20); return;
}
void fn_007d0e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0e20u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0e20 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0e22u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0e22 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0e24u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0e4b; }  /* 007d0e24 JE 0x7d0e4b */
    s3_instruction(c, 0x007d0e26u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0e26 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0e2cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0e2c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0e32u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0e32 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0e35u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0e35 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0e3au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0e3a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0e3du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0e3d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0e40u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0e40 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0e43u, 6u, 0xaf04bc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04bcu));  /* 007d0e43 MOV dword ptr [EAX],0xaf04bc */
    s3_instruction(c, 0x007d0e49u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0e4d;  /* 007d0e49 JMP 0x7d0e4d */
L_007d0e4b: ;
    s3_instruction(c, 0x007d0e4bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0e4b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0e4d: ;
    s3_instruction(c, 0x007d0e4du, 5u, 0xbf6bf4a3ull, 0x0ull);
    wr32(0xbf6bf4u, (uint32_t)(c->r[0]));  /* 007d0e4d MOV dword ptr [0xbf6bf4],EAX */
    s3_instruction(c, 0x007d0e52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0e52 RET */
}
void fn_007d0e53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0e53u, 2u, 0x186aull, 0x0ull);
    {   /* 007d0e53 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0e55u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0e55 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0e5au, 5u, 0xffc32206e8ull, 0x0ull);
    {   /* 007d0e5a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0e5fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0e5fu);
    TAIL_FN(007d0e5f); return;
}
void fn_007d0e5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0e5fu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0e5f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0e61u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0e61 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0e63u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0e8a; }  /* 007d0e63 JE 0x7d0e8a */
    s3_instruction(c, 0x007d0e65u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0e65 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0e6bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0e6b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0e71u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0e71 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0e74u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0e74 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0e79u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0e79 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0e7cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0e7c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0e7fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0e7f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0e82u, 6u, 0xaf04c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c0u));  /* 007d0e82 MOV dword ptr [EAX],0xaf04c0 */
    s3_instruction(c, 0x007d0e88u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0e8c;  /* 007d0e88 JMP 0x7d0e8c */
L_007d0e8a: ;
    s3_instruction(c, 0x007d0e8au, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0e8a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0e8c: ;
    s3_instruction(c, 0x007d0e8cu, 5u, 0xbf6bf0a3ull, 0x0ull);
    wr32(0xbf6bf0u, (uint32_t)(c->r[0]));  /* 007d0e8c MOV dword ptr [0xbf6bf0],EAX */
    s3_instruction(c, 0x007d0e91u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0e91 RET */
}
void fn_007d0e92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0e92u, 2u, 0x186aull, 0x0ull);
    {   /* 007d0e92 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0e94u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0e94 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0e99u, 5u, 0xffc321c7e8ull, 0x0ull);
    {   /* 007d0e99 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0e9eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0e9eu);
    TAIL_FN(007d0e9e); return;
}
void fn_007d0e9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0e9eu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0e9e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0ea0u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0ea0 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0ea2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0ec9; }  /* 007d0ea2 JE 0x7d0ec9 */
    s3_instruction(c, 0x007d0ea4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0ea4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0eaau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0eaa MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0eb0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0eb0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0eb3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0eb3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0eb8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0eb8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0ebbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0ebb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0ebeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0ebe MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0ec1u, 6u, 0xaf083800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0838u));  /* 007d0ec1 MOV dword ptr [EAX],0xaf0838 */
    s3_instruction(c, 0x007d0ec7u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0ecb;  /* 007d0ec7 JMP 0x7d0ecb */
L_007d0ec9: ;
    s3_instruction(c, 0x007d0ec9u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0ec9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0ecb: ;
    s3_instruction(c, 0x007d0ecbu, 5u, 0xbf6ae4a3ull, 0x0ull);
    wr32(0xbf6ae4u, (uint32_t)(c->r[0]));  /* 007d0ecb MOV dword ptr [0xbf6ae4],EAX */
    s3_instruction(c, 0x007d0ed0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0ed0 RET */
}
void fn_007d0ed1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0ed1u, 2u, 0x186aull, 0x0ull);
    {   /* 007d0ed1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0ed3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0ed3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0ed8u, 5u, 0xffc32188e8ull, 0x0ull);
    {   /* 007d0ed8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0eddu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0eddu);
    TAIL_FN(007d0edd); return;
}
void fn_007d0edd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0eddu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0edd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0edfu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0edf CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0ee1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0f08; }  /* 007d0ee1 JE 0x7d0f08 */
    s3_instruction(c, 0x007d0ee3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0ee3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0ee9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0ee9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0eefu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0eef MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0ef2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0ef2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0ef7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0ef7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0efau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0efa MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0efdu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0efd MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0f00u, 6u, 0xaf0c5800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c58u));  /* 007d0f00 MOV dword ptr [EAX],0xaf0c58 */
    s3_instruction(c, 0x007d0f06u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0f0a;  /* 007d0f06 JMP 0x7d0f0a */
L_007d0f08: ;
    s3_instruction(c, 0x007d0f08u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0f08 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0f0a: ;
    s3_instruction(c, 0x007d0f0au, 5u, 0xbf69e4a3ull, 0x0ull);
    wr32(0xbf69e4u, (uint32_t)(c->r[0]));  /* 007d0f0a MOV dword ptr [0xbf69e4],EAX */
    s3_instruction(c, 0x007d0f0fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0f0f RET */
}
void fn_007d0f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0f10u, 2u, 0x186aull, 0x0ull);
    {   /* 007d0f10 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0f12u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0f12 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0f17u, 5u, 0xffc32149e8ull, 0x0ull);
    {   /* 007d0f17 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0f1cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0f1cu);
    TAIL_FN(007d0f1c); return;
}
void fn_007d0f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0f1cu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0f1c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0f1eu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0f1e CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0f20u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0f47; }  /* 007d0f20 JE 0x7d0f47 */
    s3_instruction(c, 0x007d0f22u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0f22 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0f28u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0f28 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0f2eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0f2e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0f31u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0f31 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0f36u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0f36 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0f39u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0f39 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0f3cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0f3c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0f3fu, 6u, 0xaf07c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07c4u));  /* 007d0f3f MOV dword ptr [EAX],0xaf07c4 */
    s3_instruction(c, 0x007d0f45u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0f49;  /* 007d0f45 JMP 0x7d0f49 */
L_007d0f47: ;
    s3_instruction(c, 0x007d0f47u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0f47 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0f49: ;
    s3_instruction(c, 0x007d0f49u, 5u, 0xbf6b18a3ull, 0x0ull);
    wr32(0xbf6b18u, (uint32_t)(c->r[0]));  /* 007d0f49 MOV dword ptr [0xbf6b18],EAX */
    s3_instruction(c, 0x007d0f4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0f4e RET */
}
void fn_007d0f4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0f4fu, 2u, 0x186aull, 0x0ull);
    {   /* 007d0f4f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0f51u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0f51 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0f56u, 5u, 0xffc3210ae8ull, 0x0ull);
    {   /* 007d0f56 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0f5bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0f5bu);
    TAIL_FN(007d0f5b); return;
}
void fn_007d0f5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0f5bu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0f5b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0f5du, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0f5d CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0f5fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0f86; }  /* 007d0f5f JE 0x7d0f86 */
    s3_instruction(c, 0x007d0f61u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0f61 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0f67u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0f67 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0f6du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0f6d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0f70u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0f70 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0f75u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0f75 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0f78u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0f78 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0f7bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0f7b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0f7eu, 6u, 0xaf083c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf083cu));  /* 007d0f7e MOV dword ptr [EAX],0xaf083c */
    s3_instruction(c, 0x007d0f84u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0f88;  /* 007d0f84 JMP 0x7d0f88 */
L_007d0f86: ;
    s3_instruction(c, 0x007d0f86u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0f86 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0f88: ;
    s3_instruction(c, 0x007d0f88u, 5u, 0xbf6ae0a3ull, 0x0ull);
    wr32(0xbf6ae0u, (uint32_t)(c->r[0]));  /* 007d0f88 MOV dword ptr [0xbf6ae0],EAX */
    s3_instruction(c, 0x007d0f8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0f8d RET */
}
void fn_007d0f8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0f8eu, 2u, 0x186aull, 0x0ull);
    {   /* 007d0f8e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0f90u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0f90 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0f95u, 5u, 0xffc320cbe8ull, 0x0ull);
    {   /* 007d0f95 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0f9au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0f9au);
    TAIL_FN(007d0f9a); return;
}
void fn_007d0f9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0f9au, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0f9a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0f9cu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0f9c CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0f9eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0fc5; }  /* 007d0f9e JE 0x7d0fc5 */
    s3_instruction(c, 0x007d0fa0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0fa0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0fa6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0fa6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0facu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0fac MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0fafu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0faf MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0fb4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0fb4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0fb7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0fb7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0fbau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0fba MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0fbdu, 6u, 0xaf084000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0840u));  /* 007d0fbd MOV dword ptr [EAX],0xaf0840 */
    s3_instruction(c, 0x007d0fc3u, 2u, 0x2ebull, 0x0ull);
    goto L_007d0fc7;  /* 007d0fc3 JMP 0x7d0fc7 */
L_007d0fc5: ;
    s3_instruction(c, 0x007d0fc5u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0fc5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0fc7: ;
    s3_instruction(c, 0x007d0fc7u, 5u, 0xbf6adca3ull, 0x0ull);
    wr32(0xbf6adcu, (uint32_t)(c->r[0]));  /* 007d0fc7 MOV dword ptr [0xbf6adc],EAX */
    s3_instruction(c, 0x007d0fccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0fcc RET */
}
void fn_007d0fcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0fcdu, 2u, 0x186aull, 0x0ull);
    {   /* 007d0fcd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0fcfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d0fcf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d0fd4u, 5u, 0xffc3208ce8ull, 0x0ull);
    {   /* 007d0fd4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0fd9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d0fd9u);
    TAIL_FN(007d0fd9); return;
}
void fn_007d0fd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0fd9u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d0fd9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0fdbu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d0fdb CMP EAX,ECX */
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
    s3_instruction(c, 0x007d0fddu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1004; }  /* 007d0fdd JE 0x7d1004 */
    s3_instruction(c, 0x007d0fdfu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d0fdf MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d0fe5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d0fe5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d0febu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d0feb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d0feeu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d0fee MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d0ff3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d0ff3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d0ff6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d0ff6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d0ff9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d0ff9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d0ffcu, 6u, 0xaf084400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0844u));  /* 007d0ffc MOV dword ptr [EAX],0xaf0844 */
    s3_instruction(c, 0x007d1002u, 2u, 0x2ebull, 0x0ull);
    goto L_007d1006;  /* 007d1002 JMP 0x7d1006 */
L_007d1004: ;
    s3_instruction(c, 0x007d1004u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d1004 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1006: ;
    s3_instruction(c, 0x007d1006u, 5u, 0xbf6ad8a3ull, 0x0ull);
    wr32(0xbf6ad8u, (uint32_t)(c->r[0]));  /* 007d1006 MOV dword ptr [0xbf6ad8],EAX */
    s3_instruction(c, 0x007d100bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d100b RET */
}
void fn_007d100c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d100cu, 2u, 0x186aull, 0x0ull);
    {   /* 007d100c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d100eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d100e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d1013u, 5u, 0xffc3204de8ull, 0x0ull);
    {   /* 007d1013 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1018u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d1018u);
    TAIL_FN(007d1018); return;
}
void fn_007d1018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1018u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d1018 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d101au, 2u, 0xc13bull, 0x0ull);
    {   /* 007d101a CMP EAX,ECX */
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
    s3_instruction(c, 0x007d101cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1043; }  /* 007d101c JE 0x7d1043 */
    s3_instruction(c, 0x007d101eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d101e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d1024u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d1024 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d102au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d102a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d102du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d102d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d1032u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d1032 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d1035u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d1035 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d1038u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d1038 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d103bu, 6u, 0xaf04c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c8u));  /* 007d103b MOV dword ptr [EAX],0xaf04c8 */
    s3_instruction(c, 0x007d1041u, 2u, 0x2ebull, 0x0ull);
    goto L_007d1045;  /* 007d1041 JMP 0x7d1045 */
L_007d1043: ;
    s3_instruction(c, 0x007d1043u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d1043 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1045: ;
    s3_instruction(c, 0x007d1045u, 5u, 0xbf6beca3ull, 0x0ull);
    wr32(0xbf6becu, (uint32_t)(c->r[0]));  /* 007d1045 MOV dword ptr [0xbf6bec],EAX */
    s3_instruction(c, 0x007d104au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d104a RET */
}
void fn_007d104b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d104bu, 2u, 0x186aull, 0x0ull);
    {   /* 007d104b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d104du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d104d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d1052u, 5u, 0xffc3200ee8ull, 0x0ull);
    {   /* 007d1052 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1057u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d1057u);
    TAIL_FN(007d1057); return;
}
void fn_007d1057(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1057u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d1057 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1059u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d1059 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d105bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1082; }  /* 007d105b JE 0x7d1082 */
    s3_instruction(c, 0x007d105du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d105d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d1063u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d1063 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d1069u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d1069 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d106cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d106c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d1071u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d1071 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d1074u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d1074 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d1077u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d1077 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d107au, 6u, 0xaf04cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ccu));  /* 007d107a MOV dword ptr [EAX],0xaf04cc */
    s3_instruction(c, 0x007d1080u, 2u, 0x2ebull, 0x0ull);
    goto L_007d1084;  /* 007d1080 JMP 0x7d1084 */
L_007d1082: ;
    s3_instruction(c, 0x007d1082u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d1082 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1084: ;
    s3_instruction(c, 0x007d1084u, 5u, 0xbf6be8a3ull, 0x0ull);
    wr32(0xbf6be8u, (uint32_t)(c->r[0]));  /* 007d1084 MOV dword ptr [0xbf6be8],EAX */
    s3_instruction(c, 0x007d1089u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1089 RET */
}
void fn_007d108a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d108au, 2u, 0x186aull, 0x0ull);
    {   /* 007d108a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d108cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d108c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d1091u, 5u, 0xffc31fcfe8ull, 0x0ull);
    {   /* 007d1091 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1096u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d1096u);
    TAIL_FN(007d1096); return;
}
void fn_007d1096(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1096u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d1096 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1098u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d1098 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d109au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d10c1; }  /* 007d109a JE 0x7d10c1 */
    s3_instruction(c, 0x007d109cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d109c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d10a2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d10a2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d10a8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d10a8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d10abu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d10ab MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d10b0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d10b0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d10b3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d10b3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d10b6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d10b6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d10b9u, 6u, 0xaf04d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d0u));  /* 007d10b9 MOV dword ptr [EAX],0xaf04d0 */
    s3_instruction(c, 0x007d10bfu, 2u, 0x2ebull, 0x0ull);
    goto L_007d10c3;  /* 007d10bf JMP 0x7d10c3 */
L_007d10c1: ;
    s3_instruction(c, 0x007d10c1u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d10c1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d10c3: ;
    s3_instruction(c, 0x007d10c3u, 5u, 0xbf6be4a3ull, 0x0ull);
    wr32(0xbf6be4u, (uint32_t)(c->r[0]));  /* 007d10c3 MOV dword ptr [0xbf6be4],EAX */
    s3_instruction(c, 0x007d10c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d10c8 RET */
}
void fn_007d10c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d10c9u, 2u, 0x186aull, 0x0ull);
    {   /* 007d10c9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d10cbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d10cb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d10d0u, 5u, 0xffc31f90e8ull, 0x0ull);
    {   /* 007d10d0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d10d5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d10d5u);
    TAIL_FN(007d10d5); return;
}
void fn_007d10d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d10d5u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d10d5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d10d7u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d10d7 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d10d9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1100; }  /* 007d10d9 JE 0x7d1100 */
    s3_instruction(c, 0x007d10dbu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d10db MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d10e1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d10e1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d10e7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d10e7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d10eau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d10ea MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d10efu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d10ef MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d10f2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d10f2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d10f5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d10f5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d10f8u, 6u, 0xaf04d400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d4u));  /* 007d10f8 MOV dword ptr [EAX],0xaf04d4 */
    s3_instruction(c, 0x007d10feu, 2u, 0x2ebull, 0x0ull);
    goto L_007d1102;  /* 007d10fe JMP 0x7d1102 */
L_007d1100: ;
    s3_instruction(c, 0x007d1100u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d1100 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1102: ;
    s3_instruction(c, 0x007d1102u, 5u, 0xbf6be0a3ull, 0x0ull);
    wr32(0xbf6be0u, (uint32_t)(c->r[0]));  /* 007d1102 MOV dword ptr [0xbf6be0],EAX */
    s3_instruction(c, 0x007d1107u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1107 RET */
}
void fn_007d1108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1108u, 2u, 0x186aull, 0x0ull);
    {   /* 007d1108 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d110au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d110a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d110fu, 5u, 0xffc31f51e8ull, 0x0ull);
    {   /* 007d110f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1114u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d1114u);
    TAIL_FN(007d1114); return;
}
void fn_007d1114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1114u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d1114 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1116u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d1116 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d1118u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d113f; }  /* 007d1118 JE 0x7d113f */
    s3_instruction(c, 0x007d111au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d111a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d1120u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d1120 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d1126u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d1126 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d1129u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d1129 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d112eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d112e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d1131u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d1131 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d1134u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d1134 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d1137u, 6u, 0xaf04d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d8u));  /* 007d1137 MOV dword ptr [EAX],0xaf04d8 */
    s3_instruction(c, 0x007d113du, 2u, 0x2ebull, 0x0ull);
    goto L_007d1141;  /* 007d113d JMP 0x7d1141 */
L_007d113f: ;
    s3_instruction(c, 0x007d113fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d113f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1141: ;
    s3_instruction(c, 0x007d1141u, 5u, 0xbf6bdca3ull, 0x0ull);
    wr32(0xbf6bdcu, (uint32_t)(c->r[0]));  /* 007d1141 MOV dword ptr [0xbf6bdc],EAX */
    s3_instruction(c, 0x007d1146u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1146 RET */
}
void fn_007d1147(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1147u, 2u, 0x186aull, 0x0ull);
    {   /* 007d1147 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1149u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1149 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d114eu, 5u, 0xffc31f12e8ull, 0x0ull);
    {   /* 007d114e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1153u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d1153u);
    TAIL_FN(007d1153); return;
}
void fn_007d1153(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1153u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d1153 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1155u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d1155 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d1157u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d117e; }  /* 007d1157 JE 0x7d117e */
    s3_instruction(c, 0x007d1159u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d1159 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d115fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d115f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d1165u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d1165 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d1168u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d1168 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d116du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d116d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d1170u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d1170 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d1173u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d1173 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d1176u, 6u, 0xaf04dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04dcu));  /* 007d1176 MOV dword ptr [EAX],0xaf04dc */
    s3_instruction(c, 0x007d117cu, 2u, 0x2ebull, 0x0ull);
    goto L_007d1180;  /* 007d117c JMP 0x7d1180 */
L_007d117e: ;
    s3_instruction(c, 0x007d117eu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d117e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1180: ;
    s3_instruction(c, 0x007d1180u, 5u, 0xbf6bd8a3ull, 0x0ull);
    wr32(0xbf6bd8u, (uint32_t)(c->r[0]));  /* 007d1180 MOV dword ptr [0xbf6bd8],EAX */
    s3_instruction(c, 0x007d1185u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1185 RET */
}
void fn_007d1186(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1186u, 2u, 0x186aull, 0x0ull);
    {   /* 007d1186 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1188u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1188 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d118du, 5u, 0xffc31ed3e8ull, 0x0ull);
    {   /* 007d118d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1192u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d1192u);
    TAIL_FN(007d1192); return;
}
void fn_007d1192(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1192u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d1192 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1194u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d1194 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d1196u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d11bd; }  /* 007d1196 JE 0x7d11bd */
    s3_instruction(c, 0x007d1198u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d1198 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d119eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d119e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d11a4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d11a4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d11a7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d11a7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d11acu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d11ac MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d11afu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d11af MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d11b2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d11b2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d11b5u, 6u, 0xaf04e000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e0u));  /* 007d11b5 MOV dword ptr [EAX],0xaf04e0 */
    s3_instruction(c, 0x007d11bbu, 2u, 0x2ebull, 0x0ull);
    goto L_007d11bf;  /* 007d11bb JMP 0x7d11bf */
L_007d11bd: ;
    s3_instruction(c, 0x007d11bdu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d11bd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d11bf: ;
    s3_instruction(c, 0x007d11bfu, 5u, 0xbf6bd4a3ull, 0x0ull);
    wr32(0xbf6bd4u, (uint32_t)(c->r[0]));  /* 007d11bf MOV dword ptr [0xbf6bd4],EAX */
    s3_instruction(c, 0x007d11c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d11c4 RET */
}
void fn_007d11c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d11c5u, 2u, 0x186aull, 0x0ull);
    {   /* 007d11c5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d11c7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d11c7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d11ccu, 5u, 0xffc31e94e8ull, 0x0ull);
    {   /* 007d11cc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d11d1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d11d1u);
    TAIL_FN(007d11d1); return;
}
void fn_007d11d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d11d1u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d11d1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d11d3u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d11d3 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d11d5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d11fc; }  /* 007d11d5 JE 0x7d11fc */
    s3_instruction(c, 0x007d11d7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d11d7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d11ddu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d11dd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d11e3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d11e3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d11e6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d11e6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d11ebu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d11eb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d11eeu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d11ee MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d11f1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d11f1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d11f4u, 6u, 0xaf04e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e4u));  /* 007d11f4 MOV dword ptr [EAX],0xaf04e4 */
    s3_instruction(c, 0x007d11fau, 2u, 0x2ebull, 0x0ull);
    goto L_007d11fe;  /* 007d11fa JMP 0x7d11fe */
L_007d11fc: ;
    s3_instruction(c, 0x007d11fcu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d11fc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d11fe: ;
    s3_instruction(c, 0x007d11feu, 5u, 0xbf6bd0a3ull, 0x0ull);
    wr32(0xbf6bd0u, (uint32_t)(c->r[0]));  /* 007d11fe MOV dword ptr [0xbf6bd0],EAX */
    s3_instruction(c, 0x007d1203u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1203 RET */
}
void fn_007d1204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1204u, 2u, 0x186aull, 0x0ull);
    {   /* 007d1204 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1206u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1206 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d120bu, 5u, 0xffc31e55e8ull, 0x0ull);
    {   /* 007d120b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1210u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d1210u);
    TAIL_FN(007d1210); return;
}
void fn_007d1210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1210u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d1210 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1212u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d1212 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d1214u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d123b; }  /* 007d1214 JE 0x7d123b */
    s3_instruction(c, 0x007d1216u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d1216 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d121cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d121c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d1222u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d1222 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d1225u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d1225 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d122au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d122a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d122du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d122d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d1230u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d1230 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d1233u, 6u, 0xaf04e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e8u));  /* 007d1233 MOV dword ptr [EAX],0xaf04e8 */
    s3_instruction(c, 0x007d1239u, 2u, 0x2ebull, 0x0ull);
    goto L_007d123d;  /* 007d1239 JMP 0x7d123d */
L_007d123b: ;
    s3_instruction(c, 0x007d123bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d123b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d123d: ;
    s3_instruction(c, 0x007d123du, 5u, 0xbf6bcca3ull, 0x0ull);
    wr32(0xbf6bccu, (uint32_t)(c->r[0]));  /* 007d123d MOV dword ptr [0xbf6bcc],EAX */
    s3_instruction(c, 0x007d1242u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1242 RET */
}
void fn_007d1243(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1243u, 2u, 0x186aull, 0x0ull);
    {   /* 007d1243 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1245u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1245 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d124au, 5u, 0xffc31e16e8ull, 0x0ull);
    {   /* 007d124a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d124fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d124fu);
    TAIL_FN(007d124f); return;
}
void fn_007d124f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d124fu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d124f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1251u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d1251 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d1253u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d127a; }  /* 007d1253 JE 0x7d127a */
    s3_instruction(c, 0x007d1255u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d1255 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d125bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d125b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d1261u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d1261 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d1264u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d1264 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d1269u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d1269 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d126cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d126c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d126fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d126f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d1272u, 6u, 0xaf04ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ecu));  /* 007d1272 MOV dword ptr [EAX],0xaf04ec */
    s3_instruction(c, 0x007d1278u, 2u, 0x2ebull, 0x0ull);
    goto L_007d127c;  /* 007d1278 JMP 0x7d127c */
L_007d127a: ;
    s3_instruction(c, 0x007d127au, 2u, 0xc033ull, 0x0ull);
    {   /* 007d127a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d127c: ;
    s3_instruction(c, 0x007d127cu, 5u, 0xbf6bc8a3ull, 0x0ull);
    wr32(0xbf6bc8u, (uint32_t)(c->r[0]));  /* 007d127c MOV dword ptr [0xbf6bc8],EAX */
    s3_instruction(c, 0x007d1281u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1281 RET */
}
void fn_007d1282(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1282u, 2u, 0x186aull, 0x0ull);
    {   /* 007d1282 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1284u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1284 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d1289u, 5u, 0xffc31dd7e8ull, 0x0ull);
    {   /* 007d1289 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d128eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d128eu);
    TAIL_FN(007d128e); return;
}
void fn_007d128e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d128eu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d128e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1290u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d1290 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d1292u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d12b9; }  /* 007d1292 JE 0x7d12b9 */
    s3_instruction(c, 0x007d1294u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d1294 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d129au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d129a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d12a0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d12a0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d12a3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d12a3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d12a8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d12a8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d12abu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d12ab MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d12aeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d12ae MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d12b1u, 6u, 0xaf04f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04f0u));  /* 007d12b1 MOV dword ptr [EAX],0xaf04f0 */
    s3_instruction(c, 0x007d12b7u, 2u, 0x2ebull, 0x0ull);
    goto L_007d12bb;  /* 007d12b7 JMP 0x7d12bb */
L_007d12b9: ;
    s3_instruction(c, 0x007d12b9u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d12b9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d12bb: ;
    s3_instruction(c, 0x007d12bbu, 5u, 0xbf6bc4a3ull, 0x0ull);
    wr32(0xbf6bc4u, (uint32_t)(c->r[0]));  /* 007d12bb MOV dword ptr [0xbf6bc4],EAX */
    s3_instruction(c, 0x007d12c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d12c0 RET */
}
void fn_007d12c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d12c1u, 2u, 0x186aull, 0x0ull);
    {   /* 007d12c1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d12c3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d12c3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d12c8u, 5u, 0xffc31d98e8ull, 0x0ull);
    {   /* 007d12c8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d12cdu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d12cdu);
    TAIL_FN(007d12cd); return;
}
void fn_007d12cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d12cdu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d12cd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d12cfu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d12cf CMP EAX,ECX */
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
    s3_instruction(c, 0x007d12d1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d12f8; }  /* 007d12d1 JE 0x7d12f8 */
    s3_instruction(c, 0x007d12d3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d12d3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d12d9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d12d9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d12dfu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d12df MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d12e2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d12e2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d12e7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d12e7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d12eau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d12ea MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d12edu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d12ed MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d12f0u, 6u, 0xaf084800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0848u));  /* 007d12f0 MOV dword ptr [EAX],0xaf0848 */
    s3_instruction(c, 0x007d12f6u, 2u, 0x2ebull, 0x0ull);
    goto L_007d12fa;  /* 007d12f6 JMP 0x7d12fa */
L_007d12f8: ;
    s3_instruction(c, 0x007d12f8u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d12f8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d12fa: ;
    s3_instruction(c, 0x007d12fau, 5u, 0xbf6ad4a3ull, 0x0ull);
    wr32(0xbf6ad4u, (uint32_t)(c->r[0]));  /* 007d12fa MOV dword ptr [0xbf6ad4],EAX */
    s3_instruction(c, 0x007d12ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d12ff RET */
}
void fn_007d1300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1300u, 2u, 0x186aull, 0x0ull);
    {   /* 007d1300 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1302u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1302 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d1307u, 5u, 0xffc31d59e8ull, 0x0ull);
    {   /* 007d1307 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d130cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d130cu);
    TAIL_FN(007d130c); return;
}
void fn_007d130c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d130cu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d130c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d130eu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d130e CMP EAX,ECX */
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
    s3_instruction(c, 0x007d1310u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1337; }  /* 007d1310 JE 0x7d1337 */
    s3_instruction(c, 0x007d1312u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d1312 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d1318u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d1318 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d131eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d131e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d1321u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d1321 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d1326u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d1326 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d1329u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d1329 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d132cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d132c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d132fu, 6u, 0xaf669800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf6698u));  /* 007d132f MOV dword ptr [EAX],0xaf6698 */
    s3_instruction(c, 0x007d1335u, 2u, 0x2ebull, 0x0ull);
    goto L_007d1339;  /* 007d1335 JMP 0x7d1339 */
L_007d1337: ;
    s3_instruction(c, 0x007d1337u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d1337 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1339: ;
    s3_instruction(c, 0x007d1339u, 5u, 0xbf67f4a3ull, 0x0ull);
    wr32(0xbf67f4u, (uint32_t)(c->r[0]));  /* 007d1339 MOV dword ptr [0xbf67f4],EAX */
    s3_instruction(c, 0x007d133eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d133e RET */
}
void fn_007d133f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d133fu, 7u, 0x100bf6ad005f6ull, 0x0ull);
    {   /* 007d133f TEST byte ptr [0xbf6ad0],0x1 */
        uint32_t r_ = (rd8(0xbf6ad0u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1346u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007d1356; }  /* 007d1346 JNE 0x7d1356 */
    s3_instruction(c, 0x007d1348u, 7u, 0x100bf6ad00d80ull, 0x0ull);
    {   /* 007d1348 OR byte ptr [0xbf6ad0],0x1 */
        uint32_t ad_ = 0xbf6ad0u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d134fu, 7u, 0xbf6b442583ull, 0x0ull);
    {   /* 007d134f AND dword ptr [0xbf6b44],0x0 */
        uint32_t ad_ = 0xbf6b44u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1356: ;
    s3_instruction(c, 0x007d1356u, 5u, 0x7de8ull, 0x0ull);
    {   /* 007d1356 CALL 0x7d13d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d135bu);
        CALL_FN(007d13d8);
    }
    s3_verify_return(c, 0x007d135bu);
    s3_instruction(c, 0x007d135bu, 5u, 0x84e8ull, 0x0ull);
    {   /* 007d135b CALL 0x7d13e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1360u);
        CALL_FN(007d13e4);
    }
    s3_verify_return(c, 0x007d1360u);
    s3_instruction(c, 0x007d1360u, 5u, 0xbee8ull, 0x0ull);
    {   /* 007d1360 CALL 0x7d1423 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1365u);
        CALL_FN(007d1423);
    }
    s3_verify_return(c, 0x007d1365u);
    s3_instruction(c, 0x007d1365u, 5u, 0xf8e8ull, 0x0ull);
    {   /* 007d1365 CALL 0x7d1462 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d136au);
        CALL_FN(007d1462);
    }
    s3_verify_return(c, 0x007d136au);
    s3_instruction(c, 0x007d136au, 5u, 0x132e8ull, 0x0ull);
    {   /* 007d136a CALL 0x7d14a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d136fu);
        CALL_FN(007d14a1);
    }
    s3_verify_return(c, 0x007d136fu);
    s3_instruction(c, 0x007d136fu, 5u, 0x16ce8ull, 0x0ull);
    {   /* 007d136f CALL 0x7d14e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1374u);
        CALL_FN(007d14e0);
    }
    s3_verify_return(c, 0x007d1374u);
    s3_instruction(c, 0x007d1374u, 5u, 0x1a6e8ull, 0x0ull);
    {   /* 007d1374 CALL 0x7d151f */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1379u);
        CALL_FN(007d151f);
    }
    s3_verify_return(c, 0x007d1379u);
    s3_instruction(c, 0x007d1379u, 5u, 0x1e0e8ull, 0x0ull);
    {   /* 007d1379 CALL 0x7d155e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d137eu);
        CALL_FN(007d155e);
    }
    s3_verify_return(c, 0x007d137eu);
    s3_instruction(c, 0x007d137eu, 5u, 0x21ae8ull, 0x0ull);
    {   /* 007d137e CALL 0x7d159d */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1383u);
        CALL_FN(007d159d);
    }
    s3_verify_return(c, 0x007d1383u);
    s3_instruction(c, 0x007d1383u, 5u, 0x254e8ull, 0x0ull);
    {   /* 007d1383 CALL 0x7d15dc */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1388u);
        CALL_FN(007d15dc);
    }
    s3_verify_return(c, 0x007d1388u);
    s3_instruction(c, 0x007d1388u, 5u, 0x28ee8ull, 0x0ull);
    {   /* 007d1388 CALL 0x7d161b */
        c->r[4] -= 4; wr32(c->r[4], 0x7d138du);
        CALL_FN(007d161b);
    }
    s3_verify_return(c, 0x007d138du);
    s3_instruction(c, 0x007d138du, 5u, 0x2c8e8ull, 0x0ull);
    {   /* 007d138d CALL 0x7d165a */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1392u);
        CALL_FN(007d165a);
    }
    s3_verify_return(c, 0x007d1392u);
    s3_instruction(c, 0x007d1392u, 5u, 0x302e8ull, 0x0ull);
    {   /* 007d1392 CALL 0x7d1699 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1397u);
        CALL_FN(007d1699);
    }
    s3_verify_return(c, 0x007d1397u);
    s3_instruction(c, 0x007d1397u, 5u, 0x33ce8ull, 0x0ull);
    {   /* 007d1397 CALL 0x7d16d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d139cu);
        CALL_FN(007d16d8);
    }
    s3_verify_return(c, 0x007d139cu);
    s3_instruction(c, 0x007d139cu, 5u, 0x376e8ull, 0x0ull);
    {   /* 007d139c CALL 0x7d1717 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d13a1u);
        CALL_FN(007d1717);
    }
    s3_verify_return(c, 0x007d13a1u);
    s3_instruction(c, 0x007d13a1u, 5u, 0x3b0e8ull, 0x0ull);
    {   /* 007d13a1 CALL 0x7d1756 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d13a6u);
        CALL_FN(007d1756);
    }
    s3_verify_return(c, 0x007d13a6u);
    s3_instruction(c, 0x007d13a6u, 5u, 0x3eae8ull, 0x0ull);
    {   /* 007d13a6 CALL 0x7d1795 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d13abu);
        CALL_FN(007d1795);
    }
    s3_verify_return(c, 0x007d13abu);
    s3_instruction(c, 0x007d13abu, 5u, 0x424e8ull, 0x0ull);
    {   /* 007d13ab CALL 0x7d17d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d13b0u);
        CALL_FN(007d17d4);
    }
    s3_verify_return(c, 0x007d13b0u);
    s3_instruction(c, 0x007d13b0u, 5u, 0x45ee8ull, 0x0ull);
    {   /* 007d13b0 CALL 0x7d1813 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d13b5u);
        CALL_FN(007d1813);
    }
    s3_verify_return(c, 0x007d13b5u);
    s3_instruction(c, 0x007d13b5u, 5u, 0x498e8ull, 0x0ull);
    {   /* 007d13b5 CALL 0x7d1852 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d13bau);
        CALL_FN(007d1852);
    }
    s3_verify_return(c, 0x007d13bau);
    s3_instruction(c, 0x007d13bau, 5u, 0x4d2e8ull, 0x0ull);
    {   /* 007d13ba CALL 0x7d1891 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d13bfu);
        CALL_FN(007d1891);
    }
    s3_verify_return(c, 0x007d13bfu);
    s3_instruction(c, 0x007d13bfu, 5u, 0x50ce8ull, 0x0ull);
    {   /* 007d13bf CALL 0x7d18d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d13c4u);
        CALL_FN(007d18d0);
    }
    s3_verify_return(c, 0x007d13c4u);
    s3_instruction(c, 0x007d13c4u, 5u, 0x546e8ull, 0x0ull);
    {   /* 007d13c4 CALL 0x7d190f */
        c->r[4] -= 4; wr32(c->r[4], 0x7d13c9u);
        CALL_FN(007d190f);
    }
    s3_verify_return(c, 0x007d13c9u);
    s3_instruction(c, 0x007d13c9u, 5u, 0x580e8ull, 0x0ull);
    {   /* 007d13c9 CALL 0x7d194e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d13ceu);
        CALL_FN(007d194e);
    }
    s3_verify_return(c, 0x007d13ceu);
    s3_instruction(c, 0x007d13ceu, 5u, 0x5bae8ull, 0x0ull);
    {   /* 007d13ce CALL 0x7d198d */
        c->r[4] -= 4; wr32(c->r[4], 0x7d13d3u);
        CALL_FN(007d198d);
    }
    s3_verify_return(c, 0x007d13d3u);
    s3_instruction(c, 0x007d13d3u, 5u, 0x5f4e9ull, 0x0ull);
    TAIL_FN(007d19cc); return;  /* 007d13d3 JMP 0x7d19cc */
}
void fn_007d13d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d13d8u, 5u, 0x41fe4e68ull, 0x0ull);
    {   /* 007d13d8 PUSH 0x41fe4e */
        uint32_t v_ = 0x41fe4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d13ddu, 5u, 0x28f2cce8ull, 0x0ull);
    {   /* 007d13dd CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x7d13e2u);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x007d13e2u);
    s3_instruction(c, 0x007d13e2u, 1u, 0x59ull, 0x0ull);
    {   /* 007d13e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007d13e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d13e3 RET */
}
void fn_007d13e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d13e4u, 2u, 0x186aull, 0x0ull);
    {   /* 007d13e4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d13e6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d13e6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d13ebu, 5u, 0xffc31c75e8ull, 0x0ull);
    {   /* 007d13eb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d13f0u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d13f0u);
    TAIL_FN(007d13f0); return;
}
void fn_007d13f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d13f0u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d13f0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d13f2u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d13f2 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d13f4u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d141b; }  /* 007d13f4 JE 0x7d141b */
    s3_instruction(c, 0x007d13f6u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d13f6 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d13fcu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d13fc MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d1402u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d1402 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d1405u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d1405 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d140au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d140a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d140du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d140d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d1410u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d1410 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d1413u, 6u, 0xaf050800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0508u));  /* 007d1413 MOV dword ptr [EAX],0xaf0508 */
    s3_instruction(c, 0x007d1419u, 2u, 0x2ebull, 0x0ull);
    goto L_007d141d;  /* 007d1419 JMP 0x7d141d */
L_007d141b: ;
    s3_instruction(c, 0x007d141bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d141b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d141d: ;
    s3_instruction(c, 0x007d141du, 5u, 0xbf6bc0a3ull, 0x0ull);
    wr32(0xbf6bc0u, (uint32_t)(c->r[0]));  /* 007d141d MOV dword ptr [0xbf6bc0],EAX */
    s3_instruction(c, 0x007d1422u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1422 RET */
}
void fn_007d1423(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1423u, 2u, 0x186aull, 0x0ull);
    {   /* 007d1423 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1425u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1425 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d142au, 5u, 0xffc31c36e8ull, 0x0ull);
    {   /* 007d142a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d142fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d142fu);
    TAIL_FN(007d142f); return;
}
void fn_007d142f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d142fu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d142f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1431u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d1431 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d1433u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d145a; }  /* 007d1433 JE 0x7d145a */
    s3_instruction(c, 0x007d1435u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d1435 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d143bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d143b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d1441u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d1441 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d1444u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d1444 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d1449u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d1449 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d144cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d144c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d144fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d144f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d1452u, 6u, 0xaf050c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf050cu));  /* 007d1452 MOV dword ptr [EAX],0xaf050c */
    s3_instruction(c, 0x007d1458u, 2u, 0x2ebull, 0x0ull);
    goto L_007d145c;  /* 007d1458 JMP 0x7d145c */
L_007d145a: ;
    s3_instruction(c, 0x007d145au, 2u, 0xc033ull, 0x0ull);
    {   /* 007d145a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d145c: ;
    s3_instruction(c, 0x007d145cu, 5u, 0xbf6bbca3ull, 0x0ull);
    wr32(0xbf6bbcu, (uint32_t)(c->r[0]));  /* 007d145c MOV dword ptr [0xbf6bbc],EAX */
    s3_instruction(c, 0x007d1461u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1461 RET */
}
void fn_007d1462(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1462u, 2u, 0x186aull, 0x0ull);
    {   /* 007d1462 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1464u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1464 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d1469u, 5u, 0xffc31bf7e8ull, 0x0ull);
    {   /* 007d1469 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d146eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d146eu);
    TAIL_FN(007d146e); return;
}
void fn_007d146e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d146eu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d146e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1470u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d1470 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d1472u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1499; }  /* 007d1472 JE 0x7d1499 */
    s3_instruction(c, 0x007d1474u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d1474 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d147au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d147a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d1480u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d1480 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d1483u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d1483 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d1488u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d1488 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d148bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d148b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d148eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d148e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d1491u, 6u, 0xaf051000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0510u));  /* 007d1491 MOV dword ptr [EAX],0xaf0510 */
    s3_instruction(c, 0x007d1497u, 2u, 0x2ebull, 0x0ull);
    goto L_007d149b;  /* 007d1497 JMP 0x7d149b */
L_007d1499: ;
    s3_instruction(c, 0x007d1499u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d1499 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d149b: ;
    s3_instruction(c, 0x007d149bu, 5u, 0xbf6bb8a3ull, 0x0ull);
    wr32(0xbf6bb8u, (uint32_t)(c->r[0]));  /* 007d149b MOV dword ptr [0xbf6bb8],EAX */
    s3_instruction(c, 0x007d14a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d14a0 RET */
}
void fn_007d14a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d14a1u, 2u, 0x186aull, 0x0ull);
    {   /* 007d14a1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d14a3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d14a3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d14a8u, 5u, 0xffc31bb8e8ull, 0x0ull);
    {   /* 007d14a8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d14adu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d14adu);
    TAIL_FN(007d14ad); return;
}
void fn_007d14ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d14adu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d14ad XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d14afu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d14af CMP EAX,ECX */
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
    s3_instruction(c, 0x007d14b1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d14d8; }  /* 007d14b1 JE 0x7d14d8 */
    s3_instruction(c, 0x007d14b3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d14b3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d14b9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d14b9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d14bfu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d14bf MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d14c2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d14c2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d14c7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d14c7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d14cau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d14ca MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d14cdu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d14cd MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d14d0u, 6u, 0xaf051400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0514u));  /* 007d14d0 MOV dword ptr [EAX],0xaf0514 */
    s3_instruction(c, 0x007d14d6u, 2u, 0x2ebull, 0x0ull);
    goto L_007d14da;  /* 007d14d6 JMP 0x7d14da */
L_007d14d8: ;
    s3_instruction(c, 0x007d14d8u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d14d8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d14da: ;
    s3_instruction(c, 0x007d14dau, 5u, 0xbf6bb4a3ull, 0x0ull);
    wr32(0xbf6bb4u, (uint32_t)(c->r[0]));  /* 007d14da MOV dword ptr [0xbf6bb4],EAX */
    s3_instruction(c, 0x007d14dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d14df RET */
}
void fn_007d14e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d14e0u, 2u, 0x186aull, 0x0ull);
    {   /* 007d14e0 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d14e2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d14e2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d14e7u, 5u, 0xffc31b79e8ull, 0x0ull);
    {   /* 007d14e7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d14ecu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d14ecu);
    TAIL_FN(007d14ec); return;
}
void fn_007d14ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d14ecu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d14ec XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d14eeu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d14ee CMP EAX,ECX */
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
    s3_instruction(c, 0x007d14f0u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1517; }  /* 007d14f0 JE 0x7d1517 */
    s3_instruction(c, 0x007d14f2u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d14f2 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d14f8u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d14f8 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d14feu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d14fe MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d1501u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d1501 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d1506u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d1506 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d1509u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d1509 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d150cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d150c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d150fu, 6u, 0xaf051800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0518u));  /* 007d150f MOV dword ptr [EAX],0xaf0518 */
    s3_instruction(c, 0x007d1515u, 2u, 0x2ebull, 0x0ull);
    goto L_007d1519;  /* 007d1515 JMP 0x7d1519 */
L_007d1517: ;
    s3_instruction(c, 0x007d1517u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d1517 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1519: ;
    s3_instruction(c, 0x007d1519u, 5u, 0xbf6bb0a3ull, 0x0ull);
    wr32(0xbf6bb0u, (uint32_t)(c->r[0]));  /* 007d1519 MOV dword ptr [0xbf6bb0],EAX */
    s3_instruction(c, 0x007d151eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d151e RET */
}
void fn_007d151f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d151fu, 2u, 0x186aull, 0x0ull);
    {   /* 007d151f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1521u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1521 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d1526u, 5u, 0xffc31b3ae8ull, 0x0ull);
    {   /* 007d1526 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d152bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d152bu);
    TAIL_FN(007d152b); return;
}
void fn_007d152b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d152bu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d152b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d152du, 2u, 0xc13bull, 0x0ull);
    {   /* 007d152d CMP EAX,ECX */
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
    s3_instruction(c, 0x007d152fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1556; }  /* 007d152f JE 0x7d1556 */
    s3_instruction(c, 0x007d1531u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d1531 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d1537u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d1537 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d153du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d153d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d1540u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d1540 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d1545u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d1545 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d1548u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d1548 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d154bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d154b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d154eu, 6u, 0xaf051c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf051cu));  /* 007d154e MOV dword ptr [EAX],0xaf051c */
    s3_instruction(c, 0x007d1554u, 2u, 0x2ebull, 0x0ull);
    goto L_007d1558;  /* 007d1554 JMP 0x7d1558 */
L_007d1556: ;
    s3_instruction(c, 0x007d1556u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d1556 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1558: ;
    s3_instruction(c, 0x007d1558u, 5u, 0xbf6baca3ull, 0x0ull);
    wr32(0xbf6bacu, (uint32_t)(c->r[0]));  /* 007d1558 MOV dword ptr [0xbf6bac],EAX */
    s3_instruction(c, 0x007d155du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d155d RET */
}
void fn_007d155e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d155eu, 2u, 0x186aull, 0x0ull);
    {   /* 007d155e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1560u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1560 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d1565u, 5u, 0xffc31afbe8ull, 0x0ull);
    {   /* 007d1565 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d156au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d156au);
    TAIL_FN(007d156a); return;
}
void fn_007d156a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d156au, 2u, 0xc933ull, 0x0ull);
    {   /* 007d156a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d156cu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d156c CMP EAX,ECX */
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
    s3_instruction(c, 0x007d156eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1595; }  /* 007d156e JE 0x7d1595 */
    s3_instruction(c, 0x007d1570u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d1570 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d1576u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d1576 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d157cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d157c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d157fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d157f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d1584u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d1584 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d1587u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d1587 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d158au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d158a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d158du, 6u, 0xaf052000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0520u));  /* 007d158d MOV dword ptr [EAX],0xaf0520 */
    s3_instruction(c, 0x007d1593u, 2u, 0x2ebull, 0x0ull);
    goto L_007d1597;  /* 007d1593 JMP 0x7d1597 */
L_007d1595: ;
    s3_instruction(c, 0x007d1595u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d1595 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1597: ;
    s3_instruction(c, 0x007d1597u, 5u, 0xbf6ba8a3ull, 0x0ull);
    wr32(0xbf6ba8u, (uint32_t)(c->r[0]));  /* 007d1597 MOV dword ptr [0xbf6ba8],EAX */
    s3_instruction(c, 0x007d159cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d159c RET */
}
void fn_007d159d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d159du, 2u, 0x186aull, 0x0ull);
    {   /* 007d159d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d159fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d159f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d15a4u, 5u, 0xffc31abce8ull, 0x0ull);
    {   /* 007d15a4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d15a9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d15a9u);
    TAIL_FN(007d15a9); return;
}
void fn_007d15a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d15a9u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d15a9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d15abu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d15ab CMP EAX,ECX */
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
    s3_instruction(c, 0x007d15adu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d15d4; }  /* 007d15ad JE 0x7d15d4 */
    s3_instruction(c, 0x007d15afu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d15af MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d15b5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d15b5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d15bbu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d15bb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d15beu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d15be MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d15c3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d15c3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d15c6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d15c6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d15c9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d15c9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d15ccu, 6u, 0xaf052400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0524u));  /* 007d15cc MOV dword ptr [EAX],0xaf0524 */
    s3_instruction(c, 0x007d15d2u, 2u, 0x2ebull, 0x0ull);
    goto L_007d15d6;  /* 007d15d2 JMP 0x7d15d6 */
L_007d15d4: ;
    s3_instruction(c, 0x007d15d4u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d15d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d15d6: ;
    s3_instruction(c, 0x007d15d6u, 5u, 0xbf6ba4a3ull, 0x0ull);
    wr32(0xbf6ba4u, (uint32_t)(c->r[0]));  /* 007d15d6 MOV dword ptr [0xbf6ba4],EAX */
    s3_instruction(c, 0x007d15dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d15db RET */
}
void fn_007d15dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d15dcu, 2u, 0x186aull, 0x0ull);
    {   /* 007d15dc PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d15deu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d15de MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d15e3u, 5u, 0xffc31a7de8ull, 0x0ull);
    {   /* 007d15e3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d15e8u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d15e8u);
    TAIL_FN(007d15e8); return;
}
void fn_007d15e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d15e8u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d15e8 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d15eau, 2u, 0xc13bull, 0x0ull);
    {   /* 007d15ea CMP EAX,ECX */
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
    s3_instruction(c, 0x007d15ecu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1613; }  /* 007d15ec JE 0x7d1613 */
    s3_instruction(c, 0x007d15eeu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d15ee MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d15f4u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d15f4 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d15fau, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d15fa MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d15fdu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d15fd MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d1602u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d1602 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d1605u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d1605 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d1608u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d1608 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d160bu, 6u, 0xaf052800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0528u));  /* 007d160b MOV dword ptr [EAX],0xaf0528 */
    s3_instruction(c, 0x007d1611u, 2u, 0x2ebull, 0x0ull);
    goto L_007d1615;  /* 007d1611 JMP 0x7d1615 */
L_007d1613: ;
    s3_instruction(c, 0x007d1613u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d1613 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1615: ;
    s3_instruction(c, 0x007d1615u, 5u, 0xbf6ba0a3ull, 0x0ull);
    wr32(0xbf6ba0u, (uint32_t)(c->r[0]));  /* 007d1615 MOV dword ptr [0xbf6ba0],EAX */
    s3_instruction(c, 0x007d161au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d161a RET */
}
void fn_007d161b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d161bu, 2u, 0x186aull, 0x0ull);
    {   /* 007d161b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d161du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d161d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d1622u, 5u, 0xffc31a3ee8ull, 0x0ull);
    {   /* 007d1622 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1627u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d1627u);
    TAIL_FN(007d1627); return;
}
void fn_007d1627(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1627u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d1627 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1629u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d1629 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d162bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1652; }  /* 007d162b JE 0x7d1652 */
    s3_instruction(c, 0x007d162du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d162d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d1633u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d1633 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d1639u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d1639 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d163cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d163c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d1641u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d1641 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d1644u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d1644 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d1647u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d1647 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d164au, 6u, 0xaf052c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf052cu));  /* 007d164a MOV dword ptr [EAX],0xaf052c */
    s3_instruction(c, 0x007d1650u, 2u, 0x2ebull, 0x0ull);
    goto L_007d1654;  /* 007d1650 JMP 0x7d1654 */
L_007d1652: ;
    s3_instruction(c, 0x007d1652u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d1652 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1654: ;
    s3_instruction(c, 0x007d1654u, 5u, 0xbf6b9ca3ull, 0x0ull);
    wr32(0xbf6b9cu, (uint32_t)(c->r[0]));  /* 007d1654 MOV dword ptr [0xbf6b9c],EAX */
    s3_instruction(c, 0x007d1659u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1659 RET */
}
void fn_007d165a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d165au, 2u, 0x186aull, 0x0ull);
    {   /* 007d165a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d165cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d165c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d1661u, 5u, 0xffc319ffe8ull, 0x0ull);
    {   /* 007d1661 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1666u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d1666u);
    TAIL_FN(007d1666); return;
}
void fn_007d1666(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1666u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d1666 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1668u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d1668 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d166au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1691; }  /* 007d166a JE 0x7d1691 */
    s3_instruction(c, 0x007d166cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d166c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d1672u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d1672 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d1678u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d1678 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d167bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d167b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d1680u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d1680 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d1683u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d1683 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d1686u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d1686 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d1689u, 6u, 0xaf053000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0530u));  /* 007d1689 MOV dword ptr [EAX],0xaf0530 */
    s3_instruction(c, 0x007d168fu, 2u, 0x2ebull, 0x0ull);
    goto L_007d1693;  /* 007d168f JMP 0x7d1693 */
L_007d1691: ;
    s3_instruction(c, 0x007d1691u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d1691 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1693: ;
    s3_instruction(c, 0x007d1693u, 5u, 0xbf6b98a3ull, 0x0ull);
    wr32(0xbf6b98u, (uint32_t)(c->r[0]));  /* 007d1693 MOV dword ptr [0xbf6b98],EAX */
    s3_instruction(c, 0x007d1698u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1698 RET */
}
void fn_007d1699(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1699u, 2u, 0x186aull, 0x0ull);
    {   /* 007d1699 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d169bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d169b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d16a0u, 5u, 0xffc319c0e8ull, 0x0ull);
    {   /* 007d16a0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d16a5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d16a5u);
    TAIL_FN(007d16a5); return;
}
void fn_007d16a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d16a5u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d16a5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d16a7u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d16a7 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d16a9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d16d0; }  /* 007d16a9 JE 0x7d16d0 */
    s3_instruction(c, 0x007d16abu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d16ab MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d16b1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d16b1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d16b7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d16b7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d16bau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d16ba MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d16bfu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d16bf MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d16c2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d16c2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d16c5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d16c5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d16c8u, 6u, 0xaf053400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0534u));  /* 007d16c8 MOV dword ptr [EAX],0xaf0534 */
    s3_instruction(c, 0x007d16ceu, 2u, 0x2ebull, 0x0ull);
    goto L_007d16d2;  /* 007d16ce JMP 0x7d16d2 */
L_007d16d0: ;
    s3_instruction(c, 0x007d16d0u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d16d0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d16d2: ;
    s3_instruction(c, 0x007d16d2u, 5u, 0xbf6b94a3ull, 0x0ull);
    wr32(0xbf6b94u, (uint32_t)(c->r[0]));  /* 007d16d2 MOV dword ptr [0xbf6b94],EAX */
    s3_instruction(c, 0x007d16d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d16d7 RET */
}
void fn_007d16d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d16d8u, 2u, 0x186aull, 0x0ull);
    {   /* 007d16d8 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d16dau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d16da MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d16dfu, 5u, 0xffc31981e8ull, 0x0ull);
    {   /* 007d16df CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d16e4u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d16e4u);
    TAIL_FN(007d16e4); return;
}
void fn_007d16e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d16e4u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d16e4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d16e6u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d16e6 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d16e8u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d170f; }  /* 007d16e8 JE 0x7d170f */
    s3_instruction(c, 0x007d16eau, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d16ea MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d16f0u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d16f0 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d16f6u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d16f6 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d16f9u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d16f9 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d16feu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d16fe MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d1701u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d1701 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d1704u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d1704 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d1707u, 6u, 0xaf053800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0538u));  /* 007d1707 MOV dword ptr [EAX],0xaf0538 */
    s3_instruction(c, 0x007d170du, 2u, 0x2ebull, 0x0ull);
    goto L_007d1711;  /* 007d170d JMP 0x7d1711 */
L_007d170f: ;
    s3_instruction(c, 0x007d170fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d170f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1711: ;
    s3_instruction(c, 0x007d1711u, 5u, 0xbf6b90a3ull, 0x0ull);
    wr32(0xbf6b90u, (uint32_t)(c->r[0]));  /* 007d1711 MOV dword ptr [0xbf6b90],EAX */
    s3_instruction(c, 0x007d1716u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1716 RET */
}
void fn_007d1717(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1717u, 2u, 0x186aull, 0x0ull);
    {   /* 007d1717 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1719u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1719 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d171eu, 5u, 0xffc31942e8ull, 0x0ull);
    {   /* 007d171e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1723u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d1723u);
    TAIL_FN(007d1723); return;
}
void fn_007d1723(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1723u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d1723 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1725u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d1725 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d1727u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d174e; }  /* 007d1727 JE 0x7d174e */
    s3_instruction(c, 0x007d1729u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d1729 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d172fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d172f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d1735u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d1735 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d1738u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d1738 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d173du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d173d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d1740u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d1740 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d1743u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d1743 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d1746u, 6u, 0xaf053c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf053cu));  /* 007d1746 MOV dword ptr [EAX],0xaf053c */
    s3_instruction(c, 0x007d174cu, 2u, 0x2ebull, 0x0ull);
    goto L_007d1750;  /* 007d174c JMP 0x7d1750 */
L_007d174e: ;
    s3_instruction(c, 0x007d174eu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d174e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1750: ;
    s3_instruction(c, 0x007d1750u, 5u, 0xbf6b8ca3ull, 0x0ull);
    wr32(0xbf6b8cu, (uint32_t)(c->r[0]));  /* 007d1750 MOV dword ptr [0xbf6b8c],EAX */
    s3_instruction(c, 0x007d1755u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1755 RET */
}
void fn_007d1756(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1756u, 2u, 0x186aull, 0x0ull);
    {   /* 007d1756 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1758u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1758 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d175du, 5u, 0xffc31903e8ull, 0x0ull);
    {   /* 007d175d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1762u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d1762u);
    TAIL_FN(007d1762); return;
}
void fn_007d1762(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1762u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d1762 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1764u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d1764 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d1766u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d178d; }  /* 007d1766 JE 0x7d178d */
    s3_instruction(c, 0x007d1768u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d1768 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d176eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d176e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d1774u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d1774 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d1777u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d1777 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d177cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d177c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d177fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d177f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d1782u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d1782 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d1785u, 6u, 0xaf054000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0540u));  /* 007d1785 MOV dword ptr [EAX],0xaf0540 */
    s3_instruction(c, 0x007d178bu, 2u, 0x2ebull, 0x0ull);
    goto L_007d178f;  /* 007d178b JMP 0x7d178f */
L_007d178d: ;
    s3_instruction(c, 0x007d178du, 2u, 0xc033ull, 0x0ull);
    {   /* 007d178d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d178f: ;
    s3_instruction(c, 0x007d178fu, 5u, 0xbf6b88a3ull, 0x0ull);
    wr32(0xbf6b88u, (uint32_t)(c->r[0]));  /* 007d178f MOV dword ptr [0xbf6b88],EAX */
    s3_instruction(c, 0x007d1794u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1794 RET */
}
void fn_007d1795(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1795u, 2u, 0x186aull, 0x0ull);
    {   /* 007d1795 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1797u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1797 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d179cu, 5u, 0xffc318c4e8ull, 0x0ull);
    {   /* 007d179c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d17a1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d17a1u);
    TAIL_FN(007d17a1); return;
}
void fn_007d17a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d17a1u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d17a1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d17a3u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d17a3 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d17a5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d17cc; }  /* 007d17a5 JE 0x7d17cc */
    s3_instruction(c, 0x007d17a7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d17a7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d17adu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d17ad MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d17b3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d17b3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d17b6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d17b6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d17bbu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d17bb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d17beu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d17be MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d17c1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d17c1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d17c4u, 6u, 0xaf0c7000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c70u));  /* 007d17c4 MOV dword ptr [EAX],0xaf0c70 */
    s3_instruction(c, 0x007d17cau, 2u, 0x2ebull, 0x0ull);
    goto L_007d17ce;  /* 007d17ca JMP 0x7d17ce */
L_007d17cc: ;
    s3_instruction(c, 0x007d17ccu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d17cc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d17ce: ;
    s3_instruction(c, 0x007d17ceu, 5u, 0xbf69e0a3ull, 0x0ull);
    wr32(0xbf69e0u, (uint32_t)(c->r[0]));  /* 007d17ce MOV dword ptr [0xbf69e0],EAX */
    s3_instruction(c, 0x007d17d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d17d3 RET */
}
void fn_007d17d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d17d4u, 2u, 0x186aull, 0x0ull);
    {   /* 007d17d4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d17d6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d17d6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d17dbu, 5u, 0xffc31885e8ull, 0x0ull);
    {   /* 007d17db CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d17e0u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d17e0u);
    TAIL_FN(007d17e0); return;
}
void fn_007d17e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d17e0u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d17e0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d17e2u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d17e2 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d17e4u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d180b; }  /* 007d17e4 JE 0x7d180b */
    s3_instruction(c, 0x007d17e6u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d17e6 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d17ecu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d17ec MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d17f2u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d17f2 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d17f5u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d17f5 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d17fau, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d17fa MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d17fdu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d17fd MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d1800u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d1800 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d1803u, 6u, 0xaf091800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0918u));  /* 007d1803 MOV dword ptr [EAX],0xaf0918 */
    s3_instruction(c, 0x007d1809u, 2u, 0x2ebull, 0x0ull);
    goto L_007d180d;  /* 007d1809 JMP 0x7d180d */
L_007d180b: ;
    s3_instruction(c, 0x007d180bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d180b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d180d: ;
    s3_instruction(c, 0x007d180du, 5u, 0xbf6a1ca3ull, 0x0ull);
    wr32(0xbf6a1cu, (uint32_t)(c->r[0]));  /* 007d180d MOV dword ptr [0xbf6a1c],EAX */
    s3_instruction(c, 0x007d1812u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1812 RET */
}
void fn_007d1813(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1813u, 2u, 0x186aull, 0x0ull);
    {   /* 007d1813 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1815u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1815 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d181au, 5u, 0xffc31846e8ull, 0x0ull);
    {   /* 007d181a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d181fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d181fu);
    TAIL_FN(007d181f); return;
}
void fn_007d181f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d181fu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d181f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1821u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d1821 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d1823u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d184a; }  /* 007d1823 JE 0x7d184a */
    s3_instruction(c, 0x007d1825u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d1825 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d182bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d182b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d1831u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d1831 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d1834u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d1834 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d1839u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d1839 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d183cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d183c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d183fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d183f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d1842u, 6u, 0xaf091c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf091cu));  /* 007d1842 MOV dword ptr [EAX],0xaf091c */
    s3_instruction(c, 0x007d1848u, 2u, 0x2ebull, 0x0ull);
    goto L_007d184c;  /* 007d1848 JMP 0x7d184c */
L_007d184a: ;
    s3_instruction(c, 0x007d184au, 2u, 0xc033ull, 0x0ull);
    {   /* 007d184a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d184c: ;
    s3_instruction(c, 0x007d184cu, 5u, 0xbf6a18a3ull, 0x0ull);
    wr32(0xbf6a18u, (uint32_t)(c->r[0]));  /* 007d184c MOV dword ptr [0xbf6a18],EAX */
    s3_instruction(c, 0x007d1851u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1851 RET */
}
void fn_007d1852(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1852u, 2u, 0x186aull, 0x0ull);
    {   /* 007d1852 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1854u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1854 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d1859u, 5u, 0xffc31807e8ull, 0x0ull);
    {   /* 007d1859 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d185eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d185eu);
    TAIL_FN(007d185e); return;
}
void fn_007d185e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d185eu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d185e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1860u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d1860 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d1862u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1889; }  /* 007d1862 JE 0x7d1889 */
    s3_instruction(c, 0x007d1864u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d1864 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d186au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d186a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d1870u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d1870 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d1873u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d1873 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d1878u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d1878 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d187bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d187b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d187eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d187e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d1881u, 6u, 0xaf0cb000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb0u));  /* 007d1881 MOV dword ptr [EAX],0xaf0cb0 */
    s3_instruction(c, 0x007d1887u, 2u, 0x2ebull, 0x0ull);
    goto L_007d188b;  /* 007d1887 JMP 0x7d188b */
L_007d1889: ;
    s3_instruction(c, 0x007d1889u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d1889 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d188b: ;
    s3_instruction(c, 0x007d188bu, 5u, 0xbf69a0a3ull, 0x0ull);
    wr32(0xbf69a0u, (uint32_t)(c->r[0]));  /* 007d188b MOV dword ptr [0xbf69a0],EAX */
    s3_instruction(c, 0x007d1890u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1890 RET */
}
void fn_007d1891(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1891u, 2u, 0x186aull, 0x0ull);
    {   /* 007d1891 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1893u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1893 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d1898u, 5u, 0xffc317c8e8ull, 0x0ull);
    {   /* 007d1898 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d189du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d189du);
    TAIL_FN(007d189d); return;
}
void fn_007d189d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d189du, 2u, 0xc933ull, 0x0ull);
    {   /* 007d189d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d189fu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d189f CMP EAX,ECX */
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
    s3_instruction(c, 0x007d18a1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d18c8; }  /* 007d18a1 JE 0x7d18c8 */
    s3_instruction(c, 0x007d18a3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d18a3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d18a9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d18a9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d18afu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d18af MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d18b2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d18b2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d18b7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d18b7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d18bau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d18ba MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d18bdu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d18bd MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d18c0u, 6u, 0xaf0cb400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb4u));  /* 007d18c0 MOV dword ptr [EAX],0xaf0cb4 */
    s3_instruction(c, 0x007d18c6u, 2u, 0x2ebull, 0x0ull);
    goto L_007d18ca;  /* 007d18c6 JMP 0x7d18ca */
L_007d18c8: ;
    s3_instruction(c, 0x007d18c8u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d18c8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d18ca: ;
    s3_instruction(c, 0x007d18cau, 5u, 0xbf699ca3ull, 0x0ull);
    wr32(0xbf699cu, (uint32_t)(c->r[0]));  /* 007d18ca MOV dword ptr [0xbf699c],EAX */
    s3_instruction(c, 0x007d18cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d18cf RET */
}
void fn_007d18d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d18d0u, 2u, 0x186aull, 0x0ull);
    {   /* 007d18d0 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d18d2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d18d2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d18d7u, 5u, 0xffc31789e8ull, 0x0ull);
    {   /* 007d18d7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d18dcu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d18dcu);
    TAIL_FN(007d18dc); return;
}
void fn_007d18dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d18dcu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d18dc XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d18deu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d18de CMP EAX,ECX */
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
    s3_instruction(c, 0x007d18e0u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1907; }  /* 007d18e0 JE 0x7d1907 */
    s3_instruction(c, 0x007d18e2u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d18e2 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d18e8u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d18e8 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d18eeu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d18ee MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d18f1u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d18f1 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d18f6u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d18f6 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d18f9u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d18f9 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d18fcu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d18fc MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d18ffu, 6u, 0xaf0cb800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb8u));  /* 007d18ff MOV dword ptr [EAX],0xaf0cb8 */
    s3_instruction(c, 0x007d1905u, 2u, 0x2ebull, 0x0ull);
    goto L_007d1909;  /* 007d1905 JMP 0x7d1909 */
L_007d1907: ;
    s3_instruction(c, 0x007d1907u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d1907 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1909: ;
    s3_instruction(c, 0x007d1909u, 5u, 0xbf6998a3ull, 0x0ull);
    wr32(0xbf6998u, (uint32_t)(c->r[0]));  /* 007d1909 MOV dword ptr [0xbf6998],EAX */
    s3_instruction(c, 0x007d190eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d190e RET */
}
void fn_007d190f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d190fu, 2u, 0x186aull, 0x0ull);
    {   /* 007d190f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1911u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1911 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d1916u, 5u, 0xffc3174ae8ull, 0x0ull);
    {   /* 007d1916 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d191bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d191bu);
    TAIL_FN(007d191b); return;
}
void fn_007d191b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d191bu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d191b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d191du, 2u, 0xc13bull, 0x0ull);
    {   /* 007d191d CMP EAX,ECX */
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
    s3_instruction(c, 0x007d191fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1946; }  /* 007d191f JE 0x7d1946 */
    s3_instruction(c, 0x007d1921u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d1921 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d1927u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d1927 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d192du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d192d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d1930u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d1930 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d1935u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d1935 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d1938u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d1938 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d193bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d193b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d193eu, 6u, 0xaf086800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0868u));  /* 007d193e MOV dword ptr [EAX],0xaf0868 */
    s3_instruction(c, 0x007d1944u, 2u, 0x2ebull, 0x0ull);
    goto L_007d1948;  /* 007d1944 JMP 0x7d1948 */
L_007d1946: ;
    s3_instruction(c, 0x007d1946u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d1946 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1948: ;
    s3_instruction(c, 0x007d1948u, 5u, 0xbf6acca3ull, 0x0ull);
    wr32(0xbf6accu, (uint32_t)(c->r[0]));  /* 007d1948 MOV dword ptr [0xbf6acc],EAX */
    s3_instruction(c, 0x007d194du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d194d RET */
}
void fn_007d194e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d194eu, 2u, 0x186aull, 0x0ull);
    {   /* 007d194e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1950u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1950 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d1955u, 5u, 0xffc3170be8ull, 0x0ull);
    {   /* 007d1955 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d195au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d195au);
    TAIL_FN(007d195a); return;
}
void fn_007d195a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d195au, 2u, 0xc933ull, 0x0ull);
    {   /* 007d195a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d195cu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d195c CMP EAX,ECX */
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
    s3_instruction(c, 0x007d195eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1985; }  /* 007d195e JE 0x7d1985 */
    s3_instruction(c, 0x007d1960u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d1960 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d1966u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d1966 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d196cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d196c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d196fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d196f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d1974u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d1974 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d1977u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d1977 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d197au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d197a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d197du, 6u, 0xaf092000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0920u));  /* 007d197d MOV dword ptr [EAX],0xaf0920 */
    s3_instruction(c, 0x007d1983u, 2u, 0x2ebull, 0x0ull);
    goto L_007d1987;  /* 007d1983 JMP 0x7d1987 */
L_007d1985: ;
    s3_instruction(c, 0x007d1985u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d1985 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1987: ;
    s3_instruction(c, 0x007d1987u, 5u, 0xbf6a14a3ull, 0x0ull);
    wr32(0xbf6a14u, (uint32_t)(c->r[0]));  /* 007d1987 MOV dword ptr [0xbf6a14],EAX */
    s3_instruction(c, 0x007d198cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d198c RET */
}
void fn_007d198d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d198du, 2u, 0x186aull, 0x0ull);
    {   /* 007d198d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d198fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d198f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d1994u, 5u, 0xffc316cce8ull, 0x0ull);
    {   /* 007d1994 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1999u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d1999u);
    TAIL_FN(007d1999); return;
}
void fn_007d1999(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1999u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d1999 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d199bu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d199b CMP EAX,ECX */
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
    s3_instruction(c, 0x007d199du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d19c4; }  /* 007d199d JE 0x7d19c4 */
    s3_instruction(c, 0x007d199fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d199f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d19a5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d19a5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d19abu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d19ab MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d19aeu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d19ae MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d19b3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d19b3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d19b6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d19b6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d19b9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d19b9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d19bcu, 6u, 0xaf092400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0924u));  /* 007d19bc MOV dword ptr [EAX],0xaf0924 */
    s3_instruction(c, 0x007d19c2u, 2u, 0x2ebull, 0x0ull);
    goto L_007d19c6;  /* 007d19c2 JMP 0x7d19c6 */
L_007d19c4: ;
    s3_instruction(c, 0x007d19c4u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d19c4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d19c6: ;
    s3_instruction(c, 0x007d19c6u, 5u, 0xbf6a10a3ull, 0x0ull);
    wr32(0xbf6a10u, (uint32_t)(c->r[0]));  /* 007d19c6 MOV dword ptr [0xbf6a10],EAX */
    s3_instruction(c, 0x007d19cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d19cb RET */
}
void fn_007d19cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d19ccu, 2u, 0x186aull, 0x0ull);
    {   /* 007d19cc PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d19ceu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d19ce MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d19d3u, 5u, 0xffc3168de8ull, 0x0ull);
    {   /* 007d19d3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d19d8u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d19d8u);
    TAIL_FN(007d19d8); return;
}
void fn_007d19d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d19d8u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d19d8 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d19dau, 2u, 0xc13bull, 0x0ull);
    {   /* 007d19da CMP EAX,ECX */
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
    s3_instruction(c, 0x007d19dcu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1a03; }  /* 007d19dc JE 0x7d1a03 */
    s3_instruction(c, 0x007d19deu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d19de MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d19e4u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d19e4 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d19eau, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d19ea MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d19edu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d19ed MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d19f2u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d19f2 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d19f5u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d19f5 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d19f8u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d19f8 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d19fbu, 6u, 0xaf092800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0928u));  /* 007d19fb MOV dword ptr [EAX],0xaf0928 */
    s3_instruction(c, 0x007d1a01u, 2u, 0x2ebull, 0x0ull);
    goto L_007d1a05;  /* 007d1a01 JMP 0x7d1a05 */
L_007d1a03: ;
    s3_instruction(c, 0x007d1a03u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d1a03 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d1a05: ;
    s3_instruction(c, 0x007d1a05u, 5u, 0xbf6a0ca3ull, 0x0ull);
    wr32(0xbf6a0cu, (uint32_t)(c->r[0]));  /* 007d1a05 MOV dword ptr [0xbf6a0c],EAX */
    s3_instruction(c, 0x007d1a0au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1a0a RET */
}
void fn_007d1a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1a6cu, 5u, 0xe9ull, 0x0ull);
    goto L_007d1a71;  /* 007d1a6c JMP 0x7d1a71 */
L_007d1a71: ;
    s3_instruction(c, 0x007d1a71u, 10u, 0xd61800bf0dd005c7ull, 0xbeull);
    wr32(0xbf0dd0u, (uint32_t)(0xbed618u));  /* 007d1a71 MOV dword ptr [0xbf0dd0],0xbed618 */
    s3_instruction(c, 0x007d1a7bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1a7b RET */
}
void fn_007d5b9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d5b9cu, 5u, 0x5e8ull, 0x0ull);
    {   /* 007d5b9c CALL 0x7d5ba6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d5ba1u);
        CALL_FN(007d5ba6);
    }
    s3_verify_return(c, 0x007d5ba1u);
    s3_instruction(c, 0x007d5ba1u, 5u, 0x19e9ull, 0x0ull);
    TAIL_FN(007d5bbf); return;  /* 007d5ba1 JMP 0x7d5bbf */
}
void fn_007d5ba6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d5ba6u, 7u, 0xbf0dcc2583ull, 0x0ull);
    {   /* 007d5ba6 AND dword ptr [0xbf0dcc],0x0 */
        uint32_t ad_ = 0xbf0dccu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d5badu, 2u, 0xff6aull, 0x0ull);
    {   /* 007d5bad PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d5bafu, 5u, 0xaf073868ull, 0x0ull);
    {   /* 007d5baf PUSH 0xaf0738 */
        uint32_t v_ = 0xaf0738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d5bb4u, 5u, 0xbf0dccb9ull, 0x0ull);
    c->r[1] = 0xbf0dccu;  /* 007d5bb4 MOV ECX,0xbf0dcc */
    s3_instruction(c, 0x007d5bb9u, 5u, 0xffc3ea59e8ull, 0x0ull);
    {   /* 007d5bb9 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d5bbeu);
        CALL_FN(00414617);
    }
    s3_verify_return(c, 0x007d5bbeu);
    s3_instruction(c, 0x007d5bbeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d5bbe RET */
}
void fn_007d5bbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d5bbfu, 5u, 0x7d5bcb68ull, 0x0ull);
    {   /* 007d5bbf PUSH 0x7d5bcb */
        uint32_t v_ = 0x7d5bcbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d5bc4u, 5u, 0x28aae5e8ull, 0x0ull);
    {   /* 007d5bc4 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x7d5bc9u);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x007d5bc9u);
    s3_instruction(c, 0x007d5bc9u, 1u, 0x59ull, 0x0ull);
    {   /* 007d5bc9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007d5bcau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d5bca RET */
}
void fn_007d7a81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7a81u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007d7a81 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007d7a84u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d7a84 RET */
}
void fn_007d7cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7cd8u, 1u, 0x56ull, 0x0ull);
    {   /* 007d7cd8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d7cd9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 007d7cd9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d7cddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d7cdd MOV ESI,ECX */
    s3_instruction(c, 0x007d7cdfu, 5u, 0xffc2d5c9e8ull, 0x0ull);
    {   /* 007d7cdf CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7ce4u);
        CALL_FN(004052ad);
    }
    s3_verify_return(c, 0x007d7ce4u);
    s3_instruction(c, 0x007d7ce4u, 2u, 0xc085ull, 0x0ull);
    {   /* 007d7ce4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d7ce6u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007d7cf5; }  /* 007d7ce6 JGE 0x7d7cf5 */
    s3_instruction(c, 0x007d7ce8u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007d7ce8 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007d7cedu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d7cf5; }  /* 007d7ced JE 0x7d7cf5 */
    s3_instruction(c, 0x007d7cefu, 1u, 0x50ull, 0x0ull);
    {   /* 007d7cef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d7cf0u, 5u, 0x2880efe8ull, 0x0ull);
    {   /* 007d7cf0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7cf5u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x007d7cf5u);
L_007d7cf5: ;
    s3_instruction(c, 0x007d7cf5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007d7cf5 MOV EAX,ESI */
    s3_instruction(c, 0x007d7cf7u, 1u, 0x5eull, 0x0ull);
    {   /* 007d7cf7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d7cf8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007d7cf8 RET 0x4 */
}
void fn_007d7cfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7cfbu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007d7cfb MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007d7cffu, 3u, 0x44c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x44u);  /* 007d7cff IMUL EAX,EAX,0x44 */
    s3_instruction(c, 0x007d7d02u, 2u, 0x103ull, 0x0ull);
    {   /* 007d7d02 ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x007d7d04u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007d7d04 RET 0x4 */
}
void fn_007d7d07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7d07u, 5u, 0x17ce8ull, 0x0ull);
    {   /* 007d7d07 CALL 0x7d7e88 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d0cu);
        CALL_FN(007d7e88);
    }
    s3_verify_return(c, 0x007d7d0cu);
    s3_instruction(c, 0x007d7d0cu, 5u, 0x1b6e8ull, 0x0ull);
    {   /* 007d7d0c CALL 0x7d7ec7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d11u);
        CALL_FN(007d7ec7);
    }
    s3_verify_return(c, 0x007d7d11u);
    s3_instruction(c, 0x007d7d11u, 5u, 0x1f0e8ull, 0x0ull);
    {   /* 007d7d11 CALL 0x7d7f06 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d16u);
        CALL_FN(007d7f06);
    }
    s3_verify_return(c, 0x007d7d16u);
    s3_instruction(c, 0x007d7d16u, 5u, 0x22ae8ull, 0x0ull);
    {   /* 007d7d16 CALL 0x7d7f45 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d1bu);
        CALL_FN(007d7f45);
    }
    s3_verify_return(c, 0x007d7d1bu);
    s3_instruction(c, 0x007d7d1bu, 5u, 0x264e8ull, 0x0ull);
    {   /* 007d7d1b CALL 0x7d7f84 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d20u);
        CALL_FN(007d7f84);
    }
    s3_verify_return(c, 0x007d7d20u);
    s3_instruction(c, 0x007d7d20u, 5u, 0x29ee8ull, 0x0ull);
    {   /* 007d7d20 CALL 0x7d7fc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d25u);
        CALL_FN(007d7fc3);
    }
    s3_verify_return(c, 0x007d7d25u);
    s3_instruction(c, 0x007d7d25u, 5u, 0x2d8e8ull, 0x0ull);
    {   /* 007d7d25 CALL 0x7d8002 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d2au);
        CALL_FN(007d8002);
    }
    s3_verify_return(c, 0x007d7d2au);
    s3_instruction(c, 0x007d7d2au, 5u, 0x312e8ull, 0x0ull);
    {   /* 007d7d2a CALL 0x7d8041 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d2fu);
        CALL_FN(007d8041);
    }
    s3_verify_return(c, 0x007d7d2fu);
    s3_instruction(c, 0x007d7d2fu, 5u, 0x34ce8ull, 0x0ull);
    {   /* 007d7d2f CALL 0x7d8080 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d34u);
        CALL_FN(007d8080);
    }
    s3_verify_return(c, 0x007d7d34u);
    s3_instruction(c, 0x007d7d34u, 5u, 0x386e8ull, 0x0ull);
    {   /* 007d7d34 CALL 0x7d80bf */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d39u);
        CALL_FN(007d80bf);
    }
    s3_verify_return(c, 0x007d7d39u);
    s3_instruction(c, 0x007d7d39u, 5u, 0x3c0e8ull, 0x0ull);
    {   /* 007d7d39 CALL 0x7d80fe */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d3eu);
        CALL_FN(007d80fe);
    }
    s3_verify_return(c, 0x007d7d3eu);
    s3_instruction(c, 0x007d7d3eu, 5u, 0x3fae8ull, 0x0ull);
    {   /* 007d7d3e CALL 0x7d813d */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d43u);
        CALL_FN(007d813d);
    }
    s3_verify_return(c, 0x007d7d43u);
    s3_instruction(c, 0x007d7d43u, 5u, 0x434e8ull, 0x0ull);
    {   /* 007d7d43 CALL 0x7d817c */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d48u);
        CALL_FN(007d817c);
    }
    s3_verify_return(c, 0x007d7d48u);
    s3_instruction(c, 0x007d7d48u, 5u, 0x46ee8ull, 0x0ull);
    {   /* 007d7d48 CALL 0x7d81bb */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d4du);
        CALL_FN(007d81bb);
    }
    s3_verify_return(c, 0x007d7d4du);
    s3_instruction(c, 0x007d7d4du, 5u, 0x4a8e8ull, 0x0ull);
    {   /* 007d7d4d CALL 0x7d81fa */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d52u);
        CALL_FN(007d81fa);
    }
    s3_verify_return(c, 0x007d7d52u);
    s3_instruction(c, 0x007d7d52u, 5u, 0x4e2e8ull, 0x0ull);
    {   /* 007d7d52 CALL 0x7d8239 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d57u);
        CALL_FN(007d8239);
    }
    s3_verify_return(c, 0x007d7d57u);
    s3_instruction(c, 0x007d7d57u, 5u, 0x51ce8ull, 0x0ull);
    {   /* 007d7d57 CALL 0x7d8278 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d5cu);
        CALL_FN(007d8278);
    }
    s3_verify_return(c, 0x007d7d5cu);
    s3_instruction(c, 0x007d7d5cu, 5u, 0x556e8ull, 0x0ull);
    {   /* 007d7d5c CALL 0x7d82b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d61u);
        CALL_FN(007d82b7);
    }
    s3_verify_return(c, 0x007d7d61u);
    s3_instruction(c, 0x007d7d61u, 5u, 0x590e8ull, 0x0ull);
    {   /* 007d7d61 CALL 0x7d82f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d66u);
        CALL_FN(007d82f6);
    }
    s3_verify_return(c, 0x007d7d66u);
    s3_instruction(c, 0x007d7d66u, 5u, 0x5cae8ull, 0x0ull);
    {   /* 007d7d66 CALL 0x7d8335 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d6bu);
        CALL_FN(007d8335);
    }
    s3_verify_return(c, 0x007d7d6bu);
    s3_instruction(c, 0x007d7d6bu, 5u, 0x604e8ull, 0x0ull);
    {   /* 007d7d6b CALL 0x7d8374 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d70u);
        CALL_FN(007d8374);
    }
    s3_verify_return(c, 0x007d7d70u);
    s3_instruction(c, 0x007d7d70u, 5u, 0x63ee8ull, 0x0ull);
    {   /* 007d7d70 CALL 0x7d83b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d75u);
        CALL_FN(007d83b3);
    }
    s3_verify_return(c, 0x007d7d75u);
    s3_instruction(c, 0x007d7d75u, 5u, 0x678e8ull, 0x0ull);
    {   /* 007d7d75 CALL 0x7d83f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d7au);
        CALL_FN(007d83f2);
    }
    s3_verify_return(c, 0x007d7d7au);
    s3_instruction(c, 0x007d7d7au, 5u, 0x6b2e8ull, 0x0ull);
    {   /* 007d7d7a CALL 0x7d8431 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d7fu);
        CALL_FN(007d8431);
    }
    s3_verify_return(c, 0x007d7d7fu);
    s3_instruction(c, 0x007d7d7fu, 5u, 0x6ece8ull, 0x0ull);
    {   /* 007d7d7f CALL 0x7d8470 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d84u);
        CALL_FN(007d8470);
    }
    s3_verify_return(c, 0x007d7d84u);
    s3_instruction(c, 0x007d7d84u, 5u, 0x726e8ull, 0x0ull);
    {   /* 007d7d84 CALL 0x7d84af */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d89u);
        CALL_FN(007d84af);
    }
    s3_verify_return(c, 0x007d7d89u);
    s3_instruction(c, 0x007d7d89u, 5u, 0x760e8ull, 0x0ull);
    {   /* 007d7d89 CALL 0x7d84ee */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d8eu);
        CALL_FN(007d84ee);
    }
    s3_verify_return(c, 0x007d7d8eu);
    s3_instruction(c, 0x007d7d8eu, 5u, 0x79ae8ull, 0x0ull);
    {   /* 007d7d8e CALL 0x7d852d */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d93u);
        CALL_FN(007d852d);
    }
    s3_verify_return(c, 0x007d7d93u);
    s3_instruction(c, 0x007d7d93u, 5u, 0x7d4e8ull, 0x0ull);
    {   /* 007d7d93 CALL 0x7d856c */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d98u);
        CALL_FN(007d856c);
    }
    s3_verify_return(c, 0x007d7d98u);
    s3_instruction(c, 0x007d7d98u, 5u, 0x80ee8ull, 0x0ull);
    {   /* 007d7d98 CALL 0x7d85ab */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7d9du);
        CALL_FN(007d85ab);
    }
    s3_verify_return(c, 0x007d7d9du);
    s3_instruction(c, 0x007d7d9du, 5u, 0x848e8ull, 0x0ull);
    {   /* 007d7d9d CALL 0x7d85ea */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7da2u);
        CALL_FN(007d85ea);
    }
    s3_verify_return(c, 0x007d7da2u);
    s3_instruction(c, 0x007d7da2u, 5u, 0x882e8ull, 0x0ull);
    {   /* 007d7da2 CALL 0x7d8629 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7da7u);
        CALL_FN(007d8629);
    }
    s3_verify_return(c, 0x007d7da7u);
    s3_instruction(c, 0x007d7da7u, 5u, 0x8bce8ull, 0x0ull);
    {   /* 007d7da7 CALL 0x7d8668 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7dacu);
        CALL_FN(007d8668);
    }
    s3_verify_return(c, 0x007d7dacu);
    s3_instruction(c, 0x007d7dacu, 5u, 0x8f6e8ull, 0x0ull);
    {   /* 007d7dac CALL 0x7d86a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7db1u);
        CALL_FN(007d86a7);
    }
    s3_verify_return(c, 0x007d7db1u);
    s3_instruction(c, 0x007d7db1u, 5u, 0x930e8ull, 0x0ull);
    {   /* 007d7db1 CALL 0x7d86e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7db6u);
        CALL_FN(007d86e6);
    }
    s3_verify_return(c, 0x007d7db6u);
    s3_instruction(c, 0x007d7db6u, 5u, 0x96ae8ull, 0x0ull);
    {   /* 007d7db6 CALL 0x7d8725 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7dbbu);
        CALL_FN(007d8725);
    }
    s3_verify_return(c, 0x007d7dbbu);
    s3_instruction(c, 0x007d7dbbu, 5u, 0x9a4e8ull, 0x0ull);
    {   /* 007d7dbb CALL 0x7d8764 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7dc0u);
        CALL_FN(007d8764);
    }
    s3_verify_return(c, 0x007d7dc0u);
    s3_instruction(c, 0x007d7dc0u, 5u, 0x9dee8ull, 0x0ull);
    {   /* 007d7dc0 CALL 0x7d87a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7dc5u);
        CALL_FN(007d87a3);
    }
    s3_verify_return(c, 0x007d7dc5u);
    TAIL_FN(007d7dc5); return;
}
void fn_007d7dc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7dc5u, 5u, 0xa18e8ull, 0x0ull);
    {   /* 007d7dc5 CALL 0x7d87e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7dcau);
        CALL_FN(007d87e2);
    }
    s3_verify_return(c, 0x007d7dcau);
    s3_instruction(c, 0x007d7dcau, 5u, 0xa52e8ull, 0x0ull);
    {   /* 007d7dca CALL 0x7d8821 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7dcfu);
        CALL_FN(007d8821);
    }
    s3_verify_return(c, 0x007d7dcfu);
    s3_instruction(c, 0x007d7dcfu, 5u, 0xa8ce8ull, 0x0ull);
    {   /* 007d7dcf CALL 0x7d8860 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7dd4u);
        CALL_FN(007d8860);
    }
    s3_verify_return(c, 0x007d7dd4u);
    s3_instruction(c, 0x007d7dd4u, 5u, 0xac6e8ull, 0x0ull);
    {   /* 007d7dd4 CALL 0x7d889f */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7dd9u);
        CALL_FN(007d889f);
    }
    s3_verify_return(c, 0x007d7dd9u);
    s3_instruction(c, 0x007d7dd9u, 5u, 0xb00e8ull, 0x0ull);
    {   /* 007d7dd9 CALL 0x7d88de */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7ddeu);
        CALL_FN(007d88de);
    }
    s3_verify_return(c, 0x007d7ddeu);
    s3_instruction(c, 0x007d7ddeu, 5u, 0xb3ae8ull, 0x0ull);
    {   /* 007d7dde CALL 0x7d891d */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7de3u);
        CALL_FN(007d891d);
    }
    s3_verify_return(c, 0x007d7de3u);
    s3_instruction(c, 0x007d7de3u, 5u, 0xb74e8ull, 0x0ull);
    {   /* 007d7de3 CALL 0x7d895c */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7de8u);
        CALL_FN(007d895c);
    }
    s3_verify_return(c, 0x007d7de8u);
    s3_instruction(c, 0x007d7de8u, 5u, 0xbaee8ull, 0x0ull);
    {   /* 007d7de8 CALL 0x7d899b */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7dedu);
        CALL_FN(007d899b);
    }
    s3_verify_return(c, 0x007d7dedu);
    s3_instruction(c, 0x007d7dedu, 5u, 0xbe8e8ull, 0x0ull);
    {   /* 007d7ded CALL 0x7d89da */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7df2u);
        CALL_FN(007d89da);
    }
    s3_verify_return(c, 0x007d7df2u);
    s3_instruction(c, 0x007d7df2u, 5u, 0xc22e8ull, 0x0ull);
    {   /* 007d7df2 CALL 0x7d8a19 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7df7u);
        CALL_FN(007d8a19);
    }
    s3_verify_return(c, 0x007d7df7u);
    s3_instruction(c, 0x007d7df7u, 5u, 0xc5ce8ull, 0x0ull);
    {   /* 007d7df7 CALL 0x7d8a58 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7dfcu);
        CALL_FN(007d8a58);
    }
    s3_verify_return(c, 0x007d7dfcu);
    s3_instruction(c, 0x007d7dfcu, 5u, 0xc96e8ull, 0x0ull);
    {   /* 007d7dfc CALL 0x7d8a97 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e01u);
        CALL_FN(007d8a97);
    }
    s3_verify_return(c, 0x007d7e01u);
    s3_instruction(c, 0x007d7e01u, 5u, 0xcd0e8ull, 0x0ull);
    {   /* 007d7e01 CALL 0x7d8ad6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e06u);
        CALL_FN(007d8ad6);
    }
    s3_verify_return(c, 0x007d7e06u);
    s3_instruction(c, 0x007d7e06u, 5u, 0xd0ae8ull, 0x0ull);
    {   /* 007d7e06 CALL 0x7d8b15 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e0bu);
        CALL_FN(007d8b15);
    }
    s3_verify_return(c, 0x007d7e0bu);
    s3_instruction(c, 0x007d7e0bu, 5u, 0xd44e8ull, 0x0ull);
    {   /* 007d7e0b CALL 0x7d8b54 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e10u);
        CALL_FN(007d8b54);
    }
    s3_verify_return(c, 0x007d7e10u);
    s3_instruction(c, 0x007d7e10u, 5u, 0xd7ee8ull, 0x0ull);
    {   /* 007d7e10 CALL 0x7d8b93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e15u);
        CALL_FN(007d8b93);
    }
    s3_verify_return(c, 0x007d7e15u);
    s3_instruction(c, 0x007d7e15u, 5u, 0xdb8e8ull, 0x0ull);
    {   /* 007d7e15 CALL 0x7d8bd2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e1au);
        CALL_FN(007d8bd2);
    }
    s3_verify_return(c, 0x007d7e1au);
    s3_instruction(c, 0x007d7e1au, 5u, 0xdf2e8ull, 0x0ull);
    {   /* 007d7e1a CALL 0x7d8c11 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e1fu);
        CALL_FN(007d8c11);
    }
    s3_verify_return(c, 0x007d7e1fu);
    s3_instruction(c, 0x007d7e1fu, 5u, 0xe2ce8ull, 0x0ull);
    {   /* 007d7e1f CALL 0x7d8c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e24u);
        CALL_FN(007d8c50);
    }
    s3_verify_return(c, 0x007d7e24u);
    s3_instruction(c, 0x007d7e24u, 5u, 0xe66e8ull, 0x0ull);
    {   /* 007d7e24 CALL 0x7d8c8f */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e29u);
        CALL_FN(007d8c8f);
    }
    s3_verify_return(c, 0x007d7e29u);
    s3_instruction(c, 0x007d7e29u, 5u, 0xea0e8ull, 0x0ull);
    {   /* 007d7e29 CALL 0x7d8cce */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e2eu);
        CALL_FN(007d8cce);
    }
    s3_verify_return(c, 0x007d7e2eu);
    s3_instruction(c, 0x007d7e2eu, 5u, 0xedae8ull, 0x0ull);
    {   /* 007d7e2e CALL 0x7d8d0d */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e33u);
        CALL_FN(007d8d0d);
    }
    s3_verify_return(c, 0x007d7e33u);
    s3_instruction(c, 0x007d7e33u, 5u, 0xf14e8ull, 0x0ull);
    {   /* 007d7e33 CALL 0x7d8d4c */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e38u);
        CALL_FN(007d8d4c);
    }
    s3_verify_return(c, 0x007d7e38u);
    s3_instruction(c, 0x007d7e38u, 5u, 0xf4ee8ull, 0x0ull);
    {   /* 007d7e38 CALL 0x7d8d8b */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e3du);
        CALL_FN(007d8d8b);
    }
    s3_verify_return(c, 0x007d7e3du);
    s3_instruction(c, 0x007d7e3du, 5u, 0xf88e8ull, 0x0ull);
    {   /* 007d7e3d CALL 0x7d8dca */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e42u);
        CALL_FN(007d8dca);
    }
    s3_verify_return(c, 0x007d7e42u);
    s3_instruction(c, 0x007d7e42u, 5u, 0xfc2e8ull, 0x0ull);
    {   /* 007d7e42 CALL 0x7d8e09 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e47u);
        CALL_FN(007d8e09);
    }
    s3_verify_return(c, 0x007d7e47u);
    s3_instruction(c, 0x007d7e47u, 5u, 0xffce8ull, 0x0ull);
    {   /* 007d7e47 CALL 0x7d8e48 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e4cu);
        CALL_FN(007d8e48);
    }
    s3_verify_return(c, 0x007d7e4cu);
    s3_instruction(c, 0x007d7e4cu, 5u, 0x1036e8ull, 0x0ull);
    {   /* 007d7e4c CALL 0x7d8e87 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e51u);
        CALL_FN(007d8e87);
    }
    s3_verify_return(c, 0x007d7e51u);
    s3_instruction(c, 0x007d7e51u, 5u, 0x1070e8ull, 0x0ull);
    {   /* 007d7e51 CALL 0x7d8ec6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e56u);
        CALL_FN(007d8ec6);
    }
    s3_verify_return(c, 0x007d7e56u);
    s3_instruction(c, 0x007d7e56u, 5u, 0x10aae8ull, 0x0ull);
    {   /* 007d7e56 CALL 0x7d8f05 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e5bu);
        CALL_FN(007d8f05);
    }
    s3_verify_return(c, 0x007d7e5bu);
    s3_instruction(c, 0x007d7e5bu, 5u, 0x10e4e8ull, 0x0ull);
    {   /* 007d7e5b CALL 0x7d8f44 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e60u);
        CALL_FN(007d8f44);
    }
    s3_verify_return(c, 0x007d7e60u);
    s3_instruction(c, 0x007d7e60u, 5u, 0x111ee8ull, 0x0ull);
    {   /* 007d7e60 CALL 0x7d8f83 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e65u);
        CALL_FN(007d8f83);
    }
    s3_verify_return(c, 0x007d7e65u);
    s3_instruction(c, 0x007d7e65u, 5u, 0x1158e8ull, 0x0ull);
    {   /* 007d7e65 CALL 0x7d8fc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e6au);
        CALL_FN(007d8fc2);
    }
    s3_verify_return(c, 0x007d7e6au);
    s3_instruction(c, 0x007d7e6au, 5u, 0x1192e8ull, 0x0ull);
    {   /* 007d7e6a CALL 0x7d9001 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e6fu);
        CALL_FN(007d9001);
    }
    s3_verify_return(c, 0x007d7e6fu);
    s3_instruction(c, 0x007d7e6fu, 5u, 0x11cce8ull, 0x0ull);
    {   /* 007d7e6f CALL 0x7d9040 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e74u);
        CALL_FN(007d9040);
    }
    s3_verify_return(c, 0x007d7e74u);
    s3_instruction(c, 0x007d7e74u, 5u, 0x1206e8ull, 0x0ull);
    {   /* 007d7e74 CALL 0x7d907f */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e79u);
        CALL_FN(007d907f);
    }
    s3_verify_return(c, 0x007d7e79u);
    s3_instruction(c, 0x007d7e79u, 5u, 0x1240e8ull, 0x0ull);
    {   /* 007d7e79 CALL 0x7d90be */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e7eu);
        CALL_FN(007d90be);
    }
    s3_verify_return(c, 0x007d7e7eu);
    s3_instruction(c, 0x007d7e7eu, 5u, 0x127ae8ull, 0x0ull);
    {   /* 007d7e7e CALL 0x7d90fd */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e83u);
        CALL_FN(007d90fd);
    }
    s3_verify_return(c, 0x007d7e83u);
    TAIL_FN(007d7e83); return;
}
void fn_007d7e83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7e83u, 5u, 0x12b4e9ull, 0x0ull);
    TAIL_FN(007d913c); return;  /* 007d7e83 JMP 0x7d913c */
}
void fn_007d7e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7e88u, 2u, 0x186aull, 0x0ull);
    {   /* 007d7e88 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d7e8au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d7e8a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d7e8fu, 5u, 0xffc2b1d1e8ull, 0x0ull);
    {   /* 007d7e8f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7e94u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d7e94u);
    TAIL_FN(007d7e94); return;
}
void fn_007d7e94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7e94u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d7e94 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d7e96u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d7e96 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d7e98u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d7ebf; }  /* 007d7e98 JE 0x7d7ebf */
    s3_instruction(c, 0x007d7e9au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d7e9a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d7ea0u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d7ea0 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d7ea6u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d7ea6 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d7ea9u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d7ea9 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d7eaeu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d7eae MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d7eb1u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d7eb1 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d7eb4u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d7eb4 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d7eb7u, 6u, 0xaf044400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0444u));  /* 007d7eb7 MOV dword ptr [EAX],0xaf0444 */
    s3_instruction(c, 0x007d7ebdu, 2u, 0x2ebull, 0x0ull);
    goto L_007d7ec1;  /* 007d7ebd JMP 0x7d7ec1 */
L_007d7ebf: ;
    s3_instruction(c, 0x007d7ebfu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d7ebf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d7ec1: ;
    s3_instruction(c, 0x007d7ec1u, 5u, 0xbf6c68a3ull, 0x0ull);
    wr32(0xbf6c68u, (uint32_t)(c->r[0]));  /* 007d7ec1 MOV dword ptr [0xbf6c68],EAX */
    s3_instruction(c, 0x007d7ec6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d7ec6 RET */
}
void fn_007d7ec7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7ec7u, 2u, 0x186aull, 0x0ull);
    {   /* 007d7ec7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d7ec9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d7ec9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d7eceu, 5u, 0xffc2b192e8ull, 0x0ull);
    {   /* 007d7ece CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7ed3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d7ed3u);
    TAIL_FN(007d7ed3); return;
}
void fn_007d7ed3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7ed3u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d7ed3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d7ed5u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d7ed5 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d7ed7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d7efe; }  /* 007d7ed7 JE 0x7d7efe */
    s3_instruction(c, 0x007d7ed9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d7ed9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d7edfu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d7edf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d7ee5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d7ee5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d7ee8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d7ee8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d7eedu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d7eed MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d7ef0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d7ef0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d7ef3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d7ef3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d7ef6u, 6u, 0xaf044c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf044cu));  /* 007d7ef6 MOV dword ptr [EAX],0xaf044c */
    s3_instruction(c, 0x007d7efcu, 2u, 0x2ebull, 0x0ull);
    goto L_007d7f00;  /* 007d7efc JMP 0x7d7f00 */
L_007d7efe: ;
    s3_instruction(c, 0x007d7efeu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d7efe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d7f00: ;
    s3_instruction(c, 0x007d7f00u, 5u, 0xbf6c64a3ull, 0x0ull);
    wr32(0xbf6c64u, (uint32_t)(c->r[0]));  /* 007d7f00 MOV dword ptr [0xbf6c64],EAX */
    s3_instruction(c, 0x007d7f05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d7f05 RET */
}
void fn_007d7f06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7f06u, 2u, 0x186aull, 0x0ull);
    {   /* 007d7f06 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d7f08u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d7f08 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d7f0du, 5u, 0xffc2b153e8ull, 0x0ull);
    {   /* 007d7f0d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7f12u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d7f12u);
    TAIL_FN(007d7f12); return;
}
void fn_007d7f12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7f12u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d7f12 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d7f14u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d7f14 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d7f16u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d7f3d; }  /* 007d7f16 JE 0x7d7f3d */
    s3_instruction(c, 0x007d7f18u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d7f18 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d7f1eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d7f1e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d7f24u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d7f24 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d7f27u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d7f27 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d7f2cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d7f2c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d7f2fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d7f2f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d7f32u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d7f32 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d7f35u, 6u, 0xaf045000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0450u));  /* 007d7f35 MOV dword ptr [EAX],0xaf0450 */
    s3_instruction(c, 0x007d7f3bu, 2u, 0x2ebull, 0x0ull);
    goto L_007d7f3f;  /* 007d7f3b JMP 0x7d7f3f */
L_007d7f3d: ;
    s3_instruction(c, 0x007d7f3du, 2u, 0xc033ull, 0x0ull);
    {   /* 007d7f3d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d7f3f: ;
    s3_instruction(c, 0x007d7f3fu, 5u, 0xbf6c60a3ull, 0x0ull);
    wr32(0xbf6c60u, (uint32_t)(c->r[0]));  /* 007d7f3f MOV dword ptr [0xbf6c60],EAX */
    s3_instruction(c, 0x007d7f44u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d7f44 RET */
}
void fn_007d7f45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7f45u, 2u, 0x186aull, 0x0ull);
    {   /* 007d7f45 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d7f47u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d7f47 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d7f4cu, 5u, 0xffc2b114e8ull, 0x0ull);
    {   /* 007d7f4c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7f51u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d7f51u);
    TAIL_FN(007d7f51); return;
}
void fn_007d7f51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7f51u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d7f51 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d7f53u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d7f53 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d7f55u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d7f7c; }  /* 007d7f55 JE 0x7d7f7c */
    s3_instruction(c, 0x007d7f57u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d7f57 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d7f5du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d7f5d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d7f63u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d7f63 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d7f66u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d7f66 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d7f6bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d7f6b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d7f6eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d7f6e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d7f71u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d7f71 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d7f74u, 6u, 0xaf045400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0454u));  /* 007d7f74 MOV dword ptr [EAX],0xaf0454 */
    s3_instruction(c, 0x007d7f7au, 2u, 0x2ebull, 0x0ull);
    goto L_007d7f7e;  /* 007d7f7a JMP 0x7d7f7e */
L_007d7f7c: ;
    s3_instruction(c, 0x007d7f7cu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d7f7c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d7f7e: ;
    s3_instruction(c, 0x007d7f7eu, 5u, 0xbf6c5ca3ull, 0x0ull);
    wr32(0xbf6c5cu, (uint32_t)(c->r[0]));  /* 007d7f7e MOV dword ptr [0xbf6c5c],EAX */
    s3_instruction(c, 0x007d7f83u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d7f83 RET */
}
void fn_007d7f84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7f84u, 2u, 0x186aull, 0x0ull);
    {   /* 007d7f84 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d7f86u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d7f86 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d7f8bu, 5u, 0xffc2b0d5e8ull, 0x0ull);
    {   /* 007d7f8b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7f90u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d7f90u);
    TAIL_FN(007d7f90); return;
}
void fn_007d7f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7f90u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d7f90 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d7f92u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d7f92 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d7f94u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d7fbb; }  /* 007d7f94 JE 0x7d7fbb */
    s3_instruction(c, 0x007d7f96u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d7f96 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d7f9cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d7f9c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d7fa2u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d7fa2 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d7fa5u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d7fa5 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d7faau, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d7faa MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d7fadu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d7fad MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d7fb0u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d7fb0 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d7fb3u, 6u, 0xaf045800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0458u));  /* 007d7fb3 MOV dword ptr [EAX],0xaf0458 */
    s3_instruction(c, 0x007d7fb9u, 2u, 0x2ebull, 0x0ull);
    goto L_007d7fbd;  /* 007d7fb9 JMP 0x7d7fbd */
L_007d7fbb: ;
    s3_instruction(c, 0x007d7fbbu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d7fbb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d7fbd: ;
    s3_instruction(c, 0x007d7fbdu, 5u, 0xbf6c58a3ull, 0x0ull);
    wr32(0xbf6c58u, (uint32_t)(c->r[0]));  /* 007d7fbd MOV dword ptr [0xbf6c58],EAX */
    s3_instruction(c, 0x007d7fc2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d7fc2 RET */
}
void fn_007d7fc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7fc3u, 2u, 0x186aull, 0x0ull);
    {   /* 007d7fc3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d7fc5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d7fc5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d7fcau, 5u, 0xffc2b096e8ull, 0x0ull);
    {   /* 007d7fca CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7fcfu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d7fcfu);
    TAIL_FN(007d7fcf); return;
}
void fn_007d7fcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7fcfu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d7fcf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d7fd1u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d7fd1 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d7fd3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d7ffa; }  /* 007d7fd3 JE 0x7d7ffa */
    s3_instruction(c, 0x007d7fd5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d7fd5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d7fdbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d7fdb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d7fe1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d7fe1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d7fe4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d7fe4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d7fe9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d7fe9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d7fecu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d7fec MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d7fefu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d7fef MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d7ff2u, 6u, 0xaf045c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf045cu));  /* 007d7ff2 MOV dword ptr [EAX],0xaf045c */
    s3_instruction(c, 0x007d7ff8u, 2u, 0x2ebull, 0x0ull);
    goto L_007d7ffc;  /* 007d7ff8 JMP 0x7d7ffc */
L_007d7ffa: ;
    s3_instruction(c, 0x007d7ffau, 2u, 0xc033ull, 0x0ull);
    {   /* 007d7ffa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d7ffc: ;
    s3_instruction(c, 0x007d7ffcu, 5u, 0xbf6c54a3ull, 0x0ull);
    wr32(0xbf6c54u, (uint32_t)(c->r[0]));  /* 007d7ffc MOV dword ptr [0xbf6c54],EAX */
    s3_instruction(c, 0x007d8001u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8001 RET */
}
void fn_007d8002(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8002u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8002 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8004u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8004 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8009u, 5u, 0xffc2b057e8ull, 0x0ull);
    {   /* 007d8009 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d800eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d800eu);
    TAIL_FN(007d800e); return;
}
void fn_007d800e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d800eu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d800e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8010u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8010 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8012u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8039; }  /* 007d8012 JE 0x7d8039 */
    s3_instruction(c, 0x007d8014u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8014 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d801au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d801a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8020u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8020 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8023u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8023 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8028u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8028 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d802bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d802b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d802eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d802e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8031u, 6u, 0xaf046000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0460u));  /* 007d8031 MOV dword ptr [EAX],0xaf0460 */
    s3_instruction(c, 0x007d8037u, 2u, 0x2ebull, 0x0ull);
    goto L_007d803b;  /* 007d8037 JMP 0x7d803b */
L_007d8039: ;
    s3_instruction(c, 0x007d8039u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8039 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d803b: ;
    s3_instruction(c, 0x007d803bu, 5u, 0xbf6c50a3ull, 0x0ull);
    wr32(0xbf6c50u, (uint32_t)(c->r[0]));  /* 007d803b MOV dword ptr [0xbf6c50],EAX */
    s3_instruction(c, 0x007d8040u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8040 RET */
}
void fn_007d8041(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8041u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8041 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8043u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8043 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8048u, 5u, 0xffc2b018e8ull, 0x0ull);
    {   /* 007d8048 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d804du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d804du);
    TAIL_FN(007d804d); return;
}
void fn_007d804d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d804du, 2u, 0xc933ull, 0x0ull);
    {   /* 007d804d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d804fu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d804f CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8051u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8078; }  /* 007d8051 JE 0x7d8078 */
    s3_instruction(c, 0x007d8053u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8053 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8059u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8059 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d805fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d805f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8062u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8062 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8067u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8067 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d806au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d806a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d806du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d806d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8070u, 6u, 0xaf046400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0464u));  /* 007d8070 MOV dword ptr [EAX],0xaf0464 */
    s3_instruction(c, 0x007d8076u, 2u, 0x2ebull, 0x0ull);
    goto L_007d807a;  /* 007d8076 JMP 0x7d807a */
L_007d8078: ;
    s3_instruction(c, 0x007d8078u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8078 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d807a: ;
    s3_instruction(c, 0x007d807au, 5u, 0xbf6c4ca3ull, 0x0ull);
    wr32(0xbf6c4cu, (uint32_t)(c->r[0]));  /* 007d807a MOV dword ptr [0xbf6c4c],EAX */
    s3_instruction(c, 0x007d807fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d807f RET */
}
void fn_007d8080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8080u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8080 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8082u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8082 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8087u, 5u, 0xffc2afd9e8ull, 0x0ull);
    {   /* 007d8087 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d808cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d808cu);
    TAIL_FN(007d808c); return;
}
void fn_007d808c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d808cu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d808c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d808eu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d808e CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8090u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d80b7; }  /* 007d8090 JE 0x7d80b7 */
    s3_instruction(c, 0x007d8092u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8092 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8098u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8098 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d809eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d809e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d80a1u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d80a1 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d80a6u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d80a6 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d80a9u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d80a9 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d80acu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d80ac MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d80afu, 6u, 0xaf046800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0468u));  /* 007d80af MOV dword ptr [EAX],0xaf0468 */
    s3_instruction(c, 0x007d80b5u, 2u, 0x2ebull, 0x0ull);
    goto L_007d80b9;  /* 007d80b5 JMP 0x7d80b9 */
L_007d80b7: ;
    s3_instruction(c, 0x007d80b7u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d80b7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d80b9: ;
    s3_instruction(c, 0x007d80b9u, 5u, 0xbf6c48a3ull, 0x0ull);
    wr32(0xbf6c48u, (uint32_t)(c->r[0]));  /* 007d80b9 MOV dword ptr [0xbf6c48],EAX */
    s3_instruction(c, 0x007d80beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d80be RET */
}
void fn_007d80bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d80bfu, 2u, 0x186aull, 0x0ull);
    {   /* 007d80bf PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d80c1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d80c1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d80c6u, 5u, 0xffc2af9ae8ull, 0x0ull);
    {   /* 007d80c6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d80cbu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d80cbu);
    TAIL_FN(007d80cb); return;
}
void fn_007d80cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d80cbu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d80cb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d80cdu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d80cd CMP EAX,ECX */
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
    s3_instruction(c, 0x007d80cfu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d80f6; }  /* 007d80cf JE 0x7d80f6 */
    s3_instruction(c, 0x007d80d1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d80d1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d80d7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d80d7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d80ddu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d80dd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d80e0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d80e0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d80e5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d80e5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d80e8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d80e8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d80ebu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d80eb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d80eeu, 6u, 0xaf046c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf046cu));  /* 007d80ee MOV dword ptr [EAX],0xaf046c */
    s3_instruction(c, 0x007d80f4u, 2u, 0x2ebull, 0x0ull);
    goto L_007d80f8;  /* 007d80f4 JMP 0x7d80f8 */
L_007d80f6: ;
    s3_instruction(c, 0x007d80f6u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d80f6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d80f8: ;
    s3_instruction(c, 0x007d80f8u, 5u, 0xbf6c44a3ull, 0x0ull);
    wr32(0xbf6c44u, (uint32_t)(c->r[0]));  /* 007d80f8 MOV dword ptr [0xbf6c44],EAX */
    s3_instruction(c, 0x007d80fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d80fd RET */
}
void fn_007d80fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d80feu, 2u, 0x186aull, 0x0ull);
    {   /* 007d80fe PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8100u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8100 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8105u, 5u, 0xffc2af5be8ull, 0x0ull);
    {   /* 007d8105 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d810au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d810au);
    TAIL_FN(007d810a); return;
}
void fn_007d810a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d810au, 2u, 0xc933ull, 0x0ull);
    {   /* 007d810a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d810cu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d810c CMP EAX,ECX */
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
    s3_instruction(c, 0x007d810eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8135; }  /* 007d810e JE 0x7d8135 */
    s3_instruction(c, 0x007d8110u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8110 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8116u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8116 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d811cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d811c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d811fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d811f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8124u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8124 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8127u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8127 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d812au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d812a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d812du, 6u, 0xaf047000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0470u));  /* 007d812d MOV dword ptr [EAX],0xaf0470 */
    s3_instruction(c, 0x007d8133u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8137;  /* 007d8133 JMP 0x7d8137 */
L_007d8135: ;
    s3_instruction(c, 0x007d8135u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8135 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8137: ;
    s3_instruction(c, 0x007d8137u, 5u, 0xbf6c40a3ull, 0x0ull);
    wr32(0xbf6c40u, (uint32_t)(c->r[0]));  /* 007d8137 MOV dword ptr [0xbf6c40],EAX */
    s3_instruction(c, 0x007d813cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d813c RET */
}
void fn_007d813d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d813du, 2u, 0x186aull, 0x0ull);
    {   /* 007d813d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d813fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d813f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8144u, 5u, 0xffc2af1ce8ull, 0x0ull);
    {   /* 007d8144 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8149u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8149u);
    TAIL_FN(007d8149); return;
}
void fn_007d8149(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8149u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8149 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d814bu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d814b CMP EAX,ECX */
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
    s3_instruction(c, 0x007d814du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8174; }  /* 007d814d JE 0x7d8174 */
    s3_instruction(c, 0x007d814fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d814f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8155u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8155 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d815bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d815b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d815eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d815e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8163u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8163 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8166u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8166 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8169u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8169 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d816cu, 6u, 0xaf047400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0474u));  /* 007d816c MOV dword ptr [EAX],0xaf0474 */
    s3_instruction(c, 0x007d8172u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8176;  /* 007d8172 JMP 0x7d8176 */
L_007d8174: ;
    s3_instruction(c, 0x007d8174u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8174 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8176: ;
    s3_instruction(c, 0x007d8176u, 5u, 0xbf6c3ca3ull, 0x0ull);
    wr32(0xbf6c3cu, (uint32_t)(c->r[0]));  /* 007d8176 MOV dword ptr [0xbf6c3c],EAX */
    s3_instruction(c, 0x007d817bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d817b RET */
}
void fn_007d817c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d817cu, 2u, 0x186aull, 0x0ull);
    {   /* 007d817c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d817eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d817e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8183u, 5u, 0xffc2aedde8ull, 0x0ull);
    {   /* 007d8183 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8188u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8188u);
    TAIL_FN(007d8188); return;
}
void fn_007d8188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8188u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8188 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d818au, 2u, 0xc13bull, 0x0ull);
    {   /* 007d818a CMP EAX,ECX */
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
    s3_instruction(c, 0x007d818cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d81b3; }  /* 007d818c JE 0x7d81b3 */
    s3_instruction(c, 0x007d818eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d818e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8194u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8194 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d819au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d819a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d819du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d819d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d81a2u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d81a2 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d81a5u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d81a5 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d81a8u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d81a8 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d81abu, 6u, 0xaf047800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0478u));  /* 007d81ab MOV dword ptr [EAX],0xaf0478 */
    s3_instruction(c, 0x007d81b1u, 2u, 0x2ebull, 0x0ull);
    goto L_007d81b5;  /* 007d81b1 JMP 0x7d81b5 */
L_007d81b3: ;
    s3_instruction(c, 0x007d81b3u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d81b3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d81b5: ;
    s3_instruction(c, 0x007d81b5u, 5u, 0xbf6c38a3ull, 0x0ull);
    wr32(0xbf6c38u, (uint32_t)(c->r[0]));  /* 007d81b5 MOV dword ptr [0xbf6c38],EAX */
    s3_instruction(c, 0x007d81bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d81ba RET */
}
void fn_007d81bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d81bbu, 2u, 0x186aull, 0x0ull);
    {   /* 007d81bb PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d81bdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d81bd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d81c2u, 5u, 0xffc2ae9ee8ull, 0x0ull);
    {   /* 007d81c2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d81c7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d81c7u);
    TAIL_FN(007d81c7); return;
}
void fn_007d81c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d81c7u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d81c7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d81c9u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d81c9 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d81cbu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d81f2; }  /* 007d81cb JE 0x7d81f2 */
    s3_instruction(c, 0x007d81cdu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d81cd MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d81d3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d81d3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d81d9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d81d9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d81dcu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d81dc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d81e1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d81e1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d81e4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d81e4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d81e7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d81e7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d81eau, 6u, 0xaf047c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf047cu));  /* 007d81ea MOV dword ptr [EAX],0xaf047c */
    s3_instruction(c, 0x007d81f0u, 2u, 0x2ebull, 0x0ull);
    goto L_007d81f4;  /* 007d81f0 JMP 0x7d81f4 */
L_007d81f2: ;
    s3_instruction(c, 0x007d81f2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d81f2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d81f4: ;
    s3_instruction(c, 0x007d81f4u, 5u, 0xbf6c34a3ull, 0x0ull);
    wr32(0xbf6c34u, (uint32_t)(c->r[0]));  /* 007d81f4 MOV dword ptr [0xbf6c34],EAX */
    s3_instruction(c, 0x007d81f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d81f9 RET */
}
void fn_007d81fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d81fau, 2u, 0x186aull, 0x0ull);
    {   /* 007d81fa PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d81fcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d81fc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8201u, 5u, 0xffc2ae5fe8ull, 0x0ull);
    {   /* 007d8201 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8206u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8206u);
    TAIL_FN(007d8206); return;
}
void fn_007d8206(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8206u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8206 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8208u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8208 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d820au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8231; }  /* 007d820a JE 0x7d8231 */
    s3_instruction(c, 0x007d820cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d820c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8212u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8212 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8218u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8218 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d821bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d821b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8220u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8220 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8223u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8223 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8226u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8226 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8229u, 6u, 0xaf048000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0480u));  /* 007d8229 MOV dword ptr [EAX],0xaf0480 */
    s3_instruction(c, 0x007d822fu, 2u, 0x2ebull, 0x0ull);
    goto L_007d8233;  /* 007d822f JMP 0x7d8233 */
L_007d8231: ;
    s3_instruction(c, 0x007d8231u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8231 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8233: ;
    s3_instruction(c, 0x007d8233u, 5u, 0xbf6c30a3ull, 0x0ull);
    wr32(0xbf6c30u, (uint32_t)(c->r[0]));  /* 007d8233 MOV dword ptr [0xbf6c30],EAX */
    s3_instruction(c, 0x007d8238u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8238 RET */
}
void fn_007d8239(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8239u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8239 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d823bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d823b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8240u, 5u, 0xffc2ae20e8ull, 0x0ull);
    {   /* 007d8240 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8245u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8245u);
    TAIL_FN(007d8245); return;
}
void fn_007d8245(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8245u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8245 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8247u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8247 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8249u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8270; }  /* 007d8249 JE 0x7d8270 */
    s3_instruction(c, 0x007d824bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d824b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8251u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8251 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8257u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8257 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d825au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d825a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d825fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d825f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8262u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8262 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8265u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8265 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8268u, 6u, 0xaf048400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0484u));  /* 007d8268 MOV dword ptr [EAX],0xaf0484 */
    s3_instruction(c, 0x007d826eu, 2u, 0x2ebull, 0x0ull);
    goto L_007d8272;  /* 007d826e JMP 0x7d8272 */
L_007d8270: ;
    s3_instruction(c, 0x007d8270u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8270 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8272: ;
    s3_instruction(c, 0x007d8272u, 5u, 0xbf6c2ca3ull, 0x0ull);
    wr32(0xbf6c2cu, (uint32_t)(c->r[0]));  /* 007d8272 MOV dword ptr [0xbf6c2c],EAX */
    s3_instruction(c, 0x007d8277u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8277 RET */
}
void fn_007d8278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8278u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8278 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d827au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d827a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d827fu, 5u, 0xffc2ade1e8ull, 0x0ull);
    {   /* 007d827f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8284u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8284u);
    TAIL_FN(007d8284); return;
}
void fn_007d8284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8284u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8284 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8286u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8286 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8288u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d82af; }  /* 007d8288 JE 0x7d82af */
    s3_instruction(c, 0x007d828au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d828a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8290u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8290 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8296u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8296 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8299u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8299 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d829eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d829e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d82a1u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d82a1 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d82a4u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d82a4 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d82a7u, 6u, 0xaf048800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0488u));  /* 007d82a7 MOV dword ptr [EAX],0xaf0488 */
    s3_instruction(c, 0x007d82adu, 2u, 0x2ebull, 0x0ull);
    goto L_007d82b1;  /* 007d82ad JMP 0x7d82b1 */
L_007d82af: ;
    s3_instruction(c, 0x007d82afu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d82af XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d82b1: ;
    s3_instruction(c, 0x007d82b1u, 5u, 0xbf6c28a3ull, 0x0ull);
    wr32(0xbf6c28u, (uint32_t)(c->r[0]));  /* 007d82b1 MOV dword ptr [0xbf6c28],EAX */
    s3_instruction(c, 0x007d82b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d82b6 RET */
}
void fn_007d82b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d82b7u, 2u, 0x186aull, 0x0ull);
    {   /* 007d82b7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d82b9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d82b9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d82beu, 5u, 0xffc2ada2e8ull, 0x0ull);
    {   /* 007d82be CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d82c3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d82c3u);
    TAIL_FN(007d82c3); return;
}
void fn_007d82c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d82c3u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d82c3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d82c5u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d82c5 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d82c7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d82ee; }  /* 007d82c7 JE 0x7d82ee */
    s3_instruction(c, 0x007d82c9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d82c9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d82cfu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d82cf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d82d5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d82d5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d82d8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d82d8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d82ddu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d82dd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d82e0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d82e0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d82e3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d82e3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d82e6u, 6u, 0xaf048c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf048cu));  /* 007d82e6 MOV dword ptr [EAX],0xaf048c */
    s3_instruction(c, 0x007d82ecu, 2u, 0x2ebull, 0x0ull);
    goto L_007d82f0;  /* 007d82ec JMP 0x7d82f0 */
L_007d82ee: ;
    s3_instruction(c, 0x007d82eeu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d82ee XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d82f0: ;
    s3_instruction(c, 0x007d82f0u, 5u, 0xbf6c24a3ull, 0x0ull);
    wr32(0xbf6c24u, (uint32_t)(c->r[0]));  /* 007d82f0 MOV dword ptr [0xbf6c24],EAX */
    s3_instruction(c, 0x007d82f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d82f5 RET */
}
void fn_007d82f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d82f6u, 2u, 0x186aull, 0x0ull);
    {   /* 007d82f6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d82f8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d82f8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d82fdu, 5u, 0xffc2ad63e8ull, 0x0ull);
    {   /* 007d82fd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8302u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8302u);
    TAIL_FN(007d8302); return;
}
void fn_007d8302(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8302u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8302 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8304u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8304 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8306u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d832d; }  /* 007d8306 JE 0x7d832d */
    s3_instruction(c, 0x007d8308u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8308 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d830eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d830e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8314u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8314 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8317u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8317 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d831cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d831c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d831fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d831f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8322u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8322 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8325u, 6u, 0xaf049000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0490u));  /* 007d8325 MOV dword ptr [EAX],0xaf0490 */
    s3_instruction(c, 0x007d832bu, 2u, 0x2ebull, 0x0ull);
    goto L_007d832f;  /* 007d832b JMP 0x7d832f */
L_007d832d: ;
    s3_instruction(c, 0x007d832du, 2u, 0xc033ull, 0x0ull);
    {   /* 007d832d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d832f: ;
    s3_instruction(c, 0x007d832fu, 5u, 0xbf6c20a3ull, 0x0ull);
    wr32(0xbf6c20u, (uint32_t)(c->r[0]));  /* 007d832f MOV dword ptr [0xbf6c20],EAX */
    s3_instruction(c, 0x007d8334u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8334 RET */
}
void fn_007d8335(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8335u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8335 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8337u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8337 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d833cu, 5u, 0xffc2ad24e8ull, 0x0ull);
    {   /* 007d833c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8341u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8341u);
    TAIL_FN(007d8341); return;
}
void fn_007d8341(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8341u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8341 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8343u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8343 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8345u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d836c; }  /* 007d8345 JE 0x7d836c */
    s3_instruction(c, 0x007d8347u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8347 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d834du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d834d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8353u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8353 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8356u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8356 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d835bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d835b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d835eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d835e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8361u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8361 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8364u, 6u, 0xaf049400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0494u));  /* 007d8364 MOV dword ptr [EAX],0xaf0494 */
    s3_instruction(c, 0x007d836au, 2u, 0x2ebull, 0x0ull);
    goto L_007d836e;  /* 007d836a JMP 0x7d836e */
L_007d836c: ;
    s3_instruction(c, 0x007d836cu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d836c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d836e: ;
    s3_instruction(c, 0x007d836eu, 5u, 0xbf6c1ca3ull, 0x0ull);
    wr32(0xbf6c1cu, (uint32_t)(c->r[0]));  /* 007d836e MOV dword ptr [0xbf6c1c],EAX */
    s3_instruction(c, 0x007d8373u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8373 RET */
}
void fn_007d8374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8374u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8374 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8376u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8376 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d837bu, 5u, 0xffc2ace5e8ull, 0x0ull);
    {   /* 007d837b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8380u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8380u);
    TAIL_FN(007d8380); return;
}
void fn_007d8380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8380u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8380 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8382u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8382 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8384u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d83ab; }  /* 007d8384 JE 0x7d83ab */
    s3_instruction(c, 0x007d8386u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8386 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d838cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d838c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8392u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8392 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8395u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8395 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d839au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d839a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d839du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d839d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d83a0u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d83a0 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d83a3u, 6u, 0xaf049800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0498u));  /* 007d83a3 MOV dword ptr [EAX],0xaf0498 */
    s3_instruction(c, 0x007d83a9u, 2u, 0x2ebull, 0x0ull);
    goto L_007d83ad;  /* 007d83a9 JMP 0x7d83ad */
L_007d83ab: ;
    s3_instruction(c, 0x007d83abu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d83ab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d83ad: ;
    s3_instruction(c, 0x007d83adu, 5u, 0xbf6c18a3ull, 0x0ull);
    wr32(0xbf6c18u, (uint32_t)(c->r[0]));  /* 007d83ad MOV dword ptr [0xbf6c18],EAX */
    s3_instruction(c, 0x007d83b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d83b2 RET */
}
void fn_007d83b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d83b3u, 2u, 0x186aull, 0x0ull);
    {   /* 007d83b3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d83b5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d83b5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d83bau, 5u, 0xffc2aca6e8ull, 0x0ull);
    {   /* 007d83ba CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d83bfu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d83bfu);
    TAIL_FN(007d83bf); return;
}
void fn_007d83bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d83bfu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d83bf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d83c1u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d83c1 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d83c3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d83ea; }  /* 007d83c3 JE 0x7d83ea */
    s3_instruction(c, 0x007d83c5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d83c5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d83cbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d83cb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d83d1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d83d1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d83d4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d83d4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d83d9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d83d9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d83dcu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d83dc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d83dfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d83df MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d83e2u, 6u, 0xaf049c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf049cu));  /* 007d83e2 MOV dword ptr [EAX],0xaf049c */
    s3_instruction(c, 0x007d83e8u, 2u, 0x2ebull, 0x0ull);
    goto L_007d83ec;  /* 007d83e8 JMP 0x7d83ec */
L_007d83ea: ;
    s3_instruction(c, 0x007d83eau, 2u, 0xc033ull, 0x0ull);
    {   /* 007d83ea XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d83ec: ;
    s3_instruction(c, 0x007d83ecu, 5u, 0xbf6c14a3ull, 0x0ull);
    wr32(0xbf6c14u, (uint32_t)(c->r[0]));  /* 007d83ec MOV dword ptr [0xbf6c14],EAX */
    s3_instruction(c, 0x007d83f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d83f1 RET */
}
void fn_007d83f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d83f2u, 2u, 0x186aull, 0x0ull);
    {   /* 007d83f2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d83f4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d83f4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d83f9u, 5u, 0xffc2ac67e8ull, 0x0ull);
    {   /* 007d83f9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d83feu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d83feu);
    TAIL_FN(007d83fe); return;
}
void fn_007d83fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d83feu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d83fe XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8400u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8400 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8402u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8429; }  /* 007d8402 JE 0x7d8429 */
    s3_instruction(c, 0x007d8404u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8404 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d840au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d840a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8410u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8410 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8413u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8413 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8418u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8418 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d841bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d841b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d841eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d841e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8421u, 6u, 0xaf04a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a0u));  /* 007d8421 MOV dword ptr [EAX],0xaf04a0 */
    s3_instruction(c, 0x007d8427u, 2u, 0x2ebull, 0x0ull);
    goto L_007d842b;  /* 007d8427 JMP 0x7d842b */
L_007d8429: ;
    s3_instruction(c, 0x007d8429u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8429 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d842b: ;
    s3_instruction(c, 0x007d842bu, 5u, 0xbf6c10a3ull, 0x0ull);
    wr32(0xbf6c10u, (uint32_t)(c->r[0]));  /* 007d842b MOV dword ptr [0xbf6c10],EAX */
    s3_instruction(c, 0x007d8430u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8430 RET */
}
void fn_007d8431(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8431u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8431 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8433u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8433 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8438u, 5u, 0xffc2ac28e8ull, 0x0ull);
    {   /* 007d8438 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d843du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d843du);
    TAIL_FN(007d843d); return;
}
void fn_007d843d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d843du, 2u, 0xc933ull, 0x0ull);
    {   /* 007d843d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d843fu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d843f CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8441u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8468; }  /* 007d8441 JE 0x7d8468 */
    s3_instruction(c, 0x007d8443u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8443 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8449u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8449 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d844fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d844f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8452u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8452 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8457u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8457 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d845au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d845a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d845du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d845d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8460u, 6u, 0xaf04a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a4u));  /* 007d8460 MOV dword ptr [EAX],0xaf04a4 */
    s3_instruction(c, 0x007d8466u, 2u, 0x2ebull, 0x0ull);
    goto L_007d846a;  /* 007d8466 JMP 0x7d846a */
L_007d8468: ;
    s3_instruction(c, 0x007d8468u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8468 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d846a: ;
    s3_instruction(c, 0x007d846au, 5u, 0xbf6c0ca3ull, 0x0ull);
    wr32(0xbf6c0cu, (uint32_t)(c->r[0]));  /* 007d846a MOV dword ptr [0xbf6c0c],EAX */
    s3_instruction(c, 0x007d846fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d846f RET */
}
void fn_007d8470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8470u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8470 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8472u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8472 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8477u, 5u, 0xffc2abe9e8ull, 0x0ull);
    {   /* 007d8477 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d847cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d847cu);
    TAIL_FN(007d847c); return;
}
void fn_007d847c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d847cu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d847c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d847eu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d847e CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8480u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d84a7; }  /* 007d8480 JE 0x7d84a7 */
    s3_instruction(c, 0x007d8482u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8482 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8488u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8488 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d848eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d848e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8491u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8491 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8496u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8496 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8499u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8499 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d849cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d849c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d849fu, 6u, 0xaf04a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a8u));  /* 007d849f MOV dword ptr [EAX],0xaf04a8 */
    s3_instruction(c, 0x007d84a5u, 2u, 0x2ebull, 0x0ull);
    goto L_007d84a9;  /* 007d84a5 JMP 0x7d84a9 */
L_007d84a7: ;
    s3_instruction(c, 0x007d84a7u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d84a7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d84a9: ;
    s3_instruction(c, 0x007d84a9u, 5u, 0xbf6c08a3ull, 0x0ull);
    wr32(0xbf6c08u, (uint32_t)(c->r[0]));  /* 007d84a9 MOV dword ptr [0xbf6c08],EAX */
    s3_instruction(c, 0x007d84aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d84ae RET */
}
void fn_007d84af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d84afu, 2u, 0x186aull, 0x0ull);
    {   /* 007d84af PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d84b1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d84b1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d84b6u, 5u, 0xffc2abaae8ull, 0x0ull);
    {   /* 007d84b6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d84bbu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d84bbu);
    TAIL_FN(007d84bb); return;
}
void fn_007d84bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d84bbu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d84bb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d84bdu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d84bd CMP EAX,ECX */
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
    s3_instruction(c, 0x007d84bfu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d84e6; }  /* 007d84bf JE 0x7d84e6 */
    s3_instruction(c, 0x007d84c1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d84c1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d84c7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d84c7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d84cdu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d84cd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d84d0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d84d0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d84d5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d84d5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d84d8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d84d8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d84dbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d84db MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d84deu, 6u, 0xaf04ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04acu));  /* 007d84de MOV dword ptr [EAX],0xaf04ac */
    s3_instruction(c, 0x007d84e4u, 2u, 0x2ebull, 0x0ull);
    goto L_007d84e8;  /* 007d84e4 JMP 0x7d84e8 */
L_007d84e6: ;
    s3_instruction(c, 0x007d84e6u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d84e6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d84e8: ;
    s3_instruction(c, 0x007d84e8u, 5u, 0xbf6c04a3ull, 0x0ull);
    wr32(0xbf6c04u, (uint32_t)(c->r[0]));  /* 007d84e8 MOV dword ptr [0xbf6c04],EAX */
    s3_instruction(c, 0x007d84edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d84ed RET */
}
void fn_007d84ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d84eeu, 2u, 0x186aull, 0x0ull);
    {   /* 007d84ee PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d84f0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d84f0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d84f5u, 5u, 0xffc2ab6be8ull, 0x0ull);
    {   /* 007d84f5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d84fau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d84fau);
    TAIL_FN(007d84fa); return;
}
void fn_007d84fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d84fau, 2u, 0xc933ull, 0x0ull);
    {   /* 007d84fa XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d84fcu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d84fc CMP EAX,ECX */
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
    s3_instruction(c, 0x007d84feu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8525; }  /* 007d84fe JE 0x7d8525 */
    s3_instruction(c, 0x007d8500u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8500 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8506u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8506 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d850cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d850c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d850fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d850f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8514u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8514 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8517u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8517 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d851au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d851a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d851du, 6u, 0xaf04b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b0u));  /* 007d851d MOV dword ptr [EAX],0xaf04b0 */
    s3_instruction(c, 0x007d8523u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8527;  /* 007d8523 JMP 0x7d8527 */
L_007d8525: ;
    s3_instruction(c, 0x007d8525u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8525 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8527: ;
    s3_instruction(c, 0x007d8527u, 5u, 0xbf6c00a3ull, 0x0ull);
    wr32(0xbf6c00u, (uint32_t)(c->r[0]));  /* 007d8527 MOV dword ptr [0xbf6c00],EAX */
    s3_instruction(c, 0x007d852cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d852c RET */
}
void fn_007d852d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d852du, 2u, 0x186aull, 0x0ull);
    {   /* 007d852d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d852fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d852f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8534u, 5u, 0xffc2ab2ce8ull, 0x0ull);
    {   /* 007d8534 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8539u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8539u);
    TAIL_FN(007d8539); return;
}
void fn_007d8539(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8539u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8539 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d853bu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d853b CMP EAX,ECX */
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
    s3_instruction(c, 0x007d853du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8564; }  /* 007d853d JE 0x7d8564 */
    s3_instruction(c, 0x007d853fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d853f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8545u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8545 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d854bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d854b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d854eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d854e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8553u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8553 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8556u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8556 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8559u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8559 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d855cu, 6u, 0xaf04b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b4u));  /* 007d855c MOV dword ptr [EAX],0xaf04b4 */
    s3_instruction(c, 0x007d8562u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8566;  /* 007d8562 JMP 0x7d8566 */
L_007d8564: ;
    s3_instruction(c, 0x007d8564u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8564 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8566: ;
    s3_instruction(c, 0x007d8566u, 5u, 0xbf6bfca3ull, 0x0ull);
    wr32(0xbf6bfcu, (uint32_t)(c->r[0]));  /* 007d8566 MOV dword ptr [0xbf6bfc],EAX */
    s3_instruction(c, 0x007d856bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d856b RET */
}
void fn_007d856c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d856cu, 2u, 0x186aull, 0x0ull);
    {   /* 007d856c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d856eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d856e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8573u, 5u, 0xffc2aaede8ull, 0x0ull);
    {   /* 007d8573 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8578u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8578u);
    TAIL_FN(007d8578); return;
}
void fn_007d8578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8578u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8578 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d857au, 2u, 0xc13bull, 0x0ull);
    {   /* 007d857a CMP EAX,ECX */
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
    s3_instruction(c, 0x007d857cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d85a3; }  /* 007d857c JE 0x7d85a3 */
    s3_instruction(c, 0x007d857eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d857e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8584u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8584 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d858au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d858a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d858du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d858d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8592u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8592 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8595u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8595 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8598u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8598 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d859bu, 6u, 0xaf04b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b8u));  /* 007d859b MOV dword ptr [EAX],0xaf04b8 */
    s3_instruction(c, 0x007d85a1u, 2u, 0x2ebull, 0x0ull);
    goto L_007d85a5;  /* 007d85a1 JMP 0x7d85a5 */
L_007d85a3: ;
    s3_instruction(c, 0x007d85a3u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d85a3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d85a5: ;
    s3_instruction(c, 0x007d85a5u, 5u, 0xbf6bf8a3ull, 0x0ull);
    wr32(0xbf6bf8u, (uint32_t)(c->r[0]));  /* 007d85a5 MOV dword ptr [0xbf6bf8],EAX */
    s3_instruction(c, 0x007d85aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d85aa RET */
}
void fn_007d85ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d85abu, 2u, 0x186aull, 0x0ull);
    {   /* 007d85ab PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d85adu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d85ad MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d85b2u, 5u, 0xffc2aaaee8ull, 0x0ull);
    {   /* 007d85b2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d85b7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d85b7u);
    TAIL_FN(007d85b7); return;
}
void fn_007d85b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d85b7u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d85b7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d85b9u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d85b9 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d85bbu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d85e2; }  /* 007d85bb JE 0x7d85e2 */
    s3_instruction(c, 0x007d85bdu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d85bd MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d85c3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d85c3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d85c9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d85c9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d85ccu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d85cc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d85d1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d85d1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d85d4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d85d4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d85d7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d85d7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d85dau, 6u, 0xaf04bc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04bcu));  /* 007d85da MOV dword ptr [EAX],0xaf04bc */
    s3_instruction(c, 0x007d85e0u, 2u, 0x2ebull, 0x0ull);
    goto L_007d85e4;  /* 007d85e0 JMP 0x7d85e4 */
L_007d85e2: ;
    s3_instruction(c, 0x007d85e2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d85e2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d85e4: ;
    s3_instruction(c, 0x007d85e4u, 5u, 0xbf6bf4a3ull, 0x0ull);
    wr32(0xbf6bf4u, (uint32_t)(c->r[0]));  /* 007d85e4 MOV dword ptr [0xbf6bf4],EAX */
    s3_instruction(c, 0x007d85e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d85e9 RET */
}
void fn_007d85ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d85eau, 2u, 0x186aull, 0x0ull);
    {   /* 007d85ea PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d85ecu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d85ec MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d85f1u, 5u, 0xffc2aa6fe8ull, 0x0ull);
    {   /* 007d85f1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d85f6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d85f6u);
    TAIL_FN(007d85f6); return;
}
void fn_007d85f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d85f6u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d85f6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d85f8u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d85f8 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d85fau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8621; }  /* 007d85fa JE 0x7d8621 */
    s3_instruction(c, 0x007d85fcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d85fc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8602u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8602 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8608u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8608 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d860bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d860b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8610u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8610 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8613u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8613 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8616u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8616 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8619u, 6u, 0xaf04c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c0u));  /* 007d8619 MOV dword ptr [EAX],0xaf04c0 */
    s3_instruction(c, 0x007d861fu, 2u, 0x2ebull, 0x0ull);
    goto L_007d8623;  /* 007d861f JMP 0x7d8623 */
L_007d8621: ;
    s3_instruction(c, 0x007d8621u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8621 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8623: ;
    s3_instruction(c, 0x007d8623u, 5u, 0xbf6bf0a3ull, 0x0ull);
    wr32(0xbf6bf0u, (uint32_t)(c->r[0]));  /* 007d8623 MOV dword ptr [0xbf6bf0],EAX */
    s3_instruction(c, 0x007d8628u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8628 RET */
}
void fn_007d8629(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8629u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8629 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d862bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d862b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8630u, 5u, 0xffc2aa30e8ull, 0x0ull);
    {   /* 007d8630 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8635u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8635u);
    TAIL_FN(007d8635); return;
}
void fn_007d8635(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8635u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8635 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8637u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8637 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8639u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8660; }  /* 007d8639 JE 0x7d8660 */
    s3_instruction(c, 0x007d863bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d863b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8641u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8641 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8647u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8647 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d864au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d864a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d864fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d864f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8652u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8652 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8655u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8655 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8658u, 6u, 0xaf07e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07e4u));  /* 007d8658 MOV dword ptr [EAX],0xaf07e4 */
    s3_instruction(c, 0x007d865eu, 2u, 0x2ebull, 0x0ull);
    goto L_007d8662;  /* 007d865e JMP 0x7d8662 */
L_007d8660: ;
    s3_instruction(c, 0x007d8660u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8660 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8662: ;
    s3_instruction(c, 0x007d8662u, 5u, 0xbf6b5ca3ull, 0x0ull);
    wr32(0xbf6b5cu, (uint32_t)(c->r[0]));  /* 007d8662 MOV dword ptr [0xbf6b5c],EAX */
    s3_instruction(c, 0x007d8667u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8667 RET */
}
void fn_007d8668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8668u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8668 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d866au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d866a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d866fu, 5u, 0xffc2a9f1e8ull, 0x0ull);
    {   /* 007d866f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8674u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8674u);
    TAIL_FN(007d8674); return;
}
void fn_007d8674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8674u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8674 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8676u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8676 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8678u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d869f; }  /* 007d8678 JE 0x7d869f */
    s3_instruction(c, 0x007d867au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d867a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8680u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8680 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8686u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8686 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8689u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8689 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d868eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d868e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8691u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8691 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8694u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8694 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8697u, 6u, 0xaf07e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07e8u));  /* 007d8697 MOV dword ptr [EAX],0xaf07e8 */
    s3_instruction(c, 0x007d869du, 2u, 0x2ebull, 0x0ull);
    goto L_007d86a1;  /* 007d869d JMP 0x7d86a1 */
L_007d869f: ;
    s3_instruction(c, 0x007d869fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d869f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d86a1: ;
    s3_instruction(c, 0x007d86a1u, 5u, 0xbf6b58a3ull, 0x0ull);
    wr32(0xbf6b58u, (uint32_t)(c->r[0]));  /* 007d86a1 MOV dword ptr [0xbf6b58],EAX */
    s3_instruction(c, 0x007d86a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d86a6 RET */
}
void fn_007d86a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d86a7u, 2u, 0x186aull, 0x0ull);
    {   /* 007d86a7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d86a9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d86a9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d86aeu, 5u, 0xffc2a9b2e8ull, 0x0ull);
    {   /* 007d86ae CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d86b3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d86b3u);
    TAIL_FN(007d86b3); return;
}
void fn_007d86b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d86b3u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d86b3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d86b5u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d86b5 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d86b7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d86de; }  /* 007d86b7 JE 0x7d86de */
    s3_instruction(c, 0x007d86b9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d86b9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d86bfu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d86bf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d86c5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d86c5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d86c8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d86c8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d86cdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d86cd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d86d0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d86d0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d86d3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d86d3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d86d6u, 6u, 0xaf07ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07ecu));  /* 007d86d6 MOV dword ptr [EAX],0xaf07ec */
    s3_instruction(c, 0x007d86dcu, 2u, 0x2ebull, 0x0ull);
    goto L_007d86e0;  /* 007d86dc JMP 0x7d86e0 */
L_007d86de: ;
    s3_instruction(c, 0x007d86deu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d86de XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d86e0: ;
    s3_instruction(c, 0x007d86e0u, 5u, 0xbf6b54a3ull, 0x0ull);
    wr32(0xbf6b54u, (uint32_t)(c->r[0]));  /* 007d86e0 MOV dword ptr [0xbf6b54],EAX */
    s3_instruction(c, 0x007d86e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d86e5 RET */
}
void fn_007d86e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d86e6u, 2u, 0x186aull, 0x0ull);
    {   /* 007d86e6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d86e8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d86e8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d86edu, 5u, 0xffc2a973e8ull, 0x0ull);
    {   /* 007d86ed CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d86f2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d86f2u);
    TAIL_FN(007d86f2); return;
}
void fn_007d86f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d86f2u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d86f2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d86f4u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d86f4 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d86f6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d871d; }  /* 007d86f6 JE 0x7d871d */
    s3_instruction(c, 0x007d86f8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d86f8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d86feu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d86fe MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8704u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8704 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8707u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8707 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d870cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d870c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d870fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d870f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8712u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8712 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8715u, 6u, 0xaf07f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07f0u));  /* 007d8715 MOV dword ptr [EAX],0xaf07f0 */
    s3_instruction(c, 0x007d871bu, 2u, 0x2ebull, 0x0ull);
    goto L_007d871f;  /* 007d871b JMP 0x7d871f */
L_007d871d: ;
    s3_instruction(c, 0x007d871du, 2u, 0xc033ull, 0x0ull);
    {   /* 007d871d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d871f: ;
    s3_instruction(c, 0x007d871fu, 5u, 0xbf6b50a3ull, 0x0ull);
    wr32(0xbf6b50u, (uint32_t)(c->r[0]));  /* 007d871f MOV dword ptr [0xbf6b50],EAX */
    s3_instruction(c, 0x007d8724u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8724 RET */
}
void fn_007d8725(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8725u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8725 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8727u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8727 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d872cu, 5u, 0xffc2a934e8ull, 0x0ull);
    {   /* 007d872c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8731u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8731u);
    TAIL_FN(007d8731); return;
}
void fn_007d8731(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8731u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8731 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8733u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8733 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8735u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d875c; }  /* 007d8735 JE 0x7d875c */
    s3_instruction(c, 0x007d8737u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8737 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d873du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d873d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8743u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8743 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8746u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8746 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d874bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d874b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d874eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d874e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8751u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8751 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8754u, 6u, 0xaf07f400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07f4u));  /* 007d8754 MOV dword ptr [EAX],0xaf07f4 */
    s3_instruction(c, 0x007d875au, 2u, 0x2ebull, 0x0ull);
    goto L_007d875e;  /* 007d875a JMP 0x7d875e */
L_007d875c: ;
    s3_instruction(c, 0x007d875cu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d875c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d875e: ;
    s3_instruction(c, 0x007d875eu, 5u, 0xbf6b4ca3ull, 0x0ull);
    wr32(0xbf6b4cu, (uint32_t)(c->r[0]));  /* 007d875e MOV dword ptr [0xbf6b4c],EAX */
    s3_instruction(c, 0x007d8763u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8763 RET */
}
void fn_007d8764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8764u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8764 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8766u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8766 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d876bu, 5u, 0xffc2a8f5e8ull, 0x0ull);
    {   /* 007d876b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8770u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8770u);
    TAIL_FN(007d8770); return;
}
void fn_007d8770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8770u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8770 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8772u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8772 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8774u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d879b; }  /* 007d8774 JE 0x7d879b */
    s3_instruction(c, 0x007d8776u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8776 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d877cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d877c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8782u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8782 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8785u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8785 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d878au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d878a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d878du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d878d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8790u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8790 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8793u, 6u, 0xaf07f800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07f8u));  /* 007d8793 MOV dword ptr [EAX],0xaf07f8 */
    s3_instruction(c, 0x007d8799u, 2u, 0x2ebull, 0x0ull);
    goto L_007d879d;  /* 007d8799 JMP 0x7d879d */
L_007d879b: ;
    s3_instruction(c, 0x007d879bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d879b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d879d: ;
    s3_instruction(c, 0x007d879du, 5u, 0xbf6b48a3ull, 0x0ull);
    wr32(0xbf6b48u, (uint32_t)(c->r[0]));  /* 007d879d MOV dword ptr [0xbf6b48],EAX */
    s3_instruction(c, 0x007d87a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d87a2 RET */
}
void fn_007d87a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d87a3u, 2u, 0x186aull, 0x0ull);
    {   /* 007d87a3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d87a5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d87a5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d87aau, 5u, 0xffc2a8b6e8ull, 0x0ull);
    {   /* 007d87aa CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d87afu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d87afu);
    TAIL_FN(007d87af); return;
}
void fn_007d87af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d87afu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d87af XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d87b1u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d87b1 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d87b3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d87da; }  /* 007d87b3 JE 0x7d87da */
    s3_instruction(c, 0x007d87b5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d87b5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d87bbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d87bb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d87c1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d87c1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d87c4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d87c4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d87c9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d87c9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d87ccu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d87cc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d87cfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d87cf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d87d2u, 6u, 0xaf07fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07fcu));  /* 007d87d2 MOV dword ptr [EAX],0xaf07fc */
    s3_instruction(c, 0x007d87d8u, 2u, 0x2ebull, 0x0ull);
    goto L_007d87dc;  /* 007d87d8 JMP 0x7d87dc */
L_007d87da: ;
    s3_instruction(c, 0x007d87dau, 2u, 0xc033ull, 0x0ull);
    {   /* 007d87da XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d87dc: ;
    s3_instruction(c, 0x007d87dcu, 5u, 0xbf6b40a3ull, 0x0ull);
    wr32(0xbf6b40u, (uint32_t)(c->r[0]));  /* 007d87dc MOV dword ptr [0xbf6b40],EAX */
    s3_instruction(c, 0x007d87e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d87e1 RET */
}
void fn_007d87e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d87e2u, 2u, 0x186aull, 0x0ull);
    {   /* 007d87e2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d87e4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d87e4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d87e9u, 5u, 0xffc2a877e8ull, 0x0ull);
    {   /* 007d87e9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d87eeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d87eeu);
    TAIL_FN(007d87ee); return;
}
void fn_007d87ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d87eeu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d87ee XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d87f0u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d87f0 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d87f2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8819; }  /* 007d87f2 JE 0x7d8819 */
    s3_instruction(c, 0x007d87f4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d87f4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d87fau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d87fa MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8800u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8800 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8803u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8803 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8808u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8808 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d880bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d880b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d880eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d880e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8811u, 6u, 0xaf080000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0800u));  /* 007d8811 MOV dword ptr [EAX],0xaf0800 */
    s3_instruction(c, 0x007d8817u, 2u, 0x2ebull, 0x0ull);
    goto L_007d881b;  /* 007d8817 JMP 0x7d881b */
L_007d8819: ;
    s3_instruction(c, 0x007d8819u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8819 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d881b: ;
    s3_instruction(c, 0x007d881bu, 5u, 0xbf6b3ca3ull, 0x0ull);
    wr32(0xbf6b3cu, (uint32_t)(c->r[0]));  /* 007d881b MOV dword ptr [0xbf6b3c],EAX */
    s3_instruction(c, 0x007d8820u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8820 RET */
}
void fn_007d8821(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8821u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8821 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8823u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8823 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8828u, 5u, 0xffc2a838e8ull, 0x0ull);
    {   /* 007d8828 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d882du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d882du);
    TAIL_FN(007d882d); return;
}
void fn_007d882d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d882du, 2u, 0xc933ull, 0x0ull);
    {   /* 007d882d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d882fu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d882f CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8831u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8858; }  /* 007d8831 JE 0x7d8858 */
    s3_instruction(c, 0x007d8833u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8833 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8839u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8839 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d883fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d883f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8842u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8842 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8847u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8847 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d884au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d884a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d884du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d884d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8850u, 6u, 0xaf080400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0804u));  /* 007d8850 MOV dword ptr [EAX],0xaf0804 */
    s3_instruction(c, 0x007d8856u, 2u, 0x2ebull, 0x0ull);
    goto L_007d885a;  /* 007d8856 JMP 0x7d885a */
L_007d8858: ;
    s3_instruction(c, 0x007d8858u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8858 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d885a: ;
    s3_instruction(c, 0x007d885au, 5u, 0xbf6b38a3ull, 0x0ull);
    wr32(0xbf6b38u, (uint32_t)(c->r[0]));  /* 007d885a MOV dword ptr [0xbf6b38],EAX */
    s3_instruction(c, 0x007d885fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d885f RET */
}
void fn_007d8860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8860u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8860 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8862u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8862 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8867u, 5u, 0xffc2a7f9e8ull, 0x0ull);
    {   /* 007d8867 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d886cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d886cu);
    TAIL_FN(007d886c); return;
}
void fn_007d886c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d886cu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d886c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d886eu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d886e CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8870u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8897; }  /* 007d8870 JE 0x7d8897 */
    s3_instruction(c, 0x007d8872u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8872 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8878u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8878 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d887eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d887e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8881u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8881 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8886u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8886 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8889u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8889 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d888cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d888c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d888fu, 6u, 0xaf080800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0808u));  /* 007d888f MOV dword ptr [EAX],0xaf0808 */
    s3_instruction(c, 0x007d8895u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8899;  /* 007d8895 JMP 0x7d8899 */
L_007d8897: ;
    s3_instruction(c, 0x007d8897u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8897 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8899: ;
    s3_instruction(c, 0x007d8899u, 5u, 0xbf6b34a3ull, 0x0ull);
    wr32(0xbf6b34u, (uint32_t)(c->r[0]));  /* 007d8899 MOV dword ptr [0xbf6b34],EAX */
    s3_instruction(c, 0x007d889eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d889e RET */
}
void fn_007d889f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d889fu, 2u, 0x186aull, 0x0ull);
    {   /* 007d889f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d88a1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d88a1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d88a6u, 5u, 0xffc2a7bae8ull, 0x0ull);
    {   /* 007d88a6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d88abu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d88abu);
    TAIL_FN(007d88ab); return;
}
void fn_007d88ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d88abu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d88ab XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d88adu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d88ad CMP EAX,ECX */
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
    s3_instruction(c, 0x007d88afu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d88d6; }  /* 007d88af JE 0x7d88d6 */
    s3_instruction(c, 0x007d88b1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d88b1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d88b7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d88b7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d88bdu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d88bd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d88c0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d88c0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d88c5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d88c5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d88c8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d88c8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d88cbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d88cb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d88ceu, 6u, 0xaf080c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf080cu));  /* 007d88ce MOV dword ptr [EAX],0xaf080c */
    s3_instruction(c, 0x007d88d4u, 2u, 0x2ebull, 0x0ull);
    goto L_007d88d8;  /* 007d88d4 JMP 0x7d88d8 */
L_007d88d6: ;
    s3_instruction(c, 0x007d88d6u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d88d6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d88d8: ;
    s3_instruction(c, 0x007d88d8u, 5u, 0xbf6b30a3ull, 0x0ull);
    wr32(0xbf6b30u, (uint32_t)(c->r[0]));  /* 007d88d8 MOV dword ptr [0xbf6b30],EAX */
    s3_instruction(c, 0x007d88ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d88dd RET */
}
void fn_007d88de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d88deu, 2u, 0x186aull, 0x0ull);
    {   /* 007d88de PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d88e0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d88e0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d88e5u, 5u, 0xffc2a77be8ull, 0x0ull);
    {   /* 007d88e5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d88eau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d88eau);
    TAIL_FN(007d88ea); return;
}
void fn_007d88ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d88eau, 2u, 0xc933ull, 0x0ull);
    {   /* 007d88ea XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d88ecu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d88ec CMP EAX,ECX */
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
    s3_instruction(c, 0x007d88eeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8915; }  /* 007d88ee JE 0x7d8915 */
    s3_instruction(c, 0x007d88f0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d88f0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d88f6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d88f6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d88fcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d88fc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d88ffu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d88ff MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8904u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8904 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8907u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8907 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d890au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d890a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d890du, 6u, 0xaf081000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0810u));  /* 007d890d MOV dword ptr [EAX],0xaf0810 */
    s3_instruction(c, 0x007d8913u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8917;  /* 007d8913 JMP 0x7d8917 */
L_007d8915: ;
    s3_instruction(c, 0x007d8915u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8915 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8917: ;
    s3_instruction(c, 0x007d8917u, 5u, 0xbf6b2ca3ull, 0x0ull);
    wr32(0xbf6b2cu, (uint32_t)(c->r[0]));  /* 007d8917 MOV dword ptr [0xbf6b2c],EAX */
    s3_instruction(c, 0x007d891cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d891c RET */
}
void fn_007d891d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d891du, 2u, 0x186aull, 0x0ull);
    {   /* 007d891d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d891fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d891f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8924u, 5u, 0xffc2a73ce8ull, 0x0ull);
    {   /* 007d8924 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8929u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8929u);
    TAIL_FN(007d8929); return;
}
void fn_007d8929(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8929u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8929 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d892bu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d892b CMP EAX,ECX */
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
    s3_instruction(c, 0x007d892du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8954; }  /* 007d892d JE 0x7d8954 */
    s3_instruction(c, 0x007d892fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d892f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8935u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8935 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d893bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d893b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d893eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d893e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8943u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8943 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8946u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8946 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8949u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8949 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d894cu, 6u, 0xaf081400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0814u));  /* 007d894c MOV dword ptr [EAX],0xaf0814 */
    s3_instruction(c, 0x007d8952u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8956;  /* 007d8952 JMP 0x7d8956 */
L_007d8954: ;
    s3_instruction(c, 0x007d8954u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8954 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8956: ;
    s3_instruction(c, 0x007d8956u, 5u, 0xbf6b28a3ull, 0x0ull);
    wr32(0xbf6b28u, (uint32_t)(c->r[0]));  /* 007d8956 MOV dword ptr [0xbf6b28],EAX */
    s3_instruction(c, 0x007d895bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d895b RET */
}
void fn_007d895c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d895cu, 2u, 0x186aull, 0x0ull);
    {   /* 007d895c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d895eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d895e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8963u, 5u, 0xffc2a6fde8ull, 0x0ull);
    {   /* 007d8963 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8968u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8968u);
    TAIL_FN(007d8968); return;
}
void fn_007d8968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8968u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8968 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d896au, 2u, 0xc13bull, 0x0ull);
    {   /* 007d896a CMP EAX,ECX */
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
    s3_instruction(c, 0x007d896cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8993; }  /* 007d896c JE 0x7d8993 */
    s3_instruction(c, 0x007d896eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d896e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8974u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8974 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d897au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d897a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d897du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d897d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8982u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8982 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8985u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8985 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8988u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8988 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d898bu, 6u, 0xaf081800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0818u));  /* 007d898b MOV dword ptr [EAX],0xaf0818 */
    s3_instruction(c, 0x007d8991u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8995;  /* 007d8991 JMP 0x7d8995 */
L_007d8993: ;
    s3_instruction(c, 0x007d8993u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8993 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8995: ;
    s3_instruction(c, 0x007d8995u, 5u, 0xbf6b24a3ull, 0x0ull);
    wr32(0xbf6b24u, (uint32_t)(c->r[0]));  /* 007d8995 MOV dword ptr [0xbf6b24],EAX */
    s3_instruction(c, 0x007d899au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d899a RET */
}
void fn_007d899b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d899bu, 2u, 0x186aull, 0x0ull);
    {   /* 007d899b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d899du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d899d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d89a2u, 5u, 0xffc2a6bee8ull, 0x0ull);
    {   /* 007d89a2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d89a7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d89a7u);
    TAIL_FN(007d89a7); return;
}
void fn_007d89a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d89a7u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d89a7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d89a9u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d89a9 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d89abu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d89d2; }  /* 007d89ab JE 0x7d89d2 */
    s3_instruction(c, 0x007d89adu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d89ad MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d89b3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d89b3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d89b9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d89b9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d89bcu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d89bc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d89c1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d89c1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d89c4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d89c4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d89c7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d89c7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d89cau, 6u, 0xaf081c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf081cu));  /* 007d89ca MOV dword ptr [EAX],0xaf081c */
    s3_instruction(c, 0x007d89d0u, 2u, 0x2ebull, 0x0ull);
    goto L_007d89d4;  /* 007d89d0 JMP 0x7d89d4 */
L_007d89d2: ;
    s3_instruction(c, 0x007d89d2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d89d2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d89d4: ;
    s3_instruction(c, 0x007d89d4u, 5u, 0xbf6b20a3ull, 0x0ull);
    wr32(0xbf6b20u, (uint32_t)(c->r[0]));  /* 007d89d4 MOV dword ptr [0xbf6b20],EAX */
    s3_instruction(c, 0x007d89d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d89d9 RET */
}
void fn_007d89da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d89dau, 2u, 0x186aull, 0x0ull);
    {   /* 007d89da PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d89dcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d89dc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d89e1u, 5u, 0xffc2a67fe8ull, 0x0ull);
    {   /* 007d89e1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d89e6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d89e6u);
    TAIL_FN(007d89e6); return;
}
void fn_007d89e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d89e6u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d89e6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d89e8u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d89e8 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d89eau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8a11; }  /* 007d89ea JE 0x7d8a11 */
    s3_instruction(c, 0x007d89ecu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d89ec MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d89f2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d89f2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d89f8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d89f8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d89fbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d89fb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8a00u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8a00 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8a03u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8a03 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8a06u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8a06 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8a09u, 6u, 0xaf082000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0820u));  /* 007d8a09 MOV dword ptr [EAX],0xaf0820 */
    s3_instruction(c, 0x007d8a0fu, 2u, 0x2ebull, 0x0ull);
    goto L_007d8a13;  /* 007d8a0f JMP 0x7d8a13 */
L_007d8a11: ;
    s3_instruction(c, 0x007d8a11u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8a11 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8a13: ;
    s3_instruction(c, 0x007d8a13u, 5u, 0xbf6b1ca3ull, 0x0ull);
    wr32(0xbf6b1cu, (uint32_t)(c->r[0]));  /* 007d8a13 MOV dword ptr [0xbf6b1c],EAX */
    s3_instruction(c, 0x007d8a18u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8a18 RET */
}
void fn_007d8a19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8a19u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8a19 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8a1bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8a1b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8a20u, 5u, 0xffc2a640e8ull, 0x0ull);
    {   /* 007d8a20 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8a25u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8a25u);
    TAIL_FN(007d8a25); return;
}
void fn_007d8a25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8a25u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8a25 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8a27u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8a27 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8a29u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8a50; }  /* 007d8a29 JE 0x7d8a50 */
    s3_instruction(c, 0x007d8a2bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8a2b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8a31u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8a31 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8a37u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8a37 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8a3au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8a3a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8a3fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8a3f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8a42u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8a42 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8a45u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8a45 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8a48u, 6u, 0xaf082400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0824u));  /* 007d8a48 MOV dword ptr [EAX],0xaf0824 */
    s3_instruction(c, 0x007d8a4eu, 2u, 0x2ebull, 0x0ull);
    goto L_007d8a52;  /* 007d8a4e JMP 0x7d8a52 */
L_007d8a50: ;
    s3_instruction(c, 0x007d8a50u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8a50 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8a52: ;
    s3_instruction(c, 0x007d8a52u, 5u, 0xbf6af8a3ull, 0x0ull);
    wr32(0xbf6af8u, (uint32_t)(c->r[0]));  /* 007d8a52 MOV dword ptr [0xbf6af8],EAX */
    s3_instruction(c, 0x007d8a57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8a57 RET */
}
void fn_007d8a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8a58u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8a58 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8a5au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8a5a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8a5fu, 5u, 0xffc2a601e8ull, 0x0ull);
    {   /* 007d8a5f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8a64u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8a64u);
    TAIL_FN(007d8a64); return;
}
void fn_007d8a64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8a64u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8a64 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8a66u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8a66 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8a68u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8a8f; }  /* 007d8a68 JE 0x7d8a8f */
    s3_instruction(c, 0x007d8a6au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8a6a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8a70u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8a70 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8a76u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8a76 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8a79u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8a79 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8a7eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8a7e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8a81u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8a81 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8a84u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8a84 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8a87u, 6u, 0xaf0c3800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c38u));  /* 007d8a87 MOV dword ptr [EAX],0xaf0c38 */
    s3_instruction(c, 0x007d8a8du, 2u, 0x2ebull, 0x0ull);
    goto L_007d8a91;  /* 007d8a8d JMP 0x7d8a91 */
L_007d8a8f: ;
    s3_instruction(c, 0x007d8a8fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8a8f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8a91: ;
    s3_instruction(c, 0x007d8a91u, 5u, 0xbf6a04a3ull, 0x0ull);
    wr32(0xbf6a04u, (uint32_t)(c->r[0]));  /* 007d8a91 MOV dword ptr [0xbf6a04],EAX */
    s3_instruction(c, 0x007d8a96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8a96 RET */
}
void fn_007d8a97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8a97u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8a97 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8a99u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8a99 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8a9eu, 5u, 0xffc2a5c2e8ull, 0x0ull);
    {   /* 007d8a9e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8aa3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8aa3u);
    TAIL_FN(007d8aa3); return;
}
void fn_007d8aa3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8aa3u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8aa3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8aa5u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8aa5 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8aa7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8ace; }  /* 007d8aa7 JE 0x7d8ace */
    s3_instruction(c, 0x007d8aa9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8aa9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8aafu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8aaf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8ab5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8ab5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8ab8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8ab8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8abdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8abd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8ac0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8ac0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8ac3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8ac3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8ac6u, 6u, 0xaf0c3c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c3cu));  /* 007d8ac6 MOV dword ptr [EAX],0xaf0c3c */
    s3_instruction(c, 0x007d8accu, 2u, 0x2ebull, 0x0ull);
    goto L_007d8ad0;  /* 007d8acc JMP 0x7d8ad0 */
L_007d8ace: ;
    s3_instruction(c, 0x007d8aceu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8ace XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8ad0: ;
    s3_instruction(c, 0x007d8ad0u, 5u, 0xbf6a00a3ull, 0x0ull);
    wr32(0xbf6a00u, (uint32_t)(c->r[0]));  /* 007d8ad0 MOV dword ptr [0xbf6a00],EAX */
    s3_instruction(c, 0x007d8ad5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8ad5 RET */
}
void fn_007d8ad6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8ad6u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8ad6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8ad8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8ad8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8addu, 5u, 0xffc2a583e8ull, 0x0ull);
    {   /* 007d8add CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8ae2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8ae2u);
    TAIL_FN(007d8ae2); return;
}
void fn_007d8ae2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8ae2u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8ae2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8ae4u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8ae4 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8ae6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8b0d; }  /* 007d8ae6 JE 0x7d8b0d */
    s3_instruction(c, 0x007d8ae8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8ae8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8aeeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8aee MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8af4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8af4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8af7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8af7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8afcu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8afc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8affu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8aff MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8b02u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8b02 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8b05u, 6u, 0xaf082800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0828u));  /* 007d8b05 MOV dword ptr [EAX],0xaf0828 */
    s3_instruction(c, 0x007d8b0bu, 2u, 0x2ebull, 0x0ull);
    goto L_007d8b0f;  /* 007d8b0b JMP 0x7d8b0f */
L_007d8b0d: ;
    s3_instruction(c, 0x007d8b0du, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8b0d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8b0f: ;
    s3_instruction(c, 0x007d8b0fu, 5u, 0xbf6af4a3ull, 0x0ull);
    wr32(0xbf6af4u, (uint32_t)(c->r[0]));  /* 007d8b0f MOV dword ptr [0xbf6af4],EAX */
    s3_instruction(c, 0x007d8b14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8b14 RET */
}
void fn_007d8b15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8b15u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8b15 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8b17u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8b17 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8b1cu, 5u, 0xffc2a544e8ull, 0x0ull);
    {   /* 007d8b1c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8b21u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8b21u);
    TAIL_FN(007d8b21); return;
}
void fn_007d8b21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8b21u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8b21 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8b23u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8b23 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8b25u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8b4c; }  /* 007d8b25 JE 0x7d8b4c */
    s3_instruction(c, 0x007d8b27u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8b27 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8b2du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8b2d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8b33u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8b33 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8b36u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8b36 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8b3bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8b3b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8b3eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8b3e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8b41u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8b41 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8b44u, 6u, 0xaf0c4000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c40u));  /* 007d8b44 MOV dword ptr [EAX],0xaf0c40 */
    s3_instruction(c, 0x007d8b4au, 2u, 0x2ebull, 0x0ull);
    goto L_007d8b4e;  /* 007d8b4a JMP 0x7d8b4e */
L_007d8b4c: ;
    s3_instruction(c, 0x007d8b4cu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8b4c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8b4e: ;
    s3_instruction(c, 0x007d8b4eu, 5u, 0xbf69fca3ull, 0x0ull);
    wr32(0xbf69fcu, (uint32_t)(c->r[0]));  /* 007d8b4e MOV dword ptr [0xbf69fc],EAX */
    s3_instruction(c, 0x007d8b53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8b53 RET */
}
void fn_007d8b54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8b54u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8b54 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8b56u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8b56 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8b5bu, 5u, 0xffc2a505e8ull, 0x0ull);
    {   /* 007d8b5b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8b60u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8b60u);
    TAIL_FN(007d8b60); return;
}
void fn_007d8b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8b60u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8b60 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8b62u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8b62 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8b64u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8b8b; }  /* 007d8b64 JE 0x7d8b8b */
    s3_instruction(c, 0x007d8b66u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8b66 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8b6cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8b6c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8b72u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8b72 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8b75u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8b75 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8b7au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8b7a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8b7du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8b7d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8b80u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8b80 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8b83u, 6u, 0xaf0c4400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c44u));  /* 007d8b83 MOV dword ptr [EAX],0xaf0c44 */
    s3_instruction(c, 0x007d8b89u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8b8d;  /* 007d8b89 JMP 0x7d8b8d */
L_007d8b8b: ;
    s3_instruction(c, 0x007d8b8bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8b8b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8b8d: ;
    s3_instruction(c, 0x007d8b8du, 5u, 0xbf69f8a3ull, 0x0ull);
    wr32(0xbf69f8u, (uint32_t)(c->r[0]));  /* 007d8b8d MOV dword ptr [0xbf69f8],EAX */
    s3_instruction(c, 0x007d8b92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8b92 RET */
}
void fn_007d8b93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8b93u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8b93 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8b95u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8b95 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8b9au, 5u, 0xffc2a4c6e8ull, 0x0ull);
    {   /* 007d8b9a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8b9fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8b9fu);
    TAIL_FN(007d8b9f); return;
}
void fn_007d8b9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8b9fu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8b9f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8ba1u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8ba1 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8ba3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8bca; }  /* 007d8ba3 JE 0x7d8bca */
    s3_instruction(c, 0x007d8ba5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8ba5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8babu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8bab MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8bb1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8bb1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8bb4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8bb4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8bb9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8bb9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8bbcu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8bbc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8bbfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8bbf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8bc2u, 6u, 0xaf0c4800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c48u));  /* 007d8bc2 MOV dword ptr [EAX],0xaf0c48 */
    s3_instruction(c, 0x007d8bc8u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8bcc;  /* 007d8bc8 JMP 0x7d8bcc */
L_007d8bca: ;
    s3_instruction(c, 0x007d8bcau, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8bca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8bcc: ;
    s3_instruction(c, 0x007d8bccu, 5u, 0xbf69f4a3ull, 0x0ull);
    wr32(0xbf69f4u, (uint32_t)(c->r[0]));  /* 007d8bcc MOV dword ptr [0xbf69f4],EAX */
    s3_instruction(c, 0x007d8bd1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8bd1 RET */
}
void fn_007d8bd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8bd2u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8bd2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8bd4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8bd4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8bd9u, 5u, 0xffc2a487e8ull, 0x0ull);
    {   /* 007d8bd9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8bdeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8bdeu);
    TAIL_FN(007d8bde); return;
}
void fn_007d8bde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8bdeu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8bde XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8be0u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8be0 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8be2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8c09; }  /* 007d8be2 JE 0x7d8c09 */
    s3_instruction(c, 0x007d8be4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8be4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8beau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8bea MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8bf0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8bf0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8bf3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8bf3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8bf8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8bf8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8bfbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8bfb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8bfeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8bfe MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8c01u, 6u, 0xaf083800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0838u));  /* 007d8c01 MOV dword ptr [EAX],0xaf0838 */
    s3_instruction(c, 0x007d8c07u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8c0b;  /* 007d8c07 JMP 0x7d8c0b */
L_007d8c09: ;
    s3_instruction(c, 0x007d8c09u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8c09 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8c0b: ;
    s3_instruction(c, 0x007d8c0bu, 5u, 0xbf6ae4a3ull, 0x0ull);
    wr32(0xbf6ae4u, (uint32_t)(c->r[0]));  /* 007d8c0b MOV dword ptr [0xbf6ae4],EAX */
    s3_instruction(c, 0x007d8c10u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8c10 RET */
}
void fn_007d8c11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8c11u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8c11 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8c13u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8c13 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8c18u, 5u, 0xffc2a448e8ull, 0x0ull);
    {   /* 007d8c18 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8c1du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8c1du);
    TAIL_FN(007d8c1d); return;
}
void fn_007d8c1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8c1du, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8c1d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8c1fu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8c1f CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8c21u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8c48; }  /* 007d8c21 JE 0x7d8c48 */
    s3_instruction(c, 0x007d8c23u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8c23 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8c29u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8c29 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8c2fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8c2f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8c32u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8c32 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8c37u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8c37 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8c3au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8c3a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8c3du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8c3d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8c40u, 6u, 0xaf07c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07c4u));  /* 007d8c40 MOV dword ptr [EAX],0xaf07c4 */
    s3_instruction(c, 0x007d8c46u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8c4a;  /* 007d8c46 JMP 0x7d8c4a */
L_007d8c48: ;
    s3_instruction(c, 0x007d8c48u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8c48 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8c4a: ;
    s3_instruction(c, 0x007d8c4au, 5u, 0xbf6b18a3ull, 0x0ull);
    wr32(0xbf6b18u, (uint32_t)(c->r[0]));  /* 007d8c4a MOV dword ptr [0xbf6b18],EAX */
    s3_instruction(c, 0x007d8c4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8c4f RET */
}
void fn_007d8c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8c50u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8c50 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8c52u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8c52 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8c57u, 5u, 0xffc2a409e8ull, 0x0ull);
    {   /* 007d8c57 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8c5cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8c5cu);
    TAIL_FN(007d8c5c); return;
}
void fn_007d8c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8c5cu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8c5c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8c5eu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8c5e CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8c60u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8c87; }  /* 007d8c60 JE 0x7d8c87 */
    s3_instruction(c, 0x007d8c62u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8c62 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8c68u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8c68 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8c6eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8c6e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8c71u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8c71 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8c76u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8c76 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8c79u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8c79 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8c7cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8c7c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8c7fu, 6u, 0xaf083c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf083cu));  /* 007d8c7f MOV dword ptr [EAX],0xaf083c */
    s3_instruction(c, 0x007d8c85u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8c89;  /* 007d8c85 JMP 0x7d8c89 */
L_007d8c87: ;
    s3_instruction(c, 0x007d8c87u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8c87 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8c89: ;
    s3_instruction(c, 0x007d8c89u, 5u, 0xbf6ae0a3ull, 0x0ull);
    wr32(0xbf6ae0u, (uint32_t)(c->r[0]));  /* 007d8c89 MOV dword ptr [0xbf6ae0],EAX */
    s3_instruction(c, 0x007d8c8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8c8e RET */
}
void fn_007d8c8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8c8fu, 2u, 0x186aull, 0x0ull);
    {   /* 007d8c8f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8c91u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8c91 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8c96u, 5u, 0xffc2a3cae8ull, 0x0ull);
    {   /* 007d8c96 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8c9bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8c9bu);
    TAIL_FN(007d8c9b); return;
}
void fn_007d8c9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8c9bu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8c9b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8c9du, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8c9d CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8c9fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8cc6; }  /* 007d8c9f JE 0x7d8cc6 */
    s3_instruction(c, 0x007d8ca1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8ca1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8ca7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8ca7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8cadu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8cad MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8cb0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8cb0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8cb5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8cb5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8cb8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8cb8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8cbbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8cbb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8cbeu, 6u, 0xaf084000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0840u));  /* 007d8cbe MOV dword ptr [EAX],0xaf0840 */
    s3_instruction(c, 0x007d8cc4u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8cc8;  /* 007d8cc4 JMP 0x7d8cc8 */
L_007d8cc6: ;
    s3_instruction(c, 0x007d8cc6u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8cc6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8cc8: ;
    s3_instruction(c, 0x007d8cc8u, 5u, 0xbf6adca3ull, 0x0ull);
    wr32(0xbf6adcu, (uint32_t)(c->r[0]));  /* 007d8cc8 MOV dword ptr [0xbf6adc],EAX */
    s3_instruction(c, 0x007d8ccdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8ccd RET */
}
void fn_007d8cce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8cceu, 2u, 0x186aull, 0x0ull);
    {   /* 007d8cce PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8cd0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8cd0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8cd5u, 5u, 0xffc2a38be8ull, 0x0ull);
    {   /* 007d8cd5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8cdau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8cdau);
    TAIL_FN(007d8cda); return;
}
void fn_007d8cda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8cdau, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8cda XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8cdcu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8cdc CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8cdeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8d05; }  /* 007d8cde JE 0x7d8d05 */
    s3_instruction(c, 0x007d8ce0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8ce0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8ce6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8ce6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8cecu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8cec MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8cefu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8cef MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8cf4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8cf4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8cf7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8cf7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8cfau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8cfa MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8cfdu, 6u, 0xaf084400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0844u));  /* 007d8cfd MOV dword ptr [EAX],0xaf0844 */
    s3_instruction(c, 0x007d8d03u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8d07;  /* 007d8d03 JMP 0x7d8d07 */
L_007d8d05: ;
    s3_instruction(c, 0x007d8d05u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8d05 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8d07: ;
    s3_instruction(c, 0x007d8d07u, 5u, 0xbf6ad8a3ull, 0x0ull);
    wr32(0xbf6ad8u, (uint32_t)(c->r[0]));  /* 007d8d07 MOV dword ptr [0xbf6ad8],EAX */
    s3_instruction(c, 0x007d8d0cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8d0c RET */
}
void fn_007d8d0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8d0du, 2u, 0x186aull, 0x0ull);
    {   /* 007d8d0d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8d0fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8d0f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8d14u, 5u, 0xffc2a34ce8ull, 0x0ull);
    {   /* 007d8d14 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8d19u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8d19u);
    TAIL_FN(007d8d19); return;
}
void fn_007d8d19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8d19u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8d19 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8d1bu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8d1b CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8d1du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8d44; }  /* 007d8d1d JE 0x7d8d44 */
    s3_instruction(c, 0x007d8d1fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8d1f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8d25u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8d25 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8d2bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8d2b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8d2eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8d2e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8d33u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8d33 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8d36u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8d36 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8d39u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8d39 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8d3cu, 6u, 0xaf0c5800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c58u));  /* 007d8d3c MOV dword ptr [EAX],0xaf0c58 */
    s3_instruction(c, 0x007d8d42u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8d46;  /* 007d8d42 JMP 0x7d8d46 */
L_007d8d44: ;
    s3_instruction(c, 0x007d8d44u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8d44 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8d46: ;
    s3_instruction(c, 0x007d8d46u, 5u, 0xbf69e4a3ull, 0x0ull);
    wr32(0xbf69e4u, (uint32_t)(c->r[0]));  /* 007d8d46 MOV dword ptr [0xbf69e4],EAX */
    s3_instruction(c, 0x007d8d4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8d4b RET */
}
void fn_007d8d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8d4cu, 2u, 0x186aull, 0x0ull);
    {   /* 007d8d4c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8d4eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8d4e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8d53u, 5u, 0xffc2a30de8ull, 0x0ull);
    {   /* 007d8d53 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8d58u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8d58u);
    TAIL_FN(007d8d58); return;
}
void fn_007d8d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8d58u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8d58 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8d5au, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8d5a CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8d5cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8d83; }  /* 007d8d5c JE 0x7d8d83 */
    s3_instruction(c, 0x007d8d5eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8d5e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8d64u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8d64 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8d6au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8d6a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8d6du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8d6d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8d72u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8d72 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8d75u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8d75 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8d78u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8d78 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8d7bu, 6u, 0xaf0c4c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c4cu));  /* 007d8d7b MOV dword ptr [EAX],0xaf0c4c */
    s3_instruction(c, 0x007d8d81u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8d85;  /* 007d8d81 JMP 0x7d8d85 */
L_007d8d83: ;
    s3_instruction(c, 0x007d8d83u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8d83 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8d85: ;
    s3_instruction(c, 0x007d8d85u, 5u, 0xbf69f0a3ull, 0x0ull);
    wr32(0xbf69f0u, (uint32_t)(c->r[0]));  /* 007d8d85 MOV dword ptr [0xbf69f0],EAX */
    s3_instruction(c, 0x007d8d8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8d8a RET */
}
void fn_007d8d8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8d8bu, 2u, 0x186aull, 0x0ull);
    {   /* 007d8d8b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8d8du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8d8d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8d92u, 5u, 0xffc2a2cee8ull, 0x0ull);
    {   /* 007d8d92 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8d97u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8d97u);
    TAIL_FN(007d8d97); return;
}
void fn_007d8d97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8d97u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8d97 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8d99u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8d99 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8d9bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8dc2; }  /* 007d8d9b JE 0x7d8dc2 */
    s3_instruction(c, 0x007d8d9du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8d9d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8da3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8da3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8da9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8da9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8dacu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8dac MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8db1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8db1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8db4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8db4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8db7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8db7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8dbau, 6u, 0xaf0c5000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c50u));  /* 007d8dba MOV dword ptr [EAX],0xaf0c50 */
    s3_instruction(c, 0x007d8dc0u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8dc4;  /* 007d8dc0 JMP 0x7d8dc4 */
L_007d8dc2: ;
    s3_instruction(c, 0x007d8dc2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8dc2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8dc4: ;
    s3_instruction(c, 0x007d8dc4u, 5u, 0xbf69eca3ull, 0x0ull);
    wr32(0xbf69ecu, (uint32_t)(c->r[0]));  /* 007d8dc4 MOV dword ptr [0xbf69ec],EAX */
    s3_instruction(c, 0x007d8dc9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8dc9 RET */
}
void fn_007d8dca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8dcau, 2u, 0x186aull, 0x0ull);
    {   /* 007d8dca PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8dccu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8dcc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8dd1u, 5u, 0xffc2a28fe8ull, 0x0ull);
    {   /* 007d8dd1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8dd6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8dd6u);
    TAIL_FN(007d8dd6); return;
}
void fn_007d8dd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8dd6u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8dd6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8dd8u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8dd8 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8ddau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8e01; }  /* 007d8dda JE 0x7d8e01 */
    s3_instruction(c, 0x007d8ddcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8ddc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8de2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8de2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8de8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8de8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8debu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8deb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8df0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8df0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8df3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8df3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8df6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8df6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8df9u, 6u, 0xaf0c5400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c54u));  /* 007d8df9 MOV dword ptr [EAX],0xaf0c54 */
    s3_instruction(c, 0x007d8dffu, 2u, 0x2ebull, 0x0ull);
    goto L_007d8e03;  /* 007d8dff JMP 0x7d8e03 */
L_007d8e01: ;
    s3_instruction(c, 0x007d8e01u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8e01 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8e03: ;
    s3_instruction(c, 0x007d8e03u, 5u, 0xbf69e8a3ull, 0x0ull);
    wr32(0xbf69e8u, (uint32_t)(c->r[0]));  /* 007d8e03 MOV dword ptr [0xbf69e8],EAX */
    s3_instruction(c, 0x007d8e08u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8e08 RET */
}
void fn_007d8e09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8e09u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8e09 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8e0bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8e0b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8e10u, 5u, 0xffc2a250e8ull, 0x0ull);
    {   /* 007d8e10 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8e15u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8e15u);
    TAIL_FN(007d8e15); return;
}
void fn_007d8e15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8e15u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8e15 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8e17u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8e17 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8e19u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8e40; }  /* 007d8e19 JE 0x7d8e40 */
    s3_instruction(c, 0x007d8e1bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8e1b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8e21u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8e21 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8e27u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8e27 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8e2au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8e2a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8e2fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8e2f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8e32u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8e32 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8e35u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8e35 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8e38u, 6u, 0xaf04c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c8u));  /* 007d8e38 MOV dword ptr [EAX],0xaf04c8 */
    s3_instruction(c, 0x007d8e3eu, 2u, 0x2ebull, 0x0ull);
    goto L_007d8e42;  /* 007d8e3e JMP 0x7d8e42 */
L_007d8e40: ;
    s3_instruction(c, 0x007d8e40u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8e40 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8e42: ;
    s3_instruction(c, 0x007d8e42u, 5u, 0xbf6beca3ull, 0x0ull);
    wr32(0xbf6becu, (uint32_t)(c->r[0]));  /* 007d8e42 MOV dword ptr [0xbf6bec],EAX */
    s3_instruction(c, 0x007d8e47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8e47 RET */
}
void fn_007d8e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8e48u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8e48 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8e4au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8e4a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8e4fu, 5u, 0xffc2a211e8ull, 0x0ull);
    {   /* 007d8e4f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8e54u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8e54u);
    TAIL_FN(007d8e54); return;
}
void fn_007d8e54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8e54u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8e54 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8e56u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8e56 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8e58u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8e7f; }  /* 007d8e58 JE 0x7d8e7f */
    s3_instruction(c, 0x007d8e5au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8e5a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8e60u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8e60 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8e66u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8e66 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8e69u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8e69 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8e6eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8e6e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8e71u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8e71 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8e74u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8e74 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8e77u, 6u, 0xaf04cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ccu));  /* 007d8e77 MOV dword ptr [EAX],0xaf04cc */
    s3_instruction(c, 0x007d8e7du, 2u, 0x2ebull, 0x0ull);
    goto L_007d8e81;  /* 007d8e7d JMP 0x7d8e81 */
L_007d8e7f: ;
    s3_instruction(c, 0x007d8e7fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8e7f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8e81: ;
    s3_instruction(c, 0x007d8e81u, 5u, 0xbf6be8a3ull, 0x0ull);
    wr32(0xbf6be8u, (uint32_t)(c->r[0]));  /* 007d8e81 MOV dword ptr [0xbf6be8],EAX */
    s3_instruction(c, 0x007d8e86u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8e86 RET */
}
void fn_007d8e87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8e87u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8e87 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8e89u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8e89 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8e8eu, 5u, 0xffc2a1d2e8ull, 0x0ull);
    {   /* 007d8e8e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8e93u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8e93u);
    TAIL_FN(007d8e93); return;
}
void fn_007d8e93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8e93u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8e93 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8e95u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8e95 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8e97u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8ebe; }  /* 007d8e97 JE 0x7d8ebe */
    s3_instruction(c, 0x007d8e99u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8e99 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8e9fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8e9f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8ea5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8ea5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8ea8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8ea8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8eadu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8ead MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8eb0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8eb0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8eb3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8eb3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8eb6u, 6u, 0xaf245c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf245cu));  /* 007d8eb6 MOV dword ptr [EAX],0xaf245c */
    s3_instruction(c, 0x007d8ebcu, 2u, 0x2ebull, 0x0ull);
    goto L_007d8ec0;  /* 007d8ebc JMP 0x7d8ec0 */
L_007d8ebe: ;
    s3_instruction(c, 0x007d8ebeu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8ebe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8ec0: ;
    s3_instruction(c, 0x007d8ec0u, 5u, 0xbf68c8a3ull, 0x0ull);
    wr32(0xbf68c8u, (uint32_t)(c->r[0]));  /* 007d8ec0 MOV dword ptr [0xbf68c8],EAX */
    s3_instruction(c, 0x007d8ec5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8ec5 RET */
}
void fn_007d8ec6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8ec6u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8ec6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8ec8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8ec8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8ecdu, 5u, 0xffc2a193e8ull, 0x0ull);
    {   /* 007d8ecd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8ed2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8ed2u);
    TAIL_FN(007d8ed2); return;
}
void fn_007d8ed2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8ed2u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8ed2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8ed4u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8ed4 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8ed6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8efd; }  /* 007d8ed6 JE 0x7d8efd */
    s3_instruction(c, 0x007d8ed8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8ed8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8edeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8ede MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8ee4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8ee4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8ee7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8ee7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8eecu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8eec MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8eefu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8eef MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8ef2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8ef2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8ef5u, 6u, 0xaf04d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d0u));  /* 007d8ef5 MOV dword ptr [EAX],0xaf04d0 */
    s3_instruction(c, 0x007d8efbu, 2u, 0x2ebull, 0x0ull);
    goto L_007d8eff;  /* 007d8efb JMP 0x7d8eff */
L_007d8efd: ;
    s3_instruction(c, 0x007d8efdu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8efd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8eff: ;
    s3_instruction(c, 0x007d8effu, 5u, 0xbf6be4a3ull, 0x0ull);
    wr32(0xbf6be4u, (uint32_t)(c->r[0]));  /* 007d8eff MOV dword ptr [0xbf6be4],EAX */
    s3_instruction(c, 0x007d8f04u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8f04 RET */
}
void fn_007d8f05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8f05u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8f05 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8f07u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8f07 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8f0cu, 5u, 0xffc2a154e8ull, 0x0ull);
    {   /* 007d8f0c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8f11u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8f11u);
    TAIL_FN(007d8f11); return;
}
void fn_007d8f11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8f11u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8f11 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8f13u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8f13 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8f15u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8f3c; }  /* 007d8f15 JE 0x7d8f3c */
    s3_instruction(c, 0x007d8f17u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8f17 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8f1du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8f1d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8f23u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8f23 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8f26u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8f26 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8f2bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8f2b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8f2eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8f2e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8f31u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8f31 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8f34u, 6u, 0xaf04d400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d4u));  /* 007d8f34 MOV dword ptr [EAX],0xaf04d4 */
    s3_instruction(c, 0x007d8f3au, 2u, 0x2ebull, 0x0ull);
    goto L_007d8f3e;  /* 007d8f3a JMP 0x7d8f3e */
L_007d8f3c: ;
    s3_instruction(c, 0x007d8f3cu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8f3c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8f3e: ;
    s3_instruction(c, 0x007d8f3eu, 5u, 0xbf6be0a3ull, 0x0ull);
    wr32(0xbf6be0u, (uint32_t)(c->r[0]));  /* 007d8f3e MOV dword ptr [0xbf6be0],EAX */
    s3_instruction(c, 0x007d8f43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8f43 RET */
}
void fn_007d8f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8f44u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8f44 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8f46u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8f46 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8f4bu, 5u, 0xffc2a115e8ull, 0x0ull);
    {   /* 007d8f4b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8f50u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8f50u);
    TAIL_FN(007d8f50); return;
}
void fn_007d8f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8f50u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8f50 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8f52u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8f52 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8f54u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8f7b; }  /* 007d8f54 JE 0x7d8f7b */
    s3_instruction(c, 0x007d8f56u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8f56 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8f5cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8f5c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8f62u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8f62 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8f65u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8f65 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8f6au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8f6a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8f6du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8f6d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8f70u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8f70 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8f73u, 6u, 0xaf04d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d8u));  /* 007d8f73 MOV dword ptr [EAX],0xaf04d8 */
    s3_instruction(c, 0x007d8f79u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8f7d;  /* 007d8f79 JMP 0x7d8f7d */
L_007d8f7b: ;
    s3_instruction(c, 0x007d8f7bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8f7b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8f7d: ;
    s3_instruction(c, 0x007d8f7du, 5u, 0xbf6bdca3ull, 0x0ull);
    wr32(0xbf6bdcu, (uint32_t)(c->r[0]));  /* 007d8f7d MOV dword ptr [0xbf6bdc],EAX */
    s3_instruction(c, 0x007d8f82u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8f82 RET */
}
void fn_007d8f83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8f83u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8f83 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8f85u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8f85 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8f8au, 5u, 0xffc2a0d6e8ull, 0x0ull);
    {   /* 007d8f8a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8f8fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8f8fu);
    TAIL_FN(007d8f8f); return;
}
void fn_007d8f8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8f8fu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8f8f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8f91u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8f91 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8f93u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8fba; }  /* 007d8f93 JE 0x7d8fba */
    s3_instruction(c, 0x007d8f95u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8f95 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8f9bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8f9b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8fa1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8fa1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8fa4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8fa4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8fa9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8fa9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8facu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8fac MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8fafu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8faf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8fb2u, 6u, 0xaf04dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04dcu));  /* 007d8fb2 MOV dword ptr [EAX],0xaf04dc */
    s3_instruction(c, 0x007d8fb8u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8fbc;  /* 007d8fb8 JMP 0x7d8fbc */
L_007d8fba: ;
    s3_instruction(c, 0x007d8fbau, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8fba XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8fbc: ;
    s3_instruction(c, 0x007d8fbcu, 5u, 0xbf6bd8a3ull, 0x0ull);
    wr32(0xbf6bd8u, (uint32_t)(c->r[0]));  /* 007d8fbc MOV dword ptr [0xbf6bd8],EAX */
    s3_instruction(c, 0x007d8fc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d8fc1 RET */
}
void fn_007d8fc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8fc2u, 2u, 0x186aull, 0x0ull);
    {   /* 007d8fc2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d8fc4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d8fc4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d8fc9u, 5u, 0xffc2a097e8ull, 0x0ull);
    {   /* 007d8fc9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d8fceu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d8fceu);
    TAIL_FN(007d8fce); return;
}
void fn_007d8fce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d8fceu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d8fce XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d8fd0u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d8fd0 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d8fd2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d8ff9; }  /* 007d8fd2 JE 0x7d8ff9 */
    s3_instruction(c, 0x007d8fd4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d8fd4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d8fdau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d8fda MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d8fe0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d8fe0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d8fe3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d8fe3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d8fe8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d8fe8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d8febu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d8feb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d8feeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d8fee MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d8ff1u, 6u, 0xaf04e000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e0u));  /* 007d8ff1 MOV dword ptr [EAX],0xaf04e0 */
    s3_instruction(c, 0x007d8ff7u, 2u, 0x2ebull, 0x0ull);
    goto L_007d8ffb;  /* 007d8ff7 JMP 0x7d8ffb */
L_007d8ff9: ;
    s3_instruction(c, 0x007d8ff9u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d8ff9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d8ffb: ;
    s3_instruction(c, 0x007d8ffbu, 5u, 0xbf6bd4a3ull, 0x0ull);
    wr32(0xbf6bd4u, (uint32_t)(c->r[0]));  /* 007d8ffb MOV dword ptr [0xbf6bd4],EAX */
    s3_instruction(c, 0x007d9000u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9000 RET */
}
void fn_007d9001(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9001u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9001 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9003u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9003 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9008u, 5u, 0xffc2a058e8ull, 0x0ull);
    {   /* 007d9008 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d900du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d900du);
    TAIL_FN(007d900d); return;
}
void fn_007d900d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d900du, 2u, 0xc933ull, 0x0ull);
    {   /* 007d900d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d900fu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d900f CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9011u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9038; }  /* 007d9011 JE 0x7d9038 */
    s3_instruction(c, 0x007d9013u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9013 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9019u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9019 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d901fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d901f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9022u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9022 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9027u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9027 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d902au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d902a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d902du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d902d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9030u, 6u, 0xaf04e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e4u));  /* 007d9030 MOV dword ptr [EAX],0xaf04e4 */
    s3_instruction(c, 0x007d9036u, 2u, 0x2ebull, 0x0ull);
    goto L_007d903a;  /* 007d9036 JMP 0x7d903a */
L_007d9038: ;
    s3_instruction(c, 0x007d9038u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9038 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d903a: ;
    s3_instruction(c, 0x007d903au, 5u, 0xbf6bd0a3ull, 0x0ull);
    wr32(0xbf6bd0u, (uint32_t)(c->r[0]));  /* 007d903a MOV dword ptr [0xbf6bd0],EAX */
    s3_instruction(c, 0x007d903fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d903f RET */
}
void fn_007d9040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9040u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9040 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9042u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9042 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9047u, 5u, 0xffc2a019e8ull, 0x0ull);
    {   /* 007d9047 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d904cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d904cu);
    TAIL_FN(007d904c); return;
}
void fn_007d904c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d904cu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d904c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d904eu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d904e CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9050u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9077; }  /* 007d9050 JE 0x7d9077 */
    s3_instruction(c, 0x007d9052u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9052 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9058u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9058 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d905eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d905e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9061u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9061 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9066u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9066 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9069u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9069 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d906cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d906c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d906fu, 6u, 0xaf04e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e8u));  /* 007d906f MOV dword ptr [EAX],0xaf04e8 */
    s3_instruction(c, 0x007d9075u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9079;  /* 007d9075 JMP 0x7d9079 */
L_007d9077: ;
    s3_instruction(c, 0x007d9077u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9077 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9079: ;
    s3_instruction(c, 0x007d9079u, 5u, 0xbf6bcca3ull, 0x0ull);
    wr32(0xbf6bccu, (uint32_t)(c->r[0]));  /* 007d9079 MOV dword ptr [0xbf6bcc],EAX */
    s3_instruction(c, 0x007d907eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d907e RET */
}
void fn_007d907f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d907fu, 2u, 0x186aull, 0x0ull);
    {   /* 007d907f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9081u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9081 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9086u, 5u, 0xffc29fdae8ull, 0x0ull);
    {   /* 007d9086 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d908bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d908bu);
    TAIL_FN(007d908b); return;
}
void fn_007d908b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d908bu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d908b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d908du, 2u, 0xc13bull, 0x0ull);
    {   /* 007d908d CMP EAX,ECX */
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
    s3_instruction(c, 0x007d908fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d90b6; }  /* 007d908f JE 0x7d90b6 */
    s3_instruction(c, 0x007d9091u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9091 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9097u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9097 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d909du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d909d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d90a0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d90a0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d90a5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d90a5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d90a8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d90a8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d90abu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d90ab MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d90aeu, 6u, 0xaf04ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ecu));  /* 007d90ae MOV dword ptr [EAX],0xaf04ec */
    s3_instruction(c, 0x007d90b4u, 2u, 0x2ebull, 0x0ull);
    goto L_007d90b8;  /* 007d90b4 JMP 0x7d90b8 */
L_007d90b6: ;
    s3_instruction(c, 0x007d90b6u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d90b6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d90b8: ;
    s3_instruction(c, 0x007d90b8u, 5u, 0xbf6bc8a3ull, 0x0ull);
    wr32(0xbf6bc8u, (uint32_t)(c->r[0]));  /* 007d90b8 MOV dword ptr [0xbf6bc8],EAX */
    s3_instruction(c, 0x007d90bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d90bd RET */
}
void fn_007d90be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d90beu, 2u, 0x186aull, 0x0ull);
    {   /* 007d90be PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d90c0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d90c0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d90c5u, 5u, 0xffc29f9be8ull, 0x0ull);
    {   /* 007d90c5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d90cau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d90cau);
    TAIL_FN(007d90ca); return;
}
void fn_007d90ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d90cau, 2u, 0xc933ull, 0x0ull);
    {   /* 007d90ca XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d90ccu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d90cc CMP EAX,ECX */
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
    s3_instruction(c, 0x007d90ceu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d90f5; }  /* 007d90ce JE 0x7d90f5 */
    s3_instruction(c, 0x007d90d0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d90d0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d90d6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d90d6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d90dcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d90dc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d90dfu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d90df MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d90e4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d90e4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d90e7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d90e7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d90eau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d90ea MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d90edu, 6u, 0xaf04f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04f0u));  /* 007d90ed MOV dword ptr [EAX],0xaf04f0 */
    s3_instruction(c, 0x007d90f3u, 2u, 0x2ebull, 0x0ull);
    goto L_007d90f7;  /* 007d90f3 JMP 0x7d90f7 */
L_007d90f5: ;
    s3_instruction(c, 0x007d90f5u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d90f5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d90f7: ;
    s3_instruction(c, 0x007d90f7u, 5u, 0xbf6bc4a3ull, 0x0ull);
    wr32(0xbf6bc4u, (uint32_t)(c->r[0]));  /* 007d90f7 MOV dword ptr [0xbf6bc4],EAX */
    s3_instruction(c, 0x007d90fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d90fc RET */
}
void fn_007d90fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d90fdu, 2u, 0x186aull, 0x0ull);
    {   /* 007d90fd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d90ffu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d90ff MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9104u, 5u, 0xffc29f5ce8ull, 0x0ull);
    {   /* 007d9104 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9109u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9109u);
    TAIL_FN(007d9109); return;
}
void fn_007d9109(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9109u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9109 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d910bu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d910b CMP EAX,ECX */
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
    s3_instruction(c, 0x007d910du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9134; }  /* 007d910d JE 0x7d9134 */
    s3_instruction(c, 0x007d910fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d910f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9115u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9115 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d911bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d911b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d911eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d911e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9123u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9123 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9126u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9126 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9129u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9129 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d912cu, 6u, 0xaf0c5c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c5cu));  /* 007d912c MOV dword ptr [EAX],0xaf0c5c */
    s3_instruction(c, 0x007d9132u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9136;  /* 007d9132 JMP 0x7d9136 */
L_007d9134: ;
    s3_instruction(c, 0x007d9134u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9134 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9136: ;
    s3_instruction(c, 0x007d9136u, 5u, 0xbf6a08a3ull, 0x0ull);
    wr32(0xbf6a08u, (uint32_t)(c->r[0]));  /* 007d9136 MOV dword ptr [0xbf6a08],EAX */
    s3_instruction(c, 0x007d913bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d913b RET */
}
void fn_007d913c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d913cu, 2u, 0x186aull, 0x0ull);
    {   /* 007d913c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d913eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d913e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9143u, 5u, 0xffc29f1de8ull, 0x0ull);
    {   /* 007d9143 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9148u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9148u);
    TAIL_FN(007d9148); return;
}
void fn_007d9148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9148u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9148 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d914au, 2u, 0xc13bull, 0x0ull);
    {   /* 007d914a CMP EAX,ECX */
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
    s3_instruction(c, 0x007d914cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9173; }  /* 007d914c JE 0x7d9173 */
    s3_instruction(c, 0x007d914eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d914e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9154u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9154 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d915au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d915a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d915du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d915d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9162u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9162 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9165u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9165 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9168u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9168 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d916bu, 6u, 0xaf084800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0848u));  /* 007d916b MOV dword ptr [EAX],0xaf0848 */
    s3_instruction(c, 0x007d9171u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9175;  /* 007d9171 JMP 0x7d9175 */
L_007d9173: ;
    s3_instruction(c, 0x007d9173u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9173 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9175: ;
    s3_instruction(c, 0x007d9175u, 5u, 0xbf6ad4a3ull, 0x0ull);
    wr32(0xbf6ad4u, (uint32_t)(c->r[0]));  /* 007d9175 MOV dword ptr [0xbf6ad4],EAX */
    s3_instruction(c, 0x007d917au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d917a RET */
}
void fn_007d9308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9308u, 7u, 0x100bf6ad005f6ull, 0x0ull);
    {   /* 007d9308 TEST byte ptr [0xbf6ad0],0x1 */
        uint32_t r_ = (rd8(0xbf6ad0u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d930fu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007d931f; }  /* 007d930f JNE 0x7d931f */
    s3_instruction(c, 0x007d9311u, 7u, 0x100bf6ad00d80ull, 0x0ull);
    {   /* 007d9311 OR byte ptr [0xbf6ad0],0x1 */
        uint32_t ad_ = 0xbf6ad0u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9318u, 7u, 0xbf6b442583ull, 0x0ull);
    {   /* 007d9318 AND dword ptr [0xbf6b44],0x0 */
        uint32_t ad_ = 0xbf6b44u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d931f: ;
    s3_instruction(c, 0x007d931fu, 5u, 0x1a9e8ull, 0x0ull);
    {   /* 007d931f CALL 0x7d94cd */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9324u);
        CALL_FN(007d94cd);
    }
    s3_verify_return(c, 0x007d9324u);
    s3_instruction(c, 0x007d9324u, 5u, 0x1b0e8ull, 0x0ull);
    {   /* 007d9324 CALL 0x7d94d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9329u);
        CALL_FN(007d94d9);
    }
    s3_verify_return(c, 0x007d9329u);
    s3_instruction(c, 0x007d9329u, 5u, 0x1eae8ull, 0x0ull);
    {   /* 007d9329 CALL 0x7d9518 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d932eu);
        CALL_FN(007d9518);
    }
    s3_verify_return(c, 0x007d932eu);
    s3_instruction(c, 0x007d932eu, 5u, 0x224e8ull, 0x0ull);
    {   /* 007d932e CALL 0x7d9557 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9333u);
        CALL_FN(007d9557);
    }
    s3_verify_return(c, 0x007d9333u);
    s3_instruction(c, 0x007d9333u, 5u, 0x25ee8ull, 0x0ull);
    {   /* 007d9333 CALL 0x7d9596 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9338u);
        CALL_FN(007d9596);
    }
    s3_verify_return(c, 0x007d9338u);
    s3_instruction(c, 0x007d9338u, 5u, 0x298e8ull, 0x0ull);
    {   /* 007d9338 CALL 0x7d95d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d933du);
        CALL_FN(007d95d5);
    }
    s3_verify_return(c, 0x007d933du);
    s3_instruction(c, 0x007d933du, 5u, 0x2d2e8ull, 0x0ull);
    {   /* 007d933d CALL 0x7d9614 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9342u);
        CALL_FN(007d9614);
    }
    s3_verify_return(c, 0x007d9342u);
    s3_instruction(c, 0x007d9342u, 5u, 0x30ce8ull, 0x0ull);
    {   /* 007d9342 CALL 0x7d9653 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9347u);
        CALL_FN(007d9653);
    }
    s3_verify_return(c, 0x007d9347u);
    s3_instruction(c, 0x007d9347u, 5u, 0x346e8ull, 0x0ull);
    {   /* 007d9347 CALL 0x7d9692 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d934cu);
        CALL_FN(007d9692);
    }
    s3_verify_return(c, 0x007d934cu);
    s3_instruction(c, 0x007d934cu, 5u, 0x380e8ull, 0x0ull);
    {   /* 007d934c CALL 0x7d96d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9351u);
        CALL_FN(007d96d1);
    }
    s3_verify_return(c, 0x007d9351u);
    s3_instruction(c, 0x007d9351u, 5u, 0x3bae8ull, 0x0ull);
    {   /* 007d9351 CALL 0x7d9710 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9356u);
        CALL_FN(007d9710);
    }
    s3_verify_return(c, 0x007d9356u);
    s3_instruction(c, 0x007d9356u, 5u, 0x3f4e8ull, 0x0ull);
    {   /* 007d9356 CALL 0x7d974f */
        c->r[4] -= 4; wr32(c->r[4], 0x7d935bu);
        CALL_FN(007d974f);
    }
    s3_verify_return(c, 0x007d935bu);
    s3_instruction(c, 0x007d935bu, 5u, 0x42ee8ull, 0x0ull);
    {   /* 007d935b CALL 0x7d978e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9360u);
        CALL_FN(007d978e);
    }
    s3_verify_return(c, 0x007d9360u);
    s3_instruction(c, 0x007d9360u, 5u, 0x468e8ull, 0x0ull);
    {   /* 007d9360 CALL 0x7d97cd */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9365u);
        CALL_FN(007d97cd);
    }
    s3_verify_return(c, 0x007d9365u);
    s3_instruction(c, 0x007d9365u, 5u, 0x4a2e8ull, 0x0ull);
    {   /* 007d9365 CALL 0x7d980c */
        c->r[4] -= 4; wr32(c->r[4], 0x7d936au);
        CALL_FN(007d980c);
    }
    s3_verify_return(c, 0x007d936au);
    s3_instruction(c, 0x007d936au, 5u, 0x4dce8ull, 0x0ull);
    {   /* 007d936a CALL 0x7d984b */
        c->r[4] -= 4; wr32(c->r[4], 0x7d936fu);
        CALL_FN(007d984b);
    }
    s3_verify_return(c, 0x007d936fu);
    s3_instruction(c, 0x007d936fu, 5u, 0x516e8ull, 0x0ull);
    {   /* 007d936f CALL 0x7d988a */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9374u);
        CALL_FN(007d988a);
    }
    s3_verify_return(c, 0x007d9374u);
    s3_instruction(c, 0x007d9374u, 5u, 0x550e8ull, 0x0ull);
    {   /* 007d9374 CALL 0x7d98c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9379u);
        CALL_FN(007d98c9);
    }
    s3_verify_return(c, 0x007d9379u);
    s3_instruction(c, 0x007d9379u, 5u, 0x58ae8ull, 0x0ull);
    {   /* 007d9379 CALL 0x7d9908 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d937eu);
        CALL_FN(007d9908);
    }
    s3_verify_return(c, 0x007d937eu);
    s3_instruction(c, 0x007d937eu, 5u, 0x5c4e8ull, 0x0ull);
    {   /* 007d937e CALL 0x7d9947 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9383u);
        CALL_FN(007d9947);
    }
    s3_verify_return(c, 0x007d9383u);
    s3_instruction(c, 0x007d9383u, 5u, 0x5fee8ull, 0x0ull);
    {   /* 007d9383 CALL 0x7d9986 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9388u);
        CALL_FN(007d9986);
    }
    s3_verify_return(c, 0x007d9388u);
    s3_instruction(c, 0x007d9388u, 5u, 0x638e8ull, 0x0ull);
    {   /* 007d9388 CALL 0x7d99c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d938du);
        CALL_FN(007d99c5);
    }
    s3_verify_return(c, 0x007d938du);
    s3_instruction(c, 0x007d938du, 5u, 0x672e8ull, 0x0ull);
    {   /* 007d938d CALL 0x7d9a04 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9392u);
        CALL_FN(007d9a04);
    }
    s3_verify_return(c, 0x007d9392u);
    s3_instruction(c, 0x007d9392u, 5u, 0x6ace8ull, 0x0ull);
    {   /* 007d9392 CALL 0x7d9a43 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9397u);
        CALL_FN(007d9a43);
    }
    s3_verify_return(c, 0x007d9397u);
    s3_instruction(c, 0x007d9397u, 5u, 0x6e6e8ull, 0x0ull);
    {   /* 007d9397 CALL 0x7d9a82 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d939cu);
        CALL_FN(007d9a82);
    }
    s3_verify_return(c, 0x007d939cu);
    s3_instruction(c, 0x007d939cu, 5u, 0x720e8ull, 0x0ull);
    {   /* 007d939c CALL 0x7d9ac1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93a1u);
        CALL_FN(007d9ac1);
    }
    s3_verify_return(c, 0x007d93a1u);
    s3_instruction(c, 0x007d93a1u, 5u, 0x75ae8ull, 0x0ull);
    {   /* 007d93a1 CALL 0x7d9b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93a6u);
        CALL_FN(007d9b00);
    }
    s3_verify_return(c, 0x007d93a6u);
    s3_instruction(c, 0x007d93a6u, 5u, 0x794e8ull, 0x0ull);
    {   /* 007d93a6 CALL 0x7d9b3f */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93abu);
        CALL_FN(007d9b3f);
    }
    s3_verify_return(c, 0x007d93abu);
    s3_instruction(c, 0x007d93abu, 5u, 0x7cee8ull, 0x0ull);
    {   /* 007d93ab CALL 0x7d9b7e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93b0u);
        CALL_FN(007d9b7e);
    }
    s3_verify_return(c, 0x007d93b0u);
    s3_instruction(c, 0x007d93b0u, 5u, 0x808e8ull, 0x0ull);
    {   /* 007d93b0 CALL 0x7d9bbd */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93b5u);
        CALL_FN(007d9bbd);
    }
    s3_verify_return(c, 0x007d93b5u);
    s3_instruction(c, 0x007d93b5u, 5u, 0x842e8ull, 0x0ull);
    {   /* 007d93b5 CALL 0x7d9bfc */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93bau);
        CALL_FN(007d9bfc);
    }
    s3_verify_return(c, 0x007d93bau);
    s3_instruction(c, 0x007d93bau, 5u, 0x87ce8ull, 0x0ull);
    {   /* 007d93ba CALL 0x7d9c3b */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93bfu);
        CALL_FN(007d9c3b);
    }
    s3_verify_return(c, 0x007d93bfu);
    s3_instruction(c, 0x007d93bfu, 5u, 0x8b6e8ull, 0x0ull);
    {   /* 007d93bf CALL 0x7d9c7a */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93c4u);
        CALL_FN(007d9c7a);
    }
    s3_verify_return(c, 0x007d93c4u);
    TAIL_FN(007d93c4); return;
}
void fn_007d93c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d93c4u, 5u, 0x8f0e8ull, 0x0ull);
    {   /* 007d93c4 CALL 0x7d9cb9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93c9u);
        CALL_FN(007d9cb9);
    }
    s3_verify_return(c, 0x007d93c9u);
    s3_instruction(c, 0x007d93c9u, 5u, 0x92ae8ull, 0x0ull);
    {   /* 007d93c9 CALL 0x7d9cf8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93ceu);
        CALL_FN(007d9cf8);
    }
    s3_verify_return(c, 0x007d93ceu);
    s3_instruction(c, 0x007d93ceu, 5u, 0x964e8ull, 0x0ull);
    {   /* 007d93ce CALL 0x7d9d37 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93d3u);
        CALL_FN(007d9d37);
    }
    s3_verify_return(c, 0x007d93d3u);
    s3_instruction(c, 0x007d93d3u, 5u, 0x99ee8ull, 0x0ull);
    {   /* 007d93d3 CALL 0x7d9d76 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93d8u);
        CALL_FN(007d9d76);
    }
    s3_verify_return(c, 0x007d93d8u);
    s3_instruction(c, 0x007d93d8u, 5u, 0x9d8e8ull, 0x0ull);
    {   /* 007d93d8 CALL 0x7d9db5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93ddu);
        CALL_FN(007d9db5);
    }
    s3_verify_return(c, 0x007d93ddu);
    s3_instruction(c, 0x007d93ddu, 5u, 0xa12e8ull, 0x0ull);
    {   /* 007d93dd CALL 0x7d9df4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93e2u);
        CALL_FN(007d9df4);
    }
    s3_verify_return(c, 0x007d93e2u);
    s3_instruction(c, 0x007d93e2u, 5u, 0xa4ce8ull, 0x0ull);
    {   /* 007d93e2 CALL 0x7d9e33 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93e7u);
        CALL_FN(007d9e33);
    }
    s3_verify_return(c, 0x007d93e7u);
    s3_instruction(c, 0x007d93e7u, 5u, 0xa86e8ull, 0x0ull);
    {   /* 007d93e7 CALL 0x7d9e72 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93ecu);
        CALL_FN(007d9e72);
    }
    s3_verify_return(c, 0x007d93ecu);
    s3_instruction(c, 0x007d93ecu, 5u, 0xac0e8ull, 0x0ull);
    {   /* 007d93ec CALL 0x7d9eb1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93f1u);
        CALL_FN(007d9eb1);
    }
    s3_verify_return(c, 0x007d93f1u);
    s3_instruction(c, 0x007d93f1u, 5u, 0xafae8ull, 0x0ull);
    {   /* 007d93f1 CALL 0x7d9ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93f6u);
        CALL_FN(007d9ef0);
    }
    s3_verify_return(c, 0x007d93f6u);
    s3_instruction(c, 0x007d93f6u, 5u, 0xb34e8ull, 0x0ull);
    {   /* 007d93f6 CALL 0x7d9f2f */
        c->r[4] -= 4; wr32(c->r[4], 0x7d93fbu);
        CALL_FN(007d9f2f);
    }
    s3_verify_return(c, 0x007d93fbu);
    s3_instruction(c, 0x007d93fbu, 5u, 0xb6ee8ull, 0x0ull);
    {   /* 007d93fb CALL 0x7d9f6e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9400u);
        CALL_FN(007d9f6e);
    }
    s3_verify_return(c, 0x007d9400u);
    s3_instruction(c, 0x007d9400u, 5u, 0xba8e8ull, 0x0ull);
    {   /* 007d9400 CALL 0x7d9fad */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9405u);
        CALL_FN(007d9fad);
    }
    s3_verify_return(c, 0x007d9405u);
    s3_instruction(c, 0x007d9405u, 5u, 0xbe2e8ull, 0x0ull);
    {   /* 007d9405 CALL 0x7d9fec */
        c->r[4] -= 4; wr32(c->r[4], 0x7d940au);
        CALL_FN(007d9fec);
    }
    s3_verify_return(c, 0x007d940au);
    s3_instruction(c, 0x007d940au, 5u, 0xc1ce8ull, 0x0ull);
    {   /* 007d940a CALL 0x7da02b */
        c->r[4] -= 4; wr32(c->r[4], 0x7d940fu);
        CALL_FN(007da02b);
    }
    s3_verify_return(c, 0x007d940fu);
    s3_instruction(c, 0x007d940fu, 5u, 0xc56e8ull, 0x0ull);
    {   /* 007d940f CALL 0x7da06a */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9414u);
        CALL_FN(007da06a);
    }
    s3_verify_return(c, 0x007d9414u);
    s3_instruction(c, 0x007d9414u, 5u, 0xc90e8ull, 0x0ull);
    {   /* 007d9414 CALL 0x7da0a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9419u);
        CALL_FN(007da0a9);
    }
    s3_verify_return(c, 0x007d9419u);
    s3_instruction(c, 0x007d9419u, 5u, 0xccae8ull, 0x0ull);
    {   /* 007d9419 CALL 0x7da0e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d941eu);
        CALL_FN(007da0e8);
    }
    s3_verify_return(c, 0x007d941eu);
    s3_instruction(c, 0x007d941eu, 5u, 0xd04e8ull, 0x0ull);
    {   /* 007d941e CALL 0x7da127 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9423u);
        CALL_FN(007da127);
    }
    s3_verify_return(c, 0x007d9423u);
    s3_instruction(c, 0x007d9423u, 5u, 0xd3ee8ull, 0x0ull);
    {   /* 007d9423 CALL 0x7da166 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9428u);
        CALL_FN(007da166);
    }
    s3_verify_return(c, 0x007d9428u);
    s3_instruction(c, 0x007d9428u, 5u, 0xd78e8ull, 0x0ull);
    {   /* 007d9428 CALL 0x7da1a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d942du);
        CALL_FN(007da1a5);
    }
    s3_verify_return(c, 0x007d942du);
    s3_instruction(c, 0x007d942du, 5u, 0xdb2e8ull, 0x0ull);
    {   /* 007d942d CALL 0x7da1e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9432u);
        CALL_FN(007da1e4);
    }
    s3_verify_return(c, 0x007d9432u);
    s3_instruction(c, 0x007d9432u, 5u, 0xdece8ull, 0x0ull);
    {   /* 007d9432 CALL 0x7da223 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9437u);
        CALL_FN(007da223);
    }
    s3_verify_return(c, 0x007d9437u);
    s3_instruction(c, 0x007d9437u, 5u, 0xe26e8ull, 0x0ull);
    {   /* 007d9437 CALL 0x7da262 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d943cu);
        CALL_FN(007da262);
    }
    s3_verify_return(c, 0x007d943cu);
    s3_instruction(c, 0x007d943cu, 5u, 0xe60e8ull, 0x0ull);
    {   /* 007d943c CALL 0x7da2a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9441u);
        CALL_FN(007da2a1);
    }
    s3_verify_return(c, 0x007d9441u);
    s3_instruction(c, 0x007d9441u, 5u, 0xe9ae8ull, 0x0ull);
    {   /* 007d9441 CALL 0x7da2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9446u);
        CALL_FN(007da2e0);
    }
    s3_verify_return(c, 0x007d9446u);
    s3_instruction(c, 0x007d9446u, 5u, 0xed4e8ull, 0x0ull);
    {   /* 007d9446 CALL 0x7da31f */
        c->r[4] -= 4; wr32(c->r[4], 0x7d944bu);
        CALL_FN(007da31f);
    }
    s3_verify_return(c, 0x007d944bu);
    s3_instruction(c, 0x007d944bu, 5u, 0xf0ee8ull, 0x0ull);
    {   /* 007d944b CALL 0x7da35e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9450u);
        CALL_FN(007da35e);
    }
    s3_verify_return(c, 0x007d9450u);
    s3_instruction(c, 0x007d9450u, 5u, 0xf48e8ull, 0x0ull);
    {   /* 007d9450 CALL 0x7da39d */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9455u);
        CALL_FN(007da39d);
    }
    s3_verify_return(c, 0x007d9455u);
    s3_instruction(c, 0x007d9455u, 5u, 0xf82e8ull, 0x0ull);
    {   /* 007d9455 CALL 0x7da3dc */
        c->r[4] -= 4; wr32(c->r[4], 0x7d945au);
        CALL_FN(007da3dc);
    }
    s3_verify_return(c, 0x007d945au);
    s3_instruction(c, 0x007d945au, 5u, 0xfbce8ull, 0x0ull);
    {   /* 007d945a CALL 0x7da41b */
        c->r[4] -= 4; wr32(c->r[4], 0x7d945fu);
        CALL_FN(007da41b);
    }
    s3_verify_return(c, 0x007d945fu);
    s3_instruction(c, 0x007d945fu, 5u, 0xff6e8ull, 0x0ull);
    {   /* 007d945f CALL 0x7da45a */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9464u);
        CALL_FN(007da45a);
    }
    s3_verify_return(c, 0x007d9464u);
    s3_instruction(c, 0x007d9464u, 5u, 0x1030e8ull, 0x0ull);
    {   /* 007d9464 CALL 0x7da499 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9469u);
        CALL_FN(007da499);
    }
    s3_verify_return(c, 0x007d9469u);
    s3_instruction(c, 0x007d9469u, 5u, 0x106ae8ull, 0x0ull);
    {   /* 007d9469 CALL 0x7da4d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d946eu);
        CALL_FN(007da4d8);
    }
    s3_verify_return(c, 0x007d946eu);
    s3_instruction(c, 0x007d946eu, 5u, 0x10a4e8ull, 0x0ull);
    {   /* 007d946e CALL 0x7da517 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9473u);
        CALL_FN(007da517);
    }
    s3_verify_return(c, 0x007d9473u);
    s3_instruction(c, 0x007d9473u, 5u, 0x10dee8ull, 0x0ull);
    {   /* 007d9473 CALL 0x7da556 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9478u);
        CALL_FN(007da556);
    }
    s3_verify_return(c, 0x007d9478u);
    s3_instruction(c, 0x007d9478u, 5u, 0x1118e8ull, 0x0ull);
    {   /* 007d9478 CALL 0x7da595 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d947du);
        CALL_FN(007da595);
    }
    s3_verify_return(c, 0x007d947du);
    s3_instruction(c, 0x007d947du, 5u, 0x1152e8ull, 0x0ull);
    {   /* 007d947d CALL 0x7da5d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9482u);
        CALL_FN(007da5d4);
    }
    s3_verify_return(c, 0x007d9482u);
    TAIL_FN(007d9482); return;
}
void fn_007d9482(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9482u, 5u, 0x118ce8ull, 0x0ull);
    {   /* 007d9482 CALL 0x7da613 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9487u);
        CALL_FN(007da613);
    }
    s3_verify_return(c, 0x007d9487u);
    s3_instruction(c, 0x007d9487u, 5u, 0x11c6e8ull, 0x0ull);
    {   /* 007d9487 CALL 0x7da652 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d948cu);
        CALL_FN(007da652);
    }
    s3_verify_return(c, 0x007d948cu);
    s3_instruction(c, 0x007d948cu, 5u, 0x1200e8ull, 0x0ull);
    {   /* 007d948c CALL 0x7da691 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9491u);
        CALL_FN(007da691);
    }
    s3_verify_return(c, 0x007d9491u);
    s3_instruction(c, 0x007d9491u, 5u, 0x123ae8ull, 0x0ull);
    {   /* 007d9491 CALL 0x7da6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9496u);
        CALL_FN(007da6d0);
    }
    s3_verify_return(c, 0x007d9496u);
    s3_instruction(c, 0x007d9496u, 5u, 0x1274e8ull, 0x0ull);
    {   /* 007d9496 CALL 0x7da70f */
        c->r[4] -= 4; wr32(c->r[4], 0x7d949bu);
        CALL_FN(007da70f);
    }
    s3_verify_return(c, 0x007d949bu);
    s3_instruction(c, 0x007d949bu, 5u, 0x12aee8ull, 0x0ull);
    {   /* 007d949b CALL 0x7da74e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d94a0u);
        CALL_FN(007da74e);
    }
    s3_verify_return(c, 0x007d94a0u);
    s3_instruction(c, 0x007d94a0u, 5u, 0x12e8e8ull, 0x0ull);
    {   /* 007d94a0 CALL 0x7da78d */
        c->r[4] -= 4; wr32(c->r[4], 0x7d94a5u);
        CALL_FN(007da78d);
    }
    s3_verify_return(c, 0x007d94a5u);
    s3_instruction(c, 0x007d94a5u, 5u, 0x1322e8ull, 0x0ull);
    {   /* 007d94a5 CALL 0x7da7cc */
        c->r[4] -= 4; wr32(c->r[4], 0x7d94aau);
        CALL_FN(007da7cc);
    }
    s3_verify_return(c, 0x007d94aau);
    s3_instruction(c, 0x007d94aau, 5u, 0x135ce8ull, 0x0ull);
    {   /* 007d94aa CALL 0x7da80b */
        c->r[4] -= 4; wr32(c->r[4], 0x7d94afu);
        CALL_FN(007da80b);
    }
    s3_verify_return(c, 0x007d94afu);
    s3_instruction(c, 0x007d94afu, 5u, 0x1396e8ull, 0x0ull);
    {   /* 007d94af CALL 0x7da84a */
        c->r[4] -= 4; wr32(c->r[4], 0x7d94b4u);
        CALL_FN(007da84a);
    }
    s3_verify_return(c, 0x007d94b4u);
    s3_instruction(c, 0x007d94b4u, 5u, 0x13d0e8ull, 0x0ull);
    {   /* 007d94b4 CALL 0x7da889 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d94b9u);
        CALL_FN(007da889);
    }
    s3_verify_return(c, 0x007d94b9u);
    s3_instruction(c, 0x007d94b9u, 5u, 0x140ae8ull, 0x0ull);
    {   /* 007d94b9 CALL 0x7da8c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d94beu);
        CALL_FN(007da8c8);
    }
    s3_verify_return(c, 0x007d94beu);
    s3_instruction(c, 0x007d94beu, 5u, 0x1444e8ull, 0x0ull);
    {   /* 007d94be CALL 0x7da907 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d94c3u);
        CALL_FN(007da907);
    }
    s3_verify_return(c, 0x007d94c3u);
    s3_instruction(c, 0x007d94c3u, 5u, 0x147ee8ull, 0x0ull);
    {   /* 007d94c3 CALL 0x7da946 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d94c8u);
        CALL_FN(007da946);
    }
    s3_verify_return(c, 0x007d94c8u);
    s3_instruction(c, 0x007d94c8u, 5u, 0x14b8e9ull, 0x0ull);
    TAIL_FN(007da985); return;  /* 007d94c8 JMP 0x7da985 */
}
void fn_007d94cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d94cdu, 5u, 0x41fe4e68ull, 0x0ull);
    {   /* 007d94cd PUSH 0x41fe4e */
        uint32_t v_ = 0x41fe4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d94d2u, 5u, 0x2871d7e8ull, 0x0ull);
    {   /* 007d94d2 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x7d94d7u);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x007d94d7u);
    s3_instruction(c, 0x007d94d7u, 1u, 0x59ull, 0x0ull);
    {   /* 007d94d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007d94d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d94d8 RET */
}
void fn_007d94d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d94d9u, 2u, 0x186aull, 0x0ull);
    {   /* 007d94d9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d94dbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d94db MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d94e0u, 5u, 0xffc29b80e8ull, 0x0ull);
    {   /* 007d94e0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d94e5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d94e5u);
    TAIL_FN(007d94e5); return;
}
void fn_007d94e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d94e5u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d94e5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d94e7u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d94e7 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d94e9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9510; }  /* 007d94e9 JE 0x7d9510 */
    s3_instruction(c, 0x007d94ebu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d94eb MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d94f1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d94f1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d94f7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d94f7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d94fau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d94fa MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d94ffu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d94ff MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9502u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9502 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9505u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9505 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9508u, 6u, 0xaf050800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0508u));  /* 007d9508 MOV dword ptr [EAX],0xaf0508 */
    s3_instruction(c, 0x007d950eu, 2u, 0x2ebull, 0x0ull);
    goto L_007d9512;  /* 007d950e JMP 0x7d9512 */
L_007d9510: ;
    s3_instruction(c, 0x007d9510u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9510 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9512: ;
    s3_instruction(c, 0x007d9512u, 5u, 0xbf6bc0a3ull, 0x0ull);
    wr32(0xbf6bc0u, (uint32_t)(c->r[0]));  /* 007d9512 MOV dword ptr [0xbf6bc0],EAX */
    s3_instruction(c, 0x007d9517u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9517 RET */
}
void fn_007d9518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9518u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9518 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d951au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d951a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d951fu, 5u, 0xffc29b41e8ull, 0x0ull);
    {   /* 007d951f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9524u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9524u);
    TAIL_FN(007d9524); return;
}
void fn_007d9524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9524u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9524 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9526u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9526 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9528u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d954f; }  /* 007d9528 JE 0x7d954f */
    s3_instruction(c, 0x007d952au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d952a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9530u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9530 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9536u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9536 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9539u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9539 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d953eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d953e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9541u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9541 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9544u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9544 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9547u, 6u, 0xaf050c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf050cu));  /* 007d9547 MOV dword ptr [EAX],0xaf050c */
    s3_instruction(c, 0x007d954du, 2u, 0x2ebull, 0x0ull);
    goto L_007d9551;  /* 007d954d JMP 0x7d9551 */
L_007d954f: ;
    s3_instruction(c, 0x007d954fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d954f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9551: ;
    s3_instruction(c, 0x007d9551u, 5u, 0xbf6bbca3ull, 0x0ull);
    wr32(0xbf6bbcu, (uint32_t)(c->r[0]));  /* 007d9551 MOV dword ptr [0xbf6bbc],EAX */
    s3_instruction(c, 0x007d9556u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9556 RET */
}
void fn_007d9557(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9557u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9557 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9559u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9559 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d955eu, 5u, 0xffc29b02e8ull, 0x0ull);
    {   /* 007d955e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9563u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9563u);
    TAIL_FN(007d9563); return;
}
void fn_007d9563(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9563u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9563 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9565u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9565 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9567u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d958e; }  /* 007d9567 JE 0x7d958e */
    s3_instruction(c, 0x007d9569u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9569 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d956fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d956f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9575u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9575 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9578u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9578 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d957du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d957d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9580u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9580 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9583u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9583 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9586u, 6u, 0xaf051000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0510u));  /* 007d9586 MOV dword ptr [EAX],0xaf0510 */
    s3_instruction(c, 0x007d958cu, 2u, 0x2ebull, 0x0ull);
    goto L_007d9590;  /* 007d958c JMP 0x7d9590 */
L_007d958e: ;
    s3_instruction(c, 0x007d958eu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d958e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9590: ;
    s3_instruction(c, 0x007d9590u, 5u, 0xbf6bb8a3ull, 0x0ull);
    wr32(0xbf6bb8u, (uint32_t)(c->r[0]));  /* 007d9590 MOV dword ptr [0xbf6bb8],EAX */
    s3_instruction(c, 0x007d9595u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9595 RET */
}
void fn_007d9596(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9596u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9596 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9598u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9598 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d959du, 5u, 0xffc29ac3e8ull, 0x0ull);
    {   /* 007d959d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d95a2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d95a2u);
    TAIL_FN(007d95a2); return;
}
void fn_007d95a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d95a2u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d95a2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d95a4u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d95a4 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d95a6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d95cd; }  /* 007d95a6 JE 0x7d95cd */
    s3_instruction(c, 0x007d95a8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d95a8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d95aeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d95ae MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d95b4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d95b4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d95b7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d95b7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d95bcu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d95bc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d95bfu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d95bf MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d95c2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d95c2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d95c5u, 6u, 0xaf051400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0514u));  /* 007d95c5 MOV dword ptr [EAX],0xaf0514 */
    s3_instruction(c, 0x007d95cbu, 2u, 0x2ebull, 0x0ull);
    goto L_007d95cf;  /* 007d95cb JMP 0x7d95cf */
L_007d95cd: ;
    s3_instruction(c, 0x007d95cdu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d95cd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d95cf: ;
    s3_instruction(c, 0x007d95cfu, 5u, 0xbf6bb4a3ull, 0x0ull);
    wr32(0xbf6bb4u, (uint32_t)(c->r[0]));  /* 007d95cf MOV dword ptr [0xbf6bb4],EAX */
    s3_instruction(c, 0x007d95d4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d95d4 RET */
}
void fn_007d95d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d95d5u, 2u, 0x186aull, 0x0ull);
    {   /* 007d95d5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d95d7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d95d7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d95dcu, 5u, 0xffc29a84e8ull, 0x0ull);
    {   /* 007d95dc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d95e1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d95e1u);
    TAIL_FN(007d95e1); return;
}
void fn_007d95e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d95e1u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d95e1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d95e3u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d95e3 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d95e5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d960c; }  /* 007d95e5 JE 0x7d960c */
    s3_instruction(c, 0x007d95e7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d95e7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d95edu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d95ed MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d95f3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d95f3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d95f6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d95f6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d95fbu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d95fb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d95feu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d95fe MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9601u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9601 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9604u, 6u, 0xaf051800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0518u));  /* 007d9604 MOV dword ptr [EAX],0xaf0518 */
    s3_instruction(c, 0x007d960au, 2u, 0x2ebull, 0x0ull);
    goto L_007d960e;  /* 007d960a JMP 0x7d960e */
L_007d960c: ;
    s3_instruction(c, 0x007d960cu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d960c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d960e: ;
    s3_instruction(c, 0x007d960eu, 5u, 0xbf6bb0a3ull, 0x0ull);
    wr32(0xbf6bb0u, (uint32_t)(c->r[0]));  /* 007d960e MOV dword ptr [0xbf6bb0],EAX */
    s3_instruction(c, 0x007d9613u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9613 RET */
}
void fn_007d9614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9614u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9614 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9616u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9616 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d961bu, 5u, 0xffc29a45e8ull, 0x0ull);
    {   /* 007d961b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9620u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9620u);
    TAIL_FN(007d9620); return;
}
void fn_007d9620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9620u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9620 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9622u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9622 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9624u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d964b; }  /* 007d9624 JE 0x7d964b */
    s3_instruction(c, 0x007d9626u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9626 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d962cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d962c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9632u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9632 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9635u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9635 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d963au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d963a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d963du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d963d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9640u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9640 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9643u, 6u, 0xaf051c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf051cu));  /* 007d9643 MOV dword ptr [EAX],0xaf051c */
    s3_instruction(c, 0x007d9649u, 2u, 0x2ebull, 0x0ull);
    goto L_007d964d;  /* 007d9649 JMP 0x7d964d */
L_007d964b: ;
    s3_instruction(c, 0x007d964bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d964b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d964d: ;
    s3_instruction(c, 0x007d964du, 5u, 0xbf6baca3ull, 0x0ull);
    wr32(0xbf6bacu, (uint32_t)(c->r[0]));  /* 007d964d MOV dword ptr [0xbf6bac],EAX */
    s3_instruction(c, 0x007d9652u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9652 RET */
}
void fn_007d9653(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9653u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9653 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9655u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9655 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d965au, 5u, 0xffc29a06e8ull, 0x0ull);
    {   /* 007d965a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d965fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d965fu);
    TAIL_FN(007d965f); return;
}
void fn_007d965f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d965fu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d965f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9661u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9661 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9663u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d968a; }  /* 007d9663 JE 0x7d968a */
    s3_instruction(c, 0x007d9665u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9665 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d966bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d966b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9671u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9671 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9674u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9674 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9679u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9679 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d967cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d967c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d967fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d967f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9682u, 6u, 0xaf052000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0520u));  /* 007d9682 MOV dword ptr [EAX],0xaf0520 */
    s3_instruction(c, 0x007d9688u, 2u, 0x2ebull, 0x0ull);
    goto L_007d968c;  /* 007d9688 JMP 0x7d968c */
L_007d968a: ;
    s3_instruction(c, 0x007d968au, 2u, 0xc033ull, 0x0ull);
    {   /* 007d968a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d968c: ;
    s3_instruction(c, 0x007d968cu, 5u, 0xbf6ba8a3ull, 0x0ull);
    wr32(0xbf6ba8u, (uint32_t)(c->r[0]));  /* 007d968c MOV dword ptr [0xbf6ba8],EAX */
    s3_instruction(c, 0x007d9691u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9691 RET */
}
void fn_007d9692(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9692u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9692 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9694u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9694 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9699u, 5u, 0xffc299c7e8ull, 0x0ull);
    {   /* 007d9699 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d969eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d969eu);
    TAIL_FN(007d969e); return;
}
void fn_007d969e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d969eu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d969e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d96a0u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d96a0 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d96a2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d96c9; }  /* 007d96a2 JE 0x7d96c9 */
    s3_instruction(c, 0x007d96a4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d96a4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d96aau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d96aa MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d96b0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d96b0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d96b3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d96b3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d96b8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d96b8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d96bbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d96bb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d96beu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d96be MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d96c1u, 6u, 0xaf052400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0524u));  /* 007d96c1 MOV dword ptr [EAX],0xaf0524 */
    s3_instruction(c, 0x007d96c7u, 2u, 0x2ebull, 0x0ull);
    goto L_007d96cb;  /* 007d96c7 JMP 0x7d96cb */
L_007d96c9: ;
    s3_instruction(c, 0x007d96c9u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d96c9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d96cb: ;
    s3_instruction(c, 0x007d96cbu, 5u, 0xbf6ba4a3ull, 0x0ull);
    wr32(0xbf6ba4u, (uint32_t)(c->r[0]));  /* 007d96cb MOV dword ptr [0xbf6ba4],EAX */
    s3_instruction(c, 0x007d96d0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d96d0 RET */
}
void fn_007d96d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d96d1u, 2u, 0x186aull, 0x0ull);
    {   /* 007d96d1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d96d3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d96d3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d96d8u, 5u, 0xffc29988e8ull, 0x0ull);
    {   /* 007d96d8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d96ddu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d96ddu);
    TAIL_FN(007d96dd); return;
}
void fn_007d96dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d96ddu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d96dd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d96dfu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d96df CMP EAX,ECX */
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
    s3_instruction(c, 0x007d96e1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9708; }  /* 007d96e1 JE 0x7d9708 */
    s3_instruction(c, 0x007d96e3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d96e3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d96e9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d96e9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d96efu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d96ef MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d96f2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d96f2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d96f7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d96f7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d96fau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d96fa MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d96fdu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d96fd MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9700u, 6u, 0xaf052800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0528u));  /* 007d9700 MOV dword ptr [EAX],0xaf0528 */
    s3_instruction(c, 0x007d9706u, 2u, 0x2ebull, 0x0ull);
    goto L_007d970a;  /* 007d9706 JMP 0x7d970a */
L_007d9708: ;
    s3_instruction(c, 0x007d9708u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9708 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d970a: ;
    s3_instruction(c, 0x007d970au, 5u, 0xbf6ba0a3ull, 0x0ull);
    wr32(0xbf6ba0u, (uint32_t)(c->r[0]));  /* 007d970a MOV dword ptr [0xbf6ba0],EAX */
    s3_instruction(c, 0x007d970fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d970f RET */
}
void fn_007d9710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9710u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9710 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9712u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9712 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9717u, 5u, 0xffc29949e8ull, 0x0ull);
    {   /* 007d9717 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d971cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d971cu);
    TAIL_FN(007d971c); return;
}
void fn_007d971c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d971cu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d971c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d971eu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d971e CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9720u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9747; }  /* 007d9720 JE 0x7d9747 */
    s3_instruction(c, 0x007d9722u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9722 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9728u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9728 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d972eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d972e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9731u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9731 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9736u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9736 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9739u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9739 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d973cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d973c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d973fu, 6u, 0xaf052c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf052cu));  /* 007d973f MOV dword ptr [EAX],0xaf052c */
    s3_instruction(c, 0x007d9745u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9749;  /* 007d9745 JMP 0x7d9749 */
L_007d9747: ;
    s3_instruction(c, 0x007d9747u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9747 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9749: ;
    s3_instruction(c, 0x007d9749u, 5u, 0xbf6b9ca3ull, 0x0ull);
    wr32(0xbf6b9cu, (uint32_t)(c->r[0]));  /* 007d9749 MOV dword ptr [0xbf6b9c],EAX */
    s3_instruction(c, 0x007d974eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d974e RET */
}
void fn_007d974f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d974fu, 2u, 0x186aull, 0x0ull);
    {   /* 007d974f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9751u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9751 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9756u, 5u, 0xffc2990ae8ull, 0x0ull);
    {   /* 007d9756 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d975bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d975bu);
    TAIL_FN(007d975b); return;
}
void fn_007d975b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d975bu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d975b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d975du, 2u, 0xc13bull, 0x0ull);
    {   /* 007d975d CMP EAX,ECX */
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
    s3_instruction(c, 0x007d975fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9786; }  /* 007d975f JE 0x7d9786 */
    s3_instruction(c, 0x007d9761u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9761 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9767u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9767 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d976du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d976d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9770u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9770 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9775u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9775 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9778u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9778 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d977bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d977b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d977eu, 6u, 0xaf053000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0530u));  /* 007d977e MOV dword ptr [EAX],0xaf0530 */
    s3_instruction(c, 0x007d9784u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9788;  /* 007d9784 JMP 0x7d9788 */
L_007d9786: ;
    s3_instruction(c, 0x007d9786u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9786 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9788: ;
    s3_instruction(c, 0x007d9788u, 5u, 0xbf6b98a3ull, 0x0ull);
    wr32(0xbf6b98u, (uint32_t)(c->r[0]));  /* 007d9788 MOV dword ptr [0xbf6b98],EAX */
    s3_instruction(c, 0x007d978du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d978d RET */
}
void fn_007d978e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d978eu, 2u, 0x186aull, 0x0ull);
    {   /* 007d978e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9790u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9790 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9795u, 5u, 0xffc298cbe8ull, 0x0ull);
    {   /* 007d9795 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d979au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d979au);
    TAIL_FN(007d979a); return;
}
void fn_007d979a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d979au, 2u, 0xc933ull, 0x0ull);
    {   /* 007d979a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d979cu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d979c CMP EAX,ECX */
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
    s3_instruction(c, 0x007d979eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d97c5; }  /* 007d979e JE 0x7d97c5 */
    s3_instruction(c, 0x007d97a0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d97a0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d97a6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d97a6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d97acu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d97ac MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d97afu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d97af MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d97b4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d97b4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d97b7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d97b7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d97bau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d97ba MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d97bdu, 6u, 0xaf053400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0534u));  /* 007d97bd MOV dword ptr [EAX],0xaf0534 */
    s3_instruction(c, 0x007d97c3u, 2u, 0x2ebull, 0x0ull);
    goto L_007d97c7;  /* 007d97c3 JMP 0x7d97c7 */
L_007d97c5: ;
    s3_instruction(c, 0x007d97c5u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d97c5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d97c7: ;
    s3_instruction(c, 0x007d97c7u, 5u, 0xbf6b94a3ull, 0x0ull);
    wr32(0xbf6b94u, (uint32_t)(c->r[0]));  /* 007d97c7 MOV dword ptr [0xbf6b94],EAX */
    s3_instruction(c, 0x007d97ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d97cc RET */
}
void fn_007d97cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d97cdu, 2u, 0x186aull, 0x0ull);
    {   /* 007d97cd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d97cfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d97cf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d97d4u, 5u, 0xffc2988ce8ull, 0x0ull);
    {   /* 007d97d4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d97d9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d97d9u);
    TAIL_FN(007d97d9); return;
}
void fn_007d97d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d97d9u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d97d9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d97dbu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d97db CMP EAX,ECX */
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
    s3_instruction(c, 0x007d97ddu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9804; }  /* 007d97dd JE 0x7d9804 */
    s3_instruction(c, 0x007d97dfu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d97df MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d97e5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d97e5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d97ebu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d97eb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d97eeu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d97ee MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d97f3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d97f3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d97f6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d97f6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d97f9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d97f9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d97fcu, 6u, 0xaf053800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0538u));  /* 007d97fc MOV dword ptr [EAX],0xaf0538 */
    s3_instruction(c, 0x007d9802u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9806;  /* 007d9802 JMP 0x7d9806 */
L_007d9804: ;
    s3_instruction(c, 0x007d9804u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9804 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9806: ;
    s3_instruction(c, 0x007d9806u, 5u, 0xbf6b90a3ull, 0x0ull);
    wr32(0xbf6b90u, (uint32_t)(c->r[0]));  /* 007d9806 MOV dword ptr [0xbf6b90],EAX */
    s3_instruction(c, 0x007d980bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d980b RET */
}
void fn_007d980c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d980cu, 2u, 0x186aull, 0x0ull);
    {   /* 007d980c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d980eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d980e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9813u, 5u, 0xffc2984de8ull, 0x0ull);
    {   /* 007d9813 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9818u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9818u);
    TAIL_FN(007d9818); return;
}
void fn_007d9818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9818u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9818 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d981au, 2u, 0xc13bull, 0x0ull);
    {   /* 007d981a CMP EAX,ECX */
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
    s3_instruction(c, 0x007d981cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9843; }  /* 007d981c JE 0x7d9843 */
    s3_instruction(c, 0x007d981eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d981e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9824u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9824 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d982au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d982a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d982du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d982d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9832u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9832 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9835u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9835 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9838u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9838 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d983bu, 6u, 0xaf053c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf053cu));  /* 007d983b MOV dword ptr [EAX],0xaf053c */
    s3_instruction(c, 0x007d9841u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9845;  /* 007d9841 JMP 0x7d9845 */
L_007d9843: ;
    s3_instruction(c, 0x007d9843u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9843 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9845: ;
    s3_instruction(c, 0x007d9845u, 5u, 0xbf6b8ca3ull, 0x0ull);
    wr32(0xbf6b8cu, (uint32_t)(c->r[0]));  /* 007d9845 MOV dword ptr [0xbf6b8c],EAX */
    s3_instruction(c, 0x007d984au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d984a RET */
}
void fn_007d984b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d984bu, 2u, 0x186aull, 0x0ull);
    {   /* 007d984b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d984du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d984d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9852u, 5u, 0xffc2980ee8ull, 0x0ull);
    {   /* 007d9852 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9857u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9857u);
    TAIL_FN(007d9857); return;
}
void fn_007d9857(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9857u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9857 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9859u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9859 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d985bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9882; }  /* 007d985b JE 0x7d9882 */
    s3_instruction(c, 0x007d985du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d985d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9863u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9863 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9869u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9869 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d986cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d986c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9871u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9871 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9874u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9874 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9877u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9877 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d987au, 6u, 0xaf054000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0540u));  /* 007d987a MOV dword ptr [EAX],0xaf0540 */
    s3_instruction(c, 0x007d9880u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9884;  /* 007d9880 JMP 0x7d9884 */
L_007d9882: ;
    s3_instruction(c, 0x007d9882u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9882 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9884: ;
    s3_instruction(c, 0x007d9884u, 5u, 0xbf6b88a3ull, 0x0ull);
    wr32(0xbf6b88u, (uint32_t)(c->r[0]));  /* 007d9884 MOV dword ptr [0xbf6b88],EAX */
    s3_instruction(c, 0x007d9889u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9889 RET */
}
void fn_007d988a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d988au, 2u, 0x186aull, 0x0ull);
    {   /* 007d988a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d988cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d988c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9891u, 5u, 0xffc297cfe8ull, 0x0ull);
    {   /* 007d9891 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9896u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9896u);
    TAIL_FN(007d9896); return;
}
void fn_007d9896(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9896u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9896 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9898u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9898 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d989au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d98c1; }  /* 007d989a JE 0x7d98c1 */
    s3_instruction(c, 0x007d989cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d989c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d98a2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d98a2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d98a8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d98a8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d98abu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d98ab MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d98b0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d98b0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d98b3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d98b3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d98b6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d98b6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d98b9u, 6u, 0xaf054400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0544u));  /* 007d98b9 MOV dword ptr [EAX],0xaf0544 */
    s3_instruction(c, 0x007d98bfu, 2u, 0x2ebull, 0x0ull);
    goto L_007d98c3;  /* 007d98bf JMP 0x7d98c3 */
L_007d98c1: ;
    s3_instruction(c, 0x007d98c1u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d98c1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d98c3: ;
    s3_instruction(c, 0x007d98c3u, 5u, 0xbf6b84a3ull, 0x0ull);
    wr32(0xbf6b84u, (uint32_t)(c->r[0]));  /* 007d98c3 MOV dword ptr [0xbf6b84],EAX */
    s3_instruction(c, 0x007d98c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d98c8 RET */
}
void fn_007d98c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d98c9u, 2u, 0x186aull, 0x0ull);
    {   /* 007d98c9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d98cbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d98cb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d98d0u, 5u, 0xffc29790e8ull, 0x0ull);
    {   /* 007d98d0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d98d5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d98d5u);
    TAIL_FN(007d98d5); return;
}
void fn_007d98d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d98d5u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d98d5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d98d7u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d98d7 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d98d9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9900; }  /* 007d98d9 JE 0x7d9900 */
    s3_instruction(c, 0x007d98dbu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d98db MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d98e1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d98e1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d98e7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d98e7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d98eau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d98ea MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d98efu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d98ef MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d98f2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d98f2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d98f5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d98f5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d98f8u, 6u, 0xaf054800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0548u));  /* 007d98f8 MOV dword ptr [EAX],0xaf0548 */
    s3_instruction(c, 0x007d98feu, 2u, 0x2ebull, 0x0ull);
    goto L_007d9902;  /* 007d98fe JMP 0x7d9902 */
L_007d9900: ;
    s3_instruction(c, 0x007d9900u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9900 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9902: ;
    s3_instruction(c, 0x007d9902u, 5u, 0xbf6b80a3ull, 0x0ull);
    wr32(0xbf6b80u, (uint32_t)(c->r[0]));  /* 007d9902 MOV dword ptr [0xbf6b80],EAX */
    s3_instruction(c, 0x007d9907u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9907 RET */
}
void fn_007d9908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9908u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9908 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d990au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d990a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d990fu, 5u, 0xffc29751e8ull, 0x0ull);
    {   /* 007d990f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9914u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9914u);
    TAIL_FN(007d9914); return;
}
void fn_007d9914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9914u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9914 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9916u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9916 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9918u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d993f; }  /* 007d9918 JE 0x7d993f */
    s3_instruction(c, 0x007d991au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d991a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9920u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9920 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9926u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9926 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9929u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9929 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d992eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d992e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9931u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9931 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9934u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9934 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9937u, 6u, 0xaf087000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0870u));  /* 007d9937 MOV dword ptr [EAX],0xaf0870 */
    s3_instruction(c, 0x007d993du, 2u, 0x2ebull, 0x0ull);
    goto L_007d9941;  /* 007d993d JMP 0x7d9941 */
L_007d993f: ;
    s3_instruction(c, 0x007d993fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d993f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9941: ;
    s3_instruction(c, 0x007d9941u, 5u, 0xbf6ac4a3ull, 0x0ull);
    wr32(0xbf6ac4u, (uint32_t)(c->r[0]));  /* 007d9941 MOV dword ptr [0xbf6ac4],EAX */
    s3_instruction(c, 0x007d9946u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9946 RET */
}
void fn_007d9947(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9947u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9947 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9949u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9949 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d994eu, 5u, 0xffc29712e8ull, 0x0ull);
    {   /* 007d994e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9953u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9953u);
    TAIL_FN(007d9953); return;
}
void fn_007d9953(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9953u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9953 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9955u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9955 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9957u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d997e; }  /* 007d9957 JE 0x7d997e */
    s3_instruction(c, 0x007d9959u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9959 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d995fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d995f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9965u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9965 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9968u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9968 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d996du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d996d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9970u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9970 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9973u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9973 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9976u, 6u, 0xaf087400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0874u));  /* 007d9976 MOV dword ptr [EAX],0xaf0874 */
    s3_instruction(c, 0x007d997cu, 2u, 0x2ebull, 0x0ull);
    goto L_007d9980;  /* 007d997c JMP 0x7d9980 */
L_007d997e: ;
    s3_instruction(c, 0x007d997eu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d997e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9980: ;
    s3_instruction(c, 0x007d9980u, 5u, 0xbf6ac0a3ull, 0x0ull);
    wr32(0xbf6ac0u, (uint32_t)(c->r[0]));  /* 007d9980 MOV dword ptr [0xbf6ac0],EAX */
    s3_instruction(c, 0x007d9985u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9985 RET */
}
void fn_007d9986(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9986u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9986 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9988u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9988 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d998du, 5u, 0xffc296d3e8ull, 0x0ull);
    {   /* 007d998d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9992u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9992u);
    TAIL_FN(007d9992); return;
}
void fn_007d9992(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9992u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9992 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9994u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9994 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9996u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d99bd; }  /* 007d9996 JE 0x7d99bd */
    s3_instruction(c, 0x007d9998u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9998 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d999eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d999e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d99a4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d99a4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d99a7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d99a7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d99acu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d99ac MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d99afu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d99af MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d99b2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d99b2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d99b5u, 6u, 0xaf087800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0878u));  /* 007d99b5 MOV dword ptr [EAX],0xaf0878 */
    s3_instruction(c, 0x007d99bbu, 2u, 0x2ebull, 0x0ull);
    goto L_007d99bf;  /* 007d99bb JMP 0x7d99bf */
L_007d99bd: ;
    s3_instruction(c, 0x007d99bdu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d99bd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d99bf: ;
    s3_instruction(c, 0x007d99bfu, 5u, 0xbf6abca3ull, 0x0ull);
    wr32(0xbf6abcu, (uint32_t)(c->r[0]));  /* 007d99bf MOV dword ptr [0xbf6abc],EAX */
    s3_instruction(c, 0x007d99c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d99c4 RET */
}
void fn_007d99c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d99c5u, 2u, 0x186aull, 0x0ull);
    {   /* 007d99c5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d99c7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d99c7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d99ccu, 5u, 0xffc29694e8ull, 0x0ull);
    {   /* 007d99cc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d99d1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d99d1u);
    TAIL_FN(007d99d1); return;
}
void fn_007d99d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d99d1u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d99d1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d99d3u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d99d3 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d99d5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d99fc; }  /* 007d99d5 JE 0x7d99fc */
    s3_instruction(c, 0x007d99d7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d99d7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d99ddu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d99dd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d99e3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d99e3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d99e6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d99e6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d99ebu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d99eb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d99eeu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d99ee MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d99f1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d99f1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d99f4u, 6u, 0xaf087c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf087cu));  /* 007d99f4 MOV dword ptr [EAX],0xaf087c */
    s3_instruction(c, 0x007d99fau, 2u, 0x2ebull, 0x0ull);
    goto L_007d99fe;  /* 007d99fa JMP 0x7d99fe */
L_007d99fc: ;
    s3_instruction(c, 0x007d99fcu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d99fc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d99fe: ;
    s3_instruction(c, 0x007d99feu, 5u, 0xbf6ab8a3ull, 0x0ull);
    wr32(0xbf6ab8u, (uint32_t)(c->r[0]));  /* 007d99fe MOV dword ptr [0xbf6ab8],EAX */
    s3_instruction(c, 0x007d9a03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9a03 RET */
}
void fn_007d9a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9a04u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9a04 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9a06u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9a06 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9a0bu, 5u, 0xffc29655e8ull, 0x0ull);
    {   /* 007d9a0b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9a10u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9a10u);
    TAIL_FN(007d9a10); return;
}
void fn_007d9a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9a10u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9a10 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9a12u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9a12 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9a14u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9a3b; }  /* 007d9a14 JE 0x7d9a3b */
    s3_instruction(c, 0x007d9a16u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9a16 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9a1cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9a1c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9a22u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9a22 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9a25u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9a25 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9a2au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9a2a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9a2du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9a2d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9a30u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9a30 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9a33u, 6u, 0xaf088000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0880u));  /* 007d9a33 MOV dword ptr [EAX],0xaf0880 */
    s3_instruction(c, 0x007d9a39u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9a3d;  /* 007d9a39 JMP 0x7d9a3d */
L_007d9a3b: ;
    s3_instruction(c, 0x007d9a3bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9a3b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9a3d: ;
    s3_instruction(c, 0x007d9a3du, 5u, 0xbf6ab4a3ull, 0x0ull);
    wr32(0xbf6ab4u, (uint32_t)(c->r[0]));  /* 007d9a3d MOV dword ptr [0xbf6ab4],EAX */
    s3_instruction(c, 0x007d9a42u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9a42 RET */
}
void fn_007d9a43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9a43u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9a43 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9a45u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9a45 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9a4au, 5u, 0xffc29616e8ull, 0x0ull);
    {   /* 007d9a4a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9a4fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9a4fu);
    TAIL_FN(007d9a4f); return;
}
void fn_007d9a4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9a4fu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9a4f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9a51u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9a51 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9a53u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9a7a; }  /* 007d9a53 JE 0x7d9a7a */
    s3_instruction(c, 0x007d9a55u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9a55 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9a5bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9a5b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9a61u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9a61 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9a64u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9a64 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9a69u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9a69 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9a6cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9a6c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9a6fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9a6f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9a72u, 6u, 0xaf088400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0884u));  /* 007d9a72 MOV dword ptr [EAX],0xaf0884 */
    s3_instruction(c, 0x007d9a78u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9a7c;  /* 007d9a78 JMP 0x7d9a7c */
L_007d9a7a: ;
    s3_instruction(c, 0x007d9a7au, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9a7a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9a7c: ;
    s3_instruction(c, 0x007d9a7cu, 5u, 0xbf6ab0a3ull, 0x0ull);
    wr32(0xbf6ab0u, (uint32_t)(c->r[0]));  /* 007d9a7c MOV dword ptr [0xbf6ab0],EAX */
    s3_instruction(c, 0x007d9a81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9a81 RET */
}
void fn_007d9a82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9a82u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9a82 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9a84u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9a84 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9a89u, 5u, 0xffc295d7e8ull, 0x0ull);
    {   /* 007d9a89 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9a8eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9a8eu);
    TAIL_FN(007d9a8e); return;
}
void fn_007d9a8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9a8eu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9a8e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9a90u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9a90 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9a92u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9ab9; }  /* 007d9a92 JE 0x7d9ab9 */
    s3_instruction(c, 0x007d9a94u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9a94 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9a9au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9a9a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9aa0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9aa0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9aa3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9aa3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9aa8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9aa8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9aabu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9aab MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9aaeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9aae MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9ab1u, 6u, 0xaf088800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0888u));  /* 007d9ab1 MOV dword ptr [EAX],0xaf0888 */
    s3_instruction(c, 0x007d9ab7u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9abb;  /* 007d9ab7 JMP 0x7d9abb */
L_007d9ab9: ;
    s3_instruction(c, 0x007d9ab9u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9ab9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9abb: ;
    s3_instruction(c, 0x007d9abbu, 5u, 0xbf6aaca3ull, 0x0ull);
    wr32(0xbf6aacu, (uint32_t)(c->r[0]));  /* 007d9abb MOV dword ptr [0xbf6aac],EAX */
    s3_instruction(c, 0x007d9ac0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9ac0 RET */
}
void fn_007d9ac1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9ac1u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9ac1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9ac3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9ac3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9ac8u, 5u, 0xffc29598e8ull, 0x0ull);
    {   /* 007d9ac8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9acdu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9acdu);
    TAIL_FN(007d9acd); return;
}
void fn_007d9acd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9acdu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9acd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9acfu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9acf CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9ad1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9af8; }  /* 007d9ad1 JE 0x7d9af8 */
    s3_instruction(c, 0x007d9ad3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9ad3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9ad9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9ad9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9adfu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9adf MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9ae2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9ae2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9ae7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9ae7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9aeau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9aea MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9aedu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9aed MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9af0u, 6u, 0xaf088c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf088cu));  /* 007d9af0 MOV dword ptr [EAX],0xaf088c */
    s3_instruction(c, 0x007d9af6u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9afa;  /* 007d9af6 JMP 0x7d9afa */
L_007d9af8: ;
    s3_instruction(c, 0x007d9af8u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9af8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9afa: ;
    s3_instruction(c, 0x007d9afau, 5u, 0xbf6aa8a3ull, 0x0ull);
    wr32(0xbf6aa8u, (uint32_t)(c->r[0]));  /* 007d9afa MOV dword ptr [0xbf6aa8],EAX */
    s3_instruction(c, 0x007d9affu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9aff RET */
}
void fn_007d9b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9b00u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9b00 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9b02u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9b02 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9b07u, 5u, 0xffc29559e8ull, 0x0ull);
    {   /* 007d9b07 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9b0cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9b0cu);
    TAIL_FN(007d9b0c); return;
}
void fn_007d9b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9b0cu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9b0c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9b0eu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9b0e CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9b10u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9b37; }  /* 007d9b10 JE 0x7d9b37 */
    s3_instruction(c, 0x007d9b12u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9b12 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9b18u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9b18 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9b1eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9b1e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9b21u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9b21 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9b26u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9b26 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9b29u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9b29 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9b2cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9b2c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9b2fu, 6u, 0xaf089000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0890u));  /* 007d9b2f MOV dword ptr [EAX],0xaf0890 */
    s3_instruction(c, 0x007d9b35u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9b39;  /* 007d9b35 JMP 0x7d9b39 */
L_007d9b37: ;
    s3_instruction(c, 0x007d9b37u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9b37 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9b39: ;
    s3_instruction(c, 0x007d9b39u, 5u, 0xbf6aa4a3ull, 0x0ull);
    wr32(0xbf6aa4u, (uint32_t)(c->r[0]));  /* 007d9b39 MOV dword ptr [0xbf6aa4],EAX */
    s3_instruction(c, 0x007d9b3eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9b3e RET */
}
void fn_007d9b3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9b3fu, 2u, 0x186aull, 0x0ull);
    {   /* 007d9b3f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9b41u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9b41 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9b46u, 5u, 0xffc2951ae8ull, 0x0ull);
    {   /* 007d9b46 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9b4bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9b4bu);
    TAIL_FN(007d9b4b); return;
}
void fn_007d9b4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9b4bu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9b4b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9b4du, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9b4d CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9b4fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9b76; }  /* 007d9b4f JE 0x7d9b76 */
    s3_instruction(c, 0x007d9b51u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9b51 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9b57u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9b57 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9b5du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9b5d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9b60u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9b60 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9b65u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9b65 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9b68u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9b68 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9b6bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9b6b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9b6eu, 6u, 0xaf089400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0894u));  /* 007d9b6e MOV dword ptr [EAX],0xaf0894 */
    s3_instruction(c, 0x007d9b74u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9b78;  /* 007d9b74 JMP 0x7d9b78 */
L_007d9b76: ;
    s3_instruction(c, 0x007d9b76u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9b76 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9b78: ;
    s3_instruction(c, 0x007d9b78u, 5u, 0xbf6aa0a3ull, 0x0ull);
    wr32(0xbf6aa0u, (uint32_t)(c->r[0]));  /* 007d9b78 MOV dword ptr [0xbf6aa0],EAX */
    s3_instruction(c, 0x007d9b7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9b7d RET */
}
void fn_007d9b7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9b7eu, 2u, 0x186aull, 0x0ull);
    {   /* 007d9b7e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9b80u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9b80 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9b85u, 5u, 0xffc294dbe8ull, 0x0ull);
    {   /* 007d9b85 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9b8au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9b8au);
    TAIL_FN(007d9b8a); return;
}
void fn_007d9b8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9b8au, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9b8a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9b8cu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9b8c CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9b8eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9bb5; }  /* 007d9b8e JE 0x7d9bb5 */
    s3_instruction(c, 0x007d9b90u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9b90 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9b96u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9b96 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9b9cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9b9c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9b9fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9b9f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9ba4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9ba4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9ba7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9ba7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9baau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9baa MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9badu, 6u, 0xaf089800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0898u));  /* 007d9bad MOV dword ptr [EAX],0xaf0898 */
    s3_instruction(c, 0x007d9bb3u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9bb7;  /* 007d9bb3 JMP 0x7d9bb7 */
L_007d9bb5: ;
    s3_instruction(c, 0x007d9bb5u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9bb5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9bb7: ;
    s3_instruction(c, 0x007d9bb7u, 5u, 0xbf6a9ca3ull, 0x0ull);
    wr32(0xbf6a9cu, (uint32_t)(c->r[0]));  /* 007d9bb7 MOV dword ptr [0xbf6a9c],EAX */
    s3_instruction(c, 0x007d9bbcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9bbc RET */
}
void fn_007d9bbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9bbdu, 2u, 0x186aull, 0x0ull);
    {   /* 007d9bbd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9bbfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9bbf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9bc4u, 5u, 0xffc2949ce8ull, 0x0ull);
    {   /* 007d9bc4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9bc9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9bc9u);
    TAIL_FN(007d9bc9); return;
}
void fn_007d9bc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9bc9u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9bc9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9bcbu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9bcb CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9bcdu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9bf4; }  /* 007d9bcd JE 0x7d9bf4 */
    s3_instruction(c, 0x007d9bcfu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9bcf MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9bd5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9bd5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9bdbu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9bdb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9bdeu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9bde MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9be3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9be3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9be6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9be6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9be9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9be9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9becu, 6u, 0xaf089c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf089cu));  /* 007d9bec MOV dword ptr [EAX],0xaf089c */
    s3_instruction(c, 0x007d9bf2u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9bf6;  /* 007d9bf2 JMP 0x7d9bf6 */
L_007d9bf4: ;
    s3_instruction(c, 0x007d9bf4u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9bf4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9bf6: ;
    s3_instruction(c, 0x007d9bf6u, 5u, 0xbf6a98a3ull, 0x0ull);
    wr32(0xbf6a98u, (uint32_t)(c->r[0]));  /* 007d9bf6 MOV dword ptr [0xbf6a98],EAX */
    s3_instruction(c, 0x007d9bfbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9bfb RET */
}
void fn_007d9bfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9bfcu, 2u, 0x186aull, 0x0ull);
    {   /* 007d9bfc PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9bfeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9bfe MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9c03u, 5u, 0xffc2945de8ull, 0x0ull);
    {   /* 007d9c03 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9c08u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9c08u);
    TAIL_FN(007d9c08); return;
}
void fn_007d9c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9c08u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9c08 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9c0au, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9c0a CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9c0cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9c33; }  /* 007d9c0c JE 0x7d9c33 */
    s3_instruction(c, 0x007d9c0eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9c0e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9c14u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9c14 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9c1au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9c1a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9c1du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9c1d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9c22u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9c22 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9c25u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9c25 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9c28u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9c28 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9c2bu, 6u, 0xaf08a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08a0u));  /* 007d9c2b MOV dword ptr [EAX],0xaf08a0 */
    s3_instruction(c, 0x007d9c31u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9c35;  /* 007d9c31 JMP 0x7d9c35 */
L_007d9c33: ;
    s3_instruction(c, 0x007d9c33u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9c33 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9c35: ;
    s3_instruction(c, 0x007d9c35u, 5u, 0xbf6a94a3ull, 0x0ull);
    wr32(0xbf6a94u, (uint32_t)(c->r[0]));  /* 007d9c35 MOV dword ptr [0xbf6a94],EAX */
    s3_instruction(c, 0x007d9c3au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9c3a RET */
}
void fn_007d9c3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9c3bu, 2u, 0x186aull, 0x0ull);
    {   /* 007d9c3b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9c3du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9c3d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9c42u, 5u, 0xffc2941ee8ull, 0x0ull);
    {   /* 007d9c42 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9c47u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9c47u);
    TAIL_FN(007d9c47); return;
}
void fn_007d9c47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9c47u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9c47 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9c49u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9c49 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9c4bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9c72; }  /* 007d9c4b JE 0x7d9c72 */
    s3_instruction(c, 0x007d9c4du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9c4d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9c53u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9c53 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9c59u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9c59 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9c5cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9c5c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9c61u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9c61 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9c64u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9c64 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9c67u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9c67 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9c6au, 6u, 0xaf08a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08a4u));  /* 007d9c6a MOV dword ptr [EAX],0xaf08a4 */
    s3_instruction(c, 0x007d9c70u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9c74;  /* 007d9c70 JMP 0x7d9c74 */
L_007d9c72: ;
    s3_instruction(c, 0x007d9c72u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9c72 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9c74: ;
    s3_instruction(c, 0x007d9c74u, 5u, 0xbf6a90a3ull, 0x0ull);
    wr32(0xbf6a90u, (uint32_t)(c->r[0]));  /* 007d9c74 MOV dword ptr [0xbf6a90],EAX */
    s3_instruction(c, 0x007d9c79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9c79 RET */
}
void fn_007d9c7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9c7au, 2u, 0x186aull, 0x0ull);
    {   /* 007d9c7a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9c7cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9c7c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9c81u, 5u, 0xffc293dfe8ull, 0x0ull);
    {   /* 007d9c81 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9c86u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9c86u);
    TAIL_FN(007d9c86); return;
}
void fn_007d9c86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9c86u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9c86 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9c88u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9c88 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9c8au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9cb1; }  /* 007d9c8a JE 0x7d9cb1 */
    s3_instruction(c, 0x007d9c8cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9c8c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9c92u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9c92 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9c98u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9c98 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9c9bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9c9b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9ca0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9ca0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9ca3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9ca3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9ca6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9ca6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9ca9u, 6u, 0xaf08a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08a8u));  /* 007d9ca9 MOV dword ptr [EAX],0xaf08a8 */
    s3_instruction(c, 0x007d9cafu, 2u, 0x2ebull, 0x0ull);
    goto L_007d9cb3;  /* 007d9caf JMP 0x7d9cb3 */
L_007d9cb1: ;
    s3_instruction(c, 0x007d9cb1u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9cb1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9cb3: ;
    s3_instruction(c, 0x007d9cb3u, 5u, 0xbf6a8ca3ull, 0x0ull);
    wr32(0xbf6a8cu, (uint32_t)(c->r[0]));  /* 007d9cb3 MOV dword ptr [0xbf6a8c],EAX */
    s3_instruction(c, 0x007d9cb8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9cb8 RET */
}
void fn_007d9cb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9cb9u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9cb9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9cbbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9cbb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9cc0u, 5u, 0xffc293a0e8ull, 0x0ull);
    {   /* 007d9cc0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9cc5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9cc5u);
    TAIL_FN(007d9cc5); return;
}
void fn_007d9cc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9cc5u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9cc5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9cc7u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9cc7 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9cc9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9cf0; }  /* 007d9cc9 JE 0x7d9cf0 */
    s3_instruction(c, 0x007d9ccbu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9ccb MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9cd1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9cd1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9cd7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9cd7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9cdau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9cda MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9cdfu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9cdf MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9ce2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9ce2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9ce5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9ce5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9ce8u, 6u, 0xaf08ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08acu));  /* 007d9ce8 MOV dword ptr [EAX],0xaf08ac */
    s3_instruction(c, 0x007d9ceeu, 2u, 0x2ebull, 0x0ull);
    goto L_007d9cf2;  /* 007d9cee JMP 0x7d9cf2 */
L_007d9cf0: ;
    s3_instruction(c, 0x007d9cf0u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9cf0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9cf2: ;
    s3_instruction(c, 0x007d9cf2u, 5u, 0xbf6a88a3ull, 0x0ull);
    wr32(0xbf6a88u, (uint32_t)(c->r[0]));  /* 007d9cf2 MOV dword ptr [0xbf6a88],EAX */
    s3_instruction(c, 0x007d9cf7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9cf7 RET */
}
void fn_007d9cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9cf8u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9cf8 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9cfau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9cfa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9cffu, 5u, 0xffc29361e8ull, 0x0ull);
    {   /* 007d9cff CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9d04u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9d04u);
    TAIL_FN(007d9d04); return;
}
void fn_007d9d04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9d04u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9d04 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9d06u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9d06 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9d08u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9d2f; }  /* 007d9d08 JE 0x7d9d2f */
    s3_instruction(c, 0x007d9d0au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9d0a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9d10u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9d10 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9d16u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9d16 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9d19u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9d19 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9d1eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9d1e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9d21u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9d21 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9d24u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9d24 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9d27u, 6u, 0xaf08b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08b0u));  /* 007d9d27 MOV dword ptr [EAX],0xaf08b0 */
    s3_instruction(c, 0x007d9d2du, 2u, 0x2ebull, 0x0ull);
    goto L_007d9d31;  /* 007d9d2d JMP 0x7d9d31 */
L_007d9d2f: ;
    s3_instruction(c, 0x007d9d2fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9d2f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9d31: ;
    s3_instruction(c, 0x007d9d31u, 5u, 0xbf6a84a3ull, 0x0ull);
    wr32(0xbf6a84u, (uint32_t)(c->r[0]));  /* 007d9d31 MOV dword ptr [0xbf6a84],EAX */
    s3_instruction(c, 0x007d9d36u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9d36 RET */
}
void fn_007d9d37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9d37u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9d37 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9d39u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9d39 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9d3eu, 5u, 0xffc29322e8ull, 0x0ull);
    {   /* 007d9d3e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9d43u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9d43u);
    TAIL_FN(007d9d43); return;
}
void fn_007d9d43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9d43u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9d43 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9d45u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9d45 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9d47u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9d6e; }  /* 007d9d47 JE 0x7d9d6e */
    s3_instruction(c, 0x007d9d49u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9d49 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9d4fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9d4f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9d55u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9d55 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9d58u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9d58 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9d5du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9d5d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9d60u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9d60 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9d63u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9d63 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9d66u, 6u, 0xaf08b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08b4u));  /* 007d9d66 MOV dword ptr [EAX],0xaf08b4 */
    s3_instruction(c, 0x007d9d6cu, 2u, 0x2ebull, 0x0ull);
    goto L_007d9d70;  /* 007d9d6c JMP 0x7d9d70 */
L_007d9d6e: ;
    s3_instruction(c, 0x007d9d6eu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9d6e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9d70: ;
    s3_instruction(c, 0x007d9d70u, 5u, 0xbf6a80a3ull, 0x0ull);
    wr32(0xbf6a80u, (uint32_t)(c->r[0]));  /* 007d9d70 MOV dword ptr [0xbf6a80],EAX */
    s3_instruction(c, 0x007d9d75u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9d75 RET */
}
void fn_007d9d76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9d76u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9d76 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9d78u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9d78 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9d7du, 5u, 0xffc292e3e8ull, 0x0ull);
    {   /* 007d9d7d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9d82u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9d82u);
    TAIL_FN(007d9d82); return;
}
void fn_007d9d82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9d82u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9d82 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9d84u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9d84 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9d86u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9dad; }  /* 007d9d86 JE 0x7d9dad */
    s3_instruction(c, 0x007d9d88u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9d88 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9d8eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9d8e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9d94u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9d94 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9d97u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9d97 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9d9cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9d9c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9d9fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9d9f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9da2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9da2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9da5u, 6u, 0xaf08b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08b8u));  /* 007d9da5 MOV dword ptr [EAX],0xaf08b8 */
    s3_instruction(c, 0x007d9dabu, 2u, 0x2ebull, 0x0ull);
    goto L_007d9daf;  /* 007d9dab JMP 0x7d9daf */
L_007d9dad: ;
    s3_instruction(c, 0x007d9dadu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9dad XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9daf: ;
    s3_instruction(c, 0x007d9dafu, 5u, 0xbf6a7ca3ull, 0x0ull);
    wr32(0xbf6a7cu, (uint32_t)(c->r[0]));  /* 007d9daf MOV dword ptr [0xbf6a7c],EAX */
    s3_instruction(c, 0x007d9db4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9db4 RET */
}
void fn_007d9db5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9db5u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9db5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9db7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9db7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9dbcu, 5u, 0xffc292a4e8ull, 0x0ull);
    {   /* 007d9dbc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9dc1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9dc1u);
    TAIL_FN(007d9dc1); return;
}
void fn_007d9dc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9dc1u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9dc1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9dc3u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9dc3 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9dc5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9dec; }  /* 007d9dc5 JE 0x7d9dec */
    s3_instruction(c, 0x007d9dc7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9dc7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9dcdu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9dcd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9dd3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9dd3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9dd6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9dd6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9ddbu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9ddb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9ddeu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9dde MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9de1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9de1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9de4u, 6u, 0xaf08bc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08bcu));  /* 007d9de4 MOV dword ptr [EAX],0xaf08bc */
    s3_instruction(c, 0x007d9deau, 2u, 0x2ebull, 0x0ull);
    goto L_007d9dee;  /* 007d9dea JMP 0x7d9dee */
L_007d9dec: ;
    s3_instruction(c, 0x007d9decu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9dec XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9dee: ;
    s3_instruction(c, 0x007d9deeu, 5u, 0xbf6a78a3ull, 0x0ull);
    wr32(0xbf6a78u, (uint32_t)(c->r[0]));  /* 007d9dee MOV dword ptr [0xbf6a78],EAX */
    s3_instruction(c, 0x007d9df3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9df3 RET */
}
void fn_007d9df4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9df4u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9df4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9df6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9df6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9dfbu, 5u, 0xffc29265e8ull, 0x0ull);
    {   /* 007d9dfb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9e00u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9e00u);
    TAIL_FN(007d9e00); return;
}
void fn_007d9e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9e00u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9e00 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9e02u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9e02 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9e04u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9e2b; }  /* 007d9e04 JE 0x7d9e2b */
    s3_instruction(c, 0x007d9e06u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9e06 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9e0cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9e0c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9e12u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9e12 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9e15u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9e15 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9e1au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9e1a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9e1du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9e1d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9e20u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9e20 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9e23u, 6u, 0xaf08c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08c0u));  /* 007d9e23 MOV dword ptr [EAX],0xaf08c0 */
    s3_instruction(c, 0x007d9e29u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9e2d;  /* 007d9e29 JMP 0x7d9e2d */
L_007d9e2b: ;
    s3_instruction(c, 0x007d9e2bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9e2b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9e2d: ;
    s3_instruction(c, 0x007d9e2du, 5u, 0xbf6a74a3ull, 0x0ull);
    wr32(0xbf6a74u, (uint32_t)(c->r[0]));  /* 007d9e2d MOV dword ptr [0xbf6a74],EAX */
    s3_instruction(c, 0x007d9e32u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9e32 RET */
}
void fn_007d9e33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9e33u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9e33 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9e35u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9e35 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9e3au, 5u, 0xffc29226e8ull, 0x0ull);
    {   /* 007d9e3a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9e3fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9e3fu);
    TAIL_FN(007d9e3f); return;
}
void fn_007d9e3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9e3fu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9e3f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9e41u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9e41 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9e43u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9e6a; }  /* 007d9e43 JE 0x7d9e6a */
    s3_instruction(c, 0x007d9e45u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9e45 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9e4bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9e4b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9e51u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9e51 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9e54u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9e54 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9e59u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9e59 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9e5cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9e5c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9e5fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9e5f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9e62u, 6u, 0xaf0c7800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c78u));  /* 007d9e62 MOV dword ptr [EAX],0xaf0c78 */
    s3_instruction(c, 0x007d9e68u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9e6c;  /* 007d9e68 JMP 0x7d9e6c */
L_007d9e6a: ;
    s3_instruction(c, 0x007d9e6au, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9e6a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9e6c: ;
    s3_instruction(c, 0x007d9e6cu, 5u, 0xbf69d8a3ull, 0x0ull);
    wr32(0xbf69d8u, (uint32_t)(c->r[0]));  /* 007d9e6c MOV dword ptr [0xbf69d8],EAX */
    s3_instruction(c, 0x007d9e71u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9e71 RET */
}
void fn_007d9e72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9e72u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9e72 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9e74u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9e74 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9e79u, 5u, 0xffc291e7e8ull, 0x0ull);
    {   /* 007d9e79 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9e7eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9e7eu);
    TAIL_FN(007d9e7e); return;
}
void fn_007d9e7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9e7eu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9e7e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9e80u, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9e80 CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9e82u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9ea9; }  /* 007d9e82 JE 0x7d9ea9 */
    s3_instruction(c, 0x007d9e84u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9e84 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9e8au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9e8a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9e90u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9e90 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9e93u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9e93 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9e98u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9e98 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9e9bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9e9b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9e9eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9e9e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9ea1u, 6u, 0xaf0c7c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c7cu));  /* 007d9ea1 MOV dword ptr [EAX],0xaf0c7c */
    s3_instruction(c, 0x007d9ea7u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9eab;  /* 007d9ea7 JMP 0x7d9eab */
L_007d9ea9: ;
    s3_instruction(c, 0x007d9ea9u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9ea9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9eab: ;
    s3_instruction(c, 0x007d9eabu, 5u, 0xbf69d4a3ull, 0x0ull);
    wr32(0xbf69d4u, (uint32_t)(c->r[0]));  /* 007d9eab MOV dword ptr [0xbf69d4],EAX */
    s3_instruction(c, 0x007d9eb0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9eb0 RET */
}
void fn_007d9eb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9eb1u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9eb1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9eb3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9eb3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9eb8u, 5u, 0xffc291a8e8ull, 0x0ull);
    {   /* 007d9eb8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9ebdu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9ebdu);
    TAIL_FN(007d9ebd); return;
}
void fn_007d9ebd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9ebdu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9ebd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9ebfu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9ebf CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9ec1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9ee8; }  /* 007d9ec1 JE 0x7d9ee8 */
    s3_instruction(c, 0x007d9ec3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9ec3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9ec9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9ec9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9ecfu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9ecf MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9ed2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9ed2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9ed7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9ed7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9edau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9eda MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9eddu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9edd MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9ee0u, 6u, 0xaf0c8000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c80u));  /* 007d9ee0 MOV dword ptr [EAX],0xaf0c80 */
    s3_instruction(c, 0x007d9ee6u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9eea;  /* 007d9ee6 JMP 0x7d9eea */
L_007d9ee8: ;
    s3_instruction(c, 0x007d9ee8u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9ee8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9eea: ;
    s3_instruction(c, 0x007d9eeau, 5u, 0xbf69d0a3ull, 0x0ull);
    wr32(0xbf69d0u, (uint32_t)(c->r[0]));  /* 007d9eea MOV dword ptr [0xbf69d0],EAX */
    s3_instruction(c, 0x007d9eefu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9eef RET */
}
void fn_007d9ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9ef0u, 2u, 0x186aull, 0x0ull);
    {   /* 007d9ef0 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9ef2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9ef2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9ef7u, 5u, 0xffc29169e8ull, 0x0ull);
    {   /* 007d9ef7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9efcu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9efcu);
    TAIL_FN(007d9efc); return;
}
void fn_007d9efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9efcu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9efc XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9efeu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9efe CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9f00u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9f27; }  /* 007d9f00 JE 0x7d9f27 */
    s3_instruction(c, 0x007d9f02u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9f02 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9f08u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9f08 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9f0eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9f0e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9f11u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9f11 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9f16u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9f16 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9f19u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9f19 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9f1cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9f1c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9f1fu, 6u, 0xaf08c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08c4u));  /* 007d9f1f MOV dword ptr [EAX],0xaf08c4 */
    s3_instruction(c, 0x007d9f25u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9f29;  /* 007d9f25 JMP 0x7d9f29 */
L_007d9f27: ;
    s3_instruction(c, 0x007d9f27u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9f27 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9f29: ;
    s3_instruction(c, 0x007d9f29u, 5u, 0xbf6a70a3ull, 0x0ull);
    wr32(0xbf6a70u, (uint32_t)(c->r[0]));  /* 007d9f29 MOV dword ptr [0xbf6a70],EAX */
    s3_instruction(c, 0x007d9f2eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9f2e RET */
}
void fn_007d9f2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9f2fu, 2u, 0x186aull, 0x0ull);
    {   /* 007d9f2f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9f31u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9f31 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9f36u, 5u, 0xffc2912ae8ull, 0x0ull);
    {   /* 007d9f36 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9f3bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9f3bu);
    TAIL_FN(007d9f3b); return;
}
void fn_007d9f3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9f3bu, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9f3b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9f3du, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9f3d CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9f3fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9f66; }  /* 007d9f3f JE 0x7d9f66 */
    s3_instruction(c, 0x007d9f41u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9f41 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9f47u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9f47 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9f4du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9f4d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9f50u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9f50 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9f55u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9f55 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9f58u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9f58 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9f5bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9f5b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9f5eu, 6u, 0xaf08c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08c8u));  /* 007d9f5e MOV dword ptr [EAX],0xaf08c8 */
    s3_instruction(c, 0x007d9f64u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9f68;  /* 007d9f64 JMP 0x7d9f68 */
L_007d9f66: ;
    s3_instruction(c, 0x007d9f66u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9f66 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9f68: ;
    s3_instruction(c, 0x007d9f68u, 5u, 0xbf6a6ca3ull, 0x0ull);
    wr32(0xbf6a6cu, (uint32_t)(c->r[0]));  /* 007d9f68 MOV dword ptr [0xbf6a6c],EAX */
    s3_instruction(c, 0x007d9f6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9f6d RET */
}
void fn_007d9f6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9f6eu, 2u, 0x186aull, 0x0ull);
    {   /* 007d9f6e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9f70u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9f70 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9f75u, 5u, 0xffc290ebe8ull, 0x0ull);
    {   /* 007d9f75 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9f7au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9f7au);
    TAIL_FN(007d9f7a); return;
}
void fn_007d9f7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9f7au, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9f7a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9f7cu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9f7c CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9f7eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9fa5; }  /* 007d9f7e JE 0x7d9fa5 */
    s3_instruction(c, 0x007d9f80u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9f80 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9f86u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9f86 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9f8cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9f8c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9f8fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9f8f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9f94u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9f94 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9f97u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9f97 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9f9au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9f9a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9f9du, 6u, 0xaf08cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08ccu));  /* 007d9f9d MOV dword ptr [EAX],0xaf08cc */
    s3_instruction(c, 0x007d9fa3u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9fa7;  /* 007d9fa3 JMP 0x7d9fa7 */
L_007d9fa5: ;
    s3_instruction(c, 0x007d9fa5u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9fa5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9fa7: ;
    s3_instruction(c, 0x007d9fa7u, 5u, 0xbf6a68a3ull, 0x0ull);
    wr32(0xbf6a68u, (uint32_t)(c->r[0]));  /* 007d9fa7 MOV dword ptr [0xbf6a68],EAX */
    s3_instruction(c, 0x007d9facu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9fac RET */
}
void fn_007d9fad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9fadu, 2u, 0x186aull, 0x0ull);
    {   /* 007d9fad PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9fafu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9faf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9fb4u, 5u, 0xffc290ace8ull, 0x0ull);
    {   /* 007d9fb4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9fb9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9fb9u);
    TAIL_FN(007d9fb9); return;
}
void fn_007d9fb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9fb9u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9fb9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9fbbu, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9fbb CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9fbdu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d9fe4; }  /* 007d9fbd JE 0x7d9fe4 */
    s3_instruction(c, 0x007d9fbfu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9fbf MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007d9fc5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007d9fc5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007d9fcbu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007d9fcb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007d9fceu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007d9fce MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007d9fd3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007d9fd3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007d9fd6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007d9fd6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007d9fd9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007d9fd9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007d9fdcu, 6u, 0xaf08d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08d0u));  /* 007d9fdc MOV dword ptr [EAX],0xaf08d0 */
    s3_instruction(c, 0x007d9fe2u, 2u, 0x2ebull, 0x0ull);
    goto L_007d9fe6;  /* 007d9fe2 JMP 0x7d9fe6 */
L_007d9fe4: ;
    s3_instruction(c, 0x007d9fe4u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d9fe4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d9fe6: ;
    s3_instruction(c, 0x007d9fe6u, 5u, 0xbf6a64a3ull, 0x0ull);
    wr32(0xbf6a64u, (uint32_t)(c->r[0]));  /* 007d9fe6 MOV dword ptr [0xbf6a64],EAX */
    s3_instruction(c, 0x007d9febu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d9feb RET */
}
void fn_007d9fec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9fecu, 2u, 0x186aull, 0x0ull);
    {   /* 007d9fec PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d9feeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d9fee MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d9ff3u, 5u, 0xffc2906de8ull, 0x0ull);
    {   /* 007d9ff3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d9ff8u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007d9ff8u);
    TAIL_FN(007d9ff8); return;
}
void fn_007d9ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d9ff8u, 2u, 0xc933ull, 0x0ull);
    {   /* 007d9ff8 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d9ffau, 2u, 0xc13bull, 0x0ull);
    {   /* 007d9ffa CMP EAX,ECX */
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
    s3_instruction(c, 0x007d9ffcu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da023; }  /* 007d9ffc JE 0x7da023 */
    s3_instruction(c, 0x007d9ffeu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007d9ffe MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da004u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da004 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da00au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da00a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da00du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da00d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da012u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da012 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da015u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da015 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da018u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da018 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da01bu, 6u, 0xaf08d400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08d4u));  /* 007da01b MOV dword ptr [EAX],0xaf08d4 */
    s3_instruction(c, 0x007da021u, 2u, 0x2ebull, 0x0ull);
    goto L_007da025;  /* 007da021 JMP 0x7da025 */
L_007da023: ;
    s3_instruction(c, 0x007da023u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da023 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da025: ;
    s3_instruction(c, 0x007da025u, 5u, 0xbf6a60a3ull, 0x0ull);
    wr32(0xbf6a60u, (uint32_t)(c->r[0]));  /* 007da025 MOV dword ptr [0xbf6a60],EAX */
    s3_instruction(c, 0x007da02au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da02a RET */
}
void fn_007da02b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da02bu, 2u, 0x186aull, 0x0ull);
    {   /* 007da02b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da02du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da02d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da032u, 5u, 0xffc2902ee8ull, 0x0ull);
    {   /* 007da032 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da037u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da037u);
    TAIL_FN(007da037); return;
}
void fn_007da037(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da037u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da037 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da039u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da039 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da03bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da062; }  /* 007da03b JE 0x7da062 */
    s3_instruction(c, 0x007da03du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da03d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da043u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da043 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da049u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da049 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da04cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da04c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da051u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da051 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da054u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da054 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da057u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da057 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da05au, 6u, 0xaf08d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08d8u));  /* 007da05a MOV dword ptr [EAX],0xaf08d8 */
    s3_instruction(c, 0x007da060u, 2u, 0x2ebull, 0x0ull);
    goto L_007da064;  /* 007da060 JMP 0x7da064 */
L_007da062: ;
    s3_instruction(c, 0x007da062u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da062 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da064: ;
    s3_instruction(c, 0x007da064u, 5u, 0xbf6a5ca3ull, 0x0ull);
    wr32(0xbf6a5cu, (uint32_t)(c->r[0]));  /* 007da064 MOV dword ptr [0xbf6a5c],EAX */
    s3_instruction(c, 0x007da069u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da069 RET */
}
void fn_007da06a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da06au, 2u, 0x186aull, 0x0ull);
    {   /* 007da06a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da06cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da06c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da071u, 5u, 0xffc28fefe8ull, 0x0ull);
    {   /* 007da071 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da076u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da076u);
    TAIL_FN(007da076); return;
}
void fn_007da076(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da076u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da076 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da078u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da078 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da07au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da0a1; }  /* 007da07a JE 0x7da0a1 */
    s3_instruction(c, 0x007da07cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da07c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da082u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da082 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da088u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da088 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da08bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da08b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da090u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da090 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da093u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da093 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da096u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da096 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da099u, 6u, 0xaf08dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08dcu));  /* 007da099 MOV dword ptr [EAX],0xaf08dc */
    s3_instruction(c, 0x007da09fu, 2u, 0x2ebull, 0x0ull);
    goto L_007da0a3;  /* 007da09f JMP 0x7da0a3 */
L_007da0a1: ;
    s3_instruction(c, 0x007da0a1u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da0a1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da0a3: ;
    s3_instruction(c, 0x007da0a3u, 5u, 0xbf6a58a3ull, 0x0ull);
    wr32(0xbf6a58u, (uint32_t)(c->r[0]));  /* 007da0a3 MOV dword ptr [0xbf6a58],EAX */
    s3_instruction(c, 0x007da0a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da0a8 RET */
}
void fn_007da0a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da0a9u, 2u, 0x186aull, 0x0ull);
    {   /* 007da0a9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da0abu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da0ab MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da0b0u, 5u, 0xffc28fb0e8ull, 0x0ull);
    {   /* 007da0b0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da0b5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da0b5u);
    TAIL_FN(007da0b5); return;
}
void fn_007da0b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da0b5u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da0b5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da0b7u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da0b7 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da0b9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da0e0; }  /* 007da0b9 JE 0x7da0e0 */
    s3_instruction(c, 0x007da0bbu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da0bb MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da0c1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da0c1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da0c7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da0c7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da0cau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da0ca MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da0cfu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da0cf MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da0d2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da0d2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da0d5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da0d5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da0d8u, 6u, 0xaf08e000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08e0u));  /* 007da0d8 MOV dword ptr [EAX],0xaf08e0 */
    s3_instruction(c, 0x007da0deu, 2u, 0x2ebull, 0x0ull);
    goto L_007da0e2;  /* 007da0de JMP 0x7da0e2 */
L_007da0e0: ;
    s3_instruction(c, 0x007da0e0u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da0e0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da0e2: ;
    s3_instruction(c, 0x007da0e2u, 5u, 0xbf6a54a3ull, 0x0ull);
    wr32(0xbf6a54u, (uint32_t)(c->r[0]));  /* 007da0e2 MOV dword ptr [0xbf6a54],EAX */
    s3_instruction(c, 0x007da0e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da0e7 RET */
}
void fn_007da0e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da0e8u, 2u, 0x186aull, 0x0ull);
    {   /* 007da0e8 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da0eau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da0ea MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da0efu, 5u, 0xffc28f71e8ull, 0x0ull);
    {   /* 007da0ef CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da0f4u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da0f4u);
    TAIL_FN(007da0f4); return;
}
void fn_007da0f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da0f4u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da0f4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da0f6u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da0f6 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da0f8u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da11f; }  /* 007da0f8 JE 0x7da11f */
    s3_instruction(c, 0x007da0fau, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da0fa MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da100u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da100 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da106u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da106 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da109u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da109 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da10eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da10e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da111u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da111 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da114u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da114 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da117u, 6u, 0xaf08e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08e4u));  /* 007da117 MOV dword ptr [EAX],0xaf08e4 */
    s3_instruction(c, 0x007da11du, 2u, 0x2ebull, 0x0ull);
    goto L_007da121;  /* 007da11d JMP 0x7da121 */
L_007da11f: ;
    s3_instruction(c, 0x007da11fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007da11f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da121: ;
    s3_instruction(c, 0x007da121u, 5u, 0xbf6a50a3ull, 0x0ull);
    wr32(0xbf6a50u, (uint32_t)(c->r[0]));  /* 007da121 MOV dword ptr [0xbf6a50],EAX */
    s3_instruction(c, 0x007da126u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da126 RET */
}
void fn_007da127(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da127u, 2u, 0x186aull, 0x0ull);
    {   /* 007da127 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da129u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da129 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da12eu, 5u, 0xffc28f32e8ull, 0x0ull);
    {   /* 007da12e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da133u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da133u);
    TAIL_FN(007da133); return;
}
void fn_007da133(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da133u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da133 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da135u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da135 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da137u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da15e; }  /* 007da137 JE 0x7da15e */
    s3_instruction(c, 0x007da139u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da139 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da13fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da13f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da145u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da145 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da148u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da148 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da14du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da14d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da150u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da150 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da153u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da153 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da156u, 6u, 0xaf08e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08e8u));  /* 007da156 MOV dword ptr [EAX],0xaf08e8 */
    s3_instruction(c, 0x007da15cu, 2u, 0x2ebull, 0x0ull);
    goto L_007da160;  /* 007da15c JMP 0x7da160 */
L_007da15e: ;
    s3_instruction(c, 0x007da15eu, 2u, 0xc033ull, 0x0ull);
    {   /* 007da15e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da160: ;
    s3_instruction(c, 0x007da160u, 5u, 0xbf6a4ca3ull, 0x0ull);
    wr32(0xbf6a4cu, (uint32_t)(c->r[0]));  /* 007da160 MOV dword ptr [0xbf6a4c],EAX */
    s3_instruction(c, 0x007da165u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da165 RET */
}
void fn_007da166(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da166u, 2u, 0x186aull, 0x0ull);
    {   /* 007da166 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da168u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da168 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da16du, 5u, 0xffc28ef3e8ull, 0x0ull);
    {   /* 007da16d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da172u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da172u);
    TAIL_FN(007da172); return;
}
void fn_007da172(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da172u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da172 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da174u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da174 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da176u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da19d; }  /* 007da176 JE 0x7da19d */
    s3_instruction(c, 0x007da178u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da178 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da17eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da17e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da184u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da184 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da187u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da187 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da18cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da18c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da18fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da18f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da192u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da192 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da195u, 6u, 0xaf08ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08ecu));  /* 007da195 MOV dword ptr [EAX],0xaf08ec */
    s3_instruction(c, 0x007da19bu, 2u, 0x2ebull, 0x0ull);
    goto L_007da19f;  /* 007da19b JMP 0x7da19f */
L_007da19d: ;
    s3_instruction(c, 0x007da19du, 2u, 0xc033ull, 0x0ull);
    {   /* 007da19d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da19f: ;
    s3_instruction(c, 0x007da19fu, 5u, 0xbf6a48a3ull, 0x0ull);
    wr32(0xbf6a48u, (uint32_t)(c->r[0]));  /* 007da19f MOV dword ptr [0xbf6a48],EAX */
    s3_instruction(c, 0x007da1a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da1a4 RET */
}
void fn_007da1a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da1a5u, 2u, 0x186aull, 0x0ull);
    {   /* 007da1a5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da1a7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da1a7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da1acu, 5u, 0xffc28eb4e8ull, 0x0ull);
    {   /* 007da1ac CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da1b1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da1b1u);
    TAIL_FN(007da1b1); return;
}
void fn_007da1b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da1b1u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da1b1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da1b3u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da1b3 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da1b5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da1dc; }  /* 007da1b5 JE 0x7da1dc */
    s3_instruction(c, 0x007da1b7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da1b7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da1bdu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da1bd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da1c3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da1c3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da1c6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da1c6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da1cbu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da1cb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da1ceu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da1ce MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da1d1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da1d1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da1d4u, 6u, 0xaf08f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08f0u));  /* 007da1d4 MOV dword ptr [EAX],0xaf08f0 */
    s3_instruction(c, 0x007da1dau, 2u, 0x2ebull, 0x0ull);
    goto L_007da1de;  /* 007da1da JMP 0x7da1de */
L_007da1dc: ;
    s3_instruction(c, 0x007da1dcu, 2u, 0xc033ull, 0x0ull);
    {   /* 007da1dc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da1de: ;
    s3_instruction(c, 0x007da1deu, 5u, 0xbf6a44a3ull, 0x0ull);
    wr32(0xbf6a44u, (uint32_t)(c->r[0]));  /* 007da1de MOV dword ptr [0xbf6a44],EAX */
    s3_instruction(c, 0x007da1e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da1e3 RET */
}
void fn_007da1e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da1e4u, 2u, 0x186aull, 0x0ull);
    {   /* 007da1e4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da1e6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da1e6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da1ebu, 5u, 0xffc28e75e8ull, 0x0ull);
    {   /* 007da1eb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da1f0u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da1f0u);
    TAIL_FN(007da1f0); return;
}
void fn_007da1f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da1f0u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da1f0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da1f2u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da1f2 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da1f4u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da21b; }  /* 007da1f4 JE 0x7da21b */
    s3_instruction(c, 0x007da1f6u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da1f6 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da1fcu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da1fc MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da202u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da202 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da205u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da205 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da20au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da20a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da20du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da20d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da210u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da210 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da213u, 6u, 0xaf08f400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08f4u));  /* 007da213 MOV dword ptr [EAX],0xaf08f4 */
    s3_instruction(c, 0x007da219u, 2u, 0x2ebull, 0x0ull);
    goto L_007da21d;  /* 007da219 JMP 0x7da21d */
L_007da21b: ;
    s3_instruction(c, 0x007da21bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007da21b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da21d: ;
    s3_instruction(c, 0x007da21du, 5u, 0xbf6a40a3ull, 0x0ull);
    wr32(0xbf6a40u, (uint32_t)(c->r[0]));  /* 007da21d MOV dword ptr [0xbf6a40],EAX */
    s3_instruction(c, 0x007da222u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da222 RET */
}
void fn_007da223(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da223u, 2u, 0x186aull, 0x0ull);
    {   /* 007da223 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da225u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da225 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da22au, 5u, 0xffc28e36e8ull, 0x0ull);
    {   /* 007da22a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da22fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da22fu);
    TAIL_FN(007da22f); return;
}
void fn_007da22f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da22fu, 2u, 0xc933ull, 0x0ull);
    {   /* 007da22f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da231u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da231 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da233u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da25a; }  /* 007da233 JE 0x7da25a */
    s3_instruction(c, 0x007da235u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da235 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da23bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da23b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da241u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da241 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da244u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da244 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da249u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da249 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da24cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da24c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da24fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da24f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da252u, 6u, 0xaf08f800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08f8u));  /* 007da252 MOV dword ptr [EAX],0xaf08f8 */
    s3_instruction(c, 0x007da258u, 2u, 0x2ebull, 0x0ull);
    goto L_007da25c;  /* 007da258 JMP 0x7da25c */
L_007da25a: ;
    s3_instruction(c, 0x007da25au, 2u, 0xc033ull, 0x0ull);
    {   /* 007da25a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da25c: ;
    s3_instruction(c, 0x007da25cu, 5u, 0xbf6a3ca3ull, 0x0ull);
    wr32(0xbf6a3cu, (uint32_t)(c->r[0]));  /* 007da25c MOV dword ptr [0xbf6a3c],EAX */
    s3_instruction(c, 0x007da261u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da261 RET */
}
void fn_007da262(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da262u, 2u, 0x186aull, 0x0ull);
    {   /* 007da262 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da264u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da264 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da269u, 5u, 0xffc28df7e8ull, 0x0ull);
    {   /* 007da269 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da26eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da26eu);
    TAIL_FN(007da26e); return;
}
void fn_007da26e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da26eu, 2u, 0xc933ull, 0x0ull);
    {   /* 007da26e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da270u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da270 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da272u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da299; }  /* 007da272 JE 0x7da299 */
    s3_instruction(c, 0x007da274u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da274 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da27au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da27a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da280u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da280 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da283u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da283 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da288u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da288 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da28bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da28b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da28eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da28e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da291u, 6u, 0xaf08fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08fcu));  /* 007da291 MOV dword ptr [EAX],0xaf08fc */
    s3_instruction(c, 0x007da297u, 2u, 0x2ebull, 0x0ull);
    goto L_007da29b;  /* 007da297 JMP 0x7da29b */
L_007da299: ;
    s3_instruction(c, 0x007da299u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da299 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da29b: ;
    s3_instruction(c, 0x007da29bu, 5u, 0xbf6a38a3ull, 0x0ull);
    wr32(0xbf6a38u, (uint32_t)(c->r[0]));  /* 007da29b MOV dword ptr [0xbf6a38],EAX */
    s3_instruction(c, 0x007da2a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da2a0 RET */
}
void fn_007da2a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da2a1u, 2u, 0x186aull, 0x0ull);
    {   /* 007da2a1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da2a3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da2a3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da2a8u, 5u, 0xffc28db8e8ull, 0x0ull);
    {   /* 007da2a8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da2adu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da2adu);
    TAIL_FN(007da2ad); return;
}
void fn_007da2ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da2adu, 2u, 0xc933ull, 0x0ull);
    {   /* 007da2ad XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da2afu, 2u, 0xc13bull, 0x0ull);
    {   /* 007da2af CMP EAX,ECX */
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
    s3_instruction(c, 0x007da2b1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da2d8; }  /* 007da2b1 JE 0x7da2d8 */
    s3_instruction(c, 0x007da2b3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da2b3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da2b9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da2b9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da2bfu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da2bf MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da2c2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da2c2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da2c7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da2c7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da2cau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da2ca MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da2cdu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da2cd MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da2d0u, 6u, 0xaf090000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0900u));  /* 007da2d0 MOV dword ptr [EAX],0xaf0900 */
    s3_instruction(c, 0x007da2d6u, 2u, 0x2ebull, 0x0ull);
    goto L_007da2da;  /* 007da2d6 JMP 0x7da2da */
L_007da2d8: ;
    s3_instruction(c, 0x007da2d8u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da2d8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da2da: ;
    s3_instruction(c, 0x007da2dau, 5u, 0xbf6a34a3ull, 0x0ull);
    wr32(0xbf6a34u, (uint32_t)(c->r[0]));  /* 007da2da MOV dword ptr [0xbf6a34],EAX */
    s3_instruction(c, 0x007da2dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da2df RET */
}
void fn_007da2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da2e0u, 2u, 0x186aull, 0x0ull);
    {   /* 007da2e0 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da2e2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da2e2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da2e7u, 5u, 0xffc28d79e8ull, 0x0ull);
    {   /* 007da2e7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da2ecu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da2ecu);
    TAIL_FN(007da2ec); return;
}
void fn_007da2ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da2ecu, 2u, 0xc933ull, 0x0ull);
    {   /* 007da2ec XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da2eeu, 2u, 0xc13bull, 0x0ull);
    {   /* 007da2ee CMP EAX,ECX */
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
    s3_instruction(c, 0x007da2f0u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da317; }  /* 007da2f0 JE 0x7da317 */
    s3_instruction(c, 0x007da2f2u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da2f2 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da2f8u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da2f8 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da2feu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da2fe MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da301u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da301 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da306u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da306 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da309u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da309 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da30cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da30c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da30fu, 6u, 0xaf090400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0904u));  /* 007da30f MOV dword ptr [EAX],0xaf0904 */
    s3_instruction(c, 0x007da315u, 2u, 0x2ebull, 0x0ull);
    goto L_007da319;  /* 007da315 JMP 0x7da319 */
L_007da317: ;
    s3_instruction(c, 0x007da317u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da317 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da319: ;
    s3_instruction(c, 0x007da319u, 5u, 0xbf6a30a3ull, 0x0ull);
    wr32(0xbf6a30u, (uint32_t)(c->r[0]));  /* 007da319 MOV dword ptr [0xbf6a30],EAX */
    s3_instruction(c, 0x007da31eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da31e RET */
}
void fn_007da31f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da31fu, 2u, 0x186aull, 0x0ull);
    {   /* 007da31f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da321u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da321 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da326u, 5u, 0xffc28d3ae8ull, 0x0ull);
    {   /* 007da326 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da32bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da32bu);
    TAIL_FN(007da32b); return;
}
void fn_007da32b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da32bu, 2u, 0xc933ull, 0x0ull);
    {   /* 007da32b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da32du, 2u, 0xc13bull, 0x0ull);
    {   /* 007da32d CMP EAX,ECX */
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
    s3_instruction(c, 0x007da32fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da356; }  /* 007da32f JE 0x7da356 */
    s3_instruction(c, 0x007da331u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da331 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da337u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da337 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da33du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da33d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da340u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da340 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da345u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da345 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da348u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da348 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da34bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da34b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da34eu, 6u, 0xaf0c8400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c84u));  /* 007da34e MOV dword ptr [EAX],0xaf0c84 */
    s3_instruction(c, 0x007da354u, 2u, 0x2ebull, 0x0ull);
    goto L_007da358;  /* 007da354 JMP 0x7da358 */
L_007da356: ;
    s3_instruction(c, 0x007da356u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da356 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da358: ;
    s3_instruction(c, 0x007da358u, 5u, 0xbf69cca3ull, 0x0ull);
    wr32(0xbf69ccu, (uint32_t)(c->r[0]));  /* 007da358 MOV dword ptr [0xbf69cc],EAX */
    s3_instruction(c, 0x007da35du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da35d RET */
}
void fn_007da35e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da35eu, 2u, 0x186aull, 0x0ull);
    {   /* 007da35e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da360u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da360 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da365u, 5u, 0xffc28cfbe8ull, 0x0ull);
    {   /* 007da365 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da36au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da36au);
    TAIL_FN(007da36a); return;
}
void fn_007da36a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da36au, 2u, 0xc933ull, 0x0ull);
    {   /* 007da36a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da36cu, 2u, 0xc13bull, 0x0ull);
    {   /* 007da36c CMP EAX,ECX */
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
    s3_instruction(c, 0x007da36eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da395; }  /* 007da36e JE 0x7da395 */
    s3_instruction(c, 0x007da370u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da370 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da376u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da376 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da37cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da37c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da37fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da37f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da384u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da384 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da387u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da387 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da38au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da38a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da38du, 6u, 0xaf0c8800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c88u));  /* 007da38d MOV dword ptr [EAX],0xaf0c88 */
    s3_instruction(c, 0x007da393u, 2u, 0x2ebull, 0x0ull);
    goto L_007da397;  /* 007da393 JMP 0x7da397 */
L_007da395: ;
    s3_instruction(c, 0x007da395u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da395 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da397: ;
    s3_instruction(c, 0x007da397u, 5u, 0xbf69c8a3ull, 0x0ull);
    wr32(0xbf69c8u, (uint32_t)(c->r[0]));  /* 007da397 MOV dword ptr [0xbf69c8],EAX */
    s3_instruction(c, 0x007da39cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da39c RET */
}
void fn_007da39d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da39du, 2u, 0x186aull, 0x0ull);
    {   /* 007da39d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da39fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da39f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da3a4u, 5u, 0xffc28cbce8ull, 0x0ull);
    {   /* 007da3a4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da3a9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da3a9u);
    TAIL_FN(007da3a9); return;
}
void fn_007da3a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da3a9u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da3a9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da3abu, 2u, 0xc13bull, 0x0ull);
    {   /* 007da3ab CMP EAX,ECX */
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
    s3_instruction(c, 0x007da3adu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da3d4; }  /* 007da3ad JE 0x7da3d4 */
    s3_instruction(c, 0x007da3afu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da3af MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da3b5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da3b5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da3bbu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da3bb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da3beu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da3be MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da3c3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da3c3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da3c6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da3c6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da3c9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da3c9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da3ccu, 6u, 0xaf0c8c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c8cu));  /* 007da3cc MOV dword ptr [EAX],0xaf0c8c */
    s3_instruction(c, 0x007da3d2u, 2u, 0x2ebull, 0x0ull);
    goto L_007da3d6;  /* 007da3d2 JMP 0x7da3d6 */
L_007da3d4: ;
    s3_instruction(c, 0x007da3d4u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da3d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da3d6: ;
    s3_instruction(c, 0x007da3d6u, 5u, 0xbf69c4a3ull, 0x0ull);
    wr32(0xbf69c4u, (uint32_t)(c->r[0]));  /* 007da3d6 MOV dword ptr [0xbf69c4],EAX */
    s3_instruction(c, 0x007da3dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da3db RET */
}
void fn_007da3dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da3dcu, 2u, 0x186aull, 0x0ull);
    {   /* 007da3dc PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da3deu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da3de MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da3e3u, 5u, 0xffc28c7de8ull, 0x0ull);
    {   /* 007da3e3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da3e8u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da3e8u);
    TAIL_FN(007da3e8); return;
}
void fn_007da3e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da3e8u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da3e8 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da3eau, 2u, 0xc13bull, 0x0ull);
    {   /* 007da3ea CMP EAX,ECX */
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
    s3_instruction(c, 0x007da3ecu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da413; }  /* 007da3ec JE 0x7da413 */
    s3_instruction(c, 0x007da3eeu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da3ee MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da3f4u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da3f4 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da3fau, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da3fa MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da3fdu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da3fd MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da402u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da402 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da405u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da405 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da408u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da408 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da40bu, 6u, 0xaf0d1c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0d1cu));  /* 007da40b MOV dword ptr [EAX],0xaf0d1c */
    s3_instruction(c, 0x007da411u, 2u, 0x2ebull, 0x0ull);
    goto L_007da415;  /* 007da411 JMP 0x7da415 */
L_007da413: ;
    s3_instruction(c, 0x007da413u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da413 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da415: ;
    s3_instruction(c, 0x007da415u, 5u, 0xbf6990a3ull, 0x0ull);
    wr32(0xbf6990u, (uint32_t)(c->r[0]));  /* 007da415 MOV dword ptr [0xbf6990],EAX */
    s3_instruction(c, 0x007da41au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da41a RET */
}
void fn_007da41b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da41bu, 2u, 0x186aull, 0x0ull);
    {   /* 007da41b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da41du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da41d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da422u, 5u, 0xffc28c3ee8ull, 0x0ull);
    {   /* 007da422 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da427u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da427u);
    TAIL_FN(007da427); return;
}
void fn_007da427(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da427u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da427 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da429u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da429 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da42bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da452; }  /* 007da42b JE 0x7da452 */
    s3_instruction(c, 0x007da42du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da42d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da433u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da433 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da439u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da439 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da43cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da43c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da441u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da441 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da444u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da444 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da447u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da447 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da44au, 6u, 0xaf26d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf26d8u));  /* 007da44a MOV dword ptr [EAX],0xaf26d8 */
    s3_instruction(c, 0x007da450u, 2u, 0x2ebull, 0x0ull);
    goto L_007da454;  /* 007da450 JMP 0x7da454 */
L_007da452: ;
    s3_instruction(c, 0x007da452u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da452 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da454: ;
    s3_instruction(c, 0x007da454u, 5u, 0xbf68bca3ull, 0x0ull);
    wr32(0xbf68bcu, (uint32_t)(c->r[0]));  /* 007da454 MOV dword ptr [0xbf68bc],EAX */
    s3_instruction(c, 0x007da459u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da459 RET */
}
void fn_007da45a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da45au, 2u, 0x186aull, 0x0ull);
    {   /* 007da45a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da45cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da45c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da461u, 5u, 0xffc28bffe8ull, 0x0ull);
    {   /* 007da461 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da466u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da466u);
    TAIL_FN(007da466); return;
}
void fn_007da466(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da466u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da466 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da468u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da468 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da46au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da491; }  /* 007da46a JE 0x7da491 */
    s3_instruction(c, 0x007da46cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da46c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da472u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da472 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da478u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da478 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da47bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da47b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da480u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da480 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da483u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da483 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da486u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da486 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da489u, 6u, 0xaf0c7000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c70u));  /* 007da489 MOV dword ptr [EAX],0xaf0c70 */
    s3_instruction(c, 0x007da48fu, 2u, 0x2ebull, 0x0ull);
    goto L_007da493;  /* 007da48f JMP 0x7da493 */
L_007da491: ;
    s3_instruction(c, 0x007da491u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da491 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da493: ;
    s3_instruction(c, 0x007da493u, 5u, 0xbf69e0a3ull, 0x0ull);
    wr32(0xbf69e0u, (uint32_t)(c->r[0]));  /* 007da493 MOV dword ptr [0xbf69e0],EAX */
    s3_instruction(c, 0x007da498u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da498 RET */
}
void fn_007da499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da499u, 2u, 0x186aull, 0x0ull);
    {   /* 007da499 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da49bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da49b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da4a0u, 5u, 0xffc28bc0e8ull, 0x0ull);
    {   /* 007da4a0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da4a5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da4a5u);
    TAIL_FN(007da4a5); return;
}
void fn_007da4a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da4a5u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da4a5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da4a7u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da4a7 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da4a9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da4d0; }  /* 007da4a9 JE 0x7da4d0 */
    s3_instruction(c, 0x007da4abu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da4ab MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da4b1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da4b1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da4b7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da4b7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da4bau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da4ba MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da4bfu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da4bf MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da4c2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da4c2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da4c5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da4c5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da4c8u, 6u, 0xaf0cb000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb0u));  /* 007da4c8 MOV dword ptr [EAX],0xaf0cb0 */
    s3_instruction(c, 0x007da4ceu, 2u, 0x2ebull, 0x0ull);
    goto L_007da4d2;  /* 007da4ce JMP 0x7da4d2 */
L_007da4d0: ;
    s3_instruction(c, 0x007da4d0u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da4d0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da4d2: ;
    s3_instruction(c, 0x007da4d2u, 5u, 0xbf69a0a3ull, 0x0ull);
    wr32(0xbf69a0u, (uint32_t)(c->r[0]));  /* 007da4d2 MOV dword ptr [0xbf69a0],EAX */
    s3_instruction(c, 0x007da4d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da4d7 RET */
}
void fn_007da4d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da4d8u, 2u, 0x186aull, 0x0ull);
    {   /* 007da4d8 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da4dau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da4da MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da4dfu, 5u, 0xffc28b81e8ull, 0x0ull);
    {   /* 007da4df CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da4e4u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da4e4u);
    TAIL_FN(007da4e4); return;
}
void fn_007da4e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da4e4u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da4e4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da4e6u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da4e6 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da4e8u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da50f; }  /* 007da4e8 JE 0x7da50f */
    s3_instruction(c, 0x007da4eau, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da4ea MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da4f0u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da4f0 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da4f6u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da4f6 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da4f9u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da4f9 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da4feu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da4fe MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da501u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da501 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da504u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da504 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da507u, 6u, 0xaf091800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0918u));  /* 007da507 MOV dword ptr [EAX],0xaf0918 */
    s3_instruction(c, 0x007da50du, 2u, 0x2ebull, 0x0ull);
    goto L_007da511;  /* 007da50d JMP 0x7da511 */
L_007da50f: ;
    s3_instruction(c, 0x007da50fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007da50f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da511: ;
    s3_instruction(c, 0x007da511u, 5u, 0xbf6a1ca3ull, 0x0ull);
    wr32(0xbf6a1cu, (uint32_t)(c->r[0]));  /* 007da511 MOV dword ptr [0xbf6a1c],EAX */
    s3_instruction(c, 0x007da516u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da516 RET */
}
void fn_007da517(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da517u, 2u, 0x186aull, 0x0ull);
    {   /* 007da517 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da519u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da519 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da51eu, 5u, 0xffc28b42e8ull, 0x0ull);
    {   /* 007da51e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da523u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da523u);
    TAIL_FN(007da523); return;
}
void fn_007da523(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da523u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da523 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da525u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da525 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da527u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da54e; }  /* 007da527 JE 0x7da54e */
    s3_instruction(c, 0x007da529u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da529 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da52fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da52f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da535u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da535 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da538u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da538 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da53du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da53d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da540u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da540 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da543u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da543 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da546u, 6u, 0xaf473400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf4734u));  /* 007da546 MOV dword ptr [EAX],0xaf4734 */
    s3_instruction(c, 0x007da54cu, 2u, 0x2ebull, 0x0ull);
    goto L_007da550;  /* 007da54c JMP 0x7da550 */
L_007da54e: ;
    s3_instruction(c, 0x007da54eu, 2u, 0xc033ull, 0x0ull);
    {   /* 007da54e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da550: ;
    s3_instruction(c, 0x007da550u, 5u, 0xbf6814a3ull, 0x0ull);
    wr32(0xbf6814u, (uint32_t)(c->r[0]));  /* 007da550 MOV dword ptr [0xbf6814],EAX */
    s3_instruction(c, 0x007da555u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da555 RET */
}
void fn_007da556(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da556u, 2u, 0x186aull, 0x0ull);
    {   /* 007da556 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da558u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da558 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da55du, 5u, 0xffc28b03e8ull, 0x0ull);
    {   /* 007da55d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da562u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da562u);
    TAIL_FN(007da562); return;
}
void fn_007da562(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da562u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da562 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da564u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da564 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da566u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da58d; }  /* 007da566 JE 0x7da58d */
    s3_instruction(c, 0x007da568u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da568 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da56eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da56e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da574u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da574 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da577u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da577 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da57cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da57c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da57fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da57f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da582u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da582 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da585u, 6u, 0xaf086800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0868u));  /* 007da585 MOV dword ptr [EAX],0xaf0868 */
    s3_instruction(c, 0x007da58bu, 2u, 0x2ebull, 0x0ull);
    goto L_007da58f;  /* 007da58b JMP 0x7da58f */
L_007da58d: ;
    s3_instruction(c, 0x007da58du, 2u, 0xc033ull, 0x0ull);
    {   /* 007da58d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da58f: ;
    s3_instruction(c, 0x007da58fu, 5u, 0xbf6acca3ull, 0x0ull);
    wr32(0xbf6accu, (uint32_t)(c->r[0]));  /* 007da58f MOV dword ptr [0xbf6acc],EAX */
    s3_instruction(c, 0x007da594u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da594 RET */
}
void fn_007da595(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da595u, 2u, 0x186aull, 0x0ull);
    {   /* 007da595 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da597u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da597 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da59cu, 5u, 0xffc28ac4e8ull, 0x0ull);
    {   /* 007da59c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da5a1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da5a1u);
    TAIL_FN(007da5a1); return;
}
void fn_007da5a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da5a1u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da5a1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da5a3u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da5a3 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da5a5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da5cc; }  /* 007da5a5 JE 0x7da5cc */
    s3_instruction(c, 0x007da5a7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da5a7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da5adu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da5ad MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da5b3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da5b3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da5b6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da5b6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da5bbu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da5bb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da5beu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da5be MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da5c1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da5c1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da5c4u, 6u, 0xaf091c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf091cu));  /* 007da5c4 MOV dword ptr [EAX],0xaf091c */
    s3_instruction(c, 0x007da5cau, 2u, 0x2ebull, 0x0ull);
    goto L_007da5ce;  /* 007da5ca JMP 0x7da5ce */
L_007da5cc: ;
    s3_instruction(c, 0x007da5ccu, 2u, 0xc033ull, 0x0ull);
    {   /* 007da5cc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da5ce: ;
    s3_instruction(c, 0x007da5ceu, 5u, 0xbf6a18a3ull, 0x0ull);
    wr32(0xbf6a18u, (uint32_t)(c->r[0]));  /* 007da5ce MOV dword ptr [0xbf6a18],EAX */
    s3_instruction(c, 0x007da5d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da5d3 RET */
}
void fn_007da5d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da5d4u, 2u, 0x186aull, 0x0ull);
    {   /* 007da5d4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da5d6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da5d6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da5dbu, 5u, 0xffc28a85e8ull, 0x0ull);
    {   /* 007da5db CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da5e0u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da5e0u);
    TAIL_FN(007da5e0); return;
}
void fn_007da5e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da5e0u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da5e0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da5e2u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da5e2 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da5e4u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da60b; }  /* 007da5e4 JE 0x7da60b */
    s3_instruction(c, 0x007da5e6u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da5e6 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da5ecu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da5ec MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da5f2u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da5f2 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da5f5u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da5f5 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da5fau, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da5fa MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da5fdu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da5fd MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da600u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da600 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da603u, 6u, 0xaf092000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0920u));  /* 007da603 MOV dword ptr [EAX],0xaf0920 */
    s3_instruction(c, 0x007da609u, 2u, 0x2ebull, 0x0ull);
    goto L_007da60d;  /* 007da609 JMP 0x7da60d */
L_007da60b: ;
    s3_instruction(c, 0x007da60bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007da60b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da60d: ;
    s3_instruction(c, 0x007da60du, 5u, 0xbf6a14a3ull, 0x0ull);
    wr32(0xbf6a14u, (uint32_t)(c->r[0]));  /* 007da60d MOV dword ptr [0xbf6a14],EAX */
    s3_instruction(c, 0x007da612u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da612 RET */
}
void fn_007da613(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da613u, 2u, 0x186aull, 0x0ull);
    {   /* 007da613 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da615u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da615 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da61au, 5u, 0xffc28a46e8ull, 0x0ull);
    {   /* 007da61a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da61fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da61fu);
    TAIL_FN(007da61f); return;
}
void fn_007da61f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da61fu, 2u, 0xc933ull, 0x0ull);
    {   /* 007da61f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da621u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da621 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da623u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da64a; }  /* 007da623 JE 0x7da64a */
    s3_instruction(c, 0x007da625u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da625 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da62bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da62b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da631u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da631 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da634u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da634 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da639u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da639 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da63cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da63c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da63fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da63f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da642u, 6u, 0xaf092400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0924u));  /* 007da642 MOV dword ptr [EAX],0xaf0924 */
    s3_instruction(c, 0x007da648u, 2u, 0x2ebull, 0x0ull);
    goto L_007da64c;  /* 007da648 JMP 0x7da64c */
L_007da64a: ;
    s3_instruction(c, 0x007da64au, 2u, 0xc033ull, 0x0ull);
    {   /* 007da64a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da64c: ;
    s3_instruction(c, 0x007da64cu, 5u, 0xbf6a10a3ull, 0x0ull);
    wr32(0xbf6a10u, (uint32_t)(c->r[0]));  /* 007da64c MOV dword ptr [0xbf6a10],EAX */
    s3_instruction(c, 0x007da651u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da651 RET */
}
void fn_007da652(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da652u, 2u, 0x186aull, 0x0ull);
    {   /* 007da652 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da654u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da654 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da659u, 5u, 0xffc28a07e8ull, 0x0ull);
    {   /* 007da659 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da65eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da65eu);
    TAIL_FN(007da65e); return;
}
void fn_007da65e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da65eu, 2u, 0xc933ull, 0x0ull);
    {   /* 007da65e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da660u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da660 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da662u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da689; }  /* 007da662 JE 0x7da689 */
    s3_instruction(c, 0x007da664u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da664 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da66au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da66a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da670u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da670 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da673u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da673 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da678u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da678 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da67bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da67b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da67eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da67e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da681u, 6u, 0xaf092800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0928u));  /* 007da681 MOV dword ptr [EAX],0xaf0928 */
    s3_instruction(c, 0x007da687u, 2u, 0x2ebull, 0x0ull);
    goto L_007da68b;  /* 007da687 JMP 0x7da68b */
L_007da689: ;
    s3_instruction(c, 0x007da689u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da689 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da68b: ;
    s3_instruction(c, 0x007da68bu, 5u, 0xbf6a0ca3ull, 0x0ull);
    wr32(0xbf6a0cu, (uint32_t)(c->r[0]));  /* 007da68b MOV dword ptr [0xbf6a0c],EAX */
    s3_instruction(c, 0x007da690u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da690 RET */
}
void fn_007da691(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da691u, 2u, 0x186aull, 0x0ull);
    {   /* 007da691 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da693u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da693 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da698u, 5u, 0xffc289c8e8ull, 0x0ull);
    {   /* 007da698 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da69du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da69du);
    TAIL_FN(007da69d); return;
}
void fn_007da69d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da69du, 2u, 0xc933ull, 0x0ull);
    {   /* 007da69d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da69fu, 2u, 0xc13bull, 0x0ull);
    {   /* 007da69f CMP EAX,ECX */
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
    s3_instruction(c, 0x007da6a1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da6c8; }  /* 007da6a1 JE 0x7da6c8 */
    s3_instruction(c, 0x007da6a3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da6a3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da6a9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da6a9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da6afu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da6af MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da6b2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da6b2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da6b7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da6b7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da6bau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da6ba MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da6bdu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da6bd MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da6c0u, 6u, 0xaf163000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1630u));  /* 007da6c0 MOV dword ptr [EAX],0xaf1630 */
    s3_instruction(c, 0x007da6c6u, 2u, 0x2ebull, 0x0ull);
    goto L_007da6ca;  /* 007da6c6 JMP 0x7da6ca */
L_007da6c8: ;
    s3_instruction(c, 0x007da6c8u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da6c8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da6ca: ;
    s3_instruction(c, 0x007da6cau, 5u, 0xbf68e0a3ull, 0x0ull);
    wr32(0xbf68e0u, (uint32_t)(c->r[0]));  /* 007da6ca MOV dword ptr [0xbf68e0],EAX */
    s3_instruction(c, 0x007da6cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da6cf RET */
}
void fn_007da6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da6d0u, 2u, 0x186aull, 0x0ull);
    {   /* 007da6d0 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da6d2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da6d2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da6d7u, 5u, 0xffc28989e8ull, 0x0ull);
    {   /* 007da6d7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da6dcu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da6dcu);
    TAIL_FN(007da6dc); return;
}
void fn_007da6dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da6dcu, 2u, 0xc933ull, 0x0ull);
    {   /* 007da6dc XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da6deu, 2u, 0xc13bull, 0x0ull);
    {   /* 007da6de CMP EAX,ECX */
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
    s3_instruction(c, 0x007da6e0u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da707; }  /* 007da6e0 JE 0x7da707 */
    s3_instruction(c, 0x007da6e2u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da6e2 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da6e8u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da6e8 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da6eeu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da6ee MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da6f1u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da6f1 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da6f6u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da6f6 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da6f9u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da6f9 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da6fcu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da6fc MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da6ffu, 6u, 0xaf163400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1634u));  /* 007da6ff MOV dword ptr [EAX],0xaf1634 */
    s3_instruction(c, 0x007da705u, 2u, 0x2ebull, 0x0ull);
    goto L_007da709;  /* 007da705 JMP 0x7da709 */
L_007da707: ;
    s3_instruction(c, 0x007da707u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da707 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da709: ;
    s3_instruction(c, 0x007da709u, 5u, 0xbf68dca3ull, 0x0ull);
    wr32(0xbf68dcu, (uint32_t)(c->r[0]));  /* 007da709 MOV dword ptr [0xbf68dc],EAX */
    s3_instruction(c, 0x007da70eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da70e RET */
}
void fn_007da70f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da70fu, 2u, 0x186aull, 0x0ull);
    {   /* 007da70f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da711u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da711 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da716u, 5u, 0xffc2894ae8ull, 0x0ull);
    {   /* 007da716 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da71bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da71bu);
    TAIL_FN(007da71b); return;
}
void fn_007da71b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da71bu, 2u, 0xc933ull, 0x0ull);
    {   /* 007da71b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da71du, 2u, 0xc13bull, 0x0ull);
    {   /* 007da71d CMP EAX,ECX */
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
    s3_instruction(c, 0x007da71fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da746; }  /* 007da71f JE 0x7da746 */
    s3_instruction(c, 0x007da721u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da721 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da727u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da727 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da72du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da72d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da730u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da730 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da735u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da735 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da738u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da738 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da73bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da73b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da73eu, 6u, 0xaf0cb400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb4u));  /* 007da73e MOV dword ptr [EAX],0xaf0cb4 */
    s3_instruction(c, 0x007da744u, 2u, 0x2ebull, 0x0ull);
    goto L_007da748;  /* 007da744 JMP 0x7da748 */
L_007da746: ;
    s3_instruction(c, 0x007da746u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da746 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da748: ;
    s3_instruction(c, 0x007da748u, 5u, 0xbf699ca3ull, 0x0ull);
    wr32(0xbf699cu, (uint32_t)(c->r[0]));  /* 007da748 MOV dword ptr [0xbf699c],EAX */
    s3_instruction(c, 0x007da74du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da74d RET */
}
void fn_007da74e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da74eu, 2u, 0x186aull, 0x0ull);
    {   /* 007da74e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da750u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da750 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da755u, 5u, 0xffc2890be8ull, 0x0ull);
    {   /* 007da755 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da75au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da75au);
    TAIL_FN(007da75a); return;
}
void fn_007da75a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da75au, 2u, 0xc933ull, 0x0ull);
    {   /* 007da75a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da75cu, 2u, 0xc13bull, 0x0ull);
    {   /* 007da75c CMP EAX,ECX */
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
    s3_instruction(c, 0x007da75eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da785; }  /* 007da75e JE 0x7da785 */
    s3_instruction(c, 0x007da760u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da760 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da766u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da766 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da76cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da76c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da76fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da76f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da774u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da774 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da777u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da777 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da77au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da77a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da77du, 6u, 0xaf0cbc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cbcu));  /* 007da77d MOV dword ptr [EAX],0xaf0cbc */
    s3_instruction(c, 0x007da783u, 2u, 0x2ebull, 0x0ull);
    goto L_007da787;  /* 007da783 JMP 0x7da787 */
L_007da785: ;
    s3_instruction(c, 0x007da785u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da785 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da787: ;
    s3_instruction(c, 0x007da787u, 5u, 0xbf6994a3ull, 0x0ull);
    wr32(0xbf6994u, (uint32_t)(c->r[0]));  /* 007da787 MOV dword ptr [0xbf6994],EAX */
    s3_instruction(c, 0x007da78cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da78c RET */
}
void fn_007da78d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da78du, 2u, 0x186aull, 0x0ull);
    {   /* 007da78d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da78fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da78f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da794u, 5u, 0xffc288cce8ull, 0x0ull);
    {   /* 007da794 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da799u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da799u);
    TAIL_FN(007da799); return;
}
void fn_007da799(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da799u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da799 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da79bu, 2u, 0xc13bull, 0x0ull);
    {   /* 007da79b CMP EAX,ECX */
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
    s3_instruction(c, 0x007da79du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da7c4; }  /* 007da79d JE 0x7da7c4 */
    s3_instruction(c, 0x007da79fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da79f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da7a5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da7a5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da7abu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da7ab MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da7aeu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da7ae MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da7b3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da7b3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da7b6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da7b6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da7b9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da7b9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da7bcu, 6u, 0xaf0cb800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb8u));  /* 007da7bc MOV dword ptr [EAX],0xaf0cb8 */
    s3_instruction(c, 0x007da7c2u, 2u, 0x2ebull, 0x0ull);
    goto L_007da7c6;  /* 007da7c2 JMP 0x7da7c6 */
L_007da7c4: ;
    s3_instruction(c, 0x007da7c4u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da7c4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da7c6: ;
    s3_instruction(c, 0x007da7c6u, 5u, 0xbf6998a3ull, 0x0ull);
    wr32(0xbf6998u, (uint32_t)(c->r[0]));  /* 007da7c6 MOV dword ptr [0xbf6998],EAX */
    s3_instruction(c, 0x007da7cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da7cb RET */
}
void fn_007da7cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da7ccu, 2u, 0x186aull, 0x0ull);
    {   /* 007da7cc PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da7ceu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da7ce MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da7d3u, 5u, 0xffc2888de8ull, 0x0ull);
    {   /* 007da7d3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da7d8u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da7d8u);
    TAIL_FN(007da7d8); return;
}
void fn_007da7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da7d8u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da7d8 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da7dau, 2u, 0xc13bull, 0x0ull);
    {   /* 007da7da CMP EAX,ECX */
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
    s3_instruction(c, 0x007da7dcu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da803; }  /* 007da7dc JE 0x7da803 */
    s3_instruction(c, 0x007da7deu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da7de MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da7e4u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da7e4 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da7eau, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da7ea MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da7edu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da7ed MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da7f2u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da7f2 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da7f5u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da7f5 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da7f8u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da7f8 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da7fbu, 6u, 0xaf0c9000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c90u));  /* 007da7fb MOV dword ptr [EAX],0xaf0c90 */
    s3_instruction(c, 0x007da801u, 2u, 0x2ebull, 0x0ull);
    goto L_007da805;  /* 007da801 JMP 0x7da805 */
L_007da803: ;
    s3_instruction(c, 0x007da803u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da803 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da805: ;
    s3_instruction(c, 0x007da805u, 5u, 0xbf69c0a3ull, 0x0ull);
    wr32(0xbf69c0u, (uint32_t)(c->r[0]));  /* 007da805 MOV dword ptr [0xbf69c0],EAX */
    s3_instruction(c, 0x007da80au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da80a RET */
}
void fn_007da80b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da80bu, 2u, 0x186aull, 0x0ull);
    {   /* 007da80b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da80du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da80d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da812u, 5u, 0xffc2884ee8ull, 0x0ull);
    {   /* 007da812 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da817u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da817u);
    TAIL_FN(007da817); return;
}
void fn_007da817(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da817u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da817 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da819u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da819 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da81bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da842; }  /* 007da81b JE 0x7da842 */
    s3_instruction(c, 0x007da81du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da81d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da823u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da823 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da829u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da829 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da82cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da82c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da831u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da831 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da834u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da834 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da837u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da837 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da83au, 6u, 0xaf0c9400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c94u));  /* 007da83a MOV dword ptr [EAX],0xaf0c94 */
    s3_instruction(c, 0x007da840u, 2u, 0x2ebull, 0x0ull);
    goto L_007da844;  /* 007da840 JMP 0x7da844 */
L_007da842: ;
    s3_instruction(c, 0x007da842u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da842 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da844: ;
    s3_instruction(c, 0x007da844u, 5u, 0xbf69bca3ull, 0x0ull);
    wr32(0xbf69bcu, (uint32_t)(c->r[0]));  /* 007da844 MOV dword ptr [0xbf69bc],EAX */
    s3_instruction(c, 0x007da849u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da849 RET */
}
void fn_007da84a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da84au, 2u, 0x186aull, 0x0ull);
    {   /* 007da84a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da84cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da84c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da851u, 5u, 0xffc2880fe8ull, 0x0ull);
    {   /* 007da851 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da856u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da856u);
    TAIL_FN(007da856); return;
}
void fn_007da856(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da856u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da856 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da858u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da858 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da85au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da881; }  /* 007da85a JE 0x7da881 */
    s3_instruction(c, 0x007da85cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da85c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da862u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da862 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da868u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da868 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da86bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da86b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da870u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da870 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da873u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da873 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da876u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da876 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da879u, 6u, 0xaf0c9800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c98u));  /* 007da879 MOV dword ptr [EAX],0xaf0c98 */
    s3_instruction(c, 0x007da87fu, 2u, 0x2ebull, 0x0ull);
    goto L_007da883;  /* 007da87f JMP 0x7da883 */
L_007da881: ;
    s3_instruction(c, 0x007da881u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da881 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da883: ;
    s3_instruction(c, 0x007da883u, 5u, 0xbf69b8a3ull, 0x0ull);
    wr32(0xbf69b8u, (uint32_t)(c->r[0]));  /* 007da883 MOV dword ptr [0xbf69b8],EAX */
    s3_instruction(c, 0x007da888u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da888 RET */
}
void fn_007da889(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da889u, 2u, 0x186aull, 0x0ull);
    {   /* 007da889 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da88bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da88b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da890u, 5u, 0xffc287d0e8ull, 0x0ull);
    {   /* 007da890 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da895u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da895u);
    TAIL_FN(007da895); return;
}
void fn_007da895(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da895u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da895 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da897u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da897 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da899u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da8c0; }  /* 007da899 JE 0x7da8c0 */
    s3_instruction(c, 0x007da89bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da89b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da8a1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da8a1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da8a7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da8a7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da8aau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da8aa MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da8afu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da8af MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da8b2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da8b2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da8b5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da8b5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da8b8u, 6u, 0xaf0c9c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c9cu));  /* 007da8b8 MOV dword ptr [EAX],0xaf0c9c */
    s3_instruction(c, 0x007da8beu, 2u, 0x2ebull, 0x0ull);
    goto L_007da8c2;  /* 007da8be JMP 0x7da8c2 */
L_007da8c0: ;
    s3_instruction(c, 0x007da8c0u, 2u, 0xc033ull, 0x0ull);
    {   /* 007da8c0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da8c2: ;
    s3_instruction(c, 0x007da8c2u, 5u, 0xbf69b4a3ull, 0x0ull);
    wr32(0xbf69b4u, (uint32_t)(c->r[0]));  /* 007da8c2 MOV dword ptr [0xbf69b4],EAX */
    s3_instruction(c, 0x007da8c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da8c7 RET */
}
void fn_007da8c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da8c8u, 2u, 0x186aull, 0x0ull);
    {   /* 007da8c8 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da8cau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da8ca MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da8cfu, 5u, 0xffc28791e8ull, 0x0ull);
    {   /* 007da8cf CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da8d4u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da8d4u);
    TAIL_FN(007da8d4); return;
}
void fn_007da8d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da8d4u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da8d4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da8d6u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da8d6 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da8d8u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da8ff; }  /* 007da8d8 JE 0x7da8ff */
    s3_instruction(c, 0x007da8dau, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da8da MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da8e0u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da8e0 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da8e6u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da8e6 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da8e9u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da8e9 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da8eeu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da8ee MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da8f1u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da8f1 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da8f4u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da8f4 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da8f7u, 6u, 0xaf0ca000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0ca0u));  /* 007da8f7 MOV dword ptr [EAX],0xaf0ca0 */
    s3_instruction(c, 0x007da8fdu, 2u, 0x2ebull, 0x0ull);
    goto L_007da901;  /* 007da8fd JMP 0x7da901 */
L_007da8ff: ;
    s3_instruction(c, 0x007da8ffu, 2u, 0xc033ull, 0x0ull);
    {   /* 007da8ff XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da901: ;
    s3_instruction(c, 0x007da901u, 5u, 0xbf69b0a3ull, 0x0ull);
    wr32(0xbf69b0u, (uint32_t)(c->r[0]));  /* 007da901 MOV dword ptr [0xbf69b0],EAX */
    s3_instruction(c, 0x007da906u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da906 RET */
}
void fn_007da907(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da907u, 2u, 0x186aull, 0x0ull);
    {   /* 007da907 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da909u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da909 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da90eu, 5u, 0xffc28752e8ull, 0x0ull);
    {   /* 007da90e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da913u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da913u);
    TAIL_FN(007da913); return;
}
void fn_007da913(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da913u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da913 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da915u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da915 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da917u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da93e; }  /* 007da917 JE 0x7da93e */
    s3_instruction(c, 0x007da919u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da919 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da91fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da91f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da925u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da925 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da928u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da928 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da92du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da92d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da930u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da930 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da933u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da933 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da936u, 6u, 0xaf0ca400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0ca4u));  /* 007da936 MOV dword ptr [EAX],0xaf0ca4 */
    s3_instruction(c, 0x007da93cu, 2u, 0x2ebull, 0x0ull);
    goto L_007da940;  /* 007da93c JMP 0x7da940 */
L_007da93e: ;
    s3_instruction(c, 0x007da93eu, 2u, 0xc033ull, 0x0ull);
    {   /* 007da93e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da940: ;
    s3_instruction(c, 0x007da940u, 5u, 0xbf69aca3ull, 0x0ull);
    wr32(0xbf69acu, (uint32_t)(c->r[0]));  /* 007da940 MOV dword ptr [0xbf69ac],EAX */
    s3_instruction(c, 0x007da945u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da945 RET */
}
void fn_007da946(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da946u, 2u, 0x186aull, 0x0ull);
    {   /* 007da946 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da948u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da948 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da94du, 5u, 0xffc28713e8ull, 0x0ull);
    {   /* 007da94d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da952u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da952u);
    TAIL_FN(007da952); return;
}
void fn_007da952(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da952u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da952 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da954u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da954 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da956u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da97d; }  /* 007da956 JE 0x7da97d */
    s3_instruction(c, 0x007da958u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da958 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da95eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da95e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da964u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da964 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da967u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da967 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da96cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da96c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da96fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da96f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da972u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da972 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da975u, 6u, 0xaf0ca800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0ca8u));  /* 007da975 MOV dword ptr [EAX],0xaf0ca8 */
    s3_instruction(c, 0x007da97bu, 2u, 0x2ebull, 0x0ull);
    goto L_007da97f;  /* 007da97b JMP 0x7da97f */
L_007da97d: ;
    s3_instruction(c, 0x007da97du, 2u, 0xc033ull, 0x0ull);
    {   /* 007da97d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da97f: ;
    s3_instruction(c, 0x007da97fu, 5u, 0xbf69a8a3ull, 0x0ull);
    wr32(0xbf69a8u, (uint32_t)(c->r[0]));  /* 007da97f MOV dword ptr [0xbf69a8],EAX */
    s3_instruction(c, 0x007da984u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da984 RET */
}
void fn_007da985(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da985u, 2u, 0x186aull, 0x0ull);
    {   /* 007da985 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007da987u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007da987 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007da98cu, 5u, 0xffc286d4e8ull, 0x0ull);
    {   /* 007da98c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7da991u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x007da991u);
    TAIL_FN(007da991); return;
}
void fn_007da991(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007da991u, 2u, 0xc933ull, 0x0ull);
    {   /* 007da991 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007da993u, 2u, 0xc13bull, 0x0ull);
    {   /* 007da993 CMP EAX,ECX */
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
    s3_instruction(c, 0x007da995u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007da9bc; }  /* 007da995 JE 0x7da9bc */
    s3_instruction(c, 0x007da997u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 007da997 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x007da99du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 007da99d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x007da9a3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007da9a3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007da9a6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 007da9a6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x007da9abu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 007da9ab MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x007da9aeu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 007da9ae MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x007da9b1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 007da9b1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x007da9b4u, 6u, 0xaf0cac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cacu));  /* 007da9b4 MOV dword ptr [EAX],0xaf0cac */
    s3_instruction(c, 0x007da9bau, 2u, 0x2ebull, 0x0ull);
    goto L_007da9be;  /* 007da9ba JMP 0x7da9be */
L_007da9bc: ;
    s3_instruction(c, 0x007da9bcu, 2u, 0xc033ull, 0x0ull);
    {   /* 007da9bc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007da9be: ;
    s3_instruction(c, 0x007da9beu, 5u, 0xbf69a4a3ull, 0x0ull);
    wr32(0xbf69a4u, (uint32_t)(c->r[0]));  /* 007da9be MOV dword ptr [0xbf69a4],EAX */
    s3_instruction(c, 0x007da9c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007da9c3 RET */
}
void fn_007dab8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dab8au, 5u, 0x5e8ull, 0x0ull);
    {   /* 007dab8a CALL 0x7dab94 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dab8fu);
        CALL_FN(007dab94);
    }
    s3_verify_return(c, 0x007dab8fu);
    s3_instruction(c, 0x007dab8fu, 5u, 0x8ee9ull, 0x0ull);
    TAIL_FN(007dac22); return;  /* 007dab8f JMP 0x7dac22 */
}
void fn_007dab94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dab94u, 1u, 0x56ull, 0x0ull);
    {   /* 007dab94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dab95u, 1u, 0x57ull, 0x0ull);
    {   /* 007dab95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dab96u, 3u, 0xffce83ull, 0x0ull);
    {   /* 007dab96 OR ESI,0xffffffff */
        uint32_t r_ = (c->r[6] | 0xffffffffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dab99u, 1u, 0x56ull, 0x0ull);
    {   /* 007dab99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dab9au, 2u, 0xff33ull, 0x0ull);
    {   /* 007dab9a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dab9cu, 5u, 0xaf05f868ull, 0x0ull);
    {   /* 007dab9c PUSH 0xaf05f8 */
        uint32_t v_ = 0xaf05f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007daba1u, 5u, 0xbf0dd8b9ull, 0x0ull);
    c->r[1] = 0xbf0dd8u;  /* 007daba1 MOV ECX,0xbf0dd8 */
    s3_instruction(c, 0x007daba6u, 6u, 0xbf0dd83d89ull, 0x0ull);
    wr32(0xbf0dd8u, (uint32_t)(c->r[7]));  /* 007daba6 MOV dword ptr [0xbf0dd8],EDI */
    s3_instruction(c, 0x007dabacu, 5u, 0xffc414bbe8ull, 0x0ull);
    {   /* 007dabac CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x7dabb1u);
        CALL_FN(0041c06c);
    }
    s3_verify_return(c, 0x007dabb1u);
    s3_instruction(c, 0x007dabb1u, 1u, 0x56ull, 0x0ull);
    {   /* 007dabb1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dabb2u, 5u, 0xaf05dc68ull, 0x0ull);
    {   /* 007dabb2 PUSH 0xaf05dc */
        uint32_t v_ = 0xaf05dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dabb7u, 5u, 0xbf0ddcb9ull, 0x0ull);
    c->r[1] = 0xbf0ddcu;  /* 007dabb7 MOV ECX,0xbf0ddc */
    s3_instruction(c, 0x007dabbcu, 6u, 0xbf0ddc3d89ull, 0x0ull);
    wr32(0xbf0ddcu, (uint32_t)(c->r[7]));  /* 007dabbc MOV dword ptr [0xbf0ddc],EDI */
    s3_instruction(c, 0x007dabc2u, 5u, 0xffc414a5e8ull, 0x0ull);
    {   /* 007dabc2 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x7dabc7u);
        CALL_FN(0041c06c);
    }
    s3_verify_return(c, 0x007dabc7u);
    s3_instruction(c, 0x007dabc7u, 1u, 0x56ull, 0x0ull);
    {   /* 007dabc7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dabc8u, 5u, 0xaf05cc68ull, 0x0ull);
    {   /* 007dabc8 PUSH 0xaf05cc */
        uint32_t v_ = 0xaf05ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dabcdu, 5u, 0xbf0de0b9ull, 0x0ull);
    c->r[1] = 0xbf0de0u;  /* 007dabcd MOV ECX,0xbf0de0 */
    s3_instruction(c, 0x007dabd2u, 6u, 0xbf0de03d89ull, 0x0ull);
    wr32(0xbf0de0u, (uint32_t)(c->r[7]));  /* 007dabd2 MOV dword ptr [0xbf0de0],EDI */
    s3_instruction(c, 0x007dabd8u, 5u, 0xffc4148fe8ull, 0x0ull);
    {   /* 007dabd8 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x7dabddu);
        CALL_FN(0041c06c);
    }
    s3_verify_return(c, 0x007dabddu);
    s3_instruction(c, 0x007dabddu, 1u, 0x56ull, 0x0ull);
    {   /* 007dabdd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dabdeu, 5u, 0xaf05b868ull, 0x0ull);
    {   /* 007dabde PUSH 0xaf05b8 */
        uint32_t v_ = 0xaf05b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dabe3u, 5u, 0xbf0de4b9ull, 0x0ull);
    c->r[1] = 0xbf0de4u;  /* 007dabe3 MOV ECX,0xbf0de4 */
    s3_instruction(c, 0x007dabe8u, 6u, 0xbf0de43d89ull, 0x0ull);
    wr32(0xbf0de4u, (uint32_t)(c->r[7]));  /* 007dabe8 MOV dword ptr [0xbf0de4],EDI */
    s3_instruction(c, 0x007dabeeu, 5u, 0xffc41479e8ull, 0x0ull);
    {   /* 007dabee CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x7dabf3u);
        CALL_FN(0041c06c);
    }
    s3_verify_return(c, 0x007dabf3u);
    s3_instruction(c, 0x007dabf3u, 1u, 0x56ull, 0x0ull);
    {   /* 007dabf3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dabf4u, 5u, 0xaf059c68ull, 0x0ull);
    {   /* 007dabf4 PUSH 0xaf059c */
        uint32_t v_ = 0xaf059cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dabf9u, 5u, 0xbf0de8b9ull, 0x0ull);
    c->r[1] = 0xbf0de8u;  /* 007dabf9 MOV ECX,0xbf0de8 */
    s3_instruction(c, 0x007dabfeu, 6u, 0xbf0de83d89ull, 0x0ull);
    wr32(0xbf0de8u, (uint32_t)(c->r[7]));  /* 007dabfe MOV dword ptr [0xbf0de8],EDI */
    s3_instruction(c, 0x007dac04u, 5u, 0xffc41463e8ull, 0x0ull);
    {   /* 007dac04 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x7dac09u);
        CALL_FN(0041c06c);
    }
    s3_verify_return(c, 0x007dac09u);
    s3_instruction(c, 0x007dac09u, 1u, 0x56ull, 0x0ull);
    {   /* 007dac09 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dac0au, 5u, 0xaf058068ull, 0x0ull);
    {   /* 007dac0a PUSH 0xaf0580 */
        uint32_t v_ = 0xaf0580u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dac0fu, 5u, 0xbf0decb9ull, 0x0ull);
    c->r[1] = 0xbf0decu;  /* 007dac0f MOV ECX,0xbf0dec */
    s3_instruction(c, 0x007dac14u, 6u, 0xbf0dec3d89ull, 0x0ull);
    wr32(0xbf0decu, (uint32_t)(c->r[7]));  /* 007dac14 MOV dword ptr [0xbf0dec],EDI */
    s3_instruction(c, 0x007dac1au, 5u, 0xffc4144de8ull, 0x0ull);
    {   /* 007dac1a CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x7dac1fu);
        CALL_FN(0041c06c);
    }
    s3_verify_return(c, 0x007dac1fu);
    s3_instruction(c, 0x007dac1fu, 1u, 0x5full, 0x0ull);
    {   /* 007dac1f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007dac20u, 1u, 0x5eull, 0x0ull);
    {   /* 007dac20 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007dac21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007dac21 RET */
}
void fn_007dac22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dac22u, 5u, 0x7dac2e68ull, 0x0ull);
    {   /* 007dac22 PUSH 0x7dac2e */
        uint32_t v_ = 0x7dac2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dac27u, 5u, 0x285a82e8ull, 0x0ull);
    {   /* 007dac27 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x7dac2cu);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x007dac2cu);
    s3_instruction(c, 0x007dac2cu, 1u, 0x59ull, 0x0ull);
    {   /* 007dac2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dac2du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007dac2d RET */
}
void fn_007dac42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dac42u, 5u, 0x5e8ull, 0x0ull);
    {   /* 007dac42 CALL 0x7dac4c */
        c->r[4] -= 4; wr32(c->r[4], 0x7dac47u);
        CALL_FN(007dac4c);
    }
    s3_verify_return(c, 0x007dac47u);
    s3_instruction(c, 0x007dac47u, 5u, 0x19e9ull, 0x0ull);
    TAIL_FN(007dac65); return;  /* 007dac47 JMP 0x7dac65 */
}
void fn_007dac4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dac4cu, 7u, 0xbf0df02583ull, 0x0ull);
    {   /* 007dac4c AND dword ptr [0xbf0df0],0x0 */
        uint32_t ad_ = 0xbf0df0u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dac53u, 2u, 0xff6aull, 0x0ull);
    {   /* 007dac53 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dac55u, 5u, 0xaf073868ull, 0x0ull);
    {   /* 007dac55 PUSH 0xaf0738 */
        uint32_t v_ = 0xaf0738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dac5au, 5u, 0xbf0df0b9ull, 0x0ull);
    c->r[1] = 0xbf0df0u;  /* 007dac5a MOV ECX,0xbf0df0 */
    s3_instruction(c, 0x007dac5fu, 5u, 0xffc399b3e8ull, 0x0ull);
    {   /* 007dac5f CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dac64u);
        CALL_FN(00414617);
    }
    s3_verify_return(c, 0x007dac64u);
    s3_instruction(c, 0x007dac64u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007dac64 RET */
}
void fn_007dac65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dac65u, 5u, 0x7dac7168ull, 0x0ull);
    {   /* 007dac65 PUSH 0x7dac71 */
        uint32_t v_ = 0x7dac71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dac6au, 5u, 0x285a3fe8ull, 0x0ull);
    {   /* 007dac6a CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x7dac6fu);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x007dac6fu);
    s3_instruction(c, 0x007dac6fu, 1u, 0x59ull, 0x0ull);
    {   /* 007dac6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dac70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007dac70 RET */
}
