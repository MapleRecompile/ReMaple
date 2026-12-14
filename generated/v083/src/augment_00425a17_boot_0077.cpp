#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0077c129(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077c129u, 1u, 0x56ull, 0x0ull);
    {   /* 0077c129 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c12au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0077c12a MOV ESI,ECX */
    s3_instruction(c, 0x0077c12cu, 3u, 0x876ffull, 0x0ull);
    {   /* 0077c12c PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c12fu, 1u, 0x56ull, 0x0ull);
    {   /* 0077c12f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c130u, 5u, 0xffc9a42ee8ull, 0x0ull);
    {   /* 0077c130 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c135u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077c135u);
    s3_instruction(c, 0x0077c135u, 2u, 0xc085ull, 0x0ull);
    {   /* 0077c135 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c137u, 1u, 0x59ull, 0x0ull);
    {   /* 0077c137 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c138u, 1u, 0x59ull, 0x0ull);
    {   /* 0077c138 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c139u, 6u, 0xfd850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0077c23c; }  /* 0077c139 JNE 0x77c23c */
    s3_instruction(c, 0x0077c13fu, 3u, 0x1476ffull, 0x0ull);
    {   /* 0077c13f PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c142u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 0077c142 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0077c145u, 1u, 0x50ull, 0x0ull);
    {   /* 0077c145 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c146u, 5u, 0xffc9a418e8ull, 0x0ull);
    {   /* 0077c146 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c14bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077c14bu);
    s3_instruction(c, 0x0077c14bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0077c14b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c14du, 1u, 0x59ull, 0x0ull);
    {   /* 0077c14d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c14eu, 1u, 0x59ull, 0x0ull);
    {   /* 0077c14e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c14fu, 6u, 0xe7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0077c23c; }  /* 0077c14f JNE 0x77c23c */
    s3_instruction(c, 0x0077c155u, 3u, 0x2076ffull, 0x0ull);
    {   /* 0077c155 PUSH dword ptr [ESI + 0x20] */
        uint32_t v_ = rd32((c->r[6] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c158u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 0077c158 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0077c15bu, 1u, 0x50ull, 0x0ull);
    {   /* 0077c15b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c15cu, 5u, 0xffc9a402e8ull, 0x0ull);
    {   /* 0077c15c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c161u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077c161u);
    s3_instruction(c, 0x0077c161u, 2u, 0xc085ull, 0x0ull);
    {   /* 0077c161 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c163u, 1u, 0x59ull, 0x0ull);
    {   /* 0077c163 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c164u, 1u, 0x59ull, 0x0ull);
    {   /* 0077c164 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c165u, 6u, 0xd1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0077c23c; }  /* 0077c165 JNE 0x77c23c */
    s3_instruction(c, 0x0077c16bu, 3u, 0x2c76ffull, 0x0ull);
    {   /* 0077c16b PUSH dword ptr [ESI + 0x2c] */
        uint32_t v_ = rd32((c->r[6] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c16eu, 3u, 0x24468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x24u);  /* 0077c16e LEA EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0077c171u, 1u, 0x50ull, 0x0ull);
    {   /* 0077c171 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c172u, 5u, 0xffc9a3ece8ull, 0x0ull);
    {   /* 0077c172 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c177u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077c177u);
    s3_instruction(c, 0x0077c177u, 2u, 0xc085ull, 0x0ull);
    {   /* 0077c177 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c179u, 1u, 0x59ull, 0x0ull);
    {   /* 0077c179 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c17au, 1u, 0x59ull, 0x0ull);
    {   /* 0077c17a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c17bu, 6u, 0xbb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0077c23c; }  /* 0077c17b JNE 0x77c23c */
    s3_instruction(c, 0x0077c181u, 3u, 0x3876ffull, 0x0ull);
    {   /* 0077c181 PUSH dword ptr [ESI + 0x38] */
        uint32_t v_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c184u, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 0077c184 LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x0077c187u, 1u, 0x50ull, 0x0ull);
    {   /* 0077c187 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c188u, 5u, 0xffc9a3d6e8ull, 0x0ull);
    {   /* 0077c188 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c18du);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077c18du);
    s3_instruction(c, 0x0077c18du, 2u, 0xc085ull, 0x0ull);
    {   /* 0077c18d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c18fu, 1u, 0x59ull, 0x0ull);
    {   /* 0077c18f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c190u, 1u, 0x59ull, 0x0ull);
    {   /* 0077c190 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c191u, 6u, 0xa5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0077c23c; }  /* 0077c191 JNE 0x77c23c */
    s3_instruction(c, 0x0077c197u, 3u, 0x4476ffull, 0x0ull);
    {   /* 0077c197 PUSH dword ptr [ESI + 0x44] */
        uint32_t v_ = rd32((c->r[6] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c19au, 3u, 0x3c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3cu);  /* 0077c19a LEA EAX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0077c19du, 1u, 0x50ull, 0x0ull);
    {   /* 0077c19d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c19eu, 5u, 0xffc9a3c0e8ull, 0x0ull);
    {   /* 0077c19e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c1a3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077c1a3u);
    s3_instruction(c, 0x0077c1a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0077c1a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c1a5u, 1u, 0x59ull, 0x0ull);
    {   /* 0077c1a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c1a6u, 1u, 0x59ull, 0x0ull);
    {   /* 0077c1a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c1a7u, 6u, 0x8f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0077c23c; }  /* 0077c1a7 JNE 0x77c23c */
    s3_instruction(c, 0x0077c1adu, 3u, 0x5076ffull, 0x0ull);
    {   /* 0077c1ad PUSH dword ptr [ESI + 0x50] */
        uint32_t v_ = rd32((c->r[6] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c1b0u, 3u, 0x48468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x48u);  /* 0077c1b0 LEA EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x0077c1b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0077c1b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c1b4u, 5u, 0xffc9a3aae8ull, 0x0ull);
    {   /* 0077c1b4 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c1b9u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077c1b9u);
    s3_instruction(c, 0x0077c1b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0077c1b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c1bbu, 1u, 0x59ull, 0x0ull);
    {   /* 0077c1bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c1bcu, 1u, 0x59ull, 0x0ull);
    {   /* 0077c1bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c1bdu, 2u, 0x7d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0077c23c; }  /* 0077c1bd JNE 0x77c23c */
    s3_instruction(c, 0x0077c1bfu, 3u, 0x5c76ffull, 0x0ull);
    {   /* 0077c1bf PUSH dword ptr [ESI + 0x5c] */
        uint32_t v_ = rd32((c->r[6] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c1c2u, 3u, 0x54468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x54u);  /* 0077c1c2 LEA EAX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x0077c1c5u, 1u, 0x50ull, 0x0ull);
    {   /* 0077c1c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c1c6u, 5u, 0xffc9a398e8ull, 0x0ull);
    {   /* 0077c1c6 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c1cbu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077c1cbu);
    s3_instruction(c, 0x0077c1cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0077c1cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c1cdu, 1u, 0x59ull, 0x0ull);
    {   /* 0077c1cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c1ceu, 1u, 0x59ull, 0x0ull);
    {   /* 0077c1ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c1cfu, 2u, 0x6b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0077c23c; }  /* 0077c1cf JNE 0x77c23c */
    s3_instruction(c, 0x0077c1d1u, 3u, 0x6876ffull, 0x0ull);
    {   /* 0077c1d1 PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c1d4u, 3u, 0x60468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x60u);  /* 0077c1d4 LEA EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x0077c1d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0077c1d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c1d8u, 5u, 0xffc9a386e8ull, 0x0ull);
    {   /* 0077c1d8 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c1ddu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077c1ddu);
    s3_instruction(c, 0x0077c1ddu, 2u, 0xc085ull, 0x0ull);
    {   /* 0077c1dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c1dfu, 1u, 0x59ull, 0x0ull);
    {   /* 0077c1df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c1e0u, 1u, 0x59ull, 0x0ull);
    {   /* 0077c1e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c1e1u, 2u, 0x5975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0077c23c; }  /* 0077c1e1 JNE 0x77c23c */
    s3_instruction(c, 0x0077c1e3u, 3u, 0x7476ffull, 0x0ull);
    {   /* 0077c1e3 PUSH dword ptr [ESI + 0x74] */
        uint32_t v_ = rd32((c->r[6] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c1e6u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 0077c1e6 LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0077c1e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0077c1e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c1eau, 5u, 0xffc9a374e8ull, 0x0ull);
    {   /* 0077c1ea CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c1efu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077c1efu);
    s3_instruction(c, 0x0077c1efu, 2u, 0xc085ull, 0x0ull);
    {   /* 0077c1ef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c1f1u, 1u, 0x59ull, 0x0ull);
    {   /* 0077c1f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c1f2u, 1u, 0x59ull, 0x0ull);
    {   /* 0077c1f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c1f3u, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0077c23c; }  /* 0077c1f3 JNE 0x77c23c */
    s3_instruction(c, 0x0077c1f5u, 6u, 0x80b6ffull, 0x0ull);
    {   /* 0077c1f5 PUSH dword ptr [ESI + 0x80] */
        uint32_t v_ = rd32((c->r[6] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c1fbu, 3u, 0x78468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x78u);  /* 0077c1fb LEA EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0077c1feu, 1u, 0x50ull, 0x0ull);
    {   /* 0077c1fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c1ffu, 5u, 0xffc9a35fe8ull, 0x0ull);
    {   /* 0077c1ff CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c204u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077c204u);
    s3_instruction(c, 0x0077c204u, 2u, 0xc085ull, 0x0ull);
    {   /* 0077c204 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c206u, 1u, 0x59ull, 0x0ull);
    {   /* 0077c206 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c207u, 1u, 0x59ull, 0x0ull);
    {   /* 0077c207 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c208u, 2u, 0x3275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0077c23c; }  /* 0077c208 JNE 0x77c23c */
    s3_instruction(c, 0x0077c20au, 6u, 0x8cb6ffull, 0x0ull);
    {   /* 0077c20a PUSH dword ptr [ESI + 0x8c] */
        uint32_t v_ = rd32((c->r[6] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c210u, 6u, 0x84868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x84u);  /* 0077c210 LEA EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0077c216u, 1u, 0x50ull, 0x0ull);
    {   /* 0077c216 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c217u, 5u, 0xffc9a347e8ull, 0x0ull);
    {   /* 0077c217 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c21cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077c21cu);
    s3_instruction(c, 0x0077c21cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0077c21c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c21eu, 1u, 0x59ull, 0x0ull);
    {   /* 0077c21e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c21fu, 1u, 0x59ull, 0x0ull);
    {   /* 0077c21f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c220u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0077c23c; }  /* 0077c220 JNE 0x77c23c */
    s3_instruction(c, 0x0077c222u, 6u, 0x98b6ffull, 0x0ull);
    {   /* 0077c222 PUSH dword ptr [ESI + 0x98] */
        uint32_t v_ = rd32((c->r[6] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c228u, 6u, 0x90c681ull, 0x0ull);
    {   /* 0077c228 ADD ESI,0x90 */
        uint32_t a_ = c->r[6], b_ = 0x90u;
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
    s3_instruction(c, 0x0077c22eu, 1u, 0x56ull, 0x0ull);
    {   /* 0077c22e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c22fu, 5u, 0xffc9a32fe8ull, 0x0ull);
    {   /* 0077c22f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x77c234u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0077c234u);
    s3_instruction(c, 0x0077c234u, 2u, 0xc085ull, 0x0ull);
    {   /* 0077c234 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0077c236u, 1u, 0x59ull, 0x0ull);
    {   /* 0077c236 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c237u, 1u, 0x59ull, 0x0ull);
    {   /* 0077c237 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0077c238u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0077c23c; }  /* 0077c238 JNE 0x77c23c */
    s3_instruction(c, 0x0077c23au, 1u, 0x5eull, 0x0ull);
    {   /* 0077c23a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c23bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0077c23b RET */
L_0077c23c: ;
    s3_instruction(c, 0x0077c23cu, 2u, 0x16aull, 0x0ull);
    {   /* 0077c23c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0077c23eu, 1u, 0x58ull, 0x0ull);
    {   /* 0077c23e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0077c23fu, 1u, 0x5eull, 0x0ull);
    {   /* 0077c23f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0077c240u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0077c240 RET */
}
